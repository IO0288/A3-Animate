class CfgPatches {
    class tsp_melee_rhs_okc {
        requiredVersion = 2.20;
        requiredAddons[] = {"tsp_melee_okc", "rhsusf_c_weapons"};
        units[] = {};
        weapons[] = {};
    };
};
class rhs_western_rifle_underbarrel_slot;
class rhs_western_rifle_underbarrel_slot_import: rhs_western_rifle_underbarrel_slot {class compatibleItems;};
class CfgWeapons {
	class Rifle_Base_F;
	class arifle_MX_Base_F: Rifle_Base_F {class WeaponSlotsInfo;};
	class rhs_weap_m4_Base: arifle_MX_Base_F {
		class WeaponSlotsInfo: WeaponSlotsInfo {
			class UnderBarrelSlot: rhs_western_rifle_underbarrel_slot_import {
				class compatibleItems: compatibleItems {tsp_meleeWeapon_okc_bipod = 1; tsp_meleeWeapon_okc_bipod_m27 = 1;};
			};
		};
	};
	class rhs_weap_m4a1: rhs_weap_m4_Base {
		class WeaponSlotsInfo: WeaponSlotsInfo {
			class UnderBarrelSlot: UnderBarrelSlot {
				class compatibleItems;
			};
		};
	};
	class rhs_weap_m4a1_blockII: rhs_weap_m4a1 {
		class WeaponSlotsInfo: WeaponSlotsInfo {
			class UnderBarrelSlot: UnderBarrelSlot {
				class compatibleItems: compatibleItems {tsp_meleeWeapon_okc_bipod = 0;};
			};
		};
	};
	class rhs_weap_hk416d10: rhs_weap_m4a1 {
		class WeaponSlotsInfo: WeaponSlotsInfo {
			class UnderBarrelSlot: UnderBarrelSlot {
				class compatibleItems: compatibleItems {tsp_meleeWeapon_okc_bipod = 0;};
			};			
		};
	};

	class rhs_weap_m27iar: rhs_weap_m4a1 {
		class WeaponSlotsInfo: WeaponSlotsInfo {
			class UnderBarrelSlot: rhs_western_rifle_underbarrel_slot_import {
				class compatibleItems: compatibleItems {tsp_meleeWeapon_okc_bipod = 1; tsp_meleeWeapon_okc_bipod_m27 = 1;};
			};			
		};
	};
	class rhs_weap_m27iar_grip: rhs_weap_m27iar {
		class WeaponSlotsInfo: WeaponSlotsInfo {
			class UnderBarrelSlot: rhs_western_rifle_underbarrel_slot_import {
				class compatibleItems: compatibleItems {tsp_meleeWeapon_okc_bipod = 1; tsp_meleeWeapon_okc_bipod_m27 = 1;};
			};			
		};
	};
};
