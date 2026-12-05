class CfgPatches {
	class tsp_melee_kitchen {
        requiredVersion = 2.20;
		requiredAddons[] = {"tsp_melee", "tsp_core"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_kitchen"};
	};
};

class CfgWeapons {
	class tsp_meleeWeapon_knifeUp;
	class tsp_meleeWeapon_kitchen: tsp_meleeWeapon_knifeUp {
		scope = 2;
		model = "tsp_melee_kitchen\kitchen.p3d";
		picture = "\tsp_melee_kitchen\gui\ui.paa";
		displayname = "$STR_TSP_MELEE_KITCHEN_KITCHEN_KNIFE";
		descriptionShort = "$STR_TSP_MELEE_KITCHEN_JAPANESE_KITCHEN_KNIFE";
		class WeaponSlotsInfo {mass = 1; holsterScale = 0;};
	};
};
