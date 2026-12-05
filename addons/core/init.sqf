// Load shared functions on every machine; client initialization follows CBA.
[] call compileScript ["\tsp_core\localization.sqf"];
[] call compileScript ["\tsp_core\common.sqf"];
[] call compileScript ["\tsp_core\compat.sqf"];
if (isServer) then {
    tsp_server_animate = true;
    publicVariable "tsp_server_animate";
};
if (hasInterface) then {
    ["unit", {playa = _this#0}, true] call CBA_fnc_addPlayerEventHandler;
};
