			};
		};
		class tsp_AmovPsitMstpSnonWnonDnon_ground: tsp_AmovPercMstpSnonWnonDnon_AmovPsitMstpSnonWnonDnon_ground
		{
			variantsPlayer[]=
			{
				"tsp_AmovPsitMstpSnonWnonDnon_ground",
				0.75,
				"tsp_AmovPsitMstpSnonWnonDnon_smoking",
				0.25
			};
			variantAfter[]={10,15,25};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\non\non\amovpsitmstpsnonwnondnon_ground.rtm";
			showHandGun = 1;
			speed=1e+010;
			looped=1;
			equivalentTo="tsp_AmovPsitMstpSnonWnonDnon_ground";
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSnonWnonDnon_smoking",
				0.02,
				"tsp_AmovPsitMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_ground",
				0.02,
				"tsp_AmovPsitMstpSnonWnonDnon_ground_AmovPpneMstpSnonWnonDnon",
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
				"tsp_Acts_AidlPsitMstpSsurWnonDnon_loop",
				0.1
			};
		};
		class tsp_AmovPsitMstpSnonWnonDnon_smoking_trans: tsp_AmovPsitMstpSnonWnonDnon_ground
		{
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_ground",
				0.0099999998,
				"tsp_AmovPsitMstpSnonWnonDnon_ground_AmovPpneMstpSnonWnonDnon",
				0.0099999998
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
		class tsp_AmovPsitMstpSnonWnonDnon_smoking: tsp_AmovPsitMstpSnonWnonDnon_ground
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\low\rfl\amovpsitmstpslowwrfldnon_smoking.rtm";
			showHandGun = 1;
			speed=0.039999999;
			interpolationRestart=1;
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSnonWnonDnon_ground",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPsitMstpSnonWnonDnon_smoking_trans",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPsitMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_ground: tsp_AmovPercMstpSnonWnonDnon_AmovPsitMstpSnonWnonDnon_ground
		{
			actions="tsp_CivilStandActions";
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\non\non\amovpsitmstpsnonwnondnon_amovpercmstpsnonwnondnon_ground.rtm";
			showHandGun = 1;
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
				"tsp_AmovPercMstpSnonWnonDnon_AmovPsitMstpSnonWnonDnon_ground",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPsitMstpSnonWnonDnon_ground_AmovPpneMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon_AmovPsitMstpSnonWnonDnon_ground
		{
			actions="tsp_CivilProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\non\non\amovpsitmstpsnonwnondnon_ground_amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.55000001;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPsitMstpSnonWnonDnon_ground",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSsurWnonDnon: CutSceneAnimationBase
		{
			actions="tsp_CivilStandSurrenderActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_amovpercmstpssurwnondnon.rtm";
			showHandGun = 1;
			speed=1;
			looped=0;
			interpolationRestart=2;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSsurWnonDnon",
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
				0.02,
				"tsp_AmovPercMstpSsurWnonDnon_AmovPercMstpSnonWnonDnon",
				0.1
			};
		};
		class tsp_AmovPercMstpSsurWnonDnon: tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSsurWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\sur\non\amovpercmstpssurwnondnon.rtm";
			showHandGun = 1;
			speed=0;
			looped=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSsurWnonDnon_AmovPercMstpSnonWnonDnon",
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
		class tsp_AmovPercMstpSsurWnonDnon_AmovPercMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSsurWnonDnon
		{
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\sur\non\amovpercmstpssurwnondnon_amovpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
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
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSsurWnonDnon",
				0.1
			};
		};
		class tsp_TestDance: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_dancing.rtm";
			showHandGun = 1;
			speed=0.015;
			duty=-0.69999999;
			enableAutoActions=1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"TestDance",
				0.89999998
			};
		};
		class tsp_TestSurrender: tsp_TestDance
		{
			duty=-1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\sur\rfl\amovpknlmstpssurwrfldnon.rtm";
			showHandGun = 1;
			showWeaponAim=0;
			disableWeapons=1;
			speed=1e+010;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"TestSurrender",
				0.89999998
			};
		};
		class tsp_AwopPercMstpSgthWrflDnon_Start1: Default
		{
			actions="tsp_RifleLowStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\gth\rfl\awoppercmstpsgthwrfldnon_start.rtm";
			showHandGun = 1;
			speed=0.533333;
			looped=0;
			soundEnabled=0;
			duty=0.60000002;
			canPullTrigger=0;
			headBobMode=2;
			weaponIK=1;
			leftHandIKCurve[]={0.078000002,1,0.162,0};
			rightHandIKCurve[]={0.20100001,1,0.27399999,0};
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSgthWrflDnon_Throw1",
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
		class tsp_AwopPercMstpSgthWrflDnon_Throw1: tsp_AwopPercMstpSgthWrflDnon_Start1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\gth\rfl\awoppercmstpsgthwrfldnon_throw.rtm";
			showHandGun = 1;
			speed=4.3636398;
			leftHandIKCurve[]={0};
			rightHandIKCurve[]={0};
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSgthWrflDnon_End1",
				0.1
			};
		};
		class tsp_AwopPercMstpSgthWrflDnon_End1: tsp_AwopPercMstpSgthWrflDnon_Start1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\gth\rfl\awoppercmstpsgthwrfldnon_end.rtm";
			showHandGun = 1;
			speed=0.592592;
			leftHandIKCurve[]={0.73900002,0,0.88200003,1};
			rightHandIKCurve[]={0.51599997,0,0.59600002,1};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.1
			};
		};
		class tsp_AwopPercMstpSgthWrflDnon_Start2: tsp_AwopPercMstpSgthWrflDnon_Start1
		{
			actions="tsp_RifleStandActions";
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSgthWrflDnon_Throw2",
				0.1
			};
		};
		class tsp_AwopPercMstpSgthWrflDnon_Throw2: tsp_AwopPercMstpSgthWrflDnon_Throw1
		{
			actions="tsp_RifleStandActions";
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSgthWrflDnon_End2",
				0.1
			};
		};
		class tsp_AwopPercMstpSgthWrflDnon_End2: tsp_AwopPercMstpSgthWrflDnon_End1
		{
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon",
				0.1
			};
		};
		class tsp_AmovPercMrunSlowWrflDf_AmovPercMstpSrasWrflDnon_gthStart: Default
		{
			actions="tsp_RifleLowStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldf_amovpercmstpsraswrfldnon_gthstart.rtm";
			showHandGun = 1;
			speed=1.9;
			soundOverride="run";
			looped=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_Low.p3d";
			canPullTrigger=0;
			headBobMode=2;
			weaponIK=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMrunSlowWrflDf_AmovPercMstpSrasWrflDnon_gthThrow",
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
		class tsp_AmovPercMrunSlowWrflDf_AmovPercMstpSrasWrflDnon_gthThrow: tsp_AmovPercMrunSlowWrflDf_AmovPercMstpSrasWrflDnon_gthStart
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldf_amovpercmstpsraswrfldnon_gththrow.rtm";
			showHandGun = 1;
			speed=0.73000002;
			ConnectTo[]=
			{
				"tsp_AmovPercMrunSlowWrflDf_AmovPercMstpSrasWrflDnon_gthEnd",
				0.1
			};
		};
		class tsp_AmovPercMrunSlowWrflDf_AmovPercMstpSrasWrflDnon_gthEnd: tsp_AmovPercMrunSlowWrflDf_AmovPercMstpSrasWrflDnon_gthThrow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldf_amovpercmstpsraswrfldnon_gthend.rtm";
			showHandGun = 1;
			speed=0.91000003;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon",
				0.1,
				"tsp_AmovPercMrunSlowWrflDf_AmovPercMstpSrasWrflDnon_gthStart",
				0.1
			};
		};
		class tsp_AmovPercMwlkSrasWrflDf_AmovPercMstpSrasWrflDnon_gthStart: Default
		{
			actions="tsp_RifleStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\rfl\amovpercmwlksraswrfldf_amovpercmstpsraswrfldnon_gthstart.rtm";
			showHandGun = 1;
			rightHandIKCurve[]={0.30000001,1,0.40000001,0};
			leftHandIKCurve[]={1};
			speed=1.998;
			looped=0;
			soundOverride="wlk";
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl.p3d";
			headBobMode=2;
			weaponIK=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMwlkSrasWrflDf_AmovPercMstpSrasWrflDnon_gthThrow",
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
		class tsp_AmovPercMwlkSrasWrflDf_AmovPercMstpSrasWrflDnon_gthThrow: tsp_AmovPercMwlkSrasWrflDf_AmovPercMstpSrasWrflDnon_gthStart
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\rfl\amovpercmwlksraswrfldf_amovpercmstpsraswrfldnon_gththrow.rtm";
			showHandGun = 1;
			speed=0.72926998;
			rightHandIKCurve[]={0};
			ConnectTo[]=
			{
				"tsp_AmovPercMwlkSrasWrflDf_AmovPercMstpSrasWrflDnon_gthEnd",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWrflDf_AmovPercMstpSrasWrflDnon_gthEnd: tsp_AmovPercMwlkSrasWrflDf_AmovPercMstpSrasWrflDnon_gthThrow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\rfl\amovpercmwlksraswrfldf_amovpercmstpsraswrfldnon_gthend.rtm";
			showHandGun = 1;
			speed=0.90908998;
			rightHandIKCurve[]={0.80000001,0,0.89999998,1};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon",
				0.1
			};
		};
		class tsp_AwopPknlMstpSgthWrflDnon_Start: Default
		{
			actions="tsp_RifleKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\gth\rfl\awoppknlmstpsgthwrfldnon_start.rtm";
			showHandGun = 1;
			speed=0.75;
			looped=0;
			soundEnabled=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl.p3d";
			headBobMode=2;
			ConnectTo[]=
			{
				"tsp_AwopPknlMstpSgthWrflDnon_Throw",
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
