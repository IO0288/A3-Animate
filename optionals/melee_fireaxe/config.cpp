class CfgPatches {
	class tsp_melee_fireaxe {
        requiredVersion = 2.20;
		requiredAddons[] = {"tsp_melee", "tsp_core"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_fireaxe"};
	};
};

class CfgWeapons {
	class tsp_meleeWeapon_axe;
	class tsp_meleeWeapon_fireaxe: tsp_meleeWeapon_axe {
		scope = 2;
		scopeArsenal = 2; 
		scopeCurator = 2;
		model = "tsp_melee_fireaxe\fireaxe.p3d";
		picture = "\tsp_melee_fireaxe\gui\ui.paa";
		displayname = "$STR_TSP_MELEE_FIREAXE_FIREAXE";
		descriptionShort = "$STR_TSP_MELEE_FIREAXE_SPECIAL_AXE_USED_BY_FIRE_DEPARTMENTS_FOR_VARIOUS_PURPOSES";
	};
};
