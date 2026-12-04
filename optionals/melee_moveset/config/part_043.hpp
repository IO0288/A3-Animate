			GestureReloadSPAR_01[]=
			{
				"RifleReloadDeployedSPAR_01",
				"Gesture"
			};
			GestureReloadSPAR_02[]=
			{
				"RifleReloadDeployedSPAR_02",
				"Gesture"
			};
			GestureReloadSPARUGL[]=
			{
				"RifleReloadDeployedSPARUGL",
				"Gesture"
			};
			GestureReloadARX[]=
			{
				"RifleReloadDeployedARX",
				"Gesture"
			};
			GestureReloadARX2[]=
			{
				"RifleReloadDeployedARX2",
				"Gesture"
			};
			GestureReloadDMR07[]=
			{
				"RifleReloadDeployedDMR07",
				"Gesture"
			};
			GestureReloadCTAR[]=
			{
				"RifleReloadDeployedCTAR",
				"Gesture"
			};
			GestureReloadM4SSAS[]=
			{
				"RifleReloadDeployedM4SSAS",
				"Gesture"
			};
			ReloadGM6[]=
			{
				"RifleReloadDeployedGM6",
				"Gesture"
			};
		};
		class tsp_MortarActions: tsp_CivilStandActions
		{
			Gear="";
		};
		class tsp_RifleLowStandCutsceneActions: NoActions
		{
			Combat="tsp_cts_RifleLowStand_Default";
			stance="ManStanceStand";
			upDegree="ManPosStand";
			Stand="tsp_cts_RifleLowStand_Default";
			Default="tsp_cts_RifleLowStand_Default";
			Stop="tsp_cts_RifleLowStand_Default";
			StopRelaxed="tsp_cts_RifleLowStand_Default";
		};
		class tsp_PistolLowStandCutsceneActions: NoActions
		{
			upDegree="ManPosStand";
			Combat="tsp_cts_PistolLowStand_Default";
			stance="ManStanceStand";
			Relaxed="tsp_cts_PistolLowStand_Default";
			Stop="tsp_cts_PistolLowStand_Default";
			StopRelaxed="tsp_cts_PistolLowStand_Default";
			Default="tsp_cts_PistolLowStand_Default";
		};
		class tsp_PistolRaisedStandCutsceneActions: NoActions
		{
			Combat="tsp_cts_PistolRaisedStand_Default";
			Default="tsp_cts_PistolRaisedStand_Default";
			stance="ManStanceStand";
			Relaxed="tsp_cts_PistolRaisedStand_Default";
			upDegree="ManPosStand";
			StopRelaxed="tsp_cts_PistolRaisedStand_Default";
		};
		class tsp_CivilStandCutsceneActions: NoActions
		{
			Stop="tsp_cts_CivilStand_Default";
			StopRelaxed="tsp_cts_CivilStand_Default";
			Combat="tsp_cts_CivilStand_Default";
			Default="tsp_cts_CivilStand_Default";
		};
	
	};
	class AgonyBase;
	class AgonyBaseRfl;
	class InjuredMovedBase;
};

class CfgMovesMaleSdr: CfgMovesBasic
{
	skeletonName="OFP2_ManSkeleton";
	gestures="CfgGesturesMale";
	extended="CfgExtendedAnimation";
	class States
	{
		class CutSceneAnimationBase;
		class CutSceneAnimationBaseSit;
		class CutSceneAnimationBaseZOZO;
		class CutSceneAnimationBaseAbuse;
		class Unconscious;
		class AmovPercMstpSnonWnonDnon: StandBase {  //-- STAND UNARMED
			//InterpolateTo[] += {"tsp_AmovPercMstpSnonWnonDnon", 1};
		};
		class AmovPknlMstpSnonWnonDnon: AmovPercMstpSnonWnonDnon {  //-- CROUCH UNARMED
			//InterpolateTo[] += {"tsp_AmovPknlMstpSnonWnonDnon", 1};
		};
		class AmovPpneMstpSnonWnonDnon: AmovPercMstpSnonWnonDnon {  //-- PRONE UNARMED
			//InterpolateTo[] += {"tsp_AmovPpneMstpSnonWnonDnon", 1};
		};

		//class AmovPercMstpSrasWpstDnon: Standbase {  //-- STAND
			//InterpolateTo[] += {"tsp_AmovPercMstpSnonWnonDnon",0.1};
		//};
		//class AmovPknlMstpSrasWpstDnon: AmovPercMstpSrasWpstDnon {  //-- CROUCH
			//InterpolateTo[] += {"tsp_AmovPknlMstpSnonWnonDnon",0.1};
		//};
		//class AmovPpneMstpSrasWpstDnon: AmovPercMstpSrasWpstDnon {  //-- PRONE
			//InterpolateTo[] += {"tsp_AmovPpneMstpSnonWnonDnon",0.1};
		//};

