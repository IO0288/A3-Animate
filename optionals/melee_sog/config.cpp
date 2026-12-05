class CfgPatches {
	class tsp_melee_sog {
        requiredVersion = 2.20;
		requiredAddons[] = {"tsp_melee", "tsp_core"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_sog"};
	};
};

class CfgWeapons {
	class tsp_meleeWeapon_knifeUp;
	class tsp_meleeWeapon_sog: tsp_meleeWeapon_knifeUp {
		scope = 2;
		model = "tsp_melee_sog\sog.p3d";
		picture = "\tsp_melee_sog\gui\ui.paa";
		displayname = "$STR_TSP_MELEE_SOG_SOG_THROWING_KNIFE";
		descriptionShort = "$STR_TSP_MELEE_SOG_SIMPLE_THROWING_KNIFE_WITH_PARACORD_CAN_ALSO_BE_USED_AS_A_BACKUP_FIELD_KNIFE";
		class WeaponSlotsInfo {mass = 1; holsterScale = 0;};
	};
};
