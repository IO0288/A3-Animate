class CfgPatches {
	class tsp_melee_crowbar {
        requiredVersion = 2.20;
		requiredAddons[] = {"tsp_melee", "tsp_core"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_crowbar"};
	};
};

class CfgWeapons {
	class tsp_meleeWeapon_axe;
	class tsp_meleeWeapon_crowbar: tsp_meleeWeapon_axe {
		scope = 2;
		scopeArsenal = 2; 
		scopeCurator = 2;
		meleeType = "sledge";
		model = "a3\Props_F_Orange\Items\Tools\Crowbar_01_F.p3d";
		picture = "\tsp_melee_crowbar\gui\ui.paa";
		displayname = "$STR_TSP_MELEE_CROWBAR_CROWBAR";
		descriptionShort = "$STR_TSP_MELEE_CROWBAR_GORDON_S_CROWBAR";
	};
};
