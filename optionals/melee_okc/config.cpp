class CfgPatches {
	class tsp_melee_okc {
        requiredVersion = 2.20;
		requiredAddons[] = {"cba_common", "tsp_melee", "tsp_core"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_okc", "tsp_meleeWeapon_okc_bipod"};
	};
};

class Extended_PostInit_EventHandlers {
	class melee_okc_m27 {init = "player addEventHandler ['InventoryClosed', {if !('okc' in (primaryWeaponItems player)#3) exitWith {}; player addPrimaryWeaponItem (if ('m27' in currentWeapon player) then {'tsp_meleeWeapon_okc_bipod_m27'} else {'tsp_meleeWeapon_okc_bipod'})}];";};
};

class CfgVehicles {
	class Man;
	class CAManBase: Man {
		class ACE_SelfActions {
			class ACE_Equipment {
				class tsp_melee_okc3s_bayonet {
					displayName = "Convert OKC-3S to Bayonet"; 
					icon = "\tsp_melee\gui\bayonet.paa";
					condition = "'tsp_meleeWeapon_okc' in items _player || handgunWeapon _player == 'tsp_meleeWeapon_okc'";
					statement = "[_player, 'tsp_meleeWeapon_okc', 'tsp_meleeWeapon_okc_bipod'] call tsp_fnc_melee_bayonet";
				};
				class tsp_melee_okc3s_knife {
					displayName = "Convert OKC-3S to Knife"; 
					icon = "\tsp_melee\gui\knife.paa";
					condition = "'tsp_meleeWeapon_okc_bipod' in items _player || 'tsp_meleeWeapon_okc_bipod' in primaryWeaponItems player";
					statement = "[_player, 'tsp_meleeWeapon_okc_bipod', 'tsp_meleeWeapon_okc'] call tsp_fnc_melee_bayonet";
				};
				class tsp_melee_okc3s_knife_m27 {
					displayName = "Convert OKC-3S to Knife"; 
					icon = "\tsp_melee\gui\knife.paa";
					condition = "'tsp_meleeWeapon_okc_bipod_m27' in items _player || 'tsp_meleeWeapon_okc_bipod_m27' in primaryWeaponItems player";
					statement = "[_player, 'tsp_meleeWeapon_okc_bipod_m27', 'tsp_meleeWeapon_okc'] call tsp_fnc_melee_bayonet";
				};
			};
		};
	};
};

class CfgWeapons {
	class tsp_meleeWeapon_knifeUp;
	class tsp_meleeWeapon_okc: tsp_meleeWeapon_knifeUp {
		scope = 2;
		model = "tsp_melee_okc\okc.p3d";
		picture = "\tsp_melee_okc\gui\ui.paa";
		displayname = "OKC-3S Bayonet";
		descriptionShort = "USMC standard issue bayonet";
		class WeaponSlotsInfo {mass = 1; holsterScale = 0;};
	};

	class tsp_meleeWeapon_bipod;
	class tsp_meleeWeapon_okc_bipod: tsp_meleeWeapon_bipod {
		scope = 2;
		displayname = "OKC-3S Bayonet";
		descriptionShort = "USMC standard issue bayonet";
		model = "tsp_melee_okc\okcbipod.p3d";
		picture = "\tsp_melee_okc\gui\ui.paa";
	};
	class tsp_meleeWeapon_okc_bipod_m27: tsp_meleeWeapon_okc_bipod {
		scope = 1;
		displayname = "OKC-3S Bayonet (M27 IAR)";
		model = "tsp_melee_okc\okcbipodm27.p3d";
	};

};
