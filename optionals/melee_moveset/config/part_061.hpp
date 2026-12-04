				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDdown",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDf_left",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDfl_left",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDfr_left",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDl_left",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDr_left",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDb_left",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDbl_left",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDbr_left",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDf_left",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDfl_left",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDfr_left",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDl_left",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDr_left",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDb_left",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDbl_left",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDbr_left",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDf_left",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDfl_left",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDfr_left",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDl_left",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDr_left",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDb_left",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDbl_left",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDbr_left",
				0.02,
				"tsp_AadjPknlMevaSrasWpstDf_left",
				0.02,
				"tsp_AadjPknlMevaSrasWpstDfl_left",
				0.02,
				"tsp_AadjPknlMevaSrasWpstDfr_left",
				0.02,
				"tsp_AadjPknlMstpSrasWpstDleft_AmovPknlMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPknlMstpSrasWpstDleft_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\pst\aadjpknlmstpsraswpstdleft_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-0.40000001;
			actions="tsp_PistolKneelActions";
			limitgunmovement=1;
			adjstance="m";
			soundOverride="Adjust_stand_side";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPknlMstpSrasWpstDright: tsp_AadjPknlMstpSrasWpstDup
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\pst\aadjpknlmstpsraswpstdright.rtm";
			showHandGun = 1;
			speed=0.034042999;
			actions="tsp_PistolAdjustRKneelActions";
			adjstance="r";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_AdjR.p3d";
			ConnectTo[]=
			{
				"tsp_AadjPknlMstpSrasWpstDright",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSlowWpstDnon",
				0.02,
				"tsp_AadjPknlMstpSrasWpstDright_AadjPercMstpSrasWpstDright",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDup",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPpneMstpSrasWpstDright",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDdown",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDf_right",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDfl_right",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDfr_right",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDl_right",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDr_right",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDb_right",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDbl_right",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDbr_right",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDf_right",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDfl_right",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDfr_right",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDl_right",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDr_right",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDb_right",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDbl_right",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDbr_right",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDf_right",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDfl_right",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDfr_right",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDl_right",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDr_right",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDb_right",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDbl_right",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDbr_right",
				0.02,
				"tsp_AadjPknlMevaSrasWpstDf_right",
				0.02,
				"tsp_AadjPknlMevaSrasWpstDfl_right",
				0.02,
				"tsp_AadjPknlMevaSrasWpstDfr_right",
				0.02,
				"tsp_AadjPknlMstpSrasWpstDright_AmovPknlMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPknlMstpSrasWpstDright_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\pst\aadjpknlmstpsraswpstdright_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-0.40000001;
			actions="tsp_PistolKneelActions";
			limitgunmovement=1;
			adjstance="m";
			soundOverride="Adjust_stand_side";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPknlMstpSlowWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			duty=-0.80000001;
			variantAfter[]={8,8,8};
			variantsPlayer[]=
			{
				"tsp_AidlPknlMstpSlowWpstDnon_G03",
				0.333,
				"tsp_AidlPknlMstpSlowWpstDnon_G02",
				0.333,
				"tsp_AidlPknlMstpSlowWpstDnon_G01",
				0.33399999
			};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\pst\amovpknlmstpslowwpstdnon.rtm";
			showHandGun = 1;
			disableWeaponsLong=1;
			showWeaponAim=0;
			actions="tsp_PistolLowKneelActions";
			weaponLowered=1;
			enableOptics=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSlowWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSlowWpstDnon_AmovPercMstpSlowWpstDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSlowWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSlowWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWpstDnon_turnL",
				0.5,
				"tsp_AmovPknlMstpSlowWpstDnon_turnR",
				0.5,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMwlkSlowWpstDf",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDf",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDfl",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDl",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDbl",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDb",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDbr",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDr",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDfr",
				0.02,
				"tsp_AmovPknlMwlkSlowWpstDfl",
				0.02,
				"tsp_AmovPknlMwlkSlowWpstDl",
				0.02,
				"tsp_AmovPknlMwlkSlowWpstDbl",
				0.02,
				"tsp_AmovPknlMwlkSlowWpstDb",
				0.02,
				"tsp_AmovPknlMwlkSlowWpstDbr",
				0.02,
				"tsp_AmovPknlMwlkSlowWpstDr",
				0.02,
				"tsp_AmovPknlMwlkSlowWpstDfr",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AcinPknlMwlkSnonWpstDb_2",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AidlPknlMstpSlowWpstDnon_AI",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMlmpSlowWpstDf",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWpstDfl",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWpstDl",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWpstDbl",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWpstDb",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWpstDbr",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWpstDr",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWpstDfr",
				0.050000001
			};
			camShakeFire=1;
		};
		class tsp_AidlPknlMstpSlowWpstDnon_G0S: tsp_AmovPknlMstpSlowWpstDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			variantAfter[]={1,1,1};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSlowWpstDnon",
				0.02,
				"tsp_AidlPknlMstpSlowWpstDnon_G01",
				0.02,
				"tsp_AidlPknlMstpSlowWpstDnon_G02",
				0.02,
				"tsp_AidlPknlMstpSlowWpstDnon_G03",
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
				"tsp_AidlPknlMstpSlowWpstDnon_G0S",
				0.2
			};
		};
		class tsp_AidlPknlMstpSlowWpstDnon_AI: tsp_AidlPknlMstpSlowWpstDnon_G0S
		{
			variantsAI[]=
			{
				"tsp_AidlPknlMstpSlowWpstDnon_G03",
				0.333,
				"tsp_AidlPknlMstpSlowWpstDnon_G02",
				0.333,
				"tsp_AidlPknlMstpSlowWpstDnon_G01",
				0.33399999
			};
		};
		class tsp_AidlPknlMstpSlowWpstDnon_G01: tsp_AidlPknlMstpSlowWpstDnon_G0S
		{
			speed=-8;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\low\pst\aidlpknlmstpslowwpstdnon_g01.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPknlMstpSlowWpstDnon_G0S",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWpstDnon",
				0.02
			};
		};
		class tsp_AidlPknlMstpSlowWpstDnon_G02: tsp_AidlPknlMstpSlowWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\low\pst\aidlpknlmstpslowwpstdnon_g02.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPknlMstpSlowWpstDnon_G03: tsp_AidlPknlMstpSlowWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\low\pst\aidlpknlmstpslowwpstdnon_g03.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPknlMstpSlowWpstDnon_turnL: tsp_AidlPknlMstpSlowWpstDnon_G0S
		{
			duty=-0.60000002;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\pst\amovpknlmstpslowwpstdnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=1.3;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSlowWpstDnon_turnR: tsp_AidlPknlMstpSlowWpstDnon_G0S
		{
			duty=-0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\pst\amovpknlmstpslowwpstdnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=1.3;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSlowWpstDf: tsp_AidlPknlMstpSlowWpstDnon_G0S
		{
			aimPrecision=2;
			duty=0.1;
			static=1;
			relSpeedMin=0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\low\pst\amovpknlmwlkslowwpstdf.rtm";
			showHandGun = 1;
			speed=0.44999999;
			actions="tsp_PistolLowKneelActionsWlkF";
			enableOptics=0;
			soundEnabled=1;
			soundoverride="Walk";
			soundEdge[]={0.15000001,0.40000001,0.64999998,0.89999998};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDf",
				0.025,
				"tsp_AmovPercMwlkSlowWpstDf",
				0.025,
				"tsp_AmovPknlMwlkSlowWpstDfr",
				0.025,
				"tsp_AmovPknlMwlkSlowWpstDfl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDf",
				0.02,
				"tsp_AmovPknlMtacSlowWpstDf",
				0.025
			};
		};
		class tsp_AmovPknlMwlkSlowWpstDfl: tsp_AmovPknlMwlkSlowWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\low\pst\amovpknlmwlkslowwpstdfl.rtm";
			showHandGun = 1;
			actions="tsp_PistolLowKneelActionsWlkFl";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWpstDfl",
				0.025,
				"tsp_AmovPknlMrunSlowWpstDfl",
				0.025,
				"tsp_AmovPknlMwlkSlowWpstDf",
				0.025,
				"tsp_AmovPknlMwlkSlowWpstDl",
