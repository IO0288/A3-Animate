private _defaults = configFile >> "CfgTspBreachDefaults";
["tsp_cba_breach_fuse", "SLIDER", ["Shock Tube Fuse Time", "Time between burn end and detronation."], ["TSP Breach", "Explosives"],getArray (_defaults >> "tsp_cba_breach_fuse"), true] call CBA_fnc_addSetting;
["tsp_cba_breach_shock", "SLIDER", ["Shock Tube Wire Delete Time", "Time to delete wire for shock tube."], ["TSP Breach", "Explosives"],getArray (_defaults >> "tsp_cba_breach_shock"), true] call CBA_fnc_addSetting;
