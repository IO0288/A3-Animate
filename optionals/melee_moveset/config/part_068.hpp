				0.02,
				"tsp_AmovPercMwlkSnonWnonDbr",
				0.02,
				"tsp_AmovPercMwlkSnonWnonDr",
				0.02,
				"tsp_AmovPercMwlkSnonWnonDfr",
				0.02,
				"tsp_AmovPercMrunSnonWnonDfl",
				0.02,
				"tsp_AmovPercMrunSnonWnonDl",
				0.02,
				"tsp_AmovPercMrunSnonWnonDbl",
				0.02,
				"tsp_AmovPercMrunSnonWnonDb",
				0.02,
				"tsp_AmovPercMrunSnonWnonDbr",
				0.02,
				"tsp_AmovPercMrunSnonWnonDr",
				0.02,
				"tsp_AmovPercMrunSnonWnonDfr",
				0.02,
				"tsp_AmovPercMevaSnonWnonDf",
				0.02,
				"tsp_AmovPercMevaSnonWnonDfl",
				0.02,
				"tsp_AmovPercMevaSnonWnonDfr",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AinvPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AinvPercMstpSnonWnonDnon_Putdown",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_1",
				0.1,
				"Helper_SwitchToCarrynon",
				0.2,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.30000001,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.30000001,
				"tsp_AbswPercMstpSnonWnonDnon",
				0.30000001,
				"HaloFreeFall_non",
				10.2,
				"tsp_AmovPercMstpSnonWnonDnon_falling",
				0.02,
				"tsp_AsdvPercMstpSnonWnonDnon",
				2.02,
				"tsp_AdvePercMstpSnonWnonDnon",
				2,
				"tsp_AbdvPercMstpSnonWnonDnon",
				2,
				"tsp_AfalPercMstpSnonWnonDnon",
				0.025,
				"HubSpectator_standU",
				1,
				"HubSpectator_walkU",
				1,
				"tsp_AswmPercMrunSnonWnonDf",
				0.050000001,
				"tsp_AsswPercMrunSnonWnonDf",
				0.050000001,
				"tsp_AbswPercMrunSnonWnonDf",
				0.050000001,
				"Campaign_Base",
				0.5,
				"CutSceneAnimationBase",
				0.5,
				"tsp_Acts_A_M01_briefing",
				0.5,
				"tsp_Acts_A_M02_briefing",
				0.5,
				"tsp_Acts_A_M03_briefing",
				0.5,
				"tsp_Acts_A_M04_briefing",
				0.5,
				"tsp_Acts_A_M05_briefing",
				0.5,
				"tsp_Acts_A_OUT_briefing",
				0.5,
				"tsp_Acts_B_hub01_briefing",
				0.5,
				"tsp_Acts_B_M01_briefing",
				0.5,
				"tsp_Acts_B_M02_briefing",
				0.5,
				"tsp_Acts_B_M03_briefing",
				0.5,
				"tsp_Acts_B_M05_briefing",
				0.5,
				"tsp_Acts_B_m06_briefing",
				0.5,
				"tsp_Acts_B_out2_briefing",
				0.5,
				"tsp_Acts_carFixingWheel",
				0.5,
				"tsp_AmovPercMlmpSnonWnonDf",
				0.050000001,
				"tsp_AmovPercMlmpSnonWnonDfl",
				0.050000001,
				"tsp_AmovPercMlmpSnonWnonDl",
				0.050000001,
				"tsp_AmovPercMlmpSnonWnonDbl",
				0.050000001,
				"tsp_AmovPercMlmpSnonWnonDb",
				0.050000001,
				"tsp_AmovPercMlmpSnonWnonDbr",
				0.050000001,
				"tsp_AmovPercMlmpSnonWnonDr",
				0.050000001,
				"tsp_AmovPercMlmpSnonWnonDfr",
				0.050000001,
				"CutSceneAnimationSmk",
				0.1,
				"UnconsciousMedicFromUnarmed",
				0.2,
				"tsp_Acts_CivilStand_Default",
				1
			};
		};
		class tsp_AidlPercMstpSnonWnonDnon_G0S: tsp_AmovPercMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AidlPercMstpSnonWnonDnon_G0S",
				0.02,
				"tsp_AidlPercMstpSnonWnonDnon_G01",
				0.02,
				"tsp_AidlPercMstpSnonWnonDnon_G02",
				0.02,
				"tsp_AidlPercMstpSnonWnonDnon_G03",
				0.02,
				"tsp_AidlPercMstpSnonWnonDnon_G04",
				0.02,
				"tsp_AidlPercMstpSnonWnonDnon_G05",
				0.02,
				"tsp_AidlPercMstpSnonWnonDnon_G06",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMstpSrasWrflDnon_G0S",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPercMstpSnonWnonDnon_AI: tsp_AmovPercMstpSnonWnonDnon
		{
			headBobMode=0;
			useIdles=1;
			headBobStrength=0;
		};
		class tsp_AidlPercMstpSnonWnonDnon_G01: tsp_AidlPercMstpSnonWnonDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\non\non\aidlpercmstpsnonwnondnon_g01.rtm";
			showHandGun = 1;
			speed=-45;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMstpSnonWnonDnon_G0S",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AidlPercMstpSnonWnonDnon_G02: tsp_AidlPercMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\non\non\aidlpercmstpsnonwnondnon_g02.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPercMstpSnonWnonDnon_G03: tsp_AidlPercMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\non\non\aidlpercmstpsnonwnondnon_g03.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPercMstpSnonWnonDnon_G04: tsp_AidlPercMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\non\non\aidlpercmstpsnonwnondnon_g04.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPercMstpSnonWnonDnon_G05: tsp_AidlPercMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\non\non\aidlpercmstpsnonwnondnon_g05.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPercMstpSnonWnonDnon_G06: tsp_AidlPercMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\non\non\aidlpercmstpsnonwnondnon_g06.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPercMstpSnonWnonDnon_falling: tsp_AmovPercMstpSnonWnonDnon
		{
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AdvePercMstpSnonWnonDnon",
				0.02,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_InBaseMoves_assemblingVehicleErc: tsp_AidlPercMstpSnonWnonDnon_G0S
		{
			headBobMode=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Idle.p3d";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_assemblingvehicleerc.rtm";
			showHandGun = 1;
			speed=-30;
			blockMobileSwitching=1;
			ConnectTo[]=
			{
				"tsp_AidlPercMstpSrasWrflDnon_AI",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_G0S",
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
				"tsp_AmovPercMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_InBaseMoves_table1: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_table1.rtm";
			showHandGun = 1;
			speed=0.021052999;
		};
		class tsp_InBaseMoves_HandsBehindBack1: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_handsbehindback1.rtm";
			showHandGun = 1;
			speed=0.016367;
			ConnectTo[]=
			{
				"InBaseMoves_HandsBehindBack1",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_G0S",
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
				"tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_InBaseMoves_HandsBehindBack2: tsp_InBaseMoves_HandsBehindBack1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_handsbehindback2.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"InBaseMoves_HandsBehindBack2",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_G0S",
				0.02
			};
		};
		class tsp_InBaseMoves_repairVehicleKnl: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_repairvehicleknl.rtm";
			showHandGun = 1;
			speed=-25;
		};
		class tsp_InBaseMoves_repairVehiclePne: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_repairvehiclepne.rtm";
			showHandGun = 1;
			speed=-60;
		};
		class tsp_InBaseMoves_patrolling1: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_patrolling1.rtm";
			showHandGun = 1;
			speed=0.018750001;
			weaponIK=1;
			leftHandIKCurve[]={1};
			rightHandIKCurve[]={1};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon",
				1,
				"tsp_AmovPercMstpSlowWrflDnon",
				1
			};
			ConnectTo[]={};
		};
		class tsp_InBaseMoves_patrolling2: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_patrolling2.rtm";
			showHandGun = 1;
			speed=0.019610001;
			weaponIK=1;
			leftHandIKCurve[]={1};
			rightHandIKCurve[]={1};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon",
				1,
				"tsp_AmovPercMstpSlowWrflDnon",
				1
			};
			ConnectTo[]={};
		};
		class tsp_InBaseMoves_SittingRifle1: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_sittingrifle1.rtm";
			showHandGun = 1;
			speed=0.019262001;
			weaponIK=1;
			rightHandIKCurve[]={1};
		};
		class tsp_InBaseMoves_SittingRifle2: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_sittingrifle2.rtm";
			showHandGun = 1;
			speed=0.015686;
			weaponIK=1;
			rightHandIKCurve[]={1};
		};
		class tsp_InBaseMoves_Lean1: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_lean1.rtm";
			showHandGun = 1;
			weaponIK=1;
			leftHandIKCurve[]={0};
			rightHandIKCurve[]={1};
		};
		class tsp_InBaseMoves_holdleft_idle1: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_holdleft_idle1.rtm";
			showHandGun = 1;
			speed=0.055300001;
			leftHandIKCurve[]={0};
			rightHandIKCurve[]={0};
		};
		class tsp_InBaseMoves_sitHighUp1: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\inbasemoves_sithighup1.rtm";
			showHandGun = 1;
			speed=0.030303;
			weaponIK=1;
			leftHandIKCurve[]={0};
			rightHandIKCurve[]={1};
		};
		class tsp_c4coming2cDf_genericstani1: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\arma2\c4coming2cdf_genericstani1.rtm";
			showHandGun = 1;
			speed=-25;
			access=1;
			InterpolateTo[]={};
		};
		class tsp_c4coming2cDf_genericstani2: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\arma2\c4coming2cdf_genericstani2.rtm";
			showHandGun = 1;
			speed=0.031704001;
			InterpolateTo[]={};
		};
		class tsp_c4coming2cDf_genericstani4: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\arma2\c4coming2cdf_genericstani4.rtm";
			showHandGun = 1;
			speed=0.024666;
			InterpolateTo[]={};
			access=1;
		};
		class tsp_c5efe_HonzaLoop: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\arma2\c5efe_honzaloop.rtm";
			showHandGun = 1;
			speed=0.157895;
			legs="legsNo";
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_c5efe_MichalLoop: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\arma2\c5efe_michalloop.rtm";
			showHandGun = 1;
			speed=0.159574;
			legs="legsNo";
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_LHD_krajPaluby: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\arma2\lhd_krajpaluby.rtm";
			showHandGun = 1;
			speed=0.010877;
		};
		class tsp_sitTableRfl_listening: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\arma2\sittablerfl_listening.rtm";
			showHandGun = 1;
			speed=0.1;
			weaponIK=1;
			leftHandIKCurve[]={1};
			rightHandIKCurve[]={1};
		};
		class tsp_UnaErcPoslechVelitele1: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\arma2\unaercposlechvelitele1.rtm";
			showHandGun = 1;
