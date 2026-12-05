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
["tsp_cba_breach", "CHECKBOX", ["Enable Breaching", "Enable/disable door/wall breaching."],	"TSP Breach", getNumber (_defaults >> "tsp_cba_breach") == 1, true] call CBA_fnc_addSetting;

["tsp_cba_breach_stun", "CHECKBOX", ["Explosive Stun", "Explosives will stun enemies like a flashbang."], ["TSP Breach", "Explosives"], getNumber (_defaults >> "tsp_cba_breach_stun") == 1, true] call CBA_fnc_addSetting;
["tsp_cba_breach_ragdoll_force", "SLIDER", ["Explosive Ragdoll Force", "Force to send people flying."], ["TSP Breach", "Explosives"], getArray (_defaults >> "tsp_cba_breach_ragdoll_force"), true] call CBA_fnc_addSetting;
["tsp_cba_breach_ragdoll_distance", "SLIDER", ["Explosive Ragdoll Distance", "Distance from explosive to send people flying."], ["TSP Breach", "Explosives"], getArray (_defaults >> "tsp_cba_breach_ragdoll_distance"), true] call CBA_fnc_addSetting;
["tsp_cba_breach_auto", "SLIDER", ["Auto Fuse Time", "Time to detonation for auto fuse"], ["TSP Breach", "Explosives"], getArray (_defaults >> "tsp_cba_breach_auto"), true] call CBA_fnc_addSetting;

["tsp_cba_breach_ace", "CHECKBOX", ["Enable ACE Interaction", "Enable/disable ACE interaction on doors."], ["TSP Breach", "Interaction"], getNumber (_defaults >> "tsp_cba_breach_ace") == 1] call CBA_fnc_addSetting;
["tsp_cba_breach_vanilla", "CHECKBOX", ["Disable Vanilla Interaction", "Enable/disable vanilla scroll wheel interaction on doors."], ["TSP Breach", "Interaction"], getNumber (_defaults >> "tsp_cba_breach_vanilla") == 1] call CBA_fnc_addSetting;
["tsp_cba_breach_break", "CHECKBOX", ["Break Locks", "Enable/disable lock breaking on breach."], ["TSP Breach", "Interaction"], getNumber (_defaults >> "tsp_cba_breach_break") == 1] call CBA_fnc_addSetting;

["tsp_cba_breach_lock_house", "SLIDER", ["Lock Chance (House)", "Chance house will be selected to be locked."], ["TSP Breach", "Auto Locking"], getArray (_defaults >> "tsp_cba_breach_lock_house"), true] call CBA_fnc_addSetting;
["tsp_cba_breach_lock_door", "SLIDER", ["Lock Chance (Door)", "Chance door will be selected to be locked."], ["TSP Breach", "Auto Locking"], getArray (_defaults >> "tsp_cba_breach_lock_door"), true] call CBA_fnc_addSetting;
["tsp_cba_breach_lock_blacklist", "EDITBOX", ["Lock Blacklist", "Array of houses that should not be locked randomly. Use this setVariable ['breach_blacklist',true] for specific buildings."], ["TSP Breach", "Auto Locking"], getText (_defaults >> "tsp_cba_breach_lock_blacklist"), true, {tsp_cba_breach_lock_blacklist = [tsp_cba_breach_lock_blacklist, "tsp_cba_breach_lock_blacklist", "classes"] call tsp_fnc_breach_settingArray}] call CBA_fnc_addSetting;

["tsp_cba_breach_paperclip", "EDITBOX", ["Paperclip Chances", "Chances of picking doors. [Glass, Civil, Military, Reinforced]"], ["TSP Breach", "Lock Picking"], getText (_defaults >> "tsp_cba_breach_paperclip"), true, {tsp_cba_breach_paperclip = [tsp_cba_breach_paperclip, "tsp_cba_breach_paperclip", "chances"] call tsp_fnc_breach_settingArray}] call CBA_fnc_addSetting;
["tsp_cba_breach_lockpick", "EDITBOX", ["Lockpick Chances", "Chances of picking doors. [Glass, Civil, Military, Reinforced]"], ["TSP Breach", "Lock Picking"], getText (_defaults >> "tsp_cba_breach_lockpick"), true, {tsp_cba_breach_lockpick = [tsp_cba_breach_lockpick, "tsp_cba_breach_lockpick", "chances"] call tsp_fnc_breach_settingArray}] call CBA_fnc_addSetting;
["tsp_cba_breach_picking_time", "SLIDER", ["Picking Duration", "Duration of picking doors. There is some randomness."], ["TSP Breach", "Lock Picking"], getArray (_defaults >> "tsp_cba_breach_picking_time"), true] call CBA_fnc_addSetting;

["tsp_cba_breach_ammo", "EDITBOX", ["Breaching Ammo", "Array containing ammo that should be effective at opening doors, like shotgun shells."],	["TSP Breach", "Ballistic"], getText (_defaults >> "tsp_cba_breach_ammo"), true, {tsp_cba_breach_ammo = [tsp_cba_breach_ammo, "tsp_cba_breach_ammo", "classes"] call tsp_fnc_breach_settingArray}] call CBA_fnc_addSetting;
["tsp_cba_breach_ammo_multiplier", "SLIDER", ["Ammo Multiplier", "Effectiveness of non-breaching ammo multiplier."], ["TSP Breach", "Ballistic"], getArray (_defaults >> "tsp_cba_breach_ammo_multiplier"), true] call CBA_fnc_addSetting;

[
	"tsp_cba_breach_walls", "EDITBOX",
	["Wall Destruction Classnames", "Array containing main model and destruct model for cooler looking breaches. [p3d,type,wreck]"],
	["TSP Breach", "Classification"], getText (_defaults >> "tsp_cba_breach_walls"), true, {tsp_cba_breach_walls = [tsp_cba_breach_walls, "tsp_cba_breach_walls", "walls"] call tsp_fnc_breach_settingArray}
] call CBA_fnc_addSetting;

[
	"tsp_cba_breach_military", "EDITBOX",
	["Military Classnames", "Array containing house classnames that should be considered when as military doors."],
	["TSP Breach", "Classification"], getText (_defaults >> "tsp_cba_breach_military"), true, {tsp_cba_breach_military = [tsp_cba_breach_military, "tsp_cba_breach_military", "classes"] call tsp_fnc_breach_settingArray}
] call CBA_fnc_addSetting;

[
	"tsp_cba_breach_reinforced", "EDITBOX",
	["Reinforced Classnames", "Array containing house classnames that should be considered when as reinforced doors."],
	["TSP Breach", "Classification"], getText (_defaults >> "tsp_cba_breach_reinforced"), true, {tsp_cba_breach_reinforced = [tsp_cba_breach_reinforced, "tsp_cba_breach_reinforced", "classes"] call tsp_fnc_breach_settingArray}
] call CBA_fnc_addSetting;
