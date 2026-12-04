				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.2
			};
			speed=0.27026999;
		};
		class tsp_UnconsciousMedicOutPistol: tsp_AmovPknlMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_medictopistol.rtm";
			showHandGun = 1;
			looped=0;
			canBlendStep=0;
			forceAim=1;
			interpolationRestart=1;
			blockMobileSwitching=1;
			variantsPlayer[]={};
			variantsAI[]={};
			useIdles=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02
			};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.2
			};
			speed=0.65217;
		};
		class tsp_UnconsciousMedicOutBinoc: tsp_AmovPknlMstpSoptWbinDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_medicto//Binoculars.rtm";
			showHandGun = 1;
			looped=0;
			canBlendStep=0;
			forceAim=1;
			interpolationRestart=1;
			blockMobileSwitching=1;
			variantsPlayer[]={};
			variantsAI[]={};
			useIdles=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02
			};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.2
			};
			speed=0.32967001;
		};
		class tsp_UnconsciousMedicOut: tsp_AmovPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_medictounarmed.rtm";
			showHandGun = 1;
			looped=0;
			canBlendStep=0;
			forceAim=1;
			interpolationRestart=1;
			blockMobileSwitching=1;
			variantsPlayer[]={};
			variantsAI[]={};
			useIdles=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02
			};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.2
			};
			speed=0.65217;
		};
		class tsp_UnconsciousMedicFromRifle: tsp_UnconsciousReviveMedic
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_rifletomedic.rtm";
			showHandGun = 1;
			looped=0;
			canBlendStep=0;
			forceAim=1;
			interpolationRestart=1;
			variantsPlayer[]={};
			variantsAI[]={};
			useIdles=0;
			weaponIK=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02
			};
			ConnectTo[]=
			{
				"UnconsciousReviveMedic",
				0.2
			};
			speed=0.51723999;
		};
		class tsp_UnconsciousMedicFromRifleKneel: tsp_UnconsciousMedicFromRifle
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_kneel_unarmedtomedic.rtm";
			showHandGun = 1;
			speed=0.96774;
		};
		class tsp_UnconsciousMedicFromLauncher: tsp_UnconsciousReviveMedic
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_launchertomedic.rtm";
			showHandGun = 1;
			looped=0;
			canBlendStep=0;
			forceAim=1;
			interpolationRestart=1;
			variantsPlayer[]={};
			variantsAI[]={};
			useIdles=0;
			weaponIK=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02
			};
			ConnectTo[]=
			{
				"UnconsciousReviveMedic",
				0.2
			};
			speed=0.22727001;
		};
		class tsp_UnconsciousMedicFromLauncherKneel: tsp_UnconsciousMedicFromLauncher
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_kneel_launchertomedic.rtm";
			showHandGun = 1;
			speed=0.22727001;
		};
		class tsp_UnconsciousMedicFromPistol: tsp_UnconsciousMedicFromRifle
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_pistoltomedic.rtm";
			showHandGun = 1;
			speed=0.39473999;
		};
		class tsp_UnconsciousMedicFromPistolKneel: tsp_UnconsciousMedicFromPistol
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_kneel_pistoltomedic.rtm";
			showHandGun = 1;
			speed=0.39473999;
		};
		class tsp_UnconsciousMedicFromBinoc: tsp_UnconsciousMedicFromRifle
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_//Binocularstomedic.rtm";
			showHandGun = 1;
			speed=0.35714;
		};
		class tsp_UnconsciousMedicFromBinocKneel: tsp_UnconsciousMedicFromBinoc
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_kneel_binoculartomedic.rtm";
			showHandGun = 1;
			speed=0.50847;
		};
		class tsp_UnconsciousMedicFromUnarmed: tsp_UnconsciousMedicFromRifle
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_unarmedtomedic.rtm";
			showHandGun = 1;
			speed=0.47619;
		};
		class tsp_UnconsciousMedicFromUnarmedKneel: tsp_UnconsciousMedicFromUnarmed
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_kneel_unarmedtomedic.rtm";
			showHandGun = 1;
			speed=0.96774;
		};
		class tsp_AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_1: Default
		{
			actions="tsp_MoveWithInjuredManDraggerRfl";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\amovpercmstpslowwrfldnon_acinpknlmwlkslowwrfldb_1.rtm";
			showHandGun = 1;
			speed=1;
			looped=0;
			disableWeapons=1;
			aiming="empty";
			aimingBody="empty";
			duty=0.2;
			interpolationSpeed=10.05;
			showWeaponAim=0;
			canPullTrigger=0;
			limitGunMovement=0;
			headBobMode=2;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_2",
				0.2
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPknlMwlkSlowWrflDb_AmovPercMstpSlowWrflDnon",
				0.2,
				"tsp_AcinPknlMwlkSlowWrflDb_death",
				0.2,
				"tsp_AcinPknlMwlkSlowWrflDb_agony",
				0.1
			};
		};
		class tsp_AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_2: tsp_AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\amovpercmstpslowwrfldnon_acinpknlmwlkslowwrfldb_2.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AcinPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AcinPknlMwlkSrasWrflDb",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPknlMwlkSlowWrflDb_AmovPercMstpSlowWrflDnon",
				0.2,
				"tsp_AcinPknlMwlkSlowWrflDb_agony",
				0.1,
				"tsp_AcinPknlMwlkSlowWrflDb_death2",
				0.2
			};
		};
		class tsp_GetIn_Vertical_Rifle: tsp_GetInHelicopterCargoRfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\getin_verticaltruck_rifle.rtm";
			showHandGun = 1;
			speed=-1;
			leftHandIKCurve[]={0};
			headBobMode=4;
			headBobStrength=-0.80000001;
		};
		class tsp_GetIn_Vertical_Pistol: tsp_GetInHelicopterCargoPst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\getin_verticaltruck.rtm";
			showHandGun = 1;
			speed=-1;
			headBobMode=4;
			headBobStrength=-0.80000001;
		};
		class tsp_GetIn_Vertical_Unarmed: tsp_GetInHelicopterCargo
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\getin_verticaltruck.rtm";
			showHandGun = 1;
			speed=-1;
			headBobMode=4;
			headBobStrength=-0.80000001;
		};
		class tsp_AcinPknlMstpSrasWrflDnon: tsp_AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmwlkslowwrfldb_still.rtm";
			showHandGun = 1;
			speed=1e+010;
			looped=1;
			duty=-0.30000001;
			interpolationSpeed=6.0500002;
			canPullTrigger=1;
			disableWeapons=0;
			canReload=0;
			limitGunMovement=0.15000001;
			aimingBody="tsp_AimingUpDefault";
			aiming="tsp_AimingDefault";
			aimPrecision=4;
			ConnectTo[]=
			{
				"tsp_AcinPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPknlMwlkSlowWrflDb_AmovPercMstpSlowWrflDnon",
				0.15000001,
				"tsp_AcinPknlMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.1,
				"tsp_AcinPknlMwlkSrasWrflDb",
				0.1,
				"tsp_AcinPknlMwlkSlowWrflDb_death",
				0.2,
				"tsp_AcinPknlMwlkSlowWrflDb_agony",
				0.1,
				"Helper_SwitchToCarryRfl",
				0.2,
				"tsp_AcinPknlMwlkSlowWrflDb_death2",
				0.2
			};
		};
		class tsp_DraggerBase: Default
		{
			actions="tsp_MoveWithInjuredManDragger";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\amovpercmstpslowwrfldnon_acinpknlmwlkslowwrfldb_1.rtm";
			showHandGun = 1;
			speed=1;
			looped=0;
			disableWeapons=1;
			aiming="empty";
			aimingBody="empty";
			duty=0.2;
			interpolationSpeed=1;
			showWeaponAim=0;
			canPullTrigger=0;
			limitGunMovement=0;
			headBobMode=2;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02
			};
		};
		class tsp_DraggerBaseRfl: tsp_DraggerBase
		{
			actions="tsp_MoveWithInjuredManDraggerRfl";
		};
		class tsp_AcinPknlMwlkSlowWrflDb_AmovPercMstpSlowWrflDnon: tsp_AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmwlkslowwrfldb_amovpercmstpslowwrfldnon.rtm";
			showHandGun = 1;
			duty=-0.5;
			interpolationSpeed=1;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.15000001
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.15000001,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp",
				0.2
			};
		};
		class tsp_AcinPknlMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon: tsp_DraggerBaseRfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmstpsraswrfldnon_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=0.55000001;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.15000001,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp",
				0.2
			};
		};
		class tsp_AcinPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon: tsp_DraggerBaseRfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmstpsraswrfldnon_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=0.38;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.15000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AcinPknlMwlkSrasWrflDb: tsp_AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmwlkslowwrfldb.rtm";
			showHandGun = 1;
			looped=1;
			duty=0.60000002;
			interpolationSpeed=4.0999999;
			disableWeapons=0;
			canPullTrigger=1;
			limitGunMovement=0.15000001;
			canReload=0;
			aimingBody="tsp_AimingUpDefault";
			aiming="tsp_AimingDefault";
			aimPrecision=6;
			ConnectTo[]=
			{
				"tsp_AcinPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
