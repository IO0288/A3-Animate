disableSerialization;

["tsp_cba_animate_clacker", "CHECKBOX", [(localize "STR_TSP_ANIMATE_ACE_CLACKER"), (localize "STR_TSP_ANIMATE_ACE_ENABLE_DISABLE_ANIMATION_WHEN_USING_ACE_CLACKER")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ACE_ACE")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_captive", "CHECKBOX", [(localize "STR_TSP_ANIMATE_ACE_CAPTIVE"), (localize "STR_TSP_ANIMATE_ACE_ENABLE_DISABLE_ANIMATION_WHEN_USING_ESCORTING_ACE_CAPTIVE")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ACE_ACE")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_grenade", "CHECKBOX", [(localize "STR_TSP_ANIMATE_ACE_GRENADE"), (localize "STR_TSP_ANIMATE_ACE_ENABLE_DISABLE_GRENADE_THROW_ANIMATION")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ACE_ACE")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_lift", "CHECKBOX", [(localize "STR_TSP_ANIMATE_ACE_LIFT"), (localize "STR_TSP_ANIMATE_ACE_ENABLE_DISABLE_ACE_OBJECT_LIFTING_ANIMATION")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ACE_ACE")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_carry", "SLIDER", [(localize "STR_TSP_ANIMATE_ACE_CARRY_DURATION"), (localize "STR_TSP_ANIMATE_ACE_HOW_LONG_IT_TAKES_TO_CARRY_SOMEONE")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ACE_ACE")], [0, 10, 5]] call CBA_fnc_addSetting;
["tsp_cba_animate_drop_ace", "CHECKBOX", [(localize "STR_TSP_ANIMATE_ACE_DROPPABLE_ACE_ACTIONS"), (localize "STR_TSP_ANIMATE_ACE_SHOW_DROPPABLE_ACE_ACTIONS")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ACE_ACE")], false] call CBA_fnc_addSetting;

{
    _x params ["_name", "_path", ["_key", 0]]; [getText (call compile (_path + " >> 'condition'")), getText (call compile (_path + " >> 'statement'"))] params ["_condition", "_statement"];
    private _label = getText (call compile (_path + " >> 'displayName'"));
    ["tsp_cba_animate_" + _name, "CHECKBOX", [_label, (localize "STR_TSP_CORE_ENABLE_DISABLE_THIS_ANIMATION")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_CORE_ANIMATIONS")], true] call CBA_fnc_addSetting;
    [[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ACE_ANIMATIONS_ACE")], "tsp_" + _name, _label, compile ("if (" + _condition + ") then {" + _statement + "}"), {}, [_key, [false, false, false]]] call CBA_fnc_addKeybind;
} forEach [
    ["Advance", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Advance'"], 
    ["Go", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Go'"], 
    ["Follow", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Follow'"], 
    ["Up", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Up'"], 
    ["Cease Fire", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_CeaseFire'"], 
    ["Stop", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Stop'"], 
    ["Forward", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Forward'"], 
    ["Regroup", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Regroup'"], 
    ["Freeze", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Freeze'"], 
    ["Cover", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Cover'"], 
    ["Point", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Point'"], 
    ["Engage", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Engage'"], 
    ["Hold", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Hold'"], 
    ["Warning", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'ace_gestures_cat_gestures'>>'ace_gestures_Warning'"]
];

{
    _x params ["_name", "_class"];
    _drop = [_class, format [localize "STR_TSP_ANIMATE_DROP_1", [_name, _class] call tsp_fnc_animate_drop_name], getText (configFile >> "CfgMagazines" >> _class >> "picture"),
        {params ["_source", "_player", "_params"]; _params params ["_class"]; [_player, _class] spawn tsp_fnc_animate_drop}, 
        {params ["_source", "_player", "_params"]; _params params ["_class"]; (_class in magazines _player || tsp_cba_animate_drop_infinite) && tsp_cba_animate_drop_ace},
    {},[_class],[0,0,0],5] call ace_interact_menu_fnc_createAction; 
    ["CAManBase", 1, ["ACE_SelfActions", "tsp_animate_drop"], _drop, true] call ace_interact_menu_fnc_addActionToClass;
} forEach (call compile tsp_cba_animate_drop);