		class tsp_AinvPknlMstpSnonWnonDnon_medic: HealBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medic0.rtm";
			showHandGun = 1;
			speed=1000000;
			soundOverride="healself";
			looped=1;
			actions="tsp_HealActionsNon";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			forceAim=1;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medic0",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medic1",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medic2",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medic3",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medic3",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medic4",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medic5",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medic4",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medic5",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medic0",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medic1",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medic2",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medic0S",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp",
				0.1
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medicUp: tsp_AinvPknlMstpSnonWnonDnon_medic
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medic4.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp0",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp1",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp2",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp3",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp3",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp4",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp5",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp4",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp5",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp0",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp1",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp2",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp0S",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.1
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medicEnd: tsp_AinvPknlMstpSnonWnonDnon_medic
		{
			speed=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medic_ainvpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			looped=0;
			disableWeapons=0;
			minPlayTime=1;
			interpolationRestart=1;
			ignoreMinPlayTime[]=
			{
				"Unconscious"
			};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.13,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWrflDnon_medicEnd: HealBaseRfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldnon_medic_ainvpknlmstpsnonwrfldnon.rtm";
			showHandGun = 1;
			actions="tsp_RifleKneelActions";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			looped=0;
			disableWeapons=0;
			minPlayTime=1;
			interpolationRestart=1;
			ignoreMinPlayTime[]=
			{
				"Unconscious"
			};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.13,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medic0S: tsp_AinvPknlMstpSnonWnonDnon_medic
		{
			VariantAfter[]={5,5,5};
			variantsPlayer[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medic0",
				0.15000001,
				"tsp_AinvPknlMstpSnonWnonDnon_medic1",
				0.15000001,
				"tsp_AinvPknlMstpSnonWnonDnon_medic2",
				0.15000001,
				"tsp_AinvPknlMstpSnonWnonDnon_medic3",
				0.15000001,
				"tsp_AinvPknlMstpSnonWnonDnon_medic4",
				0.15000001,
				"tsp_AinvPknlMstpSnonWnonDnon_medic5",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medic0S",
				0.15000001
			};
			equivalentTo="tsp_AinvPknlMstpSnonWnonDnon_medic0";
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medic0",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDnon_medic1",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDnon_medic2",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDnon_medic3",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDnon_medic4",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDnon_medic5",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2,
				"tsp_AinvPknlMstpSnonWnonDnon_medic0S",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medicUp0S: tsp_AinvPknlMstpSnonWnonDnon_medicUp
		{
			VariantAfter[]={5,5,5};
			variantsPlayer[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp0",
				0.15000001,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp1",
				0.15000001,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp2",
				0.15000001,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp3",
				0.15000001,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp4",
				0.15000001,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp5",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp0S",
				0.15000001
			};
			equivalentTo="tsp_AinvPknlMstpSnonWnonDnon_medicUp0";
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp0",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp1",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp2",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp3",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp4",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp5",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp0S",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medic0: HealBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medic0.rtm";
			showHandGun = 1;
			speed=0.40000001;
			enableDirectControl=0;
			looped=1;
			variantsPlayer[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medic0",
				0.166666,
				"tsp_AinvPknlMstpSnonWnonDnon_medic1",
				0.166666,
				"tsp_AinvPknlMstpSnonWnonDnon_medic2",
				0.166666,
				"tsp_AinvPknlMstpSnonWnonDnon_medic3",
				0.166666,
				"tsp_AinvPknlMstpSnonWnonDnon_medic4",
				0.166666,
				"tsp_AinvPknlMstpSnonWnonDnon_medic5",
				0.166666
			};
			equivalentTo="tsp_AinvPknlMstpSnonWnonDnon_medic0";
			actions="tsp_HealActionsNon";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medic1: tsp_AinvPknlMstpSnonWnonDnon_medic0
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medic1.rtm";
			showHandGun = 1;
			speed=0.25999999;
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medic2: tsp_AinvPknlMstpSnonWnonDnon_medic0
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medic2.rtm";
			showHandGun = 1;
			speed=0.19;
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medic3: tsp_AinvPknlMstpSnonWnonDnon_medic0
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medic3.rtm";
			showHandGun = 1;
			speed=0.2;
		};
		class tsp_AinvPknlMstpSnonWnonDr_medic3: tsp_AinvPknlMstpSnonWnonDnon_medic0
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondr_medic3.rtm";
			showHandGun = 1;
			speed=0.13;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
