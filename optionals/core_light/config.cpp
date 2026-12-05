class CfgPatches {
    class tsp_core_light {
        requiredVersion = 2.20;
        requiredAddons[] = {"tsp_core", "cba_common", "cba_settings", "cba_xeh"};
        units[] = {};
        weapons[] = {};
    };
};
#include "..\..\core_light_settings.hpp"
class Extended_PreInit_EventHandlers {
    class tsp_core_light {init = "[] call compileScript ['\tsp_core_light\functions.sqf']; [] call compileScript ['\tsp_core_light\cba.sqf']";};
};
class Extended_PostInit_EventHandlers {
    class tsp_core_light {init = "['CBA_settingsInitialized', {[] call tsp_fnc_light_refresh}] call CBA_fnc_addEventHandler";};
};
class Extended_FiredBIS_EventHandlers {
    class AllVehicles {
        class tsp_core_light {firedBIS = "_this call tsp_fnc_light_fired";};
    };
};
