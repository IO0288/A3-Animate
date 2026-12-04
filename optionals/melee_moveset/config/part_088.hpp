		};
		class tsp_AmovPercMrunSrasWpstDl: tsp_AmovPercMrunSrasWpstDf
		{
			actions="tsp_PistolStandActionsRunL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\pst\amovpercmrunslowwpstdl.rtm";
			showHandGun = 1;
			speed=1.46224;
			soundEdge[]={0.5,1};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDfl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDbl",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDl",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWpstDl",
				0.2,
				"tsp_AmovPercMevaSrasWpstDl",
				0.02,
				"tsp_AmovPercMrunSlowWpstDl",
				0.2
			};
		};
		class tsp_AmovPercMrunSlowWpstDl: tsp_AmovPercMrunSrasWpstDl
		{
			actions="tsp_PistolLowStandActionsRunL";
			weaponLowered=1;
			enableOptics=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDl",
				0.025,
				"tsp_AmovPercMwlkSlowWpstDl",
				0.025,
				"tsp_AmovPercMrunSlowWpstDfl",
				0.025,
				"tsp_AmovPercMrunSlowWpstDbl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDl",
				0.2,
				"tsp_AmovPercMtacSrasWpstDl",
				0.02,
				"tsp_AmovPercMtacSlowWpstDl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDl",
				0.2
			};
		};
		class tsp_AmovPercMrunSrasWpstDb: tsp_AmovPercMrunSrasWpstDf
		{
			actions="tsp_PistolStandActionsRunB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\pst\amovpercmrunslowwpstdb.rtm";
			showHandGun = 1;
			speed=0.81282598;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_Db.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDb",
				0.025,
				"tsp_AmovPercMrunSrasWpstDbl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDbr",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDb",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWpstDb",
				0.2,
				"tsp_AmovPercMrunSlowWpstDb",
				0.2
			};
		};
		class tsp_AmovPercMrunSlowWpstDb: tsp_AmovPercMrunSrasWpstDb
		{
			actions="tsp_PistolLowStandActionsRunB";
			weaponLowered=1;
			enableOptics=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDb",
				0.025,
				"tsp_AmovPercMwlkSlowWpstDb",
				0.025,
				"tsp_AmovPercMrunSlowWpstDbl",
				0.025,
				"tsp_AmovPercMrunSlowWpstDbr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDb",
				0.2,
				"tsp_AmovPercMtacSrasWpstDb",
				0.02,
				"tsp_AmovPercMtacSlowWpstDb",
				0.025,
				"tsp_AmovPercMrunSrasWpstDb",
				0.2
			};
		};
		class tsp_AmovPercMrunSrasWpstDbl: tsp_AmovPercMrunSrasWpstDb
		{
			actions="tsp_PistolStandActionsRunBL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\pst\amovpercmrunslowwpstdbl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDbl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDb",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDbl",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWpstDbl",
				0.2,
				"tsp_AmovPercMrunSlowWpstDbl",
				0.2
			};
		};
		class tsp_AmovPercMrunSlowWpstDbl: tsp_AmovPercMrunSrasWpstDbl
		{
			actions="tsp_PistolLowStandActionsRunBl";
			weaponLowered=1;
			enableOptics=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDbl",
				0.025,
				"tsp_AmovPercMwlkSlowWpstDbl",
				0.025,
				"tsp_AmovPercMrunSlowWpstDl",
				0.025,
				"tsp_AmovPercMrunSlowWpstDb",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDbl",
				0.2,
				"tsp_AmovPercMtacSrasWpstDbl",
				0.02,
				"tsp_AmovPercMtacSlowWpstDbl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDbl",
				0.2
			};
		};
		class tsp_AmovPercMrunSrasWpstDbr: tsp_AmovPercMrunSrasWpstDb
		{
			actions="tsp_PistolStandActionsRunBR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\pst\amovpercmrunslowwpstdbr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDbr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDb",
				0.025,
				"tsp_AmovPercMrunSrasWpstDr",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDbr",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWpstDbr",
				0.2,
				"tsp_AmovPercMrunSlowWpstDbr",
				0.2
			};
		};
		class tsp_AmovPercMrunSlowWpstDbr: tsp_AmovPercMrunSrasWpstDbr
		{
			actions="tsp_PistolLowStandActionsRunBr";
			weaponLowered=1;
			enableOptics=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDbr",
				0.025,
				"tsp_AmovPercMwlkSlowWpstDbr",
				0.025,
				"tsp_AmovPercMrunSlowWpstDb",
				0.025,
				"tsp_AmovPercMrunSlowWpstDr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDbr",
				0.2,
				"tsp_AmovPercMtacSrasWpstDbr",
				0.02,
				"tsp_AmovPercMtacSlowWpstDbr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDbr",
				0.2
			};
		};
		class tsp_AmovPercMrunSrasWpstDr: tsp_AmovPercMrunSrasWpstDf
		{
			actions="tsp_PistolStandActionsRunR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\pst\amovpercmrunslowwpstdr.rtm";
			showHandGun = 1;
			speed=1.51886;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDbr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDfr",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDr",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWpstDr",
				0.2,
				"tsp_AmovPercMevaSrasWpstDr",
				0.02,
				"tsp_AmovPercMrunSlowWpstDr",
				0.2
			};
		};
		class tsp_AmovPercMrunSlowWpstDr: tsp_AmovPercMrunSrasWpstDr
		{
			actions="tsp_PistolLowStandActionsRunR";
			weaponLowered=1;
			enableOptics=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDr",
				0.025,
				"tsp_AmovPercMwlkSlowWpstDr",
				0.025,
				"tsp_AmovPercMrunSlowWpstDbr",
				0.025,
				"tsp_AmovPercMrunSlowWpstDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDr",
				0.2,
				"tsp_AmovPercMtacSrasWpstDr",
				0.02,
				"tsp_AmovPercMtacSlowWpstDr",
				0.025,
				"tsp_AmovPercMrunSlowWpstDr",
				0.2
			};
		};
		class tsp_AmovPercMrunSrasWpstDfr: tsp_AmovPercMrunSrasWpstDf
		{
			actions="tsp_PistolStandActionsRunFR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\pst\amovpercmrunslowwpstdfr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDfr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDf",
				0.025,
				"tsp_AmovPercMrunSrasWpstDr",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDfr",
				0.029999999,
				"tsp_AmovPercMevaSrasWpstDfr",
				0.02,
				"tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthStart",
				0.1,
				"tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthThrow",
				0.1,
				"tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthArm",
				0.1,
				"tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthEnd",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWpstDfr",
				0.2,
				"tsp_AmovPercMrunSlowWpstDfr",
				0.2
			};
		};
		class tsp_AmovPercMrunSlowWpstDfr: tsp_AmovPercMrunSrasWpstDfr
		{
			actions="tsp_PistolLowStandActionsRunFr";
			weaponLowered=1;
			enableOptics=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPknlMrunSlowWpstDfr",
				0.025,
				"tsp_AmovPercMwlkSlowWpstDfr",
				0.025,
				"tsp_AmovPercMrunSlowWpstDf",
				0.025,
				"tsp_AmovPercMrunSlowWpstDr",
				0.025,
				"tsp_AmovPercMevaSlowWpstDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDfr",
				0.2,
				"tsp_AmovPercMtacSrasWpstDfr",
				0.02,
				"tsp_AmovPercMtacSlowWpstDfr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDfr",
				0.2
			};
		};
		class tsp_AmovPknlMwlkSrasWpstDf: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			visibleSize=0.60000002;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\ras\pst\amovpknlmwlksraswpstdf.rtm";
			showHandGun = 1;
			soundEdge[]={0.25,0.5,0.75,1};
			speed=0.40938899;
			duty=0.15000001;
			soundOverride="Walk";
			leaningFactorBeg=0.75;
			leaningFactorEnd=0.75;
			soundEnabled=1;
			aimPrecision=3;
			actions="tsp_PistolKneelActionsWlkF";
			Walkcycles=2;
			interpolationSpeed=5.5;
			headBobStrength=0.094526999;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Mrun_Slow_Wpst.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDf",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWpstDfl",
				0.025,
				"tsp_AmovPknlMwlkSrasWpstDfr",
