if (isServer && !is3DEN && tsp_cba_breach) then {[] call tsp_fnc_breach_lock};
if (!hasInterface) exitWith {};

// Follow respawns and player switches, matching Core's playa reference.
["unit", {
    params ["_unit", "_previous"];
    if (!isNull _previous) then {
        private _handler = _previous getVariable ["tsp_breach_firedHandler", -1];
        if (_handler != -1) then {_previous removeEventHandler ["FiredMan", _handler]};
        _previous setVariable ["tsp_breach_firedHandler", nil];
    };
    if (isNull _unit) exitWith {};
    private _handler = _unit addEventHandler ["FiredMan", {
        params ["_unit", "_weapon", "_muzzle", "_mode", "_ammo"];
        if (tsp_cba_breach) then {[_unit, _ammo] spawn tsp_fnc_breach_gun};
    }];
    _unit setVariable ["tsp_breach_firedHandler", _handler];
}, true] call CBA_fnc_addPlayerEventHandler;

["ace_interactMenuOpened", {
    params ["_type"];
    if (tsp_cba_breach && tsp_cba_breach_ace && _type == 0) then {[playa] call tsp_fnc_breach_interact};
}] call CBA_fnc_addEventHandler;
[format ["if (tsp_cba_breach && ['door', _this#4] call BIS_fnc_inString && tsp_cba_breach_vanilla) then {hint localize '%1'; _returnVar = true};", "STR_TSP_BREACH_VANILLA_DOOR_ACTIONS_ARE_DISABLED"]] spawn tsp_fnc_scroll;
