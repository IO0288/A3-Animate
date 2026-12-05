// Required A3-Core functions, retained under the upstream TSP license.
tsp_fnc_vector = {  //-- Rotates around a vector
		params ["_unit", "_vec", "_an"];
		_angle = (_vec#2)*70;  //-- Get up down angle
		_axis = [-cos (getDir _unit + 90), sin (getDir _unit + 90), (tan (_angle + 90))];  //-- Rotate up by 90 degrees and use "_angle" to match head pitch
		(vectorNormalized _axis) params ["_ux", "_uy", "_uz"];
		_rotationMatrix = [
			[cos _an + (_ux*_ux) * (1 - cos _an), _ux * _uy * (1 - cos _an) - _uz * sin _an, _ux * _uz * (1 - cos _an) + _uy * sin _an],
			[_uy * _ux * (1 - cos _an) + _uz * sin _an, cos _an + (_uy*_uy) * (1 - cos _an), _uy * _uz * (1 - cos _an) - _ux * sin _an],
			[_uz * _ux * (1 - cos _an) - _uy * sin _an, _uz * _uy * (1 - cos _an) + _ux * sin _an, cos _an + (_uz*_uz) * (1 - cos _an)]
		];
		([_vec] matrixMultiply _rotationMatrix)#0;
	};

tsp_fnc_rotate = {  //-- Rotate that works with attached objects
		params ["_object", "_rotations", ["_dirX", 0], ["_dirY", 1], ["_dirZ", 0], ["_upX", 0], ["_upY", 0], ["_upZ", 1]];
		[] params [["_aroundX", _rotations#0], ["_aroundY", _rotations#1], ["_aroundZ", (360 - (_rotations#2)) - 360]];
		if (_aroundX != 0) then {_dirY = cos _aroundX; _dirZ = sin _aroundX; _upY = -sin _aroundX; _upZ = cos _aroundX};
		if (_aroundY != 0) then {_dirX = _dirZ * sin _aroundY; _dirZ = _dirZ * cos _aroundY; _upX = _upZ * sin _aroundY; _upZ = _upZ * cos _aroundY};
		if (_aroundZ != 0) then {
			[_dirX, _upX] params ["_dirXTemp", "_upXTemp"];
			_dirX = (_dirXTemp* cos _aroundZ) - (_dirY * sin _aroundZ);
			_dirY = (_dirY * cos _aroundZ) + (_dirXTemp * sin _aroundZ);
			_upX = (_upXTemp * cos _aroundZ) - (_upY * sin _aroundZ);
			_upY = (_upY * cos _aroundZ) + (_upXTemp * sin _aroundZ);
		};
		_object setVectorDirAndUp [[_dirX, _dirY, _dirZ],[_upX, _upY, _upZ]];
	};

tsp_fnc_obstruction = {  //-- ([player, eyePos player, getCameraViewDirection player, 90, 10, 2] call tsp_fnc_obstruction) select {_x#0 isKindOf "CAManBase"};
		params ["_unit", "_start", "_vector", "_reach", "_angle", ["_step", 10], ["_offset", 0], ["_obstructions", []], ["_angles", []]];
		for "_a" from (_angle / 2) to -(_angle / 2) step -_step do {_angles pushBack (_a + _offset)};
		{  //-- Raycast
			[_start, _start vectorAdd (([_unit, _vector, _x] call tsp_fnc_vector) vectorMultiply _reach)] params ["_start", "_end"];  //drawLine3D [ASLtoATL _start, ASLtoATL _end, [1,0,0,1]];
			{
				_x params ["_intersect", "_normal", "_object", "_parent", "_selections", "_bisurf"]; 
				if ((_obstructions select {_x#0 == _object} isEqualTo [])) then {_obstructions pushBack [_object, _intersect, _selections]};
			} forEach (lineIntersectsSurfaces [_start, _end, _unit, objNull, true, -1, "FIRE", "FIRE", false]);
		} forEach _angles;
		_obstructions
	};

tsp_fnc_gesture_looped = {getNumber (configFile >> "CfgGesturesMale" >> "States" >> _this >> "looped") == 1};

tsp_fnc_gesture_duration = {abs (1/(getNumber (configFile >> "CfgGesturesMale" >> "States" >> _this >> "speed")+0.01))-0.1};

tsp_fnc_gesture_stop = {
		params ["_unit"]; _unit setVariable ["tsp_gestureStop", true]; 
		if (tsp_cba_compat) then {[_unit, gestureState _unit] spawn {sleep 0.2; if ((_this#1) in gestureState (_this#0)) then {(_this#0) playAction "tsp_common_stop"}}};
	};

tsp_fnc_gesture_sanitize = {
		params ["_input"];
		if ("reload" in _input) exitWith {"reload"}; 
		if ("switch" in _input || "amovpercmstpsraswrfldnon" in _input || "amovpercmstpsraswpstdnon" in _input) exitWith {"switch"};
		if ("switch" in _input || "amovpknlmstpsraswrfldnon" in _input || "amovpknlmstpsraswpstdnon" in _input) exitWith {"switch"};
		if ("switch" in _input || "amovpknlmstpsraswrfldnon" in _input || "amovpknlmstpsraswlnrdnon" in _input) exitWith {"switch"};
		if ({_x in _input} count ["stop", "<none>", "aidl", "amov", "rcc", "disable_gesture", "passenger"] > 0) exitWith {""};
		_input
	};

tsp_fnc_gesture_variant = {  //-- This function assumes input to be wnon for weapon, laut for level and perc for stance
		params ["_unit", "_gesture", ["_angle", if (isNil "tsp_cba_angle") then {-0.1} else {tsp_cba_angle}]];
		if ("laut" in _gesture) then {
			if ("lhig" in gestureState _unit) exitWith {_gesture = _gesture regexReplace ["laut", "lhig"]}; 
			if ("llow" in gestureState _unit) exitWith {_gesture = _gesture regexReplace ["laut", "llow"]};
			if (isClass (configFile >> "CfgGesturesMale" >> "States" >> _gesture regexReplace ["laut", "lnon"] regexReplace ["wnon", "wnon"])) exitWith {_gesture = _gesture regexReplace ["laut", "lnon"]};
			if (isClass (configFile >> "CfgGesturesMale" >> "States" >> _gesture regexReplace ["laut", "lnon"] regexReplace ["wnon", "wrfl"])) exitWith {_gesture = _gesture regexReplace ["laut", "lnon"]};
			if (isClass (configFile >> "CfgGesturesMale" >> "States" >> _gesture regexReplace ["laut", "lnon"] regexReplace ["wnon", "wpst"])) exitWith {_gesture = _gesture regexReplace ["laut", "lnon"]};
			_gesture = _gesture regexReplace ["laut", (["llow", "lhig"] select ((getCameraViewDirection _unit # 2) > _angle))]
		};		
		if (primaryWeapon _unit != "" && currentWeapon _unit == primaryWeapon _unit && isClass (configFile >> "CfgGesturesMale" >> "States" >> _gesture regexReplace ["wnon", "wrfl"])) then {_gesture = _gesture regexReplace ["wnon", "wrfl"]};
		if (secondaryWeapon _unit != "" && currentWeapon _unit == secondaryWeapon _unit && isClass (configFile >> "CfgGesturesMale" >> "States" >> _gesture regexReplace ["wnon", "wlnr"])) then {_gesture = _gesture regexReplace ["wnon", "wlnr"]};
		if (handgunWeapon _unit != "" && currentWeapon _unit == handgunWeapon _unit && isClass (configFile >> "CfgGesturesMale" >> "States" >> _gesture regexReplace ["wnon", "wpst"])) then {_gesture = _gesture regexReplace ["wnon", "wpst"]};
		if (stance _unit == "MIDDLE" && isClass (configFile >> "CfgGesturesMale" >> "States" >> _gesture regexReplace ["perc", "pknl"])) then {_gesture = _gesture regexReplace ["perc", "pknl"]};
		if (stance _unit == "PRONE" && isClass (configFile >> "CfgGesturesMale" >> "States" >> _gesture regexReplace ["perc", "ppne"])) then {_gesture = _gesture regexReplace ["perc", "ppne"]};
		_gesture
	};

tsp_fnc_gesture_play = {  //-- unit,in,loop,out,interupt,instant,return,returnable,toggle,lower,code
		params ["_unit", "_in", "_loop", ["_out", "tsp_common_stop"], ["_interupt", false], ["_instant", false], ["_return", false], ["_returnable", false], ["_toggle", false], ["_lower", false], ["_code", {}], ["_timeStop", time + 999]]; 
		[[_unit, _in] call tsp_fnc_gesture_variant, [_unit, _loop] call tsp_fnc_gesture_variant, [_unit, _out] call tsp_fnc_gesture_variant, _unit getVariable ["tsp_gestureReturn", []]] params ["_in", "_loop", "_out", "_previous"]; 		
		
		if (gestureState _unit == _loop) exitWith {_unit setVariable ["tsp_gestureStop", _toggle]};  //-- Don't continue if gesture already on, toggle gesture if required
		if (!_interupt && [gestureState _unit] call tsp_fnc_gesture_sanitize != "") exitWith {};    //-- Do not interupt current gesture
		if (!_instant && [gestureState _unit] call tsp_fnc_gesture_sanitize != "") then {[_unit] call tsp_fnc_gesture_stop; waitUntil {sleep 0.2; [gestureState _unit] call tsp_fnc_gesture_sanitize == ""}};  //-- Wait for old to finish
		if (_lower && !weaponLowered _unit) then {_unit action ["WeaponOnBack", _unit]; sleep 0.2; if (!weaponLowered _unit) then {_lower = false}};  //-- Try to lower weapon, else; screw it
		if (_returnable) then {_unit setVariable ["tsp_gestureReturn", _this]};  //-- Returnable

		if (_in != "") then {_unit playActionNow _in; sleep (_in call tsp_fnc_gesture_duration)};  //-- Play in gesture
		if (_in != "" && gestureState _unit != _in) exitWith {};  //-- Interupted during _in gesture

		_unit playActionNow _loop; _this call _code;  //-- Play loop gesture
		if !(_loop call tsp_fnc_gesture_looped) then {_timeStop = time + (_loop call tsp_fnc_gesture_duration)};  //-- Use this method as opposed to sleep as it allows for exiting animation early
		_unit setVariable ["tsp_gestureStop", false];
		waitUntil {!alive _unit || _unit getVariable ["tsp_gestureStop", false] || gestureState _unit != _loop || _lower && !weaponLowered _unit || time > _timeStop};  //-- Wait to stop

		_return = _return && _previous isNotEqualTo _this && count _previous > 0;
      	if (gestureState _unit == _loop) then {  //-- Only play out if still doing loop
			if ("stop" in _out && getArray (configFile >> "CfgGesturesMale" >> "States" >> _loop >> "leftHandIKCurve")#0 == 0) then {_out = "tsp_common_stop_left"};
			if ("stop" in _out && getArray (configFile >> "CfgGesturesMale" >> "States" >> _loop >> "rightHandIKCurve")#0 == 0) then {_out = "tsp_common_stop_right"};
			if ("_out" in _out || ("stop" in _out && !_return)) then {_unit setVariable ["tsp_gestureReturn", []]; _unit playActionNow _out; sleep ((_out call tsp_fnc_gesture_duration))};
			if (_return) then {_previous spawn tsp_fnc_gesture_play};  //-- Return if theres something to return to
		};
	};

tsp_fnc_gesture_item = {  //-- tsp_object attachto [player, [0.02,0.25,0], "leftHand", true]; [tsp_object, [-90,-90,0]] remoteExec ["tsp_fnc_rotate", 0];
        params ["_unit", ["_in", ""], ["_loop", ""], ["_object", ""], ["_attach", "leftHand"], ["_pos", [-0.02,0,-0.03]], ["_rot", [50,190,-120]], ["_exit", {sleep 0.5}], ["_lower", false]];
        [_unit, _in, _loop, "tsp_common_stop", "tsp" in gestureState _unit || "ainv" in gestureState _unit, true, true, false, false, _lower] spawn tsp_fnc_gesture_play;
        _object = createSimpleObject [_object, [0,0,0], (!isNull objectParent _unit)]; tsp_object = _object; [vehicle _unit, _object] remoteExec ["disableCollisionWith"]; 
		sleep 0.2; if !(vehicle _unit isKindOf "Helicopter") then {_object attachTo [_unit, _pos, _attach, true]}; [_object, _rot] remoteExec ["tsp_fnc_rotate", 0]; 
        sleep 0.3; waitUntil _exit; deleteVehicle _object;
		if (gestureState _unit in [[_unit, _in] call tsp_fnc_gesture_variant, [_unit, _loop] call tsp_fnc_gesture_variant]) then {[_unit] call tsp_fnc_gesture_stop}; 
    };

tsp_fnc_hitpoint_get = {
		params ["_input"]; _input = toLower _input;  //-- Find ACE bodypart equivelant of memory point
		if ("head" in _input || "neck" in _input) exitWith {["hitHead", "head"]};
		if ("arm" in _input) exitWith {["hitHands", (["leftarm", "rightarm"] select ("right" in _input))]};
		if ("leg" in _input) exitWith {["hitLegs", (["leftarm", "rightarm"] select ("right" in _input))]};
		["hitBody", "body"]
	};

tsp_fnc_hitpoint_damage = {
		params ["_unit", ["_bodypart", "body"], ["_damage", 0], ["_damageType", "stab"], ["_knockout", false], ["_effects", true]];
		if (!isDamageAllowed _unit) exitWith {}; ([_bodypart] call tsp_fnc_hitpoint_get) params ["_hitpoint", "_bodypart"];
		if (isPlayer _unit && _effects) then {[300*_damage] call BIS_fnc_bloodEffect; [] call BIS_fnc_indicateBleeding; [5, 0.5, 5] spawn tsp_fnc_shake};  //-- Show hit effect on victim
		if (isNil "ace_medical_fnc_setUnconscious") exitWith {_unit setHitPointDamage [_hitPoint, (_unit getHitPointDamage _hitPoint) + _damage]};        //-- Vanilla damage   
		["ace_medical_woundReceived", [_unit, [[_damage, _bodypart, _damage]], objNull, _damageType]] call CBA_fnc_localEvent;                           //-- ACE damage    
		if (_knockout) then {[_unit, true, 10, true] call ace_medical_fnc_setUnconscious};                                                              //-- ACE unconscious
	};

tsp_fnc_hitpoint_armor = {
		params ["_item"];
		_head = getNumber (configFile >> "CfgWeapons" >> _item >> "itemInfo" >> "HitpointsProtectionInfo" >> "Head" >> "armor"); if (_head > 0) exitWith {_head};
		_chest = getNumber (configFile >> "CfgWeapons" >> _item >> "itemInfo" >> "HitpointsProtectionInfo" >> "Chest" >> "armor"); if (_chest > 0) exitWith {_chest};	
		getNumber (configFile >> "CfgWeapons" >> _item >> "itemInfo" >> "armor");
	};

tsp_fnc_scroll = {  //-- Making UI events stackable ["systemChat 'AH';"] spawn tsp_fnc_scroll;
		params [["_code", ""], ["_show", true], ["_type", "Action"], ["_first", isNil "tsp_scroll"], ["_poll", 1], ["_hud", shownHUD]];
		{inGameUISetEventHandler [_x, str !_show]} forEach ["PrevAction", "NextAction"]; _hud set [7, _show]; showHUD _hud;  //-- Hide scroll menu
		tsp_scroll = (missionNamespace getVariable ["tsp_scroll", ""]) + _code;  //-- Add new code onto variable with each call
		if (_first) then {while {sleep _poll; true} do {inGameUISetEventHandler ["Action", "_returnVar = false;" + tsp_scroll + "_returnVar"]}};  //-- Continually add handler
	};

tsp_fnc_shake = {params ["_power", "_duration", "_frequency"]; resetCamShake; tsp_shake = true; addCamShake _this; sleep (_duration+0.1); tsp_shake = nil};

tsp_fnc_throw = {  //-- Throw/drop a weapon
		params ["_unit", "_weapon", ["_orient", true], ["_remove", true], ["_class", "WeaponHolderSimulated"], ["_select", true], ["_local", isNil "tsp_server_animate"]]; 
		if (typeName _weapon == "STRING") then {_weapon = weaponsItems _unit select {_x#0 == _weapon} select 0}; if (isNil "_weapon") exitWith {};  //-- Convert strings to full weapon array
		_dir = vectorNormalized ((_unit weaponDirection _weapon#0) vectorCrossProduct [0, 0, 1]);
		_up = _dir vectorCrossProduct (_unit weaponDirection _weapon#0);
		_pos = _unit modelToWorldWorld (_unit selectionPosition "RightHand") vectorAdd (_dir vectorMultiply 0.7);
		_holder = if (_local) then {createVehicleLocal [_class, [0, 0, 0], [], 0, "CAN_COLLIDE"]} else {createVehicle [_class, [0, 0, 0], [], 0, "CAN_COLLIDE"]};
		_holder addWeaponWithAttachmentsCargoGlobal [_weapon, 1];
		if (_select && !isPlayer _unit) then {_unit spawn {sleep 0.5; _this selectWeapon handgunWeapon _this}};
		if (_orient) then {_holder setPosWorld _pos; _holder setVectorDirAndUp [_up, _dir]};
		if (_remove) then {_unit removeWeapon [_weapon#0, _select]};
		_holder
	};

tsp_fnc_hint = {
		params ["_name", "_text", ["_style", if (isNil "tsp_cba_hint") then {(["ACE", "Hint"] select (isNil "ace_common_fnc_displayTextStructured"))} else {tsp_cba_hint}]]; if (_style == "None") exitWith {};
		_text = _text call tsp_fnc_localizeText;
		if (_style == "Subtitle") exitWith {[_name, _text] spawn BIS_fnc_showSubtitle};
		if (_style == "SystemChat") exitWith {systemChat ((if (_name != "") then {_name + ": "} else {""}) + _text)};
		if (_style == "Hint") exitWith {hint parseText ((if (_name != "") then {"<t size='1.2'>" + _name + ":</t><br/>"} else {""}) + _text)};
		if (_style == "ACE") exitWith {[(if (_name != "") then {_name + ": "} else {""}) + _text] call ace_common_fnc_displayTextStructured};
		if !(isNil {BIS_fnc_showSubtitle_subtitle}) then {terminate BIS_fnc_showSubtitle_subtitle};
		BIS_fnc_showSubtitle_subtitle = [_name, _text] spawn {
			params ["_name", "_text", "_display"];
			"BIS_fnc_showSubtitle" cutRsc ["RscDynamicText", "PLAIN"];
			waitUntil {_display = uiNamespace getVariable "BIS_dynamicText"; !(isNull _display)};
			uiNamespace setVariable ["BIS_dynamicText", displayNull];
			_ctrl = _display ctrlCreate ["RscStructuredText", -1];
			_ctrl ctrlSetBackgroundColor (["Subtitles", "Background"] call bis_fnc_displayColorGet);
			_ctrl ctrlSetTextColor (["Subtitles", "Text"] call bis_fnc_displayColorGet);
			_ctrl ctrlSetPosition [(0.5 - (0.4 * safeZoneW) / 2), (safeZoneY + (0.2/8) * safeZoneH), (0.4 * safeZoneW), (safeZoneH)];
			_ctrl ctrlSetStructuredText parseText format ["<t align='center' shadow='2' size='%3' font='RobotoCondensedBold'>%1<br />%2</t>", toUpper _name, _text, (safeZoneH * 0.65) max 1];
			_ctrl ctrlCommit 0;	sleep 5; _ctrl ctrlSetFade 1; _ctrl ctrlCommit 0.5;
		};
	};

tsp_fnc_notify = {  //-- Targeted hint in radius
		params ["_unit", "_text", ["_distance", tsp_cba_hint_distance]]; if (tsp_cba_hint_distance == 0) exitWith {};
		_units = allPlayers select {[side _x, side _unit] call BIS_fnc_sideIsFriendly && _x distance2D _unit < _distance && count lineIntersectsSurfaces [eyePos _x, eyePos _unit, _x, _unit, true, -1] == 0};
		{[name _unit, _text, name _x] remoteExec ["tsp_fnc_notify_local", _x]} forEach _units;
	};

tsp_fnc_vision = {  //-- Gets vision modes from current optic/weapon with integrated optic
		params ["_unit", ["_return", false]];
		_visionModesClass = ("true" configClasses (configFile >> "CfgWeapons" >> (primaryWeaponItems player)#2 >> "ItemInfo" >> "OpticsModes"))#0;
		if (!isNil "_visionModesClass") then {if (count (getArray (_visionModesClass >> "visionMode")) > 1) then {_return = true}};
		if (isClass (configFile >> "CfgWeapons" >> currentWeapon _unit >> "OpticsModes")) then {_return = true};
		if (isArray (configFile >> "CfgWeapons" >> currentWeapon _unit >> "VisionMode")) then {_return = true};
		_return
	};

tsp_fnc_length = {  //-- Get weapon length
		params ["_unit", ["_suppressor", 0.3]]; 
		_barrel = getNumber (configFile >> "CfgWeapons" >> currentWeapon _unit >> "ACE_barrelLength"); 
		_inertia = getNumber (configFile >> "CfgWeapons" >> currentWeapon _unit >> "inertia"); 
		_suppressed = getNumber (configFile >> "CfgWeapons" >> (_unit weaponAccessories currentWeapon _unit)#0 >> "ItemInfo" >> "soundTypeIndex"); 
		(if (_barrel > 0) then {_barrel/400} else {_inertia*1.7}) + (_suppressed*_suppressor); 
	};

tsp_fnc_watch = {  //-- Check if modded watch is open
		if (visibleWatch) exitWith {true};
		if (missionNamespace getVariable ["ace_parachute_AltimeterActive", false]) exitWith {true};
		if (missionNamespace getVariable ["kat_watch_CavminActive", false]) exitWith {true};
		if (missionNamespace getVariable ["kat_watch_KatminActive", false]) exitWith {true};
		if (missionNamespace getVariable ["kat_watch_RangerActive", false]) exitWith {true};
		if (missionNamespace getVariable ["kat_watch_STSActive", false]) exitWith {true};
		if (missionNamespace getVariable ["kat_chemical_ChemDetectorActive", false]) exitWith {true};
		false
	};

tsp_fnc_soundset = {  //-- Attempt to get a weapons sound file
		params ["_unit", ["_extension", ".wss"]];
		_modes = getArray (configFile >> "CfgWeapons" >> currentWeapon _unit >> "modes"); 
		_soundSets = getArray (configFile >> "CfgWeapons" >> currentWeapon _unit >> _modes#0 >> "StandardSound" >> "soundSetShot");
		_shaders = getArray (configFile >> "CfgSoundSets" >> _soundSets select 0 >> "soundShaders");
		_samples = getArray (configFile >> "CfgSoundShaders" >> _shaders#1 >> "samples");
		(selectRandom _samples)#0+_extension;
	};

tsp_fnc_setting = {  //-- _variable, _type, _name, description, _category, _setting, _script, _global
		params ["_variable", "_type", "_name", "_description", "_category", "_setting", ["_script", {}], ["_global", true]];
		[getMissionConfigValue [_variable, -1], missionNamespace getVariable [_variable, -1]] params ["_mission", "_current"];
		_script = compile ("if (isNil '"+_variable+"_flag') exitWith {"+_variable+"_flag = 0}; [] call " + str _script);  //-- So that _script only runs once
		if (!isNil "CBA_fnc_addSetting") then {[_variable, _type, [_name, _description], _category, _setting, _global, _script] call CBA_fnc_addSetting};  //-- Initialize setting - don't run script
		if (isServer && _mission isNotEqualTo -1) then {missionNamespace setVariable [_variable, if (_mission in ["true", "false"]) then {call compile _mission} else {_mission}, true]};  //-- If mission.hpp has the variable
		if (isServer && _current isNotEqualTo -1) then {missionNamespace setVariable [_variable, _current, true]};  //-- If variable already exists
		if (isServer && !isNil "CBA_settings_fnc_set") then {[_variable, call compile _variable, 1, "server"] call CBA_settings_fnc_set};
	};

["tsp_cba_compat", "CHECKBOX", (localize "STR_TSP_CORE_GESTURE_COMPATIBILITY_MODE"), (localize "STR_TSP_CORE_MAKES_GESTURE_SYSTEM_COMPATIBLE_WITH_OTHER_GESTURE_MODS"), (localize "STR_TSP_CORE_TSP_CORE"), false] call tsp_fnc_setting;
["tsp_cba_angle", "SLIDER", (localize "STR_TSP_CORE_GESTURE_ANGLE"), (localize "STR_TSP_CORE_USED_TO_DETERMINE_HIGH_LOW_READY"), (localize "STR_TSP_CORE_TSP_CORE"), [-1, 1, -0.1], {}, false] call tsp_fnc_setting;
["tsp_cba_hint", "LIST", (localize "STR_TSP_CORE_HINT_STYLE"), (localize "STR_TSP_CORE_TYPE_OF_HINT_TO_USE"), (localize "STR_TSP_CORE_TSP_CORE"), [["None","Subtitle","Subtitle (Top)","SystemChat","Hint","ACE"], [(localize "STR_TSP_CORE_NONE"),(localize "STR_TSP_CORE_SUBTITLE"),(localize "STR_TSP_CORE_SUBTITLE_TOP"),(localize "STR_TSP_CORE_SYSTEMCHAT"),(localize "STR_TSP_CORE_HINT"),(localize "STR_TSP_CORE_ACE")], 2], {}, false] call tsp_fnc_setting;
["tsp_cba_hint_distance", "SLIDER", (localize "STR_TSP_CORE_HINT_DISTANCE"), (localize "STR_TSP_CORE_HOW_CLOSE_YOU_HAVE_TO_BE_TO_SEE_HINTS"), (localize "STR_TSP_CORE_TSP_CORE"), [0, 50, 20]] call tsp_fnc_setting;
