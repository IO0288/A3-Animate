class CfgPatches {
	class tsp_melee_kabar {
        requiredVersion = 2.20;
		requiredAddons[] = {"tsp_melee", "tsp_core"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_kabar"};
	};
};

class CfgWeapons {
	class tsp_meleeWeapon_knifeUp;
	class tsp_meleeWeapon_kabar: tsp_meleeWeapon_knifeUp {
		scope = 2;
		model = "tsp_melee_kabar\kabar.p3d";
		picture = "\tsp_melee_kabar\gui\ui.paa";
		displayname = "$STR_TSP_MELEE_KABAR_KA_BAR";
		descriptionShort = "$STR_TSP_MELEE_KABAR_USMC_STANDARD_ISSUE_COMABT_KNIFE";
		class WeaponSlotsInfo {mass = 1; holsterScale = 0;};
	};
};
