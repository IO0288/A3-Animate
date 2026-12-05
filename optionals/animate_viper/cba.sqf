{
    _x params ["_name", "_path", ["_key", 0]]; [getText (call compile (_path + " >> 'condition'")), getText (call compile (_path + " >> 'statement'"))] params ["_condition", "_statement"];
    private _label = getText (call compile (_path + " >> 'displayName'"));
    ["tsp_cba_animate_" + _name, "CHECKBOX", [_label, (localize "STR_TSP_CORE_ENABLE_DISABLE_THIS_ANIMATION")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_CORE_ANIMATIONS")], true, false] call CBA_fnc_addSetting;
    [[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_CORE_ANIMATIONS")], "tsp_" + _name, _label, compile ("if (" + _condition + ") then {" + _statement + "}"), {}, [_key, [false, false, false]]] call CBA_fnc_addKeybind;
} forEach [
    ["Frag", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_doors'>>'tsp_animate_frag'"],
    ["Ballistic", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_doors'>>'tsp_animate_ballistic'"],
    ["Ready", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_doors'>>'tsp_animate_ready'"],
    ["Peek", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_doors'>>'tsp_animate_peek'"],
    ["Danger", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_doors'>>'tsp_animate_danger'"],
    ["Halt", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_formations'>>'tsp_animate_halt'"],
    ["Column", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_formations'>>'tsp_animate_column'"],
    ["Line", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_formations'>>'tsp_animate_line'"],
    ["Wedge", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_formations'>>'tsp_animate_wedge'"]
];
