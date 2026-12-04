			{
				"tsp_AmovPpneMstpSrasWrflDnon",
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
		class tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDr: tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_amovppnemevaslowwrfldr.rtm";
			showHandGun = 1;
			speed=1.2;
		};
		class tsp_AmovPercMevaSrasWpstDf: tsp_SprintCivilBaseDf
		{
			actions="tsp_PistolStandEvasiveActionsF";
			limitGunMovement=0.1;
			collisionShape="A3\anims_f\data\geom\sdr\Perc_Wpst.p3d";
			//--showHandgun=1;
			duty=0.80000001;
			static=1;
			enableOptics=0;
			speed=1.666666;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\pst\amovpercmsprslowwpstdf.rtm";
			showHandGun = 1;
			weaponIK=2;
			headBobStrength=0.233831;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDf",
				0.025,
				"tsp_AmovPercMrunSrasWpstDf",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDf",
				0.02,
				"tsp_AmovPercMevaSrasWpstDfl",
				0.02,
				"tsp_AmovPercMevaSrasWpstDfr",
				0.02,
				"Unconscious",
				0.02
			};
			disableWeaponsLong=1;
		};
		class tsp_AmovPknlMevaSrasWpstDf: tsp_AmovPercMevaSrasWpstDf
		{
			aimPrecision=8;
			duty=1;
			relSpeedMin=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\low\pst\amovpknlmsprslowwpstdf.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\data\geom\sdr\Pknl_Mrun_Slow_Wpst.p3d";
			speed=1.5;
			actions="tsp_PistolKneelEvasiveActionsF";
			headBobStrength=0.21393;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMrunSlowWpstDf",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDf",
				0.025,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPercMevaSrasWpstDf",
				0.025,
				"tsp_AmovPercMevaSlowWpstDf",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDfl",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDfr",
				0.025,
				"Unconscious",
				0.02
			};
			soundEdge[]={0,0.40000001,0.80000001};
		};
		class tsp_AmovPercMevaSlowWpstDf: tsp_AmovPercMevaSrasWpstDf
		{
			actions="tsp_PistolLowStandActionsFastF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.025,
				"tsp_AmovPercMwlkSlowWpstDf",
				0.025,
				"tsp_AmovPercMrunSlowWpstDf",
				0.025,
				"tsp_AmovPercMevaSlowWpstDfl",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDf",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDfr",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDfl",
				0.025,
				"tsp_AmovPercMevaSlowWpstDfr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMevaSrasWpstDfl: tsp_AmovPercMevaSrasWpstDf
		{
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl.p3d";
			actions="tsp_PistolStandEvasiveActionsFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\pst\amovpercmsprslowwpstdfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPercMwlkSrasWpstDfl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDfl",
				0.02,
				"tsp_AmovPercMrunSrasWpstDl",
				0.02,
				"tsp_AmovPercMevaSrasWpstDf",
				0.02,
				"tsp_AmovPercMevaSrasWpstDfl",
				0.02,
				"tsp_AmovPercMevaSrasWpstDfr",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDfl",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSrasWpstDfl: tsp_AmovPknlMevaSrasWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\low\pst\amovpknlmsprslowwpstdfl.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelEvasiveActionsFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMrunSlowWpstDfl",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDfl",
				0.025,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDf",
				0.025,
				"tsp_AmovPercMevaSrasWpstDfl",
				0.025,
				"tsp_AmovPercMevaSlowWpstDfl",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDfr",
				0.025,
				"tsp_AmovPercMevaSrasWpstDfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMevaSlowWpstDfl: tsp_AmovPercMevaSrasWpstDfl
		{
			actions="tsp_PistolLowStandActionsFastFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.025,
				"tsp_AmovPercMwlkSlowWpstDfl",
				0.025,
				"tsp_AmovPercMrunSlowWpstDfl",
				0.025,
				"tsp_AmovPercMevaSlowWpstDf",
				0.025,
				"tsp_AmovPercMevaSlowWpstDfr",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDf",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDfr",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMevaSrasWpstDfr: tsp_AmovPercMevaSrasWpstDf
		{
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl.p3d";
			actions="tsp_PistolStandEvasiveActionsFR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\pst\amovpercmsprslowwpstdfr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPercMwlkSrasWpstDfr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDr",
				0.02,
				"tsp_AmovPercMrunSrasWpstDfr",
				0.02,
				"tsp_AmovPercMevaSrasWpstDf",
				0.02,
				"tsp_AmovPercMevaSrasWpstDfl",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDfr",
				0.02,
				"tsp_AmovPercMevaSrasWpstDr",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSrasWpstDfr: tsp_AmovPknlMevaSrasWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\low\pst\amovpknlmsprslowwpstdfr.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelEvasiveActionsFR";
			headBobStrength=0.20398;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMrunSlowWpstDfr",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDfr",
				0.025,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDf",
				0.025,
				"tsp_AmovPercMevaSrasWpstDfr",
				0.025,
				"tsp_AmovPercMevaSlowWpstDfr",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMevaSlowWpstDfr: tsp_AmovPercMevaSrasWpstDfr
		{
			actions="tsp_PistolLowStandActionsFastFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.025,
				"tsp_AmovPercMwlkSlowWpstDfr",
				0.025,
				"tsp_AmovPercMrunSlowWpstDfr",
				0.025,
				"tsp_AmovPercMevaSlowWpstDf",
				0.025,
				"tsp_AmovPercMevaSlowWpstDfl",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDf",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDfr",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMevaSrasWpstDr: tsp_AmovPercMrunSrasWpstDr
		{
			actions="tsp_PistolStandEvasiveActionsR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPercMwlkSrasWpstDfr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDr",
				0.02,
				"tsp_AmovPercMrunSrasWpstDfr",
				0.02,
				"tsp_AmovPercMevaSrasWpstDf",
				0.02,
				"tsp_AmovPercMevaSrasWpstDfl",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPpneMstpSrasWpstDright",
				0.02
			};
		};
		class tsp_AmovPercMevaSrasWpstDl: tsp_AmovPercMrunSrasWpstDl
		{
			actions="tsp_PistolStandEvasiveActionsL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPercMwlkSrasWpstDfl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDfl",
				0.02,
				"tsp_AmovPercMrunSrasWpstDl",
				0.02,
				"tsp_AmovPercMevaSrasWpstDf",
				0.02,
				"tsp_AmovPercMevaSrasWpstDfr",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPpneMstpSrasWpstDleft",
				0.02
			};
		};
		class tsp_AmovPknlMevaSrasWpstDr: tsp_AmovPknlMrunSrasWpstDr
		{
			actions="tsp_PistolKneelEvasiveActionsR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPknlMwlkSrasWpstDfr",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDr",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDfr",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDf",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDfl",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDfr",
				0.02,
				"tsp_AmovPercMevaSrasWpstDr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPpneMstpSrasWpstDright",
				0.02
			};
		};
		class tsp_AmovPknlMevaSrasWpstDl: tsp_AmovPknlMrunSrasWpstDl
		{
			actions="tsp_PistolKneelEvasiveActionsL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.025,
				"tsp_AmovPknlMwlkSrasWpstDfl",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDfl",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDl",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDf",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDfr",
				0.02,
				"tsp_AmovPercMevaSrasWpstDl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPpneMstpSrasWpstDleft",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMevaSlowWpstDl: tsp_AmovPpneMstpSrasWpstDnon
		{
			aimPrecision=4;
			stamina=-1;
			variantsPlayer[]={};
			variantsAI[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_amovppnemevaslowwpstdl.rtm";
			showHandGun = 1;
			speed=1.02;
			duty=2.5;
			soundEnabled=1;
			soundOverride="roll";
			soundEdge[]={0.0099999998};
			canBlendStep=0;
			interpolationRestart=1;
			enableOptics=0;
			enableDirectControl=0;
