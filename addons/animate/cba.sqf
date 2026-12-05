disableSerialization;

// Translate built-in labels without changing user-provided names or class IDs.
tsp_fnc_animate_drop_name = {
    switch (_this) do {
        case ["Green Chemlight", "Chemlight_green"]: {localize "STR_TSP_ANIMATE_GREEN_CHEMLIGHT"};
        case ["Red Chemlight", "Chemlight_red"]: {localize "STR_TSP_ANIMATE_RED_CHEMLIGHT"};
        case ["IR Chemlight", "ACE_Chemlight_IR"]: {localize "STR_TSP_ANIMATE_IR_CHEMLIGHT"};
        default {_this#0};
    }
};

//-- SETTINGS
["tsp_cba_animate_shake", "SLIDER", [(localize "STR_TSP_ANIMATE_SHAKE_INTENSITY"), (localize "STR_TSP_ANIMATE_CAMERA_SHAKE_INTENSITY")], (localize "STR_TSP_CORE_TSP_ANIMATE"), [0, 10, 1], false] call CBA_fnc_addSetting;
["tsp_cba_animate_react", "SLIDER", [(localize "STR_TSP_ANIMATE_HIT_REACTIONS"), (localize "STR_TSP_ANIMATE_HIT_REACTION_CHANCE")], (localize "STR_TSP_CORE_TSP_ANIMATE"), [0, 1, 0.3], false] call CBA_fnc_addSetting;
["tsp_cba_animate_ladder", "CHECKBOX", [(localize "STR_TSP_ANIMATE_SHOOTING_FROM_LADDERS"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_SHOOTING_FROM_LADDERS")], (localize "STR_TSP_CORE_TSP_ANIMATE"), true] call CBA_fnc_addSetting;
["tsp_cba_animate_slide", "CHECKBOX", [(localize "STR_TSP_ANIMATE_LADDER_SLIDING"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_SLIDING_DOWN_LADDERS")], (localize "STR_TSP_CORE_TSP_ANIMATE"), true] call CBA_fnc_addSetting;
["tsp_cba_animate_commands", "CHECKBOX", [(localize "STR_TSP_ANIMATE_COMMAND_GESTURES"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_AI_COMMAND_GESTURES")], (localize "STR_TSP_CORE_TSP_ANIMATE"), true] call CBA_fnc_addSetting;
["tsp_cba_animate_ffv", "CHECKBOX", [(localize "STR_TSP_ANIMATE_ADDITIONAL_FFV"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_ADDITIONAL_FFV_SEATS")], (localize "STR_TSP_CORE_TSP_ANIMATE"), false] call CBA_fnc_addSetting;

["tsp_cba_animate_sound", "SLIDER", [(localize "STR_TSP_ANIMATE_MULTIPLIER"), (localize "STR_TSP_ANIMATE_MASTER_SOUND_EFFECT_MULTIPLIER")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SOUNDS")], [0, 10, 1], false] call CBA_fnc_addSetting;
["tsp_cba_animate_sound_map", "SLIDER", [(localize "STR_TSP_ANIMATE_MAP_VOLUME"), (localize "STR_TSP_ANIMATE_SOUND_EFFECT_VOLUME_FOR_OPEN_CLOSE_MAP")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SOUNDS")], [0, 10, 2], false] call CBA_fnc_addSetting;
["tsp_cba_animate_sound_uav", "SLIDER", [(localize "STR_TSP_ANIMATE_UAV_VOLUME"), (localize "STR_TSP_ANIMATE_SOUND_EFFECT_VOLUME_FOR_OPEN_CLOSE_UAV_TERMINAL")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SOUNDS")], [0, 10, 1], false] call CBA_fnc_addSetting;
["tsp_cba_animate_sound_inv", "SLIDER", [(localize "STR_TSP_ANIMATE_INVENTORY_VOLUME"), (localize "STR_TSP_ANIMATE_SOUND_EFFECT_VOLUME_FOR_OPEN_CLOSE_INVENTORY")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SOUNDS")], [0, 10, 3], false] call CBA_fnc_addSetting;
["tsp_cba_animate_sound_put", "SLIDER", [(localize "STR_TSP_ANIMATE_TAKE_PUT_VOLUME"), (localize "STR_TSP_ANIMATE_SOUND_EFFECT_VOLUME_FOR_TAKE_PUT_ITEM")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SOUNDS")], [0, 10, 3], false] call CBA_fnc_addSetting;
["tsp_cba_animate_sound_other", "SLIDER", [(localize "STR_TSP_ANIMATE_OTHERS"), (localize "STR_TSP_ANIMATE_SOUND_EFFECT_VOLUME_FOR_OTHER_ACTIONS")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SOUNDS")], [0, 10, 0.1], false] call CBA_fnc_addSetting;

["tsp_cba_animate_tactical", "CHECKBOX", [(localize "STR_TSP_ANIMATE_TACTICAL_STANCE_SYSTEM"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_TACTICAL_STANCE_SYSTEM")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], false] call CBA_fnc_addSetting;
["tsp_cba_animate_style", "LIST", [(localize "STR_TSP_ANIMATE_TACTICAL_STYLE"), (localize "STR_TSP_ANIMATE_WHAT_GESTURE_SET_TO_USE")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], [["","loose_","butt_","retro_"], [(localize "STR_TSP_ANIMATE_BASIC_BITCH"),(localize "STR_TSP_ANIMATE_LOOSEY_GOOSEY"),(localize "STR_TSP_ANIMATE_TIP_TO_BUTT"),(localize "STR_TSP_ANIMATE_RETRO")], 0]] call CBA_fnc_addSetting;
["tsp_cba_animate_style_autorifle", "LIST", [(localize "STR_TSP_ANIMATE_TACTICAL_STYLE_AUTORIFLE"), (localize "STR_TSP_ANIMATE_WHAT_GESTURE_SET_TO_USE")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], [["","loose_","butt_","retro_"], [(localize "STR_TSP_ANIMATE_BASIC_BITCH"),(localize "STR_TSP_ANIMATE_LOOSEY_GOOSEY"),(localize "STR_TSP_ANIMATE_TIP_TO_BUTT"),(localize "STR_TSP_ANIMATE_RETRO")], 1]] call CBA_fnc_addSetting;
["tsp_cba_animate_style_shotgun", "LIST", [(localize "STR_TSP_ANIMATE_TACTICAL_STYLE_SHOTGUN"), (localize "STR_TSP_ANIMATE_WHAT_GESTURE_SET_TO_USE")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], [["","loose_","butt_","retro_"], [(localize "STR_TSP_ANIMATE_BASIC_BITCH"),(localize "STR_TSP_ANIMATE_LOOSEY_GOOSEY"),(localize "STR_TSP_ANIMATE_TIP_TO_BUTT"),(localize "STR_TSP_ANIMATE_RETRO")], 2]] call CBA_fnc_addSetting;
["tsp_cba_animate_style_sniper", "LIST", [(localize "STR_TSP_ANIMATE_TACTICAL_STYLE_SNIPER"), (localize "STR_TSP_ANIMATE_WHAT_GESTURE_SET_TO_USE")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], [["","loose_","butt_","retro_"], [(localize "STR_TSP_ANIMATE_BASIC_BITCH"),(localize "STR_TSP_ANIMATE_LOOSEY_GOOSEY"),(localize "STR_TSP_ANIMATE_TIP_TO_BUTT"),(localize "STR_TSP_ANIMATE_RETRO")], 1]] call CBA_fnc_addSetting;

["tsp_cba_animate_tap", "CHECKBOX", [(localize "STR_TSP_ANIMATE_TAP_SQUEEZE"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_ANIMATION_LEG_SHOULDER_QUEEZE")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_door", "CHECKBOX", [(localize "STR_TSP_ANIMATE_DOOR"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_ANIMATION_WHEN_OPENING_DOORS")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_sprint", "CHECKBOX", [(localize "STR_TSP_ANIMATE_SPRINT"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_SPRINT_ANIMATION_WHEN_IN_READY_AND_SPRINTING")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_port", "CHECKBOX", [(localize "STR_TSP_ANIMATE_PORT"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_PORT_ANIMATION_WHEN_IN_READY_AND_WEAPON_LOWERED")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_cant", "CHECKBOX", [(localize "STR_TSP_ANIMATE_CANTING"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_WEAPON_CANTING")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_black", "EDITBOX", [(localize "STR_TSP_ANIMATE_BLACKLIST"), (localize "STR_TSP_ANIMATE_BLACKLIST_ATTACHMENTS_FROM_USING_TACTICAL_STANCES_WHEN_AIMING")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], '["optic_tws_mg"]', false, {tsp_cba_animate_black = call compile tsp_cba_animate_black}] call CBA_fnc_addSetting;
["tsp_cba_animate_poll", "SLIDER", [(localize "STR_TSP_ANIMATE_POLLING_RATE"), (localize "STR_TSP_ANIMATE_HOW_OFTEN_SCRIPT_CHECKS_0_WILL_DISABLE_AUTOMATIC_TACTICAL_STANCES")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], [0, 5, 0.25], false] call CBA_fnc_addSetting;
["tsp_cba_animate_object", "SLIDER", [(localize "STR_TSP_ANIMATE_DISTANCE_OBJECT"), (localize "STR_TSP_ANIMATE_HOW_CLOSE_YOU_HAVE_TO_BE_TO_AN_OBJECT")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], [0, 5, 0.75], false] call CBA_fnc_addSetting;
["tsp_cba_animate_friend", "SLIDER", [(localize "STR_TSP_ANIMATE_DISTANCE_FRIEND"), (localize "STR_TSP_ANIMATE_HOW_CLOSE_YOU_HAVE_TO_BE_TO_A_FRIENDLY_UNIT")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], [0, 5, 2], false] call CBA_fnc_addSetting;

["tsp_cba_animate_walk", "CHECKBOX", [(localize "STR_TSP_ANIMATE_ADJUSTABLE_WALKING_SPEED"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_ADJUSTABLE_WALKING_SPEED")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_WALK")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_walk_default", "SLIDER", [(localize "STR_TSP_ANIMATE_DEFAULT_WALKING_SPEED"), (localize "STR_TSP_ANIMATE_DEFAULT_WALKING_SPEED_2")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_WALK")], [0.5, 2, 1], false] call CBA_fnc_addSetting;
["tsp_cba_animate_walk_max", "SLIDER", [(localize "STR_TSP_ANIMATE_MAX_WALKING_SPEED"), (localize "STR_TSP_ANIMATE_MAXIMUM_WALKING_SPEED")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_WALK")], [1, 3, 1.6], false] call CBA_fnc_addSetting;
["tsp_cba_animate_walk_lower", "SLIDER", [(localize "STR_TSP_ANIMATE_LOWERED_WALKING_SPEED"), (localize "STR_TSP_ANIMATE_WALKING_SPEED_WHILE_SWAG_WALKING")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_WALK")], [0.5, 2, 1], false] call CBA_fnc_addSetting;

["tsp_cba_animate_sling", "CHECKBOX", [(localize "STR_TSP_ANIMATE_SLING_SYSTEM"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_SLING_SYSTEM")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SLING")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_sling_style", "LIST", [(localize "STR_TSP_ANIMATE_SLING_STYLE"), (localize "STR_TSP_ANIMATE_WHAT_GESTURE_SET_TO_USE")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SLING")], [["","adhd","israeli"], [(localize "STR_TSP_ANIMATE_SIMPLETON"),(localize "STR_TSP_ANIMATE_ADHD"),(localize "STR_TSP_ANIMATE_ISRAELI")], 1]] call CBA_fnc_addSetting;
["tsp_cba_animate_sling_scroll", "CHECKBOX", [(localize "STR_TSP_ANIMATE_SLING_SCROLL_MENU"), (localize "STR_TSP_ANIMATE_SCROLL_MENU_ACTIONS_FOR_SLINGS")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SLING")], true] call CBA_fnc_addSetting;
tsp_slings = "count (getArray (_x >> 'sling')) > 0" configClasses (configFile >> "CfgWeapons") apply {configName _x};
{  //-- Add setting for each sling item
    _name = getText (configFile >> "CfgWeapons" >> _x >> "displayName"); _sling = getArray (configFile >> "CfgWeapons" >> _x >> "sling");
    ["tsp_cba_animate_"+_x, "EDITBOX", [_name, (localize "STR_TSP_ANIMATE_BONE_POSITION_ROTATION_ANIMATIONS")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SLING")], str _sling, false] call CBA_fnc_addSetting;
} forEach tsp_slings;
["tsp_cba_animate_sling_default", "EDITBOX", [(localize "STR_TSP_ANIMATE_DEFAULT_SLING"), (localize "STR_TSP_ANIMATE_DEFAULT_SLING_TO_ADD_TO_UNITS_EXAMPLE_TSP_SLING")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SLING")], "", false, {}] call CBA_fnc_addSetting;
["tsp_cba_animate_sling_required", "CHECKBOX", [(localize "STR_TSP_ANIMATE_REQUIRE_SLING"), (localize "STR_TSP_ANIMATE_WHETHER_A_SLING_IS_REQUIRED_TO_USE_SLING_SYSTEM")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SLING")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_sling_sprint", "CHECKBOX", [(localize "STR_TSP_ANIMATE_ENABLE_SPRINTING"), (localize "STR_TSP_ANIMATE_DISABLE_SPRINTING_WITH_SLUNG_WEAPON")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SLING")], false] call CBA_fnc_addSetting;
["tsp_cba_animate_sling_arsenal", "CHECKBOX", [(localize "STR_TSP_ANIMATE_UNSLING_IN_ARSENAL"), (localize "STR_TSP_ANIMATE_UNSLING_WEAPON_WHEN_OPENING_ARSENAL")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SLING")], false] call CBA_fnc_addSetting;

["tsp_cba_animate_attachment", "CHECKBOX", [(localize "STR_TSP_ANIMATE_ATTACHMENT_CHANGE"), (localize "STR_TSP_ANIMATE_PLAY_ANIMATION_OF_ATTACHMENT_CHANGE")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_throw", "CHECKBOX", [(localize "STR_TSP_ANIMATE_WEAPON_THROWING"), (localize "STR_TSP_ANIMATE_ENABLES_THE_THROWING_OF_WEAPONS_BY_HOTKEY")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_nvg", "CHECKBOX", [(localize "STR_TSP_ANIMATE_NIGHT_VISION"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_ANIMATION_WHEN_TOGGLING_NIGHT_VISION_GOGGLES")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_map", "CHECKBOX", [(localize "STR_TSP_ANIMATE_MAP"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_ANIMATION_WHEN_USING_MAP")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_uav", "CHECKBOX", [(localize "STR_TSP_ANIMATE_UAV"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_ANIMATION_WHEN_USING_UAV_TERMINAL")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_watch", "CHECKBOX", [(localize "STR_TSP_ANIMATE_WATCH"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_ANIMATION_WHEN_USING_WATCH")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_compass", "CHECKBOX", [(localize "STR_TSP_ANIMATE_COMPASS"), (localize "STR_TSP_ANIMATE_ENABLE_DISABLE_ANIMATION_WHEN_USING_COMPASS")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], true] call CBA_fnc_addSetting;
["tsp_cba_animate_drop", "EDITBOX", [(localize "STR_TSP_ANIMATE_DROPPABLE_THROWABLES"), (localize "STR_TSP_ANIMATE_LIST_OF_DROPPABLE_THROWABLES")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], '[["Green Chemlight","Chemlight_green"],["Red Chemlight","Chemlight_red"],["IR Chemlight","ACE_Chemlight_IR"]]', false, {}] call CBA_fnc_addSetting;
["tsp_cba_animate_drop_infinite", "CHECKBOX", [(localize "STR_TSP_ANIMATE_INFINITE_DROPPABLES"), (localize "STR_TSP_ANIMATE_MAKE_IT_SO_YOU_DONT_CONSUME_THE_ITEM_DROPPED")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], false] call CBA_fnc_addSetting;

//-- CONTROLS
[(localize "STR_TSP_CORE_TSP_ANIMATE"), "tsp_animate_walk_scrollUp", (localize "STR_TSP_ANIMATE_WALKING_SPEED_UP"), {if (isNil "tsp_earplug_mouseZ") then {[playa, animationState playa, 0.2] call tsp_fnc_animate_walk}}, {}, [0xF8, [false, true, false]]] call CBA_fnc_addKeybind;
[(localize "STR_TSP_CORE_TSP_ANIMATE"), "tsp_animate_walk_scrollDown", (localize "STR_TSP_ANIMATE_WALKING_SPEED_DOWN"), {if (isNil "tsp_earplug_mouseZ") then {[playa, animationState playa, -0.2] call tsp_fnc_animate_walk}}, {}, [0xF9, [false, true, false]]] call CBA_fnc_addKeybind;
[(localize "STR_TSP_CORE_TSP_ANIMATE"), "tsp_animate_walk_reset", (localize "STR_TSP_ANIMATE_WALKING_SPEED_RESET"), {[playa, animationState playa, -10, 1] call tsp_fnc_animate_walk}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
[(localize "STR_TSP_CORE_TSP_ANIMATE"), "tsp_animate_walk_max", (localize "STR_TSP_ANIMATE_WALKING_SPEED_MAX"), {[playa, animationState playa, +10, 1] call tsp_fnc_animate_walk}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
[(localize "STR_TSP_CORE_TSP_ANIMATE"), "tsp_animate_slide", (localize "STR_TSP_ANIMATE_LADDER_SLIDE"), {if (tsp_cba_animate_slide) then {[playa] spawn tsp_fnc_animate_slide}}, {}, [31, [true, false, false]]] call CBA_fnc_addKeybind;
[(localize "STR_TSP_CORE_TSP_ANIMATE"), "tsp_animate_ffv", (localize "STR_TSP_ANIMATE_FFV"), {if (tsp_cba_animate_ffv) then {[playa] call tsp_fnc_animate_ffv}}, {}, [33, [false, false, false]]] call CBA_fnc_addKeybind;

[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], "tsp_animate_scrollUp", (localize "STR_TSP_ANIMATE_STANCE_UP"), {[playa, "scrollUp"] spawn tsp_fnc_animate_scroll}, {}, [0, [false, true, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], "tsp_animate_scrollDown", (localize "STR_TSP_ANIMATE_STANCE_DOWN"), {[playa, "scrollDown"] spawn tsp_fnc_animate_scroll}, {}, [0, [false, true, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], "tsp_animate_ready_auto", (localize "STR_TSP_ANIMATE_READY_AUTO"), {[playa, "ready", "laut", "cant" in gestureState playa] call tsp_fnc_animate_tactical}, {}, [20, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], "tsp_animate_ready_high", (localize "STR_TSP_ANIMATE_READY_HIGH"), {[playa, "ready", "lhig", "cant" in gestureState playa] call tsp_fnc_animate_tactical}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], "tsp_animate_ready_low", (localize "STR_TSP_ANIMATE_READY_LOW"), {[playa, "ready", "llow", "cant" in gestureState playa] call tsp_fnc_animate_tactical}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], "tsp_animate_compress_auto", (localize "STR_TSP_ANIMATE_COMPRESS_AUTO"), {[playa, "compress", "laut", "cant" in gestureState playa] call tsp_fnc_animate_tactical}, {}, [20, [false, true, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], "tsp_animate_compress_high", (localize "STR_TSP_ANIMATE_COMPRESS_HIGH"), {[playa, "compress", "lhig", "cant" in gestureState playa] call tsp_fnc_animate_tactical}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], "tsp_animate_compress_low", (localize "STR_TSP_ANIMATE_COMPRESS_LOW"), {[playa, "compress", "llow", "cant" in gestureState playa] call tsp_fnc_animate_tactical}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;

[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], "tsp_animate_over", (localize "STR_TSP_ANIMATE_OVERHEAD_SHOOTING"), {[playa, "over", "lnon"] call tsp_fnc_animate_tactical}, {}, [0xF1, [true, true, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL")], "tsp_animate_cant", (localize "STR_TSP_ANIMATE_CANT_WEAPON"), {
    if (count ((configFile >> "CfgWeapons" >> primaryWeaponItems playa#2 >> "ItemInfo" >> "OpticsModes") call BIS_fnc_getCfgSubClasses) > 1 && cameraView == "GUNNER") exitWith {};  //-- If double optic and aiming
    if (tsp_cba_animate_cant) then {[playa, "cant", "lnon"] call tsp_fnc_animate_tactical};
}, {}, [0xF1, [false, true, false]]] call CBA_fnc_addKeybind;

//-- tsp_animate_key exists so that it only activates on release
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL_CANCEL")], "tsp_animate_cancel", (localize "STR_TSP_ANIMATE_CANCEL_READY"), {[playa] call tsp_fnc_animate_stop}, {}, [0xF0, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL_CANCEL")], "tsp_animate_cancel_compress", (localize "STR_TSP_ANIMATE_CANCEL_READY_COMPRESS"), {[] spawn {tsp_animate_key = true; sleep 0.3; tsp_animate_key = nil}}, {if (!isNil "tsp_animate_key") then {[playa, false, true, false, false] call tsp_fnc_animate_stop}}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL_CANCEL")], "tsp_animate_cancel_cantover", (localize "STR_TSP_ANIMATE_CANCEL_CANT_OVER"), {[] spawn {tsp_animate_key = true; sleep 0.3; tsp_animate_key = nil}}, {if (!isNil "tsp_animate_key") then {[playa, false, false, true, true] call tsp_fnc_animate_stop}}, [0, [false, false, false]]] call CBA_fnc_addKeybind;

[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL_CANCEL")], "tsp_animate_cancel_aim", (localize "STR_TSP_ANIMATE_CANCEL_READY_AIM"), {[playa, true] call tsp_fnc_animate_stop}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL_CANCEL")], "tsp_animate_cancel_compress_aim", (localize "STR_TSP_ANIMATE_CANCEL_READY_COMPRESS_AIM"), {[] spawn {tsp_animate_key = true; sleep 0.3; tsp_animate_key = nil}}, {if (!isNil "tsp_animate_key") then {[playa, true, true, false, false] call tsp_fnc_animate_stop}}, [0xF1, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TACTICAL_CANCEL")], "tsp_animate_cancel_cantover_aim", (localize "STR_TSP_ANIMATE_CANCEL_CANT_OVER_AIM"), {[] spawn {tsp_animate_key = true; sleep 0.3; tsp_animate_key = nil}}, {if (!isNil "tsp_animate_key") then {[playa, true, false, true, true] call tsp_fnc_animate_stop}}, [0xF1, [false, false, false]]] call CBA_fnc_addKeybind;

[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SLING")], "tsp_animate_sling_sling", (localize "STR_TSP_ANIMATE_SLING_UNSLING_SWAP"), {
    [currentWeapon playa, primaryWeapon playa, handgunWeapon playa] params ["_current", "_primary", "_handgun"]; if (!tsp_cba_animate_sling || stance playa == "PRONE") exitWith {};
    if (_current == _primary && _primary != "" && (count ([playa] call tsp_fnc_animate_sling_get) > 0) && (count ([playa, false] call tsp_fnc_animate_sling_get) > 0)) exitWith {[playa, true, false, false, false, true] call tsp_fnc_animate_sling};  //-- Swap
    if (_current == _primary && _primary != "" && (count ([playa] call tsp_fnc_animate_sling_get) > 0)) exitWith {[playa, true] call tsp_fnc_animate_sling};  //-- Sling
    if (primaryWeapon playa == "" && count ([playa, false] call tsp_fnc_animate_sling_get) > 0) exitWith {[playa, false, _current == _handgun && _current != "", false, false, true] call tsp_fnc_animate_sling};  //-- Unsling
}, {}, [2, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SLING")], "tsp_animate_sling_slingo", (localize "STR_TSP_ANIMATE_SLING"), {
    [currentWeapon playa, primaryWeapon playa, handgunWeapon playa] params ["_current", "_primary", "_handgun"]; if (!tsp_cba_animate_sling || stance playa == "PRONE") exitWith {};
    if (_current == _primary && _primary != "" && (count ([playa] call tsp_fnc_animate_sling_get) > 0)) exitWith {[playa, true] call tsp_fnc_animate_sling};  //-- Sling
}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_SLING")], "tsp_animate_sling_unslingo", (localize "STR_TSP_ANIMATE_UNSLING"), {
    [currentWeapon playa, primaryWeapon playa, handgunWeapon playa] params ["_current", "_primary", "_handgun"]; if (!tsp_cba_animate_sling || stance playa == "PRONE") exitWith {};
    if (primaryWeapon playa == "" && count ([playa, false] call tsp_fnc_animate_sling_get) > 0) exitWith {[playa, false, _current == _handgun, false, false, true] call tsp_fnc_animate_sling};  //-- Unsling
}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
  
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], "tsp_animate_throw", (localize "STR_TSP_ANIMATE_THROW_WEAPON"), {if (tsp_cba_animate_throw) then {[playa, true] spawn tsp_fnc_animate_throw}}, {}, [20, [false, false, true]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], "tsp_animate_throw_quick", (localize "STR_TSP_ANIMATE_THROW_WEAPON_QUICK"), {if (tsp_cba_animate_throw) then {[playa, false, 5, 8] spawn tsp_fnc_animate_throw}}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], "tsp_animate_drop", (localize "STR_TSP_ANIMATE_DROP_WEAPON"), {if (tsp_cba_animate_throw) then {([playa, currentWeapon playa] call tsp_fnc_throw) setVelocityModelSpace [2,3,0]}}, {}, [20, [false, true, true]]] call CBA_fnc_addKeybind;

{
    _x params ["_name", "_class"];
    _name = [_name, _class] call tsp_fnc_animate_drop_name;
    [[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], "tsp_animate_drop_"+_class, format [(localize "STR_TSP_ANIMATE_DROP_1"), _name], compile ("[playa, '"+_class+"'] spawn tsp_fnc_animate_drop"), {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
    [[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], "tsp_animate_drop_"+_class+"_hold", format [(localize "STR_TSP_ANIMATE_DROP_1_HOLD"), _name],{tsp_animate_keytime = time+0.4},
    compile ("if (time > tsp_animate_keytime) then {[playa, '"+_class+"'] spawn tsp_fnc_animate_drop}"), [([0, 46] select ("green" in _class)), [false, false, false]]] call CBA_fnc_addKeybind;
    [[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_ITEMS")], "tsp_animate_drop_"+_class+"_double", format [(localize "STR_TSP_ANIMATE_DROP_1_DOUBLE_TAP"), _name], compile ("
        if (isNil 'tsp_animate_firstTap') exitWith {[] spawn {tsp_animate_firstTap = true; sleep 0.3; tsp_animate_firstTap = nil}};
        [playa, '"+_class+"'] spawn tsp_fnc_animate_drop
    "), {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
} forEach (call compile tsp_cba_animate_drop);

[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TAP_SQUEEZE")], "tsp_animate_tap_double", (localize "STR_TSP_ANIMATE_SHOULDER_LEG_DOUBLE_TAP"), {
	if (isNil "tsp_animate_firstTap") exitWith {[] spawn {tsp_animate_firstTap = true; sleep 0.3; tsp_animate_firstTap = nil}};  //-- Double tap
    if (tsp_cba_animate_tap) then {[playa] spawn tsp_fnc_animate_tap};
}, {}, [0, [true, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TAP_SQUEEZE")], "tsp_animate_tap", (localize "STR_TSP_ANIMATE_SHOULDER_LEG"), {if (tsp_cba_animate_tap) then {[playa] spawn tsp_fnc_animate_tap}}, {}, [20, [true, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TAP_SQUEEZE")], "tsp_animate_shoulder", (localize "STR_TSP_ANIMATE_SHOULDER"), {if (tsp_cba_animate_tap) then {[playa,objNull,-1,"shoulder"] spawn tsp_fnc_animate_tap}}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TAP_SQUEEZE")], "tsp_animate_leg", (localize "STR_TSP_ANIMATE_LEG"), {if (tsp_cba_animate_tap) then {[playa,objNull,-1,"leg"] spawn tsp_fnc_animate_tap}}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TAP_SQUEEZE")], "tsp_animate_tap_up", (localize "STR_TSP_ANIMATE_STRENGTH_UP"), {tsp_animate_tap_force = ((missionNamespace getVariable ["tsp_animate_tap_force", 1]) + 1) min 2 max 0; [(localize "STR_TSP_ANIMATE_TAP_FORCE"), [(localize "STR_TSP_ANIMATE_SOFT"), (localize "STR_TSP_ANIMATE_NORMAL"), (localize "STR_TSP_ANIMATE_HARD")]#tsp_animate_tap_force] call tsp_fnc_hint}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
[[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_ANIMATE_TAP_SQUEEZE")], "tsp_animate_tap_down", (localize "STR_TSP_ANIMATE_STRENGTH_DOWN"), {tsp_animate_tap_force = ((missionNamespace getVariable ["tsp_animate_tap_force", 1]) - 1) min 2 max 0; [(localize "STR_TSP_ANIMATE_TAP_FORCE"), [(localize "STR_TSP_ANIMATE_SOFT"), (localize "STR_TSP_ANIMATE_NORMAL"), (localize "STR_TSP_ANIMATE_HARD")]#tsp_animate_tap_force] call tsp_fnc_hint}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;

{
    _x params ["_name", "_path", ["_key", 0]]; 
    [getText (call compile (_path + " >> 'condition'")), getText (call compile (_path + " >> 'statement'"))] params ["_condition", "_statement"];
    private _label = getText (call compile (_path + " >> 'displayName'"));
    ["tsp_cba_animate_" + _name, "CHECKBOX", [_label, (localize "STR_TSP_CORE_ENABLE_DISABLE_THIS_ANIMATION")], [(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_CORE_ANIMATIONS")], true, false] call CBA_fnc_addSetting;
    [[(localize "STR_TSP_CORE_TSP_ANIMATE"), (localize "STR_TSP_CORE_ANIMATIONS")], "tsp_" + _name, _label, compile ("if (" + _condition + ") then {" + _statement + "};" + ((["true", "false"] select (_name == "Cancel")))), {}, [_key, [false, false, false]]] call CBA_fnc_addKeybind;
} forEach [
    ["Cancel", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_cancel'", 57], 
    ["Contact", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_dances'>>'tsp_animate_contact'"], 
    ["Ivan", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_dances'>>'tsp_animate_duoIvan'"], 
    ["Duo", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_dances'>>'tsp_animate_duoStefan'"], 
    ["Stefan", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_dances'>>'tsp_animate_stefan'"], 
    ["Zozo", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_dances'>>'tsp_animate_zozo'"], 
    ["Metal", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_dances'>>'tsp_animate_metal'"], 
    ["Kata", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_dances'>>'tsp_animate_kata'"], 
    ["Pushups", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_dances'>>'tsp_animate_pushups'"],
    ["Squats", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_dances'>>'tsp_animate_squats'"],
    ["Suicide", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_suicide'"],
    ["Inspect", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_inspect'"],
    ["Bird", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_bird'"], 
    ["Ok", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_ok'"], 
    ["ThumbsUp", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_thumbsup'"], 
    ["ThumbsDown", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_thumbsdown'"], 
    ["Jackoff", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_jackoff'"], 
    ["Mahalo", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_mahalo'"], 
    ["Loser", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_loser'"], 
    ["Horns", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_horns'"], 
    ["Peace", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_peace'"], 
    ["Dab", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_dab'"],
    ["Heart", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_heart'"],
    ["Rock", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_rock'"],
    ["Paper", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_paper'"],
    ["Scissors", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_emotes'>>'tsp_animate_scissors'"],
    ["Bang", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_doors'>>'tsp_animate_bang'"],
    ["Breach", "configFile>>'CfgVehicles'>>'CAManBase'>>'ACE_SelfActions'>>'ACE_Animations'>>'tsp_animate_doors'>>'tsp_animate_breach'"]
];
