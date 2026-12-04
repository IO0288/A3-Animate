			};
		};
		class tsp_BasicSittingGunner: tsp_Crew
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\non\non\amovpsitmstpsnonwnondnon_basicgunner.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_BasicSittingGunner_Dead",
				0.1
			};
		};
		class tsp_SprintBaseDf: StandBase
		{
			stamina=-1;
			canPullTrigger=0;
			aimPrecision=7;
			turnSpeed=2;
			actions="tsp_RifleStandEvasiveActionsF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\rfl\amovpercmsprslowwrfldf.rtm";
			showHandGun = 1;
			speed=1.666;
			soundOverride="sprint";
			duty=0.5;
			showWeaponAim=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Mrun_Slow_Wrfl.p3d";
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			limitGunMovement=0.2;
			static=1;
			relSpeedMin=0.69999999;
			relSpeedMax=1.1;
			visibleSize=0.89999998;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			headBobStrength=0.231343;
			interpolationSpeed=2.5;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={1};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMsprSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
			disableWeaponsLong=1;
		};
		class tsp_SprintBaseDfl: tsp_SprintBaseDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\rfl\amovpercmsprslowwrfldfl.rtm";
			showHandGun = 1;
			speed=1.4152499;
			ConnectTo[]={};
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
		class tsp_SprintBaseDfr: tsp_SprintBaseDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\rfl\amovpercmsprslowwrfldfr.rtm";
			showHandGun = 1;
			speed=1.4152499;
			ConnectTo[]={};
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
		class tsp_SprintCivilBaseDf: tsp_SprintBaseDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\non\non\amovpercmsprsnonwnondf.rtm";
			showHandGun = 1;
			speed=1.37143;
			ConnectTo[]={};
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
		class tsp_SprintCivilBaseDfl: tsp_SprintCivilBaseDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\non\non\amovpercmsprsnonwnondfl.rtm";
			showHandGun = 1;
		};
		class tsp_SprintCivilBaseDfr: tsp_SprintCivilBaseDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\non\non\amovpercmsprsnonwnondfr.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPercMstpSlowWrflDnon: StandBase
		{
			visiblesize=0.60000002;
			variantAfter[]={30,30,30};
			variantsPlayer[]=
			{
				"tsp_AidlPercMstpSlowWrflDnon_G01",
				0.55000001,
				"tsp_AidlPercMstpSlowWrflDnon_G02",
				0.15000001,
				"tsp_AidlPercMstpSlowWrflDnon_G03",
				0.15000001,
				"tsp_AidlPercMstpSlowWrflDnon_G04",
				0.15000001
			};
			actions="tsp_RifleLowStandActions";
			duty=-0.40000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\data\geom\sdr\Perc_Wrfl_Low.p3d";
			showWeaponAim=0;
			disableWeapons=0;
			disableWeaponsLong=1;
			speed=1e+010;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			soundEnabled=0;
			enableBinocular=1;
			leftHandIKBeg=1;
			leftHandIKCurve[]={1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			weaponIK=1;
			canPullTrigger=0;
			interpolationSpeed=5;
			canBlendStep=1;
			headBobStrength=0.054726001;
			weaponLowered=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMstpSlowWrflDnon_AmovPknlMstpSlowWrflDnon",
				0.5,
				"tsp_AmovPercMstpSlowWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSlowWrflDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSlowWrflDnon_SaluteIn",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon_SaluteIn",
				0.15000001,
				"tsp_AmovPercMstpSlowWrflDnon_AmovPsitMstpSlowWrflDnon",
				0.1,
				"tsp_AmovPercMstpSlowWrflDnon_AmovPsitMstpSrasWrflDnon",
				0.1,
				"LadderRifleOn",
				1,
				"tsp_AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_1",
				0.1,
				"tsp_Acts_TreatingWounded_in",
				9.9999997e-005,
				"tsp_Acts_SignalToCheck",
				0.001,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_pissing",
				0.001,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_Acts_RifleLowStand_Default",
				1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon_turnL",
				0.02,
				"tsp_AmovPercMstpSlowWrflDnon_turnR",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWlnrDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_1",
				0.0099999998,
				"tsp_AmovPercMstpSrasWrflDnon_AinvPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWrflDnon_AinvPercMstpSrasWrflDnon_Putdown",
				0.0099999998,
				"tsp_AovrPercMstpSlowWrflDf",
				0.0099999998,
				"Helper_SwitchToCarryRfl",
				0.2,
				"tsp_AmovPercMwlkSlowWrflDf_ver2",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDfl_ver2",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDl_ver2",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDbl_ver2",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDb_ver2",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDbr_ver2",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDr_ver2",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDfr_ver2",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDf",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDfl",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDl",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDbl",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDb",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDbr",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDr",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDfr",
				0.5,
				"tsp_AmovPercMrunSlowWrflDf",
				0.02,
				"tsp_AmovPercMrunSlowWrflDfl",
				0.02,
				"tsp_AmovPercMrunSlowWrflDl",
				0.02,
				"tsp_AmovPercMrunSlowWrflDbl",
				0.02,
				"tsp_AmovPercMrunSlowWrflDb",
				0.02,
				"tsp_AmovPercMrunSlowWrflDbr",
				0.02,
				"tsp_AmovPercMrunSlowWrflDr",
				0.02,
				"tsp_AmovPercMrunSlowWrflDfr",
				0.02,
				"tsp_AmovPercMevaSlowWrflDf",
				0.025,
				"tsp_AmovPercMevaSlowWrflDfl",
				0.025,
				"tsp_AmovPercMevaSlowWrflDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AwopPercMstpSgthWrflDnon_Start1",
				0.1,
				"tsp_AwopPercMstpSgthWrflDnon_Throw1",
				0.1,
				"tsp_AwopPercMstpSgthWrflDnon_End1",
				0.1,
				"tsp_AwopPercMstpSgthWrflDnon_Throw2",
				0.1,
				"tsp_AwopPercMstpSgthWrflDnon_End2",
				0.1,
				"tsp_AidlPercMstpSlowWrflDnon_G01",
				0.02,
				"tsp_AidlPercMstpSlowWrflDnon_G02",
				0.02,
				"tsp_AidlPercMstpSlowWrflDnon_G03",
				0.02,
				"tsp_AidlPercMstpSlowWrflDnon_G04",
				0.02,
				"tsp_AidlPercMstpSlowWrflDnon_G05",
				0.02,
				"tsp_AmovPercMtacSlowWrflDf_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDfl_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDl_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDbl_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDb_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDbr_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDr_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDfr_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDf",
				0.5,
				"tsp_AmovPercMtacSlowWrflDfl",
				0.5,
				"tsp_AmovPercMtacSlowWrflDl",
				0.5,
				"tsp_AmovPercMtacSlowWrflDbl",
				0.5,
				"tsp_AmovPercMtacSlowWrflDb",
				0.5,
				"tsp_AmovPercMtacSlowWrflDbr",
				0.5,
				"tsp_AmovPercMtacSlowWrflDr",
				0.5,
				"tsp_AmovPercMtacSlowWrflDfr",
				0.5,
				"Helper_SwitchToCarrynon",
				0.2,
				"HaloFreeFall_non",
				10.2,
				"tsp_AinvPercMstpSrasWrflDnon",
				0.050000001,
				"tsp_Acts_PercMstpSlowWrflDnon_handup2",
				1,
				"tsp_Acts_WalkingChecking",
				1,
				"tsp_Acts_PercMstpSlowWrflDnon_handup1",
				1,
				"tsp_Acts_PercMstpSlowWrflDnon_handup2b",
				1,
				"tsp_Acts_PercMstpSlowWrflDnon_handup2c",
				1,
				"tsp_Acts_PercMstpSlowWrflDnon_handup1b",
				1,
				"tsp_Acts_PercMstpSlowWrflDnon_handup1c",
				1,
				"HubSpectator_stand",
				1,
				"HubSpectator_walk",
				1,
				"HubStanding_idle1",
				1,
				"HubStanding_idle2",
				1,
				"HubStanding_idle3",
				1,
				"tsp_Acts_NavigatingChopper_In",
				0.1,
				"tsp_Acts_SittingJumpingSaluting_in",
				0.1,
				"tsp_Acts_listeningToRadio_In",
				0.1,
				"tsp_Acts_ShieldFromSun_in",
				0.1,
				"tsp_Acts_ShowingTheRightWay_in",
				0.1,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup_loop",
				0.1,
				"tsp_AmovPercMlmpSlowWrflDf",
				0.050000001,
				"tsp_AmovPercMlmpSlowWrflDfl",
				0.050000001,
				"tsp_AmovPercMlmpSlowWrflDl",
				0.050000001,
				"tsp_AmovPercMlmpSlowWrflDbl",
				0.050000001,
				"tsp_AmovPercMlmpSlowWrflDb",
				0.050000001,
				"tsp_AmovPercMlmpSlowWrflDbr",
				0.050000001,
				"tsp_AmovPercMlmpSlowWrflDr",
				0.050000001,
				"tsp_AmovPercMlmpSlowWrflDfr",
				0.050000001,
				"CutSceneAnimationSmk",
				0.1,
				"tsp_Acts_RifleLowStand_Default",
				1
			};
		};
		class tsp_AidlPercMstpSlowWrflDnon_G0S: tsp_AmovPercMstpSlowWrflDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AidlPercMstpSlowWrflDnon_G01",
				0.02,
				"tsp_AidlPercMstpSlowWrflDnon_G02",
				0.02,
				"tsp_AidlPercMstpSlowWrflDnon_G03",
				0.02,
				"tsp_AidlPercMstpSlowWrflDnon_G04",
				0.02,
				"tsp_AidlPercMstpSlowWrflDnon_G05",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMstpSlowWrflDnon_G0S",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPercMstpSlowWrflDnon_AI: tsp_AidlPercMstpSlowWrflDnon_G0S
		{
			variantsAI[]=
			{
				"tsp_AidlPercMstpSlowWrflDnon_G01",
				0.5,
				"tsp_AidlPercMstpSlowWrflDnon_G02",
				0.125,
				"tsp_AidlPercMstpSlowWrflDnon_G03",
				0.125,
				"tsp_AidlPercMstpSlowWrflDnon_G04",
				0.125,
				"tsp_AidlPercMstpSlowWrflDnon_G05",
				0.125
			};
		};
		class tsp_AidlPercMstpSlowWrflDnon_G01: tsp_AidlPercMstpSlowWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\low\rfl\aidlpercmstpslowwrfldnon_g01.rtm";
			showHandGun = 1;
			speed=-30;
			canBlendStep=0;
			leftHandIKCurve[]={0.198,1,0.213,0,0.271,0,0.29300001,1,0.81800002,1,0.83499998,0,0.88800001,0,0.92400002,1};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMstpSlowWrflDnon_G0S",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02
			};
		};
		class tsp_AidlPercMstpSlowWrflDnon_G02: tsp_AidlPercMstpSlowWrflDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\low\rfl\aidlpercmstpslowwrfldnon_g02.rtm";
			showHandGun = 1;
			leftHandIKCurve[]={0.017899999,1,0.035500001,0,0.13699999,0,0.168,1,0.537,1,0.542,0,0.68000001,0,0.70599997,1};
		};
		class tsp_AidlPercMstpSlowWrflDnon_G03: tsp_AidlPercMstpSlowWrflDnon_G01
