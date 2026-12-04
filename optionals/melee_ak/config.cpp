class CfgPatches {
	class tsp_melee_ak {
        requiredVersion = 2.20;
		requiredAddons[] = {"cba_common", "tsp_melee", "tsp_core"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_ak", "tsp_meleeWeapon_ak_pointer"};
	};
};

class CfgVehicles {
	class Man;
	class CAManBase: Man {
		class ACE_SelfActions {
			class ACE_Equipment {
				class tsp_melee_ak_bayonet {
					displayName = "Convert AK-74 Bayonet to Bayonet"; 
					icon = "\tsp_melee\gui\bayonet.paa";
					condition = "'tsp_meleeWeapon_ak' in items _player || handgunWeapon _player == 'tsp_meleeWeapon_ak'";
					statement = "[_player, 'tsp_meleeWeapon_ak', 'tsp_meleeWeapon_ak_pointer'] call tsp_fnc_melee_bayonet";
				};
				class tsp_melee_ak_knife {
					displayName = "Convert AK-74 Bayonet to Knife"; 
					icon = "\tsp_melee\gui\knife.paa";
					condition = "'tsp_meleeWeapon_ak_pointer' in items _player || 'tsp_meleeWeapon_ak_pointer' in primaryWeaponItems player";
					statement = "[_player, 'tsp_meleeWeapon_ak_pointer', 'tsp_meleeWeapon_ak'] call tsp_fnc_melee_bayonet";
				};
			};
		};
	};
};

class CfgWeapons {
	class tsp_meleeWeapon_knifeUp;
	class tsp_meleeWeapon_ak: tsp_meleeWeapon_knifeUp {
		scope = 2;
		model = "tsp_melee_ak\ak.p3d";
		picture = "\tsp_melee_ak\gui\ui.paa";
		displayname = "AK-74 Bayonet";
		descriptionShort = "Russian standard issue AK-74 bayonet";
		class WeaponSlotsInfo {mass = 1; holsterScale = 0;};
	};

	class tsp_meleeWeapon_pointer;
	class tsp_meleeWeapon_ak_pointer: tsp_meleeWeapon_pointer {
		scope = 2;
		displayname = "AK-74 Bayonet";
		descriptionShort = "Russian standard issue AK-74 bayonet";
		model = "tsp_melee_ak\akpointer.p3d";
		picture = "\tsp_melee_ak\gui\ui.paa";
	};

};
