				0.02,
				"tsp_AadjPercMtacSrasWpstDf_left",
				0.02,
				"tsp_AadjPercMtacSrasWpstDfl_left",
				0.02,
				"tsp_AadjPercMtacSrasWpstDfr_left",
				0.02,
				"tsp_AadjPercMtacSrasWpstDl_left",
				0.02,
				"tsp_AadjPercMtacSrasWpstDr_left",
				0.02,
				"tsp_AadjPercMtacSrasWpstDb_left",
				0.02,
				"tsp_AadjPercMtacSrasWpstDbl_left",
				0.02,
				"tsp_AadjPercMtacSrasWpstDbr_left",
				0.02,
				"tsp_AadjPercMevaSrasWpstDf_left",
				0.02,
				"tsp_AadjPercMevaSrasWpstDfl_left",
				0.02,
				"tsp_AadjPercMevaSrasWpstDfr_left",
				0.02,
				"tsp_AadjPercMstpSrasWpstDleft_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPercMstpSrasWpstDleft_AmovPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\pst\aadjpercmstpsraswpstdleft_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-0.2;
			actions="tsp_PistolStandActions";
			limitgunmovement=1;
			adjstance="m";
			soundEnabled=1;
			soundOverride="Adjust_stand_side";
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPercMstpSrasWpstDright: tsp_AadjPercMstpSrasWpstDup
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\pst\aadjpercmstpsraswpstdright.rtm";
			showHandGun = 1;
			speed=0.037795;
			actions="tsp_PistolAdjustRStandActions";
			adjstance="r";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_AdjR.p3d";
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWpstDright",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWpstDright_AadjPknlMstpSrasWpstDright",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPpneMstpSrasWpstDright",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDup",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDdown",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDf_right",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDfl_right",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDfr_right",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDl_right",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDr_right",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDb_right",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDbl_right",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDbr_right",
				0.02,
				"tsp_AadjPercMrunSrasWpstDf_right",
				0.02,
				"tsp_AadjPercMrunSrasWpstDfl_right",
				0.02,
				"tsp_AadjPercMrunSrasWpstDfr_right",
				0.02,
				"tsp_AadjPercMrunSrasWpstDl_right",
				0.02,
				"tsp_AadjPercMrunSrasWpstDr_right",
				0.02,
				"tsp_AadjPercMrunSrasWpstDb_right",
				0.02,
				"tsp_AadjPercMrunSrasWpstDbl_right",
				0.02,
				"tsp_AadjPercMrunSrasWpstDbr_right",
				0.02,
				"tsp_AadjPercMtacSrasWpstDf_right",
				0.02,
				"tsp_AadjPercMtacSrasWpstDfl_right",
				0.02,
				"tsp_AadjPercMtacSrasWpstDfr_right",
				0.02,
				"tsp_AadjPercMtacSrasWpstDl_right",
				0.02,
				"tsp_AadjPercMtacSrasWpstDr_right",
				0.02,
				"tsp_AadjPercMtacSrasWpstDb_right",
				0.02,
				"tsp_AadjPercMtacSrasWpstDbl_right",
				0.02,
				"tsp_AadjPercMtacSrasWpstDbr_right",
				0.02,
				"tsp_AadjPercMevaSrasWpstDf_right",
				0.02,
				"tsp_AadjPercMevaSrasWpstDfl_right",
				0.02,
				"tsp_AadjPercMevaSrasWpstDfr_right",
				0.02,
				"tsp_AadjPercMstpSrasWpstDright_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPercMstpSrasWpstDright_AmovPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\pst\aadjpercmstpsraswpstdright_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-0.2;
			actions="tsp_PistolStandActions";
			limitgunmovement=1;
			adjstance="m";
			soundOverride="Adjust_stand_side";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPercMstpSlowWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			duty=-0.60000002;
			variantsPlayer[]=
			{
				"tsp_AidlPercMstpSlowWpstDnon_G01",
				0.333,
				"tsp_AidlPercMstpSlowWpstDnon_G02",
				0.333,
				"tsp_AidlPercMstpSlowWpstDnon_G03",
				0.33399999
			};
			actions="tsp_PistolLowStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\pst\amovpercmstpslowwpstdnon.rtm";
			showHandGun = 1;
			showWeaponAim=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			headBobStrength=0.23;
			disableWeaponsLong=1;
			weaponLowered=1;
			enableOptics=0;
			ConnectTo[]=
			{
				"tsp_AovrPercMstpSlowWpstDf",
				0.0099999998,
				"tsp_AmovPercMstpSlowWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSlowWpstDnon_AmovPknlMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPercMstpSlowWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"tsp_Acts_PistolLowStand_Default",
				1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_AcinPknlMwlkSnonWpstDb_1",
				0.0099999998,
				"tsp_AmovPercMstpSlowWpstDnon_turnL",
				0.5,
				"tsp_AmovPercMstpSlowWpstDnon_turnR",
				0.5,
				"tsp_AmovPercMwlkSlowWpstDf",
				0.02,
				"tsp_AmovPercMwlkSlowWpstDfl",
				0.02,
				"tsp_AmovPercMwlkSlowWpstDl",
				0.02,
				"tsp_AmovPercMwlkSlowWpstDbl",
				0.02,
				"tsp_AmovPercMwlkSlowWpstDb",
				0.02,
				"tsp_AmovPercMwlkSlowWpstDbr",
				0.02,
				"tsp_AmovPercMwlkSlowWpstDr",
				0.02,
				"tsp_AmovPercMwlkSlowWpstDfr",
				0.02,
				"tsp_AmovPercMtacSlowWpstDf",
				0.02,
				"tsp_AmovPercMtacSlowWpstDfl",
				0.02,
				"tsp_AmovPercMtacSlowWpstDl",
				0.02,
				"tsp_AmovPercMtacSlowWpstDbl",
				0.02,
				"tsp_AmovPercMtacSlowWpstDb",
				0.02,
				"tsp_AmovPercMtacSlowWpstDbr",
				0.02,
				"tsp_AmovPercMtacSlowWpstDr",
				0.02,
				"tsp_AmovPercMtacSlowWpstDfr",
				0.02,
				"tsp_AmovPercMrunSlowWpstDf",
				0.02,
				"tsp_AmovPercMrunSlowWpstDfl",
				0.02,
				"tsp_AmovPercMrunSlowWpstDl",
				0.02,
				"tsp_AmovPercMrunSlowWpstDbl",
				0.02,
				"tsp_AmovPercMrunSlowWpstDb",
				0.02,
				"tsp_AmovPercMrunSlowWpstDbr",
				0.02,
				"tsp_AmovPercMrunSlowWpstDr",
				0.02,
				"tsp_AmovPercMrunSlowWpstDfr",
				0.02,
				"tsp_AmovPercMevaSlowWpstDf",
				0.02,
				"tsp_AmovPercMevaSlowWpstDfl",
				0.02,
				"tsp_AmovPercMevaSlowWpstDfr",
				0.02,
				"Unconscious",
				0.02,
				"Helper_SwitchToCarrynon_pst",
				0.2,
				"LadderCivilOn_top",
				1,
				"LadderCivilOn_bottom",
				1,
				"tsp_AmovPercMstpSrasWpstDnon_AwopPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMlmpSlowWpstDf",
				0.050000001,
				"tsp_AmovPercMlmpSlowWpstDfl",
				0.050000001,
				"tsp_AmovPercMlmpSlowWpstDl",
				0.050000001,
				"tsp_AmovPercMlmpSlowWpstDbl",
				0.050000001,
				"tsp_AmovPercMlmpSlowWpstDb",
				0.050000001,
				"tsp_AmovPercMlmpSlowWpstDbr",
				0.050000001,
				"tsp_AmovPercMlmpSlowWpstDr",
				0.050000001,
				"tsp_AmovPercMlmpSlowWpstDfr",
				0.050000001,
				"tsp_Acts_PistolLowStand_Default",
				1
			};
		};
		class tsp_AidlPercMstpSlowWpstDnon_G0S: tsp_AmovPercMstpSlowWpstDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"tsp_AidlPercMstpSlowWpstDnon_G01",
				0.02,
				"tsp_AidlPercMstpSlowWpstDnon_G02",
				0.02,
				"tsp_AidlPercMstpSlowWpstDnon_G03",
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
				"tsp_AidlPercMstpSlowWpstDnon_G0S",
				0.2
			};
		};
		class tsp_AidlPercMstpSlowWpstDnon_AI: tsp_AidlPercMstpSlowWpstDnon_G0S
		{
			variantsAI[]=
			{
				"tsp_AidlPercMstpSlowWpstDnon_G01",
				0.333,
				"tsp_AidlPercMstpSlowWpstDnon_G02",
				0.333,
				"tsp_AidlPercMstpSlowWpstDnon_G03",
				0.33399999
			};
		};
		class tsp_AmovPercMstpSlowWpstDnon_turnL: tsp_AidlPercMstpSlowWpstDnon_G0S
		{
			duty=-0.40000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\pst\amovpercmstpslowwpstdnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=1.3;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSlowWpstDnon_turnR: tsp_AidlPercMstpSlowWpstDnon_G0S
		{
			duty=-0.40000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\pst\amovpercmstpslowwpstdnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=1.3;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPercMstpSlowWpstDnon_G01: tsp_AidlPercMstpSlowWpstDnon_G0S
		{
			speed=-15;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\low\pst\aidlpercmstpslowwpstdnon_g01.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMstpSlowWpstDnon_G0S",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02
			};
		};
		class tsp_AidlPercMstpSlowWpstDnon_G02: tsp_AidlPercMstpSlowWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\low\pst\aidlpercmstpslowwpstdnon_g02.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPercMstpSlowWpstDnon_G03: tsp_AidlPercMstpSlowWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\low\pst\aidlpercmstpslowwpstdnon_g03.rtm";
			showHandGun = 1;
		};
		class tsp_AovrPercMstpSlowWpstDf: tsp_AovrPercMstpSrasWpstDf
		{
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWpstDnon",
				0.0099999998
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AidlPercMstpSlowWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			speed=1.66667;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_amovpercmstpslowwpstdnon.rtm";
			showHandGun = 1;
			interpolationRestart=2;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMstpSlowWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPercMstpSlowWpstDnon_AmovPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon_AidlPercMstpSlowWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\pst\amovpercmstpslowwpstdnon_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=1.7647099;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_AidlPercMstpSlowWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_turnL: tsp_AmovPercMstpSrasWpstDnon
		{
			duty=-0.2;
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=1.3;
			aimPrecision=3;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
