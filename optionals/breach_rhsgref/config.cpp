class CfgPatches {
	class tsp_breach_rhsgref {
		requiredVersion = 2.20;
        requiredAddons[] = {"tsp_breach_shock", "rhsgref_main", "ace_explosives", "ace_compat_rhs_gref3_explosives"};
        skipWhenMissingDependencies = 1;
        weapons[] = {};
        units[] = {};
	};
};

class CfgMagazines {
	class DemoCharge_Remote_Mag;
	class rhs_charge_M2tet_x2_mag: DemoCharge_Remote_Mag {
		class ACE_Triggers {
			SupportedTriggers[] = {"Timer", "Command", "MK16_Transmitter", "DeadmanSwitch", "Shock30", "Shock15", "Shock5"};
			class Shock {FuseTime = 3;}; class ShockShort {FuseTime = 1;};
		};
	};
};

// This model belongs to GREF, so the USAF-only patch must not reference it.
class CfgAmmo {
    class SmokeShell;
    class rhs_grenade_mkiiia1_ammo: SmokeShell {
        model = "\rhsgref\addons\rhsgref_weapons2\grenades\US\thrown\mk_iii_proj.p3d";
        explosionTime = 2.3;
        timeToLive = 60;
        grenadeFireSound[] = {};
        grenadeBurningSound[] = {};
        aiAmmoUsageFlags = "64";
        effectsSmoke = "";
    };
};
