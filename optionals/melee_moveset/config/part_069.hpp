			speed=0.066666998;
		};
		class tsp_UnaErcPoslechVelitele2: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\arma2\unaercposlechvelitele2.rtm";
			showHandGun = 1;
			speed=0.066666998;
		};
		class tsp_UnaErcPoslechVelitele3: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\arma2\unaercposlechvelitele3.rtm";
			showHandGun = 1;
			speed=0.090908997;
		};
		class tsp_UnaErcPoslechVelitele4: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\arma2\unaercposlechvelitele4.rtm";
			showHandGun = 1;
			speed=0.050000001;
		};
		class tsp_Poster_pose_01: tsp_InBaseMoves_assemblingVehicleErc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\poster_pose_01.rtm";
			showHandGun = 1;
			speed=0.00050000002;
			weaponIK=1;
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			leftHandIKCurve[]={1};
			rightHandIKCurve[]={1};
		};
		class tsp_Poster_pose_02: tsp_Poster_pose_01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\poster_pose_02.rtm";
			showHandGun = 1;
		};
		class tsp_AovrPercMstpSnonWnonDf: tsp_AmovPercMstpSnonWnonDnon
		{
			soundEnabled=1;
			soundOverride="overstep";
			soundEdge[]={0.2,0.5};
			visibleSize=0.89999998;
			stamina=0;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			speed=0.60000002;
			minPlayTime=0.69;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ovr\erc\stp\non\non\aovrpercmstpsnonwnondf.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wovr.p3d";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1;
			duty=2;
			disableWeapons=1;
			enableOptics=0;
			limitGunMovement=0.30000001;
			forceAim=1;
			interpolationspeed=3;
			interpolationrestart=1;
		};
		class tsp_AmovPercMstpSnonWnonDnon_turnL: tsp_AmovPercMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=0.5;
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
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_turnR: tsp_AmovPercMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=0.5;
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
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon
		{
			visiblesize=0.30000001;
			variantsPlayer[]=
			{
				"tsp_AidlPknlMstpSnonWnonDnon_G01",
				0.33000001,
				"tsp_AidlPknlMstpSnonWnonDnon_G02",
				0.33000001,
				"tsp_AidlPknlMstpSnonWnonDnon_G03",
				0.33000001
			};
			variantAfter[]={30,30,30};
			actions="tsp_CivilKneelActions";
			duty=-1;
			aiming="tsp_AimingCivilKneel";
			aimingBody="tsp_AimingUpCivilKneel";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon_gear",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_gear",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPercMsprSnonWnonDf",
				0.0099999998,
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPknlMstpSrasWlnrDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSnonWnonDnon_AwopPknlMstpSoptWbinDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon_turnL",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_turnR",
				0.02,
				"tsp_AinvPknlMstpSlayWnonDnon_medicIn",
				0.02,
				"tsp_AinvPknlMstpSlayWnonDnon_medicOther",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon_medic",
				0.02,
				"tsp_AmovPknlMrunSnonWnonDf",
				0.02,
				"tsp_AmovPknlMwlkSnonWnonDf",
				0.02,
				"tsp_AmovPknlMwlkSnonWnonDbr",
				0.02,
				"tsp_AmovPknlMwlkSnonWnonDbl",
				0.02,
				"tsp_AmovPknlMwlkSnonWnonDb",
				0.02,
				"tsp_AmovPknlMwlkSnonWnonDl",
				0.02,
				"tsp_AmovPknlMwlkSnonWnonDr",
				0.02,
				"tsp_AmovPknlMwlkSnonWnonDfr",
				0.02,
				"tsp_AmovPknlMwlkSnonWnonDfl",
				0.02,
				"tsp_AmovPknlMrunSnonWnonDfl",
				0.02,
				"tsp_AmovPknlMrunSnonWnonDl",
				0.02,
				"tsp_AmovPknlMrunSnonWnonDbl",
				0.02,
				"tsp_AmovPknlMrunSnonWnonDb",
				0.02,
				"tsp_AmovPknlMrunSnonWnonDbr",
				0.02,
				"tsp_AmovPknlMrunSnonWnonDr",
				0.02,
				"tsp_AmovPknlMrunSnonWnonDfr",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon_Putdown",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_2",
				0.1,
				"tsp_AmovPknlMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medic_1",
				0.02,
				"tsp_AfalPknlMstpSnonWnonDnon",
				0.025,
				"Campaign_Base",
				0.0099999998,
				"tsp_Acts_carFixingWheel",
				0.5,
				"tsp_AmovPknlMlmpSnonWnonDf",
				0.050000001,
				"tsp_AmovPknlMlmpSnonWnonDfl",
				0.050000001,
				"tsp_AmovPknlMlmpSnonWnonDl",
				0.050000001,
				"tsp_AmovPknlMlmpSnonWnonDbl",
				0.050000001,
				"tsp_AmovPknlMlmpSnonWnonDb",
				0.050000001,
				"tsp_AmovPknlMlmpSnonWnonDbr",
				0.050000001,
				"tsp_AmovPknlMlmpSnonWnonDr",
				0.050000001,
				"tsp_AmovPknlMlmpSnonWnonDfr",
				0.050000001,
				"UnconsciousMedicFromUnarmedKneel",
				0.2
			};
		};
		class tsp_AidlPknlMstpSnonWnonDnon_G0S: tsp_AmovPknlMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AidlPknlMstpSnonWnonDnon_G0S",
				0.02,
				"tsp_AidlPknlMstpSnonWnonDnon_G01",
				0.02,
				"tsp_AidlPknlMstpSnonWnonDnon_G02",
				0.02,
				"tsp_AidlPknlMstpSnonWnonDnon_G03",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPknlMstpSrasWrflDnon_G0S",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPknlMstpSnonWnonDnon_AI: tsp_AmovPknlMstpSnonWnonDnon
		{
			headBobMode=0;
			useIdles=1;
			headBobStrength=0;
			ConnectTo[]={};
		};
		class tsp_AidlPknlMstpSnonWnonDnon_G01: tsp_AidlPknlMstpSnonWnonDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\non\non\aidlpknlmstpsnonwnondnon_g01.rtm";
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
				"tsp_AidlPknlMstpSnonWnonDnon_G0S",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AidlPknlMstpSnonWnonDnon_G02: tsp_AidlPknlMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\non\non\aidlpknlmstpsnonwnondnon_g02.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPknlMstpSnonWnonDnon_G03: tsp_AidlPknlMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\non\non\aidlpknlmstpsnonwnondnon_g03.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPknlMstpSnonWnonDnon_relax: tsp_AmovPknlMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			speed=-10;
			aiming="tsp_AimingUpCivilKneel";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon",
				10.02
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
		class tsp_AmovPknlMstpSnonWnonDnon_gear: tsp_AmovPknlMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			actions="tsp_CivilKneelActions_gear";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_gear_trans",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_gear",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_explo",
				0.0099999998
			};
		};
		class tsp_AmovPknlMstpSnonWnonDnon_explo: tsp_AmovPknlMstpSnonWnonDnon_gear
		{
			actions="tsp_CivilKneelActions_explo";
			speed=-3;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon",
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
				0.02
			};
		};
		class tsp_AmovPknlMstpSnonWnonDnon_gear_trans: tsp_AmovPknlMstpSnonWnonDnon_gear
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon_gear_trans.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon_gear",
				0.029999999,
				"tsp_AmovPknlMstpSrasWrflDnon_gear",
				0.029999999,
				"tsp_AmovPercMstpSrasWrflDnon_gear",
				0.029999999,
				"tsp_AmovPercMstpSlowWrflDnon_gear",
				0.029999999
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_gear: tsp_AmovPknlMstpSnonWnonDnon_gear
		{
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_gear_trans",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_gear",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSnonWnonDnon_turnL: tsp_AmovPknlMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=1.2;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSnonWnonDnon_turnR: tsp_AmovPknlMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=1.2;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon
		{
			visibleSize=0.15000001;
			variantsPlayer[]=
			{
				"tsp_AidlPpneMstpSnonWnonDnon_G01",
				0.33000001,
				"tsp_AidlPpneMstpSnonWnonDnon_G02",
				0.33000001,
				"tsp_AidlPpneMstpSnonWnonDnon_G03",
				0.33000001
