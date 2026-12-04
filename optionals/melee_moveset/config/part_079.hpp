				"tsp_AmovPknlMwlkSrasWrflDb",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSlowWrflDbr: tsp_AmovPknlMwlkSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\low\rfl\amovpknlmwlkslowwrfldbr.rtm";
			showHandGun = 1;
			speed=0.60000002;
			actions="tsp_RifleKneelLowActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDbr_ver2",
				0.029999999,
				"tsp_AmovPercMwlkSlowWrflDbr",
				0.5,
				"tsp_AmovPknlMwlkSlowWrflDb",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDr",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDbr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDbr",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDbr",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSlowWrflDr: tsp_AmovPknlMwlkSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\low\rfl\amovpknlmwlkslowwrfldr.rtm";
			showHandGun = 1;
			speed=1.07143;
			actions="tsp_RifleKneelLowActionsWlkR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDr_ver2",
				0.029999999,
				"tsp_AmovPercMwlkSlowWrflDr",
				0.5,
				"tsp_AmovPknlMwlkSlowWrflDbr",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDfr",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDr",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDr",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSlowWrflDfr: tsp_AmovPknlMwlkSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\low\rfl\amovpknlmwlkslowwrfldfr.rtm";
			showHandGun = 1;
			actions="tsp_RifleKneelLowActionsWlkFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDfr_ver2",
				0.029999999,
				"tsp_AmovPercMwlkSlowWrflDfr",
				0.5,
				"tsp_AmovPknlMwlkSlowWrflDf",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDr",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDfr",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDfr",
				0.02
			};
		};
		class tsp_AmovPknlMrunSlowWrflDf: tsp_AidlPknlMstpSlowWrflDnon_G0S
		{
			stamina=-0.1;
			aimPrecision=3;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\rfl\amovpknlmrunslowwrfldf.rtm";
			showHandGun = 1;
			soundEdge[]={0.25,0.5,0.75,1};
			speed=0.69999999;
			visibleSize=0.60012197;
			duty=0.30000001;
			soundOverride="run";
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			soundEnabled=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_Low.p3d";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			actions="tsp_RifleKneelLowActionsRunF";
			headBobStrength=0.17412899;
			limitGunMovement=0.1;
			disableWeapons=1;
			interpolationSpeed=3;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMrunSlowWrflDf",
				0.029999999,
				"tsp_AmovPknlMrunSrasWrflDf",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDf",
				0.025,
				"tsp_AmovPknlMtacSlowWrflDf",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDfl",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDfr",
				0.025,
				"tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMevaSlowWrflDf",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDf",
				0.2,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AmovPknlMstpSlowWrflDnon_AmovPknlMrunSlowWrflDf: tsp_AmovPknlMrunSlowWrflDf
		{
			speed=1.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\rfl\amovpknlmstpslowwrfldnon_amovpknlmrunslowwrfldf.rtm";
			showHandGun = 1;
			looped=0;
			interpolationRestart=1;
			ConnectTo[]=
			{
				"tsp_AmovPknlMrunSlowWrflDf",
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
		class tsp_AmovPknlMrunSlowWrflDfl: tsp_AmovPknlMrunSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\rfl\amovpknlmrunslowwrfldfl.rtm";
			showHandGun = 1;
			speed=0.63246602;
			static=1;
			relSpeedMin=0.5;
			actions="tsp_RifleKneelLowActionsRunFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMrunSlowWrflDfl",
				0.029999999,
				"tsp_AmovPknlMrunSrasWrflDfl",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDfl",
				0.025,
				"tsp_AmovPknlMtacSlowWrflDfl",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDf",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDl",
				0.025,
				"tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMevaSlowWrflDfl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDfl",
				0.2,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AmovPknlMrunSlowWrflDl: tsp_AmovPknlMrunSlowWrflDfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\rfl\amovpknlmrunslowwrfldl.rtm";
			showHandGun = 1;
			speed=0.65769202;
			actions="tsp_RifleKneelLowActionsRunL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSlowWrflDl",
				0.029999999,
				"tsp_AmovPknlMwlkSlowWrflDl",
				0.025,
				"tsp_AmovPknlMtacSlowWrflDl",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDl",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDfl",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDbl",
				0.025,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDl",
				0.2,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AmovPknlMrunSlowWrflDbl: tsp_AmovPknlMrunSlowWrflDfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\rfl\amovpknlmrunslowwrfldbl.rtm";
			showHandGun = 1;
			speed=0.79411799;
			actions="tsp_RifleKneelLowActionsRunBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSlowWrflDbl",
				0.029999999,
				"tsp_AmovPknlMwlkSlowWrflDbl",
				0.025,
				"tsp_AmovPknlMtacSlowWrflDbl",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDl",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDbl",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDb",
				0.025,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDbl",
				0.2,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AmovPknlMrunSlowWrflDb: tsp_AmovPknlMrunSlowWrflDfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\rfl\amovpknlmrunslowwrfldb.rtm";
			showHandGun = 1;
			speed=0.79411799;
			actions="tsp_RifleKneelLowActionsRunB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSlowWrflDb",
				0.029999999,
				"tsp_AmovPknlMwlkSlowWrflDb",
				0.025,
				"tsp_AmovPknlMtacSlowWrflDb",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDb",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDbl",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDbr",
				0.025,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDb",
				0.2,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AmovPknlMrunSlowWrflDbr: tsp_AmovPknlMrunSlowWrflDfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\rfl\amovpknlmrunslowwrfldbr.rtm";
			showHandGun = 1;
			speed=0.79411799;
			actions="tsp_RifleKneelLowActionsRunBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSlowWrflDbr",
				0.029999999,
				"tsp_AmovPknlMwlkSlowWrflDbr",
				0.025,
				"tsp_AmovPknlMtacSlowWrflDbr",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDbr",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDb",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDr",
				0.025,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDbr",
				0.2,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AmovPknlMrunSlowWrflDr: tsp_AmovPknlMrunSlowWrflDfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\rfl\amovpknlmrunslowwrfldr.rtm";
			showHandGun = 1;
			speed=0.771429;
			actions="tsp_RifleKneelLowActionsRunR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMrunSlowWrflDr",
				0.029999999,
				"tsp_AmovPknlMwlkSlowWrflDr",
				0.025,
				"tsp_AmovPknlMtacSlowWrflDr",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDr",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDbr",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDr",
				0.2,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPknlMrunSlowWrflDfr: tsp_AmovPknlMrunSlowWrflDfl
		{
			speed=0.4743;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\rfl\amovpknlmrunslowwrfldfr.rtm";
			showHandGun = 1;
			actions="tsp_RifleKneelLowActionsRunFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMrunSlowWrflDfr",
				0.029999999,
				"tsp_AmovPknlMwlkSlowWrflDfr",
				0.025,
				"tsp_AmovPknlMtacSlowWrflDfr",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDfr",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDf",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDr",
				0.025,
				"tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMevaSrasWrflDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDfr",
				0.2,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPknlMtacSlowWrflDf: tsp_AmovPknlMrunSlowWrflDf
		{
			soundOverride="tactical";
			stamina=-0.1;
			limitgunmovement=0.80000001;
			speed=1.45;
			actions="tsp_RifleKneelLowActionsTacF";
