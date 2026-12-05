private _defaults = configFile >> "CfgTspCoreLight";
["tsp_cba_light_enabled", "CHECKBOX", [(localize "STR_TSP_CORE_LIGHT_ENABLE_LIGHT"), (localize "STR_TSP_CORE_LIGHT_ENABLE_OR_DISABLE_ALL_TSP_LIGHT_EFFECTS")], (localize "STR_TSP_CORE_TSP_LIGHT"), getNumber (_defaults >> "enabled") == 1, false, {[] call tsp_fnc_light_refresh}] call CBA_fnc_addSetting;
["tsp_param_brightness", "SLIDER", [(localize "STR_TSP_CORE_LIGHT_BRIGHTER_NIGHT"), (localize "STR_TSP_CORE_LIGHT_SET_TO_ZERO_TO_DISABLE_NIGHT_LIGHTING")], (localize "STR_TSP_CORE_TSP_LIGHT"), getArray (_defaults >> "brightness"), false, {[] call tsp_fnc_light_refresh}] call CBA_fnc_addSetting;
["tsp_cba_light_shaft", "SLIDER", [(localize "STR_TSP_CORE_LIGHT_LIGHT_SHAFTS"), (localize "STR_TSP_CORE_LIGHT_MULTIPLIER_FOR_THE_BUILT_IN_LIGHT_SHAFTS_EFFECT")], (localize "STR_TSP_CORE_TSP_LIGHT"), getArray (_defaults >> "shaft"), false, {[] call tsp_fnc_light_refresh}] call CBA_fnc_addSetting;
{
    _x params ["_name", "_title"];
    ["tsp_cba_light_" + _name, "SLIDER", [_title, (localize "STR_TSP_CORE_LIGHT_SET_TO_ZERO_TO_DISABLE_THIS_EFFECT")], (localize "STR_TSP_CORE_TSP_LIGHT"), getArray (_defaults >> _name), false] call CBA_fnc_addSetting;
} forEach [["muzzle", (localize "STR_TSP_CORE_LIGHT_MUZZLE_FLASH_BRIGHTNESS")], ["tracer", (localize "STR_TSP_CORE_LIGHT_TRACER_BRIGHTNESS")]];
{
    _x params ["_name", "_title"];
    ["tsp_cba_light_" + _name, "SLIDER", _title, [(localize "STR_TSP_CORE_TSP_LIGHT"), (localize "STR_TSP_CORE_LIGHT_FLARE")], getArray (_defaults >> _name), false] call CBA_fnc_addSetting;
} forEach [
    ["flare_intensity", (localize "STR_TSP_CORE_LIGHT_BRIGHTNESS")], ["flare_fluctuation", (localize "STR_TSP_CORE_LIGHT_FLUCTUATION")],
    ["flare_altitude", (localize "STR_TSP_CORE_LIGHT_CUTOFF_ALTITUDE")], ["flare_size", (localize "STR_TSP_CORE_LIGHT_LENS_FLARE_SIZE")],
    ["flare_distance", (localize "STR_TSP_CORE_LIGHT_LENS_FLARE_DISTANCE")], ["flare_time", (localize "STR_TSP_CORE_LIGHT_DURATION")],
    ["flare_velocity", (localize "STR_TSP_CORE_LIGHT_DESCENT_SPEED")], ["flare_jitter", (localize "STR_TSP_CORE_LIGHT_DRIFT")]
];
["tsp_cba_light_flare_sound", "CHECKBOX", (localize "STR_TSP_CORE_LIGHT_FLARE_SOUND"), [(localize "STR_TSP_CORE_TSP_LIGHT"), (localize "STR_TSP_CORE_LIGHT_FLARE")], getNumber (_defaults >> "flare_sound") == 1, false] call CBA_fnc_addSetting;
