private _defaults = configFile >> "CfgTspMeleeDefaults";
//-- CONTROLS	
	[  //-- Toggle
		[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_meleeKeyHold", (localize "STR_TSP_MELEE_MELEE_HOLD"),
		{if (tsp_cba_melee && playa call tsp_fnc_melee_can && [playa] call tsp_fnc_melee_weapon != "") then {[playa, "ready"] spawn tsp_fnc_melee_action}}, 
		{if (playa call tsp_fnc_melee_doing) then {[playa] call tsp_fnc_gesture_stop}},
		[0, [false, false, false]]
	] call CBA_fnc_addKeybind;	

	[  //-- Toggle
		[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_meleeKeyToggle", (localize "STR_TSP_MELEE_MELEE_TOGGLE"),
		{
			if (playa call tsp_fnc_melee_doing) exitWith {[playa] call tsp_fnc_gesture_stop};		  
			if (tsp_cba_melee && playa call tsp_fnc_melee_can && [playa] call tsp_fnc_melee_weapon != "") then {[playa, "ready"] spawn tsp_fnc_melee_action};
		}, {},
		[0, [false, false, false]]
	] call CBA_fnc_addKeybind;
	
	[  //-- Double tap, toggle
		[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_meleeKeyDoubleTapToggle", (localize "STR_TSP_MELEE_MELEE_DOUBLE_TAP_TOGGLE"),
		{
			if (playa call tsp_fnc_melee_doing) exitWith {[playa] call tsp_fnc_gesture_stop};		  
			if (isNil "tsp_melee_firstTap") exitWith {[] spawn {tsp_melee_firstTap = true; sleep 0.3; tsp_melee_firstTap = nil}};  //-- Double tap
			if (tsp_cba_melee && playa call tsp_fnc_melee_can && [playa] call tsp_fnc_melee_weapon != "") then {[playa, "ready"] spawn tsp_fnc_melee_action};
		}, {},
		[57, [false, false, false]]
	] call CBA_fnc_addKeybind;
	
	[[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_main", (localize "STR_TSP_MELEE_MAIN"), {if (playa call tsp_fnc_melee_doing) then {[playa, "main"] spawn tsp_fnc_melee_action}}, {}, [0xF0, [false, false, false]]] call CBA_fnc_addKeybind;
	[[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_alt", (localize "STR_TSP_MELEE_ALTERNATE"), {if (playa call tsp_fnc_melee_doing) then {[playa, "alt"] spawn tsp_fnc_melee_action}}, {}, [0xF1, [false, false, false]]] call CBA_fnc_addKeybind;
	[[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_push", (localize "STR_TSP_MELEE_PUSH"), {
		if (playa call tsp_fnc_melee_doing) then {["", false] spawn tsp_fnc_scroll; [] spawn {sleep 1; ["", true] spawn tsp_fnc_scroll}};  //-- Hide scroll when kicking
		if (playa call tsp_fnc_melee_doing) then {[playa, "push"] spawn tsp_fnc_melee_action};
	}, {}, [0xF8, [false, false, false]]] call CBA_fnc_addKeybind;
	[[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_push_quick", (localize "STR_TSP_MELEE_PUSH_QUICK"), {[playa, "push", false] spawn tsp_fnc_melee_action}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
	[[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_kick", (localize "STR_TSP_MELEE_KICK"), {
		if (playa call tsp_fnc_melee_doing) then {["", false] spawn tsp_fnc_scroll; [] spawn {sleep 1; ["", true] spawn tsp_fnc_scroll}};  //-- Hide scroll when kicking
		if (playa call tsp_fnc_melee_doing) then {[playa, "kick"] spawn tsp_fnc_melee_action};
	}, {}, [0xF9, [false, false, false]]] call CBA_fnc_addKeybind;
	[[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_kick_quick", (localize "STR_TSP_MELEE_KICK_QUICK"), {[playa, "kick", false] spawn tsp_fnc_melee_action}, {}, [0, [false, false, false]]] call CBA_fnc_addKeybind;
	[[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_block", (localize "STR_TSP_MELEE_BLOCK"), {if (playa call tsp_fnc_melee_doing) then {[playa, "block"] spawn tsp_fnc_melee_action}}, {if (playa call tsp_fnc_melee_doing) then {[playa, "ready"] spawn tsp_fnc_melee_action}}, [0x1F, [false, false, false]]] call CBA_fnc_addKeybind;
	[[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_special", (localize "STR_TSP_MELEE_SPECIAL"), {if (playa call tsp_fnc_melee_doing) then {[playa, "special"] spawn tsp_fnc_melee_action}}, {}, [20, [false, false, false]]] call CBA_fnc_addKeybind;
	[[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_dodge_left", (localize "STR_TSP_MELEE_DODGE_LEFT"), {if (playa call tsp_fnc_melee_doing) then {[playa, "dodge_left"] spawn tsp_fnc_melee_action}}, {}, [16, [false, false, false]]] call CBA_fnc_addKeybind;
	[[(localize "STR_TSP_CORE_TSP_CORE"), (localize "STR_TSP_CORE_MELEE")], "tsp_melee_dodge_right", (localize "STR_TSP_MELEE_DODGE_RIGHT"), {if (playa call tsp_fnc_melee_doing) then {[playa, "dodge_right"] spawn tsp_fnc_melee_action}}, {}, [18, [false, false, false]]] call CBA_fnc_addKeybind;

//-- SETTINGS
    ["tsp_cba_melee", "CHECKBOX", [(localize "STR_TSP_MELEE_ENABLE_MELEE"), (localize "STR_TSP_MELEE_ENABLE_MELEE_ACTIONS_AND_AI_REMOVE_THE_OPTIONAL_PBOS_TO_UNLOAD_WEAPON_AND_ANIMATION_CONFIG")], (localize "STR_TSP_CORE_TSP_MELEE"), getNumber (_defaults >> "enabled") == 1, true, {if (!_this && hasInterface && !isNull player) then {[player] call tsp_fnc_gesture_stop; if (!isNil "tsp_fnc_melee_moveset_poll") then {[player] call tsp_fnc_melee_moveset_poll}}}] call CBA_fnc_addSetting;
	["tsp_cba_melee_damage", "SLIDER", [(localize "STR_TSP_MELEE_DAMAGE_MODIFIER"), (localize "STR_TSP_MELEE_DAMAGE_APPLIED_IS_MULTIPLIED_BY_THIS_VALUE")], (localize "STR_TSP_CORE_TSP_MELEE"), getArray (_defaults >> "damage"), true] call CBA_fnc_addSetting;     //-- Damage Modifier
	["tsp_cba_melee_disarm", "SLIDER", [(localize "STR_TSP_MELEE_DISARM_MODIFIER"), (localize "STR_TSP_MELEE_CHANGE_OF_DISARM_IS_MULTIPLIED_BY_THIS_VALUE")], (localize "STR_TSP_CORE_TSP_MELEE"), getArray (_defaults >> "disarm"), true] call CBA_fnc_addSetting;  //-- Stamina Modifier
	["tsp_cba_melee_stamina", "SLIDER", [(localize "STR_TSP_MELEE_STAMINA_MODIFIER"), (localize "STR_TSP_MELEE_STAMINA_USED_IS_MULTIPLIED_BY_THIS_VALUE")], (localize "STR_TSP_CORE_TSP_MELEE"), getArray (_defaults >> "stamina"), true] call CBA_fnc_addSetting;   //-- Stamina Modifier
	["tsp_cba_melee_speed", "SLIDER", [(localize "STR_TSP_MELEE_SPRINT_SPEED"), (localize "STR_TSP_MELEE_SPEEDS_HIGHER_THAN_THIS_WILL_NOT_ALLOW_MELEE")], (localize "STR_TSP_CORE_TSP_MELEE"), getArray (_defaults >> "speed"), true] call CBA_fnc_addSetting;   //-- sPRINT
	["tsp_cba_melee_volume", "SLIDER", [(localize "STR_TSP_MELEE_VOLUME_MULTIPLIER"), (localize "STR_TSP_MELEE_VOLUME_OF_TAKEDOWNS_ETC")], (localize "STR_TSP_CORE_TSP_MELEE"), getArray (_defaults >> "volume"), true] call CBA_fnc_addSetting;   //-- sPRINT
	["tsp_cba_melee_black", "EDITBOX", [(localize "STR_TSP_MELEE_BLACKLIST"), (localize "STR_TSP_MELEE_BLACKLIST_OF_CFGMELEE_TYPES_EXAMPLE_RIFLE_PISTOL_BAYONET")], (localize "STR_TSP_CORE_TSP_MELEE"), getText (_defaults >> "blacklist"), false, {tsp_cba_melee_black = parseSimpleArray _this}] call CBA_fnc_addSetting;
