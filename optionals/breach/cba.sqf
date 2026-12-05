private _defaults = configFile >> "CfgTspBreachDefaults";
tsp_fnc_breach_settingArray = {
    params ["_text", "_name", "_type"];
    private _trimmed = trim _text;
    if (count _trimmed < 2 || {_trimmed select [0, 1] != "["} || {_trimmed select [count _trimmed - 1, 1] != "]"}) then {
        throw format ["TSP Breach: %1 must be an array", _name];
    };
    private _values = parseSimpleArray _trimmed;
    private _valid = switch _type do {
        case "chances": {count _values == 4 && {_values findIf {!(_x isEqualType 0) || {_x < 0 || _x > 1}} == -1}};
        case "walls": {_values findIf {!(_x isEqualType []) || {count _x != 3} || {!(_x isEqualTypeAll "")}} == -1};
        case "classes": {_values isEqualTo [] || {_values isEqualTypeAll ""}};
        default {false};
    };
    if (!_valid || {_values isEqualTo [] && {_trimmed != "[]"}}) then {
        throw format ["TSP Breach: invalid %1 array (%2)", _name, _type];
    };
    _values
};
["tsp_cba_breach", "CHECKBOX", [(localize "STR_TSP_BREACH_ENABLE_BREACHING"), (localize "STR_TSP_BREACH_ENABLE_DISABLE_DOOR_WALL_BREACHING")],	(localize "STR_TSP_BREACH_TSP_BREACH"), getNumber (_defaults >> "tsp_cba_breach") == 1, true] call CBA_fnc_addSetting;

