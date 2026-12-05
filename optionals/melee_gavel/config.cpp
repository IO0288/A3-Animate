class CfgPatches {
	class tsp_melee_gavel {
        requiredVersion = 2.20;
		requiredAddons[] = {"cba_common", "tsp_melee", "tsp_core"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_gavel"};
	};
};

class CfgWeapons {
	class tsp_meleeWeapon_knifeUp;
	class tsp_meleeWeapon_gavel: tsp_meleeWeapon_knifeUp {
		scope = 2;
		model = "tsp_melee_gavel\gavel.p3d";
		picture = "\tsp_melee_gavel\gui\ui.paa";
		displayname = "$STR_TSP_MELEE_GAVEL_JUDGE_GAVEL";
		descriptionShort = "$STR_TSP_MELEE_GAVEL_TSP_COURT_STANDARD_ISSUE_JUDGE_GAVEL";
		meleeType = "gavel";
		class WeaponSlotsInfo {mass = 1; holsterScale = 0;};
	};
};
