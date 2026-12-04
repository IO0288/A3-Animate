		};
		class tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_end: tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_amovpercmstpsraswpstdnon_end.rtm";
			showHandGun = 1;
			speed=1.07143;
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMstpSrasWpstDnon: tsp_TransAnimBase
		{
			actions="tsp_PistolProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=1.48077;
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			onLandBeg=1;
			onLandEnd=1;
			canPullTrigger=0;
			enableOptics=2;
			soundOverride="unarmed_to_handgun";
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMstpSrasWpstDnon_end",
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
			mask="weaponSwitching";
		};
		class tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMstpSrasWpstDnon_end: tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_amovppnemstpsraswpstdnon_end.rtm";
			showHandGun = 1;
			speed=0.93145198;
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AmovPercMstpSnonWnonDnon_AmovPknlMstpSrasWlnrDnon: tsp_TransAnimBase
		{
			actions="tsp_LauncherKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_amovpknlmstpsraswlnrdnon.rtm";
			showHandGun = 1;
			speed=1;
			rightHandIKCurve[]={0.5,0,0.55000001,1};
			leftHandIKCurve[]={0.85000002,0,0.94999999,1};
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			canPullTrigger=0;
			weaponIK=4;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.0049999999
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AmovPercMevaSrasWrflDf: tsp_SprintBaseDf
		{
			speed=1.60971;
			weaponIK=1;
			headBobStrength=0.25;
			duty=1;
			disableWeapons=1;
			disableWeaponsLong=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_offset.p3d";
			ConnectTo[]=
			{
				"tsp_AovrPercMrunSrasWrflDf",
				1.202
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AovrPercMstpSrasWrflDf",
				0.23199999,
				"tsp_AmovPercMrunSlowWrflDf",
				0.025,
				"tsp_AmovPercMwlkSrasWrflDf",
				0.025,
				"tsp_AmovPercMrunSrasWrflDf",
				0.025,
				"tsp_AmovPercMrunSrasWrflDf_ldst",
				0.025,
				"tsp_AmovPercMsprSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMevaSrasWrflDf",
				0.025,
				"tsp_AmovPercMevaSlowWrflDf",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMevaSrasWrflDf_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMtacSrasWrflDf",
				0.02,
				"tsp_AmovPercMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPercMtacSrasWrflDfr",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMevaSrasWrflDfl",
				0.02,
				"tsp_AmovPercMevaSrasWrflDfr",
				0.02,
				"tsp_AmovPercMrunSrasWrflDf",
				0.025,
				"tsp_AmovPercMrunSrasWrflDf",
				0.025
			};
		};
		class tsp_AmovPercMevaSrasWrflDf_AmovPknlMstpSrasWrflDnon: tsp_AmovPercMevaSrasWrflDf
		{
			interpolationRestart=1;
			aiming="tsp_AimingDefault";
			aimingBody="tsp_AimingUpDefault";
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\rfl\amovpercmsprsraswrfldf_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=1.3;
			limitGunMovement=1;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_AmovPercMevaSrasWrflDfr_AmovPknlMstpSrasWrflDnon: tsp_AmovPercMevaSrasWrflDf_AmovPknlMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\rfl\amovpercmsprsraswrfldfr_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=0.89999998;
		};
		class tsp_AmovPercMevaSrasWrflDfl_AmovPknlMstpSrasWrflDnon: tsp_AmovPercMevaSrasWrflDf_AmovPknlMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\rfl\amovpercmsprsraswrfldfl_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=0.89999998;
		};
		class tsp_AmovPknlMevaSrasWrflDf: tsp_AmovPercMevaSrasWrflDf
		{
			aimPrecision=8;
			duty=1.2;
			relSpeedMin=0.5;
			Walkcycles=2;
			speed=1.4759901;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\low\rfl\amovpknlmsprslowwrfldf.rtm";
			showHandGun = 1;
			actions="tsp_RifleKneelEvasiveActionsF";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_offset.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMrunSlowWrflDf",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDf",
				0.025,
				"tsp_AmovPercMsprSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMevaSrasWrflDf",
				0.025,
				"tsp_AmovPercMevaSlowWrflDf",
				0.02,
				"tsp_AmovPknlMevaSrasWrflDfl",
				0.025,
				"tsp_AmovPknlMevaSrasWrflDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02
			};
		};
		class tsp_AmovPercMevaSlowWrflDf: tsp_AmovPercMevaSrasWrflDf
		{
			actions="tsp_RifleStandLowEvasiveActionsF";
			headBobStrength=0.25373101;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDf_ver2",
				0.025,
				"tsp_AmovPercMtacSlowWrflDf_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDf",
				0.5,
				"tsp_AmovPercMrunSlowWrflDf",
				0.025,
				"tsp_AmovPercMsprSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMevaSrasWrflDf",
				0.02,
				"tsp_AmovPknlMevaSrasWrflDf",
				0.02,
				"tsp_AidlPercMevaSrasWrflDf",
				0.0099999998,
				"tsp_AmovPercMevaSlowWrflDfl",
				0.025,
				"tsp_AmovPercMevaSlowWrflDfr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPercMevaSrasWrflDf: tsp_AmovPercMevaSlowWrflDf
		{
			actions="tsp_RifleStandEvasiveActionsF_Idle";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMwlkSrasWrflDf",
				0.025,
				"tsp_AidlPercMrunSrasWrflDf",
				0.025,
				"tsp_AmovPercMevaSlowWrflDf",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_AI",
				0.02
			};
		};
		class tsp_AidlPercMwlkSrasWrflDb: tsp_AmovPercMwlkSlowWrflDb_ver2
		{
			actions="tsp_RifleStandActions_Idle";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMwlkSrasWrflDf",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_AI",
				0.02
			};
		};
		class tsp_AmovPercMevaSrasWrflDfl: tsp_AmovPercMevaSrasWrflDf
		{
			relSpeedMax=1.1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\rfl\amovpercmsprslowwrfldfl.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandEvasiveActionsFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMevaSrasWrflDfl_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMrunSlowWrflDfl",
				0.025,
				"tsp_AmovPercMwlkSrasWrflDfl",
				0.025,
				"tsp_AmovPercMrunSrasWrflDfl",
				0.025,
				"tsp_AmovPercMrunSrasWrflDl",
				0.050000001,
				"tsp_AmovPercMrunSrasWrflDfl_ldst",
				0.025,
				"tsp_AmovPercMsprSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMevaSrasWrflDfl",
				0.025,
				"tsp_AmovPercMevaSlowWrflDfl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMevaSrasWrflDf",
				0.02,
				"tsp_AmovPercMevaSrasWrflDfr",
				0.02,
				"tsp_AmovPercMtacSrasWrflDf",
				0.02,
				"tsp_AmovPercMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPercMtacSrasWrflDfr",
				0.02,
				"tsp_AmovPercMevaSrasWrflDl",
				0.025
			};
		};
		class tsp_AmovPknlMevaSrasWrflDfl: tsp_AmovPknlMevaSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\low\rfl\amovpknlmsprslowwrfldfl.rtm";
			showHandGun = 1;
			actions="tsp_RifleKneelEvasiveActionsFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMrunSlowWrflDfl",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDfl",
				0.025,
				"tsp_AmovPercMsprSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMevaSrasWrflDf",
				0.025,
				"tsp_AmovPercMevaSrasWrflDfl",
				0.025,
				"tsp_AmovPercMevaSlowWrflDfl",
				0.025,
				"tsp_AmovPknlMevaSrasWrflDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02
			};
		};
		class tsp_AmovPercMevaSlowWrflDfl: tsp_AmovPercMevaSrasWrflDf
		{
			actions="tsp_RifleStandLowEvasiveActionsFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\rfl\amovpercmsprslowwrfldfl.rtm";
			showHandGun = 1;
			aimPrecision=4;
			weaponLowered=1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDfl_ver2",
				0.025,
				"tsp_AmovPercMtacSlowWrflDfl_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDfl",
				0.5,
				"tsp_AmovPercMrunSlowWrflDfl",
				0.025,
				"tsp_AmovPercMrunSrasWrflDfl",
				0.025,
				"tsp_AmovPercMsprSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMevaSlowWrflDf",
				0.025,
				"tsp_AmovPercMevaSrasWrflDl",
				0.025,
				"tsp_AmovPercMevaSrasWrflDfl",
				0.025,
				"tsp_AmovPknlMevaSrasWrflDfl",
				0.025,
				"tsp_AmovPercMevaSlowWrflDfr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMevaSrasWrflDfr: tsp_AmovPercMevaSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\rfl\amovpercmsprslowwrfldfr.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandEvasiveActionsFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMevaSrasWrflDfr_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMrunSlowWrflDfr",
				0.025,
				"tsp_AmovPercMwlkSrasWrflDfr",
				0.025,
				"tsp_AmovPercMrunSrasWrflDfr_ldst",
				0.025,
				"tsp_AmovPercMrunSrasWrflDr",
				0.050000001,
				"tsp_AmovPercMrunSrasWrflDfr",
				0.025,
				"tsp_AmovPercMsprSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMevaSrasWrflDfr",
