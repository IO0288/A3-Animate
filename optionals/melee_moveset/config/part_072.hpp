				"tsp_AmovPercMrunSlowWrflDf",
				0.025,
				"tsp_AmovPercMrunSlowWrflDl",
				0.025,
				"tsp_AmovPercMrunSrasWrflDfl",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDfl",
				0.029999999,
				"tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMevaSrasWrflDf",
				0.02,
				"tsp_AmovPercMevaSrasWrflDfl",
				0.025,
				"tsp_AmovPercMevaSlowWrflDfl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWrflDf_AmovPercMstpSrasWrflDnon_gthStart",
				0.1,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDfl_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDfl",
				0.5,
				"tsp_AmovPercMtacSrasWrflDfl",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWrflDl: tsp_AmovPercMrunSlowWrflDfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldl.rtm";
			showHandGun = 1;
			speed=0.75;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			actions="tsp_RifleLowStandActionsRunL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDl_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDl",
				0.5,
				"tsp_AmovPercMrunSlowWrflDfl",
				0.025,
				"tsp_AmovPercMrunSlowWrflDbl",
				0.025,
				"tsp_AmovPercMrunSrasWrflDl",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDl",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWrflDb",
				0.2,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDl_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDl",
				0.5,
				"tsp_AmovPercMtacSrasWrflDl",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWrflDbl: tsp_AmovPercMrunSlowWrflDfl
		{
			duty=0.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldbl.rtm";
			showHandGun = 1;
			speed=0.774194;
			actions="tsp_RifleLowStandActionsRunBL";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDbl_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDbl",
				0.5,
				"tsp_AmovPercMrunSlowWrflDl",
				0.025,
				"tsp_AmovPercMrunSlowWrflDb",
				0.025,
				"tsp_AmovPercMrunSrasWrflDbl",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDbl",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDbl_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDbl",
				0.5,
				"tsp_AmovPercMtacSrasWrflDbl",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWrflDb: tsp_AmovPercMrunSlowWrflDfl
		{
			duty=0.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldb.rtm";
			showHandGun = 1;
			speed=0.774194;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			actions="tsp_RifleLowStandActionsRunB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDb_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDb",
				0.5,
				"tsp_AmovPercMrunSlowWrflDbl",
				0.025,
				"tsp_AmovPercMrunSlowWrflDbr",
				0.025,
				"tsp_AmovPercMrunSrasWrflDb",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDb",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDb_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDb",
				0.5,
				"tsp_AmovPercMtacSrasWrflDb",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWrflDbr: tsp_AmovPercMrunSlowWrflDfl
		{
			duty=0.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldbr.rtm";
			showHandGun = 1;
			speed=0.774194;
			actions="tsp_RifleLowStandActionsRunBR";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDbr_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDbr",
				0.5,
				"tsp_AmovPercMrunSlowWrflDb",
				0.025,
				"tsp_AmovPercMrunSlowWrflDr",
				0.025,
				"tsp_AmovPercMrunSrasWrflDbr",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDbr",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDbr_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDbr",
				0.5,
				"tsp_AmovPercMtacSrasWrflDbr",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWrflDr: tsp_AmovPercMrunSlowWrflDfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldr.rtm";
			showHandGun = 1;
			speed=0.827586;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			actions="tsp_RifleLowStandActionsRunR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDr_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDr",
				0.5,
				"tsp_AmovPercMrunSlowWrflDbr",
				0.025,
				"tsp_AmovPercMrunSlowWrflDfr",
				0.025,
				"tsp_AmovPercMrunSrasWrflDr",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDr",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDr_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDr",
				0.5,
				"tsp_AmovPercMtacSrasWrflDr",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWrflDfr: tsp_AmovPercMrunSlowWrflDfl
		{
			duty=0.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldfr.rtm";
			showHandGun = 1;
			actions="tsp_RifleLowStandActionsRunFR";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDfr_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDfr",
				0.5,
				"tsp_AmovPercMrunSlowWrflDf",
				0.025,
				"tsp_AmovPercMrunSlowWrflDr",
				0.025,
				"tsp_AmovPercMrunSrasWrflDfr",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDfr",
				0.029999999,
				"tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMevaSrasWrflDf",
				0.02,
				"tsp_AmovPercMevaSrasWrflDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWrflDf_AmovPercMstpSrasWrflDnon_gthStart",
				0.1,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDfr_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDfr",
				0.5,
				"tsp_AmovPercMtacSrasWrflDfr",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWrflDf: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			static=1;
			relSpeedMin=0.80000001;
			relSpeedMax=1;
			variantsAI[]={};
			visibleSize=0.89999998;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\rfl\amovpercmwlksraswrfldf.rtm";
			showHandGun = 1;
			speed=0.85000002;
			duty=-0.2;
			soundOverride="Walk";
			leaningFactorBeg=0.75;
			leaningFactorEnd=0.75;
			aimPrecision=2;
			soundEnabled=1;
			actions="tsp_RifleStandActionsWlkF";
			headBobStrength=0.024876;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_offset.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDfl",
				0.025,
				"tsp_AmovPercMwlkSrasWrflDfr",
				0.025,
				"tsp_AmovPercMrunSrasWrflDf",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDf",
				0.029999999,
				"tsp_AmovPercMevaSrasWrflDf",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDf_AmovPercMstpSrasWrflDnon_gthStart",
				0.1,
				"tsp_AmovPercMtacSrasWrflDf",
				0.2,
				"tsp_AovrPercMstpSrasWrflDf",
				1.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDf_ver2",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDf_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDf",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDf",
				0.5,
				"tsp_AmovPercMrunSlowWrflDf",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWrflDfl: tsp_AmovPercMwlkSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\rfl\amovpercmwlksraswrfldfl.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActionsWlkFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDf",
				0.025,
				"tsp_AmovPercMwlkSrasWrflDl",
				0.025,
				"tsp_AmovPercMrunSrasWrflDfl",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDfl",
				0.029999999,
				"tsp_AmovPercMevaSrasWrflDfl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDf_AmovPercMstpSrasWrflDnon_gthStart",
				0.1,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDfl_ver2",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDfl_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDfl",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDfl",
				0.5,
				"tsp_AmovPercMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPercMrunSlowWrflDfl",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWrflDl: tsp_AmovPercMwlkSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\rfl\amovpercmwlksraswrfldl.rtm";
			showHandGun = 1;
			speed=0.41152301;
			actions="tsp_RifleStandActionsWlkL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDfl",
				0.025,
				"tsp_AmovPercMwlkSrasWrflDbl",
				0.025,
				"tsp_AmovPercMrunSrasWrflDl",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDl",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDl_ver2",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDl_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDl",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDl",
				0.5,
				"tsp_AmovPercMtacSrasWrflDl",
				0.02,
				"tsp_AmovPercMrunSlowWrflDl",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWrflDb: tsp_AmovPercMwlkSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\rfl\amovpercmwlksraswrfldb.rtm";
			showHandGun = 1;
			speed=0.43800199;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_Db.p3d";
			actions="tsp_RifleStandActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDbl",
				0.025,
				"tsp_AmovPercMwlkSrasWrflDbr",
				0.025,
				"tsp_AmovPercMrunSrasWrflDb",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDb",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDb_ver2",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDb_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDb",
				0.5,
