class CfgPatches {
	class tsp_melee_mpl50 {
        requiredVersion = 2.20;
		requiredAddons[] = {"cba_common","tsp_melee"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_mpl50", "tsp_meleeWeapon_mpl50_black", "tsp_meleeWeapon_mpl50_dave"};
	};
};

class CfgWeapons {
	class tsp_meleeWeapon_knifeUp;
	class tsp_meleeWeapon_mpl50: tsp_meleeWeapon_knifeUp {
		scope = 2;
		model = "tsp_melee_mpl50\mpl50.p3d";
		picture = "\tsp_melee_mpl50\gui\ui.paa";
		displayname = "$STR_TSP_MELEE_MPL50_MPL50_SPADE_GREEN";
		descriptionShort = "$STR_TSP_MELEE_MPL50_RUSSIAN_STANDARD_ISSUE_ENTRENCHING_TOOL";
		meleeType = "spade";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\tsp_melee_mpl50\tex\mpl50_co.paa"};
		ace_trenches_entrenchingTool = 1;
		class WeaponSlotsInfo {mass = 2; holsterScale = 0;};
	};

	class tsp_meleeWeapon_mpl50_black: tsp_meleeWeapon_mpl50 {
		picture = "\tsp_melee_mpl50\gui\ui_black.paa";
		displayname = "$STR_TSP_MELEE_MPL50_MPL50_SPADE_BLACK";
		hiddenSelectionsTextures[] = {"\tsp_melee_mpl50\tex\mpl50_black_co.paa"};
		class WeaponSlotsInfo {mass = 2; holsterScale = 0;};
	};

	class tsp_meleeWeapon_mpl50_dave: tsp_meleeWeapon_mpl50 {
		picture = "\tsp_melee_mpl50\gui\ui_black.paa";
		displayname = "$STR_TSP_MELEE_MPL50_MPL50_SPADE_DAVE";
		hiddenSelectionsTextures[] = {"\tsp_melee_mpl50\tex\mpl50_dave_co.paa"};
		class WeaponSlotsInfo {mass = 2; holsterScale = 0;};
	};
};