["tsp_cba_breach_stun", "CHECKBOX", [(localize "STR_TSP_BREACH_EXPLOSIVE_STUN"), (localize "STR_TSP_BREACH_EXPLOSIVES_WILL_STUN_ENEMIES_LIKE_A_FLASHBANG")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_EXPLOSIVES")], getNumber (_defaults >> "tsp_cba_breach_stun") == 1, true] call CBA_fnc_addSetting;
["tsp_cba_breach_ragdoll_force", "SLIDER", [(localize "STR_TSP_BREACH_EXPLOSIVE_RAGDOLL_FORCE"), (localize "STR_TSP_BREACH_FORCE_TO_SEND_PEOPLE_FLYING")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_EXPLOSIVES")], getArray (_defaults >> "tsp_cba_breach_ragdoll_force"), true] call CBA_fnc_addSetting;
["tsp_cba_breach_ragdoll_distance", "SLIDER", [(localize "STR_TSP_BREACH_EXPLOSIVE_RAGDOLL_DISTANCE"), (localize "STR_TSP_BREACH_DISTANCE_FROM_EXPLOSIVE_TO_SEND_PEOPLE_FLYING")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_EXPLOSIVES")], getArray (_defaults >> "tsp_cba_breach_ragdoll_distance"), true] call CBA_fnc_addSetting;
["tsp_cba_breach_auto", "SLIDER", [(localize "STR_TSP_BREACH_AUTO_FUSE_TIME"), (localize "STR_TSP_BREACH_TIME_TO_DETONATION_FOR_AUTO_FUSE")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_EXPLOSIVES")], getArray (_defaults >> "tsp_cba_breach_auto"), true] call CBA_fnc_addSetting;

["tsp_cba_breach_ace", "CHECKBOX", [(localize "STR_TSP_BREACH_ENABLE_ACE_INTERACTION"), (localize "STR_TSP_BREACH_ENABLE_DISABLE_ACE_INTERACTION_ON_DOORS")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_INTERACTION")], getNumber (_defaults >> "tsp_cba_breach_ace") == 1] call CBA_fnc_addSetting;
["tsp_cba_breach_vanilla", "CHECKBOX", [(localize "STR_TSP_BREACH_DISABLE_VANILLA_INTERACTION"), (localize "STR_TSP_BREACH_ENABLE_DISABLE_VANILLA_SCROLL_WHEEL_INTERACTION_ON_DOORS")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_INTERACTION")], getNumber (_defaults >> "tsp_cba_breach_vanilla") == 1] call CBA_fnc_addSetting;
["tsp_cba_breach_break", "CHECKBOX", [(localize "STR_TSP_BREACH_BREAK_LOCKS"), (localize "STR_TSP_BREACH_ENABLE_DISABLE_LOCK_BREAKING_ON_BREACH")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_INTERACTION")], getNumber (_defaults >> "tsp_cba_breach_break") == 1] call CBA_fnc_addSetting;

["tsp_cba_breach_lock_house", "SLIDER", [(localize "STR_TSP_BREACH_LOCK_CHANCE_HOUSE"), (localize "STR_TSP_BREACH_CHANCE_HOUSE_WILL_BE_SELECTED_TO_BE_LOCKED")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_AUTO_LOCKING")], getArray (_defaults >> "tsp_cba_breach_lock_house"), true] call CBA_fnc_addSetting;
["tsp_cba_breach_lock_door", "SLIDER", [(localize "STR_TSP_BREACH_LOCK_CHANCE_DOOR"), (localize "STR_TSP_BREACH_CHANCE_DOOR_WILL_BE_SELECTED_TO_BE_LOCKED")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_AUTO_LOCKING")], getArray (_defaults >> "tsp_cba_breach_lock_door"), true] call CBA_fnc_addSetting;
["tsp_cba_breach_lock_blacklist", "EDITBOX", [(localize "STR_TSP_BREACH_LOCK_BLACKLIST"), (localize "STR_TSP_BREACH_ARRAY_OF_HOUSES_THAT_SHOULD_NOT_BE_LOCKED_RANDOMLY_USE_THIS_SETVARIABLE_BREACH_BLACKLIST_T")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_AUTO_LOCKING")], getText (_defaults >> "tsp_cba_breach_lock_blacklist"), true, {tsp_cba_breach_lock_blacklist = [tsp_cba_breach_lock_blacklist, "tsp_cba_breach_lock_blacklist", "classes"] call tsp_fnc_breach_settingArray}] call CBA_fnc_addSetting;

["tsp_cba_breach_paperclip", "EDITBOX", [(localize "STR_TSP_BREACH_PAPERCLIP_CHANCES"), (localize "STR_TSP_BREACH_CHANCES_OF_PICKING_DOORS_GLASS_CIVIL_MILITARY_REINFORCED")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_LOCK_PICKING")], getText (_defaults >> "tsp_cba_breach_paperclip"), true, {tsp_cba_breach_paperclip = [tsp_cba_breach_paperclip, "tsp_cba_breach_paperclip", "chances"] call tsp_fnc_breach_settingArray}] call CBA_fnc_addSetting;
["tsp_cba_breach_lockpick", "EDITBOX", [(localize "STR_TSP_BREACH_LOCKPICK_CHANCES"), (localize "STR_TSP_BREACH_CHANCES_OF_PICKING_DOORS_GLASS_CIVIL_MILITARY_REINFORCED")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_LOCK_PICKING")], getText (_defaults >> "tsp_cba_breach_lockpick"), true, {tsp_cba_breach_lockpick = [tsp_cba_breach_lockpick, "tsp_cba_breach_lockpick", "chances"] call tsp_fnc_breach_settingArray}] call CBA_fnc_addSetting;
["tsp_cba_breach_picking_time", "SLIDER", [(localize "STR_TSP_BREACH_PICKING_DURATION"), (localize "STR_TSP_BREACH_DURATION_OF_PICKING_DOORS_THERE_IS_SOME_RANDOMNESS")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_LOCK_PICKING")], getArray (_defaults >> "tsp_cba_breach_picking_time"), true] call CBA_fnc_addSetting;

["tsp_cba_breach_ammo", "EDITBOX", [(localize "STR_TSP_BREACH_BREACHING_AMMO"), (localize "STR_TSP_BREACH_ARRAY_CONTAINING_AMMO_THAT_SHOULD_BE_EFFECTIVE_AT_OPENING_DOORS_LIKE_SHOTGUN_SHELLS")],	[(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_BALLISTIC")], getText (_defaults >> "tsp_cba_breach_ammo"), true, {tsp_cba_breach_ammo = [tsp_cba_breach_ammo, "tsp_cba_breach_ammo", "classes"] call tsp_fnc_breach_settingArray}] call CBA_fnc_addSetting;
["tsp_cba_breach_ammo_multiplier", "SLIDER", [(localize "STR_TSP_BREACH_AMMO_MULTIPLIER"), (localize "STR_TSP_BREACH_EFFECTIVENESS_OF_NON_BREACHING_AMMO_MULTIPLIER")], [(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_BALLISTIC")], getArray (_defaults >> "tsp_cba_breach_ammo_multiplier"), true] call CBA_fnc_addSetting;

[
	"tsp_cba_breach_walls", "EDITBOX",
	[(localize "STR_TSP_BREACH_WALL_DESTRUCTION_CLASSNAMES"), (localize "STR_TSP_BREACH_ARRAY_CONTAINING_MAIN_MODEL_AND_DESTRUCT_MODEL_FOR_COOLER_LOOKING_BREACHES_P3D_TYPE_WRECK")],
	[(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_CLASSIFICATION")], getText (_defaults >> "tsp_cba_breach_walls"), true, {tsp_cba_breach_walls = [tsp_cba_breach_walls, "tsp_cba_breach_walls", "walls"] call tsp_fnc_breach_settingArray}
] call CBA_fnc_addSetting;

[
	"tsp_cba_breach_military", "EDITBOX",
	[(localize "STR_TSP_BREACH_MILITARY_CLASSNAMES"), (localize "STR_TSP_BREACH_ARRAY_CONTAINING_HOUSE_CLASSNAMES_THAT_SHOULD_BE_CONSIDERED_WHEN_AS_MILITARY_DOORS")],
	[(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_CLASSIFICATION")], getText (_defaults >> "tsp_cba_breach_military"), true, {tsp_cba_breach_military = [tsp_cba_breach_military, "tsp_cba_breach_military", "classes"] call tsp_fnc_breach_settingArray}
] call CBA_fnc_addSetting;

[
	"tsp_cba_breach_reinforced", "EDITBOX",
	[(localize "STR_TSP_BREACH_REINFORCED_CLASSNAMES"), (localize "STR_TSP_BREACH_ARRAY_CONTAINING_HOUSE_CLASSNAMES_THAT_SHOULD_BE_CONSIDERED_WHEN_AS_REINFORCED_DOORS")],
	[(localize "STR_TSP_BREACH_TSP_BREACH"), (localize "STR_TSP_BREACH_CLASSIFICATION")], getText (_defaults >> "tsp_cba_breach_reinforced"), true, {tsp_cba_breach_reinforced = [tsp_cba_breach_reinforced, "tsp_cba_breach_reinforced", "classes"] call tsp_fnc_breach_settingArray}
] call CBA_fnc_addSetting;
