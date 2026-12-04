class CfgPatches {
    class tsp_melee_rhs_ak {
        requiredVersion = 2.20;
        requiredAddons[] = {"tsp_melee_ak", "rhs_c_weapons"};
        units[] = {};
        weapons[] = {};
    };
};
class rhs_russian_ak_barrel_slot {class compatibleItems;};
class CfgWeapons {
	class Rifle_Base_F {class weaponSlotsInfo;};
	class rhs_weap_ak74m_Base_F: Rifle_Base_F {
		class WeaponSlotsInfo: WeaponSlotsInfo {
			class PointerSlot: rhs_russian_ak_barrel_slot {
				class compatibleItems: compatibleItems {tsp_meleeWeapon_ak_pointer = 1;};
				linkProxy = "\A3\data_f\proxies\weapon_slots\SIDE";
			};
		};
	};
	class rhs_weap_ak74m: rhs_weap_ak74m_Base_F {
		#include "\tsp_melee_ak\weaponSlotsInfo.hpp"
	};
	class rhs_weap_ak74m_npz: rhs_weap_ak74m {
		#include "\tsp_melee_ak\weaponSlotsInfo.hpp"
	};
	
	class rhs_weap_akm: rhs_weap_ak74m {class weaponSlotsInfo;};
	class rhs_weap_ak103_base: rhs_weap_akm {
		class WeaponSlotsInfo: WeaponSlotsInfo {
			class PointerSlot: rhs_russian_ak_barrel_slot {
				class compatibleItems: compatibleItems {tsp_meleeWeapon_ak_pointer = 1;};
				linkProxy = "\A3\data_f\proxies\weapon_slots\SIDE";
			};
		};
	};
	class rhs_weap_ak103: rhs_weap_ak103_base {
		#include "\tsp_melee_ak\weaponSlotsInfo.hpp"
	};
	class rhs_weap_ak103_1: rhs_weap_ak103_base {
		#include "\tsp_melee_ak\weaponSlotsInfo.hpp"
	};
	class rhs_weap_ak103_1_npz: rhs_weap_ak103_1 {
		#include "\tsp_melee_ak\weaponSlotsInfo.hpp"
	};
	class rhs_weap_ak103_2: rhs_weap_ak103_base {
		#include "\tsp_melee_ak\weaponSlotsInfo.hpp"
	};
	class rhs_weap_ak103_2_npz: rhs_weap_ak103_2 {
		#include "\tsp_melee_ak\weaponSlotsInfo.hpp"
	};
	class rhs_weap_ak103_npz: rhs_weap_ak103 {
		#include "\tsp_melee_ak\weaponSlotsInfo.hpp"
	};


};
