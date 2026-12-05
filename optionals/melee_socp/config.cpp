class CfgPatches {
	class tsp_melee_socp {
        requiredVersion = 2.20;
		requiredAddons[] = {"tsp_melee", "tsp_core"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_socp"};
	};
};

class CfgWeapons {
	class tsp_meleeWeapon_knifeDown;
	class tsp_meleeWeapon_socp: tsp_meleeWeapon_knifeDown {
		scope = 2;
		model = "tsp_melee_socp\socp.p3d";
		picture = "\tsp_melee_socp\gui\ui.paa";
		displayname = "$STR_TSP_MELEE_SOCP_SOCP_DAGGER";
		descriptionShort = "$STR_TSP_MELEE_SOCP_SPECIAL_OPERATIONS_COMBATIVES_PROGRAM_KNIFE";
		class WeaponSlotsInfo {mass = 1; holsterScale = 0;};
	};
};
