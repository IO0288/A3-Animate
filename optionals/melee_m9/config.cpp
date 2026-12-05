class CfgPatches {
	class tsp_melee_m9 {
        requiredVersion = 2.20;
		requiredAddons[] = {"cba_common", "tsp_melee", "tsp_core"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_m9", "tsp_meleeWeapon_m9_bipod"};
	};
};

class Extended_PostInit_EventHandlers {
	class melee_m9_m27 {init = "player addEventHandler ['InventoryClosed', {if !('m9' in (primaryWeaponItems player)#3) exitWith {}; player addPrimaryWeaponItem (if ('m27' in currentWeapon player) then {'tsp_meleeWeapon_m9_bipod_m27'} else {'tsp_meleeWeapon_m9_bipod'})}];";};
};

class CfgVehicles {
	class Man;
	class CAManBase: Man {
		class ACE_SelfActions {
			class ACE_Equipment {
				class tsp_melee_m9s_bayonet {
					displayName = "$STR_TSP_MELEE_M9_CONVERT_M9_TO_BAYONET";
					icon = "\tsp_melee\gui\bayonet.paa";
					condition = "'tsp_meleeWeapon_m9' in items _player || handgunWeapon _player == 'tsp_meleeWeapon_m9'";
					statement = "[_player, 'tsp_meleeWeapon_m9', 'tsp_meleeWeapon_m9_bipod'] call tsp_fnc_melee_bayonet";
				};
				class tsp_melee_m9s_knife {
					displayName = "$STR_TSP_MELEE_M9_CONVERT_M9_TO_KNIFE";
					icon = "\tsp_melee\gui\knife.paa";
					condition = "'tsp_meleeWeapon_m9_bipod' in items _player || 'tsp_meleeWeapon_m9_bipod' in primaryWeaponItems player";
					statement = "[_player, 'tsp_meleeWeapon_m9_bipod', 'tsp_meleeWeapon_m9'] call tsp_fnc_melee_bayonet";
				};
				class tsp_melee_m9s_knife_m27 {
					displayName = "$STR_TSP_MELEE_M9_CONVERT_M9_TO_KNIFE";
					icon = "\tsp_melee\gui\knife.paa";
					condition = "'tsp_meleeWeapon_m9_bipod_m27' in items _player || 'tsp_meleeWeapon_m9_bipod_m27' in primaryWeaponItems player";
					statement = "[_player, 'tsp_meleeWeapon_m9_bipod_m27', 'tsp_meleeWeapon_m9'] call tsp_fnc_melee_bayonet";
				};
			};
		};
	};
};
class CfgWeapons {
	class tsp_meleeWeapon_knifeDown;
	class tsp_meleeWeapon_m9: tsp_meleeWeapon_knifeDown	{
		scope = 2;
		model = "tsp_melee_m9\m9.p3d";
		picture = "\tsp_melee_m9\gui\ui.paa";
		displayname = "$STR_TSP_MELEE_M9_M9_BAYONET";
		descriptionShort = "$STR_TSP_MELEE_M9_US_ARMY_STANDARD_ISSUE_BAYONET";
		class WeaponSlotsInfo {mass = 1; holsterScale = 0;};
	};
	class tsp_meleeWeapon_bipod;
	class tsp_meleeWeapon_m9_bipod: tsp_meleeWeapon_bipod {
		scope = 2;
		displayname = "$STR_TSP_MELEE_M9_M9_BAYONET";
		descriptionShort = "$STR_TSP_MELEE_M9_US_ARMY_STANDARD_ISSUE_BAYONET";
		model = "tsp_melee_m9\m9bipod.p3d";
		picture = "\tsp_melee_m9\gui\ui.paa";
	};
	class tsp_meleeWeapon_m9_bipod_m27: tsp_meleeWeapon_m9_bipod {
		scope = 1;
		displayname = "$STR_TSP_MELEE_M9_M9_BAYONET_M27_IAR";
		model = "tsp_melee_m9\m9bipodm27.p3d";
	};

};
