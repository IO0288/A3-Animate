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
		displayname = "Kitchen Knife";
		descriptionShort = "Japanese Kitchen Knife";
		class WeaponSlotsInfo {mass = 1; holsterScale = 0;};
	};
};
