			};
		};
		class tsp_AcinPercMrunSnonWnonDf_AmovPercMstpSnonWnonDnon: InjuredMovedBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_rfl_laydown.rtm";
			showHandGun = 1;
			speed=-6;
			actions="tsp_MoveWithInjuredManCarrierNon";
			looped=0;
			canPullTrigger=0;
			disableWeapons=1;
			disableWeaponsLong=1;
			forceAim=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.1
			};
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
		class tsp_AcinPercMrunSnonWpstDf_AmovPercMstpSrasWpstDnon: tsp_AcinPercMrunSnonWnonDf_AmovPercMstpSnonWnonDnon
		{
			canReload=0;
			actions="tsp_MoveWithInjuredManCarrierPst";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_pst_laydown.rtm";
			showHandGun = 1;
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.1
			};
		};
		class tsp_AinjPfalMstpSnonWnonDnon_carried_Up: AgonyBase
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\injured_pickup.rtm";
			showHandGun = 1;
			speed=-15;
			actions="tsp_InjuredManCarriedActionSnon";
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			interpolationSpeed=0.89999998;
			canPullTrigger=0;
			disableWeapons=1;
			onLandBeg=1;
			collisionShapeSafe="";
			ConnectTo[]=
			{
				"tsp_AinjPfalMstpSnonWnonDnon_carried_still",
				0.1
			};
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
		class tsp_AinjPfalMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon_injured: tsp_AinjPfalMstpSnonWnonDnon_carried_Up
		{
			speed=0.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-dead-carried.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon_injured",
				0.1
			};
		};
		class tsp_AinjPfalMstpSnonWnonDnon_carried_still: tsp_AinjPfalMstpSnonWnonDnon_carried_Up
		{
			speed=1e+010;
			actions="tsp_InjuredManCarriedActionSnonStill";
			looped=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-wc-carried.rtm";
			showHandGun = 1;
			duty=0;
			onLandBeg=0;
			limitGunMovement=0;
			ConnectTo[]=
			{
				"tsp_AinjPfalMstpSnonWnonDnon_carried_Down",
				0.2
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinjPfalMstpSnonWnonDf_carried",
				0.1,
				"tsp_AinjPfalMstpSnonWnonDf_carried_fallwc",
				0.1,
				"tsp_AinjPfalMstpSnonWnonDf_carried_fall",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinjPfalMstpSnonWnonDf_carried: tsp_AinjPfalMstpSnonWnonDnon_carried_Up
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-wc-carried.rtm";
			showHandGun = 1;
			looped=1;
			speed=1.36;
			onLandBeg=0;
			limitGunMovement=0;
			actions="tsp_InjuredManCarriedActionsNonWc";
			ragdoll=1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinjPfalMstpSnonWnonDnon_carried_still",
				0.1,
				"tsp_AinjPfalMstpSnonWnonDf_carried_dead",
				0.1,
				"tsp_AinjPfalMstpSnonWnonDf_carried_fallwc",
				0.1,
				"tsp_AinjPfalMstpSnonWnonDf_carried_fall",
				0.1
			};
		};
		class tsp_AinjPfalMstpSnonWnonDf_carried_fallwc: tsp_AinjPfalMstpSnonWnonDf_carried
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-wc-dead-carried.rtm";
			showHandGun = 1;
			speed=0.22;
			looped=0;
			onLandEnd=1;
			ConnectTo[]=
			{
				"tsp_AinjPpneMstpSnonWnonDnon",
				0.1
			};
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
		class tsp_AinjPfalMstpSnonWnonDf_carried_fall: tsp_AinjPfalMstpSnonWnonDf_carried_fallwc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-dead-carried.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon_injured",
				0.1
			};
		};
		class tsp_AinjPfalMstpSnonWnonDf_carried_dead: tsp_AinjPfalMstpSnonWnonDf_carried
		{
			speed=0.20999999;
			terminal=1;
			actions="tsp_InjuredManCarriedActionSnonStill";
			ConnectTo[]=
			{
				"Unconscious",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_AinjPfalMstpSnonWnonDnon_carried_Down: AgonyBase
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\injured_laydown.rtm";
			showHandGun = 1;
			speed=-6;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			onLandEnd=1;
			collisionShapeSafe="";
			actions="tsp_InjuredManActionSnon";
			canPullTrigger=0;
			ConnectTo[]=
			{
				"tsp_AinjPpneMstpSnonWnonDnon",
				0.1
			};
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
		class tsp_AidlPsitMstpSnonWnonDnon_ground00: StandBase
		{
			blockMobileSwitching=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\sit\stp\non\non\aidlpsitmstpsnonwnondnon_ground00.rtm";
			showHandGun = 1;
			speed=0.30000001;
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
		class tsp_AmovPercMstpSrasWlnrDnon: tsp_AmovPknlMstpSrasWlnrDnon
		{
			aimPrecision=0.5;
			visiblesize=0.60000002;
			variantsPlayer[]=
			{
				"tsp_AidlPercMstpSrasWlnrDnon_G01",
				0.5,
				"tsp_AidlPercMstpSrasWlnrDnon_G02",
				0.5
			};
			variantAfter[]={6,6,6};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\lnr\amovpercmstpsraswlnrdnon.rtm";
			showHandGun = 1;
			duty=-0.2;
			actions="tsp_LauncherStandActions";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wlnr.p3d";
			aiming="tsp_AimingDefault";
			ConnectTo[]=
			{
				"LauncherReloadStand",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSlowWlnrDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSrasWlnrDnon",
				0.02,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.30000001,
				"tsp_AidlPercMstpSrasWlnrDnon_S",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon_AwopPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"ReloadRPG",
				0.2,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon_turnL",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_turnR",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDf",
				0.02,
				"tsp_AovrPercMstpSrasWlnrDf",
				0.050000001,
				"tsp_AmovPercMevaSlowWlnrDf",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDfl",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDl",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDbl",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDb",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDbr",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDr",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDfr",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDf",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDfl",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDl",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDbl",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDb",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDbr",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDr",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDfr",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDf",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDfl",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDl",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDbl",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDb",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDbr",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDr",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDfr",
				0.02,
				"Unconscious",
				0.02,
				"HaloFreeFall_non",
				10.2,
				"tsp_AmovPercMstpSrasWlnrDnon_AinvPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AinvPercMstpSrasWlnrDnon_Putdown",
				0.02,
				"tsp_AfalPercMstpSrasWlnrDnon",
				0.025,
				"ReloadRPGKneel",
				0.5,
				"Campaign_Base",
				0.5,
				"CutSceneAnimationBase",
				0.5,
				"tsp_AmovPercMlmpSrasWlnrDfl",
				0.050000001,
				"tsp_AmovPercMlmpSrasWlnrDf",
				0.050000001,
				"tsp_AmovPercMlmpSrasWlnrDl",
				0.050000001,
				"tsp_AmovPercMlmpSrasWlnrDbl",
				0.050000001,
				"tsp_AmovPercMlmpSrasWlnrDb",
				0.050000001,
				"tsp_AmovPercMlmpSrasWlnrDbr",
				0.050000001,
				"tsp_AmovPercMlmpSrasWlnrDr",
				0.050000001,
				"tsp_AmovPercMlmpSrasWlnrDfr",
				0.050000001,
				"UnconsciousMedicFromLauncher",
				0.2,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AidlPercMstpSrasWlnrDnon_G0S: tsp_AmovPercMstpSrasWlnrDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AidlPercMstpSrasWlnrDnon_G01",
				0.02,
				"tsp_AidlPercMstpSrasWlnrDnon_G02",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AidlPercMstpSrasWlnrDnon_G0S",
				0.2
			};
		};
		class tsp_ReloadRPG: tsp_AidlPercMstpSrasWlnrDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\reloadfullrpg.rtm";
			showHandGun = 1;
			speed=0.369149;
			relSpeedMin=0.5;
			static=1;
			looped=0;
			disableWeapons=1;
			enableOptics=0;
			duty=0.60000002;
			RightHandIKCurve[]={0.037999999,1,0.075999998,0,0.85100001,0,0.958,1};
		};
		class tsp_ReloadRPG7V: tsp_AidlPercMstpSrasWlnrDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\reloadrpg7v.rtm";
			showHandGun = 1;
			speed=0.369149;
			relSpeedMin=0.5;
			static=1;
			minPlayTime=0.94999999;
			looped=0;
			disableWeapons=1;
			enableOptics=0;
			duty=0.60000002;
			LeftHandIKCurve[]={0.037999999,1,0.075999998,0,0.85100001,0,0.958,1};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPercMstpSrasWlnrDnon_AI: tsp_AidlPercMstpSrasWlnrDnon_G0S
		{
			variantsAI[]=
			{
				"tsp_AidlPercMstpSrasWlnrDnon_G01",
				0.5,
				"tsp_AidlPercMstpSrasWlnrDnon_G02",
				0.5
			};
		};
		class tsp_AidlPercMstpSrasWlnrDnon_G01: tsp_AidlPercMstpSrasWlnrDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\lnr\aidlpercmstpsraswlnrdnon_g01.rtm";
			showHandGun = 1;
			speed=-6;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
