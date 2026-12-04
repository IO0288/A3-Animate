			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon_AwopPknlMstpSoptWbinDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWlnrDnon_end: tsp_AmovPknlMstpSrasWlnrDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\opt\bin\awoppknlmstpsoptwbindnon_amovpknlmstpsraswlnrdnon_end.rtm";
			showHandGun = 1;
			speed=0.40000001;
			showItemInHand=0;
			rightHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={0.52999997,0,0.60000002,1};
			leftHandIKCurve[]={0.41999999,0,0.56,1};
			weaponIK=4;
		};
		class tsp_AmovPercMstpSrasWlnrDnon_AwopPercMstpSoptWbinDnon: tsp_TransAnimBase_noIK
		{
			actions="tsp_BinocStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\lnr\amovpercmstpsraswlnrdnon_awoppercmstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=0.61224502;
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=2;
			rightHandIKCurve[]={0.050000001,1,0.11,0};
			leftHandIKCurve[]={0.5,1,0.63,0};
			canPullTrigger=0;
			weaponIK=4;
			soundEdge[]={0.0099999998};
			soundOverride="launcher_to_binoc";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWlnrDnon_AwopPercMstpSoptWbinDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWlnrDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWlnrDnon_AwopPercMstpSoptWbinDnon_end: tsp_AmovPercMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			minPlayTime=1;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\lnr\amovpercmstpsraswlnrdnon_awoppercmstpsoptwbindnon_end.rtm";
			showHandGun = 1;
			speed=1.57895;
			showItemInHand=1;
			rightHandIKCurve[]={0};
			leftHandIKCurve[]={0};
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_AwopPknlMstpSoptWbinDnon: tsp_TransAnimBase
		{
			actions="tsp_BinocKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\lnr\amovpknlmstpsraswlnrdnon_awoppknlmstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=1.08108;
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=2;
			leftHandIKBeg=0;
			rightHandIKCurve[]={0.050000001,1,0.11,0};
			leftHandIKCurve[]={0.5,1,0.63,0};
			weaponIK=4;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="launcher_to_binoc_knl";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWlnrDnon_AwopPknlMstpSoptWbinDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWlnrDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_AwopPknlMstpSoptWbinDnon_end: tsp_AmovPknlMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			soundEnabled=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\lnr\amovpknlmstpsraswlnrdnon_awoppknlmstpsoptwbindnon_end.rtm";
			showHandGun = 1;
			speed=2.1052599;
			showItemInHand=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			leftHandIKCurve[]={};
			rightHandIKCurve[]={};
		};
		class tsp_AmovPercMrunSrasWrflDf_AmovPercMrunSrasWrflDfl: tsp_AmovPercMrunSrasWrflDf
		{
			interpolationspeed=0.60000002;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunsraswrfldf_amovpercmrunsraswrfldfl.rtm";
			showHandGun = 1;
			speed=1.53333;
			looped=0;
			aimPrecision=3;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSrasWrflDfl",
				0.0099999998,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSrasWrflDfl_AmovPercMrunSrasWrflDfr: tsp_AmovPercMrunSrasWrflDfl
		{
			interpolationrestart=1;
			interpolationspeed=0.60000002;
			speed=1.08889;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunsraswrfldfl_amovpercmrunsraswrfldfr.rtm";
			showHandGun = 1;
			looped=0;
			aimPrecision=3;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSrasWrflDfr",
				0.0099999998,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSrasWrflDfl_AmovPercMrunSrasWrflDf: tsp_AmovPercMrunSrasWrflDfl
		{
			interpolationspeed=0.60000002;
			interpolationrestart=1;
			speed=1.08889;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunsraswrfldfl_amovpercmrunsraswrfldf.rtm";
			showHandGun = 1;
			looped=0;
			aimPrecision=3;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSrasWrflDf",
				0.0099999998,
				"tsp_AmovPercMrunSrasWrflDfr",
				0.2,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSrasWrflDfr_AmovPercMrunSrasWrflDfl: tsp_AmovPercMrunSrasWrflDfr
		{
			interpolationspeed=0.60000002;
			interpolationrestart=1;
			speed=0.92727298;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunsraswrfldfr_amovpercmrunsraswrfldfl.rtm";
			showHandGun = 1;
			looped=0;
			aimPrecision=3;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSrasWrflDfl",
				0.0099999998,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSrasWrflDfr_AmovPercMrunSrasWrflDf: tsp_AmovPercMrunSrasWrflDfr
		{
			interpolationspeed=0.60000002;
			interpolationrestart=1;
			speed=1.53333;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunsraswrfldfr_amovpercmrunsraswrfldf.rtm";
			showHandGun = 1;
			looped=0;
			aimPrecision=3;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSrasWrflDf",
				0.0099999998,
				"tsp_AmovPercMrunSrasWrflDfl",
				0.2,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AfalPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\fal\erc\stp\ras\rfl\afalpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-1.5;
			aimPrecision=7;
			interpolationRestart=1;
			variantsPlayer[]={};
			variantsAI[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_turnR",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_1",
				0.0099999998,
				"Helper_SwitchToCarryRfl",
				0.2,
				"tsp_AmovPercMstpSrasWrflDnon_AinvPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AinvPercMstpSrasWrflDnon_Putdown",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDf",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDfl",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDl",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDbl",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDb",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDbr",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDr",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDfr",
				0.02,
				"tsp_AmovPercMrunSrasWrflDf",
				0.02,
				"tsp_AmovPercMrunSrasWrflDfl",
				0.02,
				"tsp_AmovPercMrunSrasWrflDl",
				0.02,
				"tsp_AmovPercMrunSrasWrflDbl",
				0.02,
				"tsp_AmovPercMrunSrasWrflDb",
				0.02,
				"tsp_AmovPercMrunSrasWrflDbr",
				0.02,
				"tsp_AmovPercMrunSrasWrflDr",
				0.02,
				"tsp_AmovPercMrunSrasWrflDfr",
				0.02,
				"tsp_AmovPercMrunSrasWrflDf_ldst",
				0.02,
				"tsp_AmovPercMrunSrasWrflDfl_ldst",
				0.02,
				"tsp_AmovPercMrunSrasWrflDl_ldst",
				0.02,
				"tsp_AmovPercMrunSrasWrflDbl_ldst",
				0.02,
				"tsp_AmovPercMrunSrasWrflDb_ldst",
				0.02,
				"tsp_AmovPercMrunSrasWrflDbr_ldst",
				0.02,
				"tsp_AmovPercMrunSrasWrflDr_ldst",
				0.02,
				"tsp_AmovPercMrunSrasWrflDfr_ldst",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMevaSrasWrflDf",
				0.02,
				"tsp_AmovPercMevaSrasWrflDfl",
				0.02,
				"tsp_AmovPercMevaSrasWrflDfr",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_SaluteIn",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_AI",
				0.02,
				"tsp_AidlPercMstpSlowWrflDnon_AI",
				0.02,
				"tsp_AovrPercMstpSrasWrflDf",
				1.01,
				"tsp_AmovPercMtacSrasWrflDfl",
				0.2,
				"tsp_AmovPercMtacSrasWrflDl",
				0.2,
				"tsp_AmovPercMtacSrasWrflDbl",
				0.2,
				"tsp_AmovPercMtacSrasWrflDb",
				0.2,
				"tsp_AmovPercMtacSrasWrflDbr",
				0.2,
				"tsp_AmovPercMtacSrasWrflDr",
				0.2,
				"tsp_AmovPercMtacSrasWrflDfr",
				0.22,
				"tsp_AmovPercMtacSrasWrflDf",
				0.02,
				"HaloFreeFall_non",
				10.2,
				"tsp_AmovPercMrunSlowWrflDf",
				0.02,
				"tsp_AmovPercMrunSlowWrflDfl",
				0.02,
				"tsp_AmovPercMrunSlowWrflDl",
				0.02,
				"tsp_AmovPercMrunSlowWrflDb",
				0.02,
				"tsp_AmovPercMrunSlowWrflDbr",
				0.02,
				"tsp_AmovPercMrunSlowWrflDr",
				0.02,
				"tsp_AmovPercMrunSlowWrflDbl",
				0.02,
				"tsp_AmovPercMrunSlowWrflDfr",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_falling",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon",
				2.02,
				"tsp_AdvePercMstpSnonWrflDnon",
				2.02,
				"tsp_AbdvPercMstpSnonWrflDnon",
				2.02,
				"tsp_AinvPercMstpSrasWrflDnon",
				0.050000001,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSlowWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSlowWrflDnon_AmovPsitMstpSlowWrflDnon",
				0.02,
				"tsp_AfalPercMstpSrasWrflDnon",
				0.025,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999
			};
		};
		class tsp_AfalPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\fal\knl\stp\ras\rfl\afalpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-1;
			aimPrecision=7;
			interpolationRestart=1;
			variantsPlayer[]={};
			variantsAI[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_turnR",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AidlPknlMstpSrasWrflDnon_AI",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_AinvPknlMstpSnonWrflDnon_medic",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDf",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDl",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDbl",
				0.02,
				"tsp_AovrPercMstpSrasWrflDf",
				1.02,
				"tsp_AmovPknlMwlkSrasWrflDb",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDbr",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDr",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDl",
