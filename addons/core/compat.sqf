// A3-Core common helpers used by Melee and Breach.
// Source: TheSpeshalPlatoon/A3-Core @ 9bb904661d2b455064b182b9988989e8cb548524
// Retained under the TSP license; see THIRD_PARTY.md.

tsp_fnc_outsideness = {  //-- Determines how "outside" a position is with an "outsideness" score
		params ["_pos", "_ignore", ["_outsideness", 0]];
		for "_i" from 0 to 360 step 10 do {
			_ray = lineIntersectsSurfaces [_pos, _pos vectorAdd ([[-1,0.5,0], _i, 2] call BIS_fnc_rotateVector3D vectorMultiply 30), _ignore, objNull, true, 1];
			//drawLine3D [ASLtoATL _pos, (ASLtoATL _pos) vectorAdd ([[-1,0.5,0], _i, 2] call BIS_fnc_rotateVector3D vectorMultiply 30), [1,0,0,1]];
			if (_ray isEqualTo []) then {_outsideness = _outsideness + 30; continue};
			(_ray#0) params ["_intersectPos", "_normal", "_object"]; 
			_outsideness = _outsideness + (_pos distance _intersectPos);
		};
		_outsideness/10
	};

tsp_fnc_targets = {  //!([side group _x, side group _unit] call BIS_fnc_sideIsFriendly) &&  //-- Not friends
		params ["_unit", ["_distanceAuto", 5], ["_distanceMax", 500], ["_code", {true}], ["_knowsAbout", 1], ["_addToUncon", 25], ["_addToVehicle", 5], ["_addToInvisible", 50]];
		_targets = (_unit nearEntities [["AllVehicles"], _distanceMax]) select {            //-- Get units in _distanceMax
			(_x distance _unit < _distanceAuto || _unit knowsAbout _x > _knowsAbout) &&    //-- Select any units in _autoDetectDistance or any units that he knowsAbout
			((crew vehicle _x select {alive _x}) isNotEqualTo []) && (vehicle _unit !=  _x) &&  //-- Dont include empty vehicles and dont include his vehicle
			_x != (missionNamespace getVariable ["zen_placement_object", objNull]) &&    //-- Exclude ZEN placement preview
			_x !=  _unit && !(_x isKindOf "Animal") && (_x call _code) &&               //-- Exclude himself, animals and others in _ignore
			!(isObjectHidden _x)                                                       //-- Invisible people
		};
		_targets = _targets apply {  //-- Create 2D array with distance
			_distance = _x distance _unit;
			if ([_unit, "VIEW"] checkVisibility [eyePos _unit, eyePos _x] <= 0.5) then {_distance = _distance + _addToInvisible};  //-- If not visible, add more distance, dont prioritize
			if (lifeState _x == "INCAPACITATED") then {_distance = _distance + _addToUncon};  //-- If uncon, add more distance, dont prioritize
			if !(_x isKindOf "Man") then {_distance = _distance + _addToVehicle};  //-- If vehicle, add more distance, dont prioritize
			[_distance, _x]  //-- Return
		};
		_targets sort true; _targets = _targets apply {_x params ["_distance", "_unit"]; _unit}; _targets  //-- Sort closest, remove distance, return
	};

tsp_fnc_look = {  //[emu, (emu getReldir player) + getDir emu] call tsp_fnc_look
		params ["_unit", "_targetDir", ["_step", 2], ["_speed", 240], ["_timeStop", time + 2]]; _unit disableAI "ANIM";
		[_targetDir - getDir _unit, (360 - _targetDir) + getDir _unit] params ["_clockwise", "_counterClockwise"];
		_step = if (_clockwise > _counterClockwise) then {-_step} else {_step};    
		_frame = [{params ["_args", "_pfh"]; _args params ["_unit", "_step", "_speed"]; _unit setDir (getDir _unit + (_step * diag_deltaTime * _speed))}, 0, [_unit, _step, _speed]] call CBA_fnc_addPerFrameHandler;
		waitUntil {time > _timeStop || (abs (((getDir _unit - _targetDir) + 540) % 360 - 180)) < 10};
		[_frame] call CBA_fnc_removePerFrameHandler;
		//_amountToRotate = if (_clockwise > _counterClockwise) then {_counterClockwise} else {_clockwise};
		//for "_i" from 1 to ((abs _amountToRotate)/abs _step) do {_unit setDir ((getDir _unit) + _step); sleep _duration};  //(_duration/((abs _amountToRotate)/abs _step))
		_unit enableAI "ANIM";
	};

tsp_fnc_glass = {  //-- Break glass in radius
		params ["_unit", ["_distance", 10], ["_search", 20]];
		{
			if (getAllHitPointsDamage _x isEqualTo []) then {continue};
			[_x, (getAllHitPointsDamage _x)#1, (getAllHitPointsDamage _x)#2] params ["_house", "_selections", "_damage"];
			{  //-- For all selections
				[_x, _house modelToWorld (_house selectionPosition _x)] params ["_selection", "_selectionPos"];
				if (_selectionPos distance (getPosASL _unit) > _distance || _damage#_forEachIndex == 1 || !("glass" in _selection || "window" in _selection)) then {continue};  //-- Skip
				[_house, [_selection, 1]] remoteExec ["setHit", 0]; playSound3D [format ["A3\Sounds_F\arsenal\sfx\bullet_hits\glass_0%1.wss", (floor random 8) + 1], objNull, false, AGLToASL _selectionPos, 3, 1, 25];
			} forEach _selections;
		} forEach (nearestObjects [getPosASL _unit, ["BUILDING", "HOUSE", "CHURCH", "CHAPEL", "BUNKER", "FORTRESS", "VIEW-TOWER", "LIGHTHOUSE", "FUELSTATION", "HOSPITAL", "TOURISM"], _search]);
	};
