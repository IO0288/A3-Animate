class CfgPatches {
	class tsp_melee_etool {
        requiredVersion = 2.20;
		requiredAddons[] = {"cba_common","tsp_melee","ace_apl"};
		units[] = {};
        weapons[] = {"tsp_meleeWeapon_etool"};
	};
};

class CfgWeapons {
	class tsp_meleeWeapon_knifeUp;
	class tsp_meleeWeapon_etool: tsp_meleeWeapon_knifeUp {
		scope = 2;
		model = "tsp_melee_etool\etool.p3d";
		picture = "\z\ace\addons\trenches\ui\w_entrchtool_ca.paa";
		displayname = "E-Tool";
		descriptionShort = "Standard issue entrenching tool";
		meleeType = "spade";
		ace_trenches_entrenchingTool = 1;
		class WeaponSlotsInfo {mass = 2; holsterScale = 0;};
	};
};
