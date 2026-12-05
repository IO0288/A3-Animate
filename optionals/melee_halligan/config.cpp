class CfgPatches {
	class tsp_melee_halligan {
        requiredVersion = 2.20;
		requiredAddons[] = {"tsp_melee", "tsp_core"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_halligan"};
	};
};

class CfgWeapons {
	class tsp_meleeWeapon_axe;
	class tsp_meleeWeapon_halligan: tsp_meleeWeapon_axe {
		scope = 2;
		scopeArsenal = 2; 
		scopeCurator = 2;
		meleeType = "sledge";
		model = "tsp_melee_halligan\halligan.p3d";
		picture = "\tsp_melee_halligan\gui\ui.paa";
		displayname = "$STR_TSP_MELEE_HALLIGAN_HALLIGAN_BAR";
		descriptionShort = "$STR_TSP_MELEE_HALLIGAN_A_HALLIGAN_BAR_IS_A_FORCIBLE_ENTRY_TOOL_COMMONLY_USED_BY_FIREFIGHTERS";
	};
};
