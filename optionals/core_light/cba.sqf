private _defaults = configFile >> "CfgTspCoreLight";
["tsp_cba_light_enabled", "CHECKBOX", ["Enable Light", "Enable or disable all TSP light effects."], "TSP Light", getNumber (_defaults >> "enabled") == 1, false, {[] call tsp_fnc_light_refresh}] call CBA_fnc_addSetting;
["tsp_param_brightness", "SLIDER", ["Brighter Night", "Set to zero to disable night lighting."], "TSP Light", getArray (_defaults >> "brightness"), false, {[] call tsp_fnc_light_refresh}] call CBA_fnc_addSetting;
["tsp_cba_light_shaft", "SLIDER", ["Light Shafts", "Multiplier for the built-in light shafts effect."], "TSP Light", getArray (_defaults >> "shaft"), false, {[] call tsp_fnc_light_refresh}] call CBA_fnc_addSetting;
{
    _x params ["_name", "_title"];
    ["tsp_cba_light_" + _name, "SLIDER", [_title, "Set to zero to disable this effect."], "TSP Light", getArray (_defaults >> _name), false] call CBA_fnc_addSetting;
} forEach [["muzzle", "Muzzle Flash Brightness"], ["tracer", "Tracer Brightness"]];
{
    _x params ["_name", "_title"];
    ["tsp_cba_light_" + _name, "SLIDER", _title, ["TSP Light", "Flare"], getArray (_defaults >> _name), false] call CBA_fnc_addSetting;
} forEach [
    ["flare_intensity", "Brightness"], ["flare_fluctuation", "Fluctuation"],
    ["flare_altitude", "Cutoff Altitude"], ["flare_size", "Lens Flare Size"],
    ["flare_distance", "Lens Flare Distance"], ["flare_time", "Duration"],
    ["flare_velocity", "Descent Speed"], ["flare_jitter", "Drift"]
];
["tsp_cba_light_flare_sound", "CHECKBOX", "Flare Sound", ["TSP Light", "Flare"], getNumber (_defaults >> "flare_sound") == 1, false] call CBA_fnc_addSetting;
