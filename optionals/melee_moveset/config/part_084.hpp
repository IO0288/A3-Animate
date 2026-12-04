				"tsp_AmovPknlMtacSrasWrflDl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDbr",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWrflDr: tsp_AmovPknlMtacSrasWrflDf
		{
			speed=0.62532598;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\rfl\amovpknlmtacsraswrfldr.rtm";
			showHandGun = 1;
			actions="tsp_RifleKneelActionsTacR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWrflDbr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDr",
				0.02,
				"tsp_AmovPercMtacSrasWrflDr",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDb",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDr",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWrflDfr: tsp_AmovPknlMtacSrasWrflDf
		{
			speed=0.54619998;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\rfl\amovpknlmtacsraswrfldfr.rtm";
			showHandGun = 1;
			actions="tsp_RifleKneelActionsTacFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDr",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDfr",
				0.02,
				"tsp_AmovPercMtacSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDfr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDb",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbr",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDfr",
				0.02,
				"tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMevaSrasWrflDfr",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWpstDf: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			headBobStrength=0.02;
			actions="tsp_PistolStandActionsWlkF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdf.rtm";
			showHandGun = 1;
			soundEdge[]={0.25,0.5,0.75,1};
			static=1;
			relSpeedMin=0.80000001;
			speed=0.46348301;
			Walkcycles=2;
			visibleSize=0.89999998;
			duty=-0.30000001;
			soundOverride="Walk";
			leaningFactorBeg=0.75;
			leaningFactorEnd=0.75;
			soundEnabled=1;
			aimPrecision=2;
			interpolationSpeed=5.5;
			collisionShape="A3\anims_f\data\geom\sdr\Perc_Wpst.p3d";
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
				"tsp_AmovPercMwlkSrasWpstDfl",
				0.025,
				"tsp_AmovPercMwlkSrasWpstDfr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDf",
				0.025,
				"tsp_AmovPknlMwlkSrasWpstDf",
				0.029999999,
				"tsp_AmovPercMevaSrasWpstDf",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDf_AwopPercMrunSgthWnonDf_1",
				0.1,
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthStart",
				0.1,
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthThrow",
				0.1,
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthArm",
				0.1,
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthEnd",
				0.1,
				"tsp_AmovPercMtacSrasWpstDf",
				0.2,
				"tsp_AmovPercMwlkSlowWpstDf",
				0.02,
				"tsp_AmovPercMrunSlowWpstDf",
				0.2
			};
		};
		class tsp_AmovPercMwlkSrasWpstDfl: tsp_AmovPercMwlkSrasWpstDf
		{
			actions="tsp_PistolStandActionsWlkFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdfl.rtm";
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
				"tsp_AmovPercMwlkSrasWpstDf",
				0.025,
				"tsp_AmovPercMwlkSrasWpstDl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDfl",
				0.025,
				"tsp_AmovPknlMwlkSrasWpstDfl",
				0.029999999,
				"tsp_AmovPercMevaSrasWpstDfl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDf_AwopPercMrunSgthWnonDf_1",
				0.1,
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthStart",
				0.1,
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthThrow",
				0.1,
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthArm",
				0.1,
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthEnd",
				0.1,
				"tsp_AmovPercMtacSrasWpstDfl",
				0.2,
				"tsp_AmovPercMwlkSlowWpstDfl",
				0.02,
				"tsp_AmovPercMrunSlowWpstDfl",
				0.2
			};
		};
		class tsp_AmovPercMwlkSrasWpstDl: tsp_AmovPercMwlkSrasWpstDf
		{
			actions="tsp_PistolStandActionsWlkL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdl.rtm";
			showHandGun = 1;
			speed=0.400049;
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
				"tsp_AmovPercMwlkSrasWpstDfl",
				0.025,
				"tsp_AmovPercMwlkSrasWpstDbl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDl",
				0.025,
				"tsp_AmovPknlMwlkSrasWpstDl",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWpstDl",
				0.2,
				"tsp_AmovPercMwlkSlowWpstDl",
				0.02,
				"tsp_AmovPercMrunSlowWpstDl",
				0.2
			};
		};
		class tsp_AmovPercMwlkSrasWpstDb: tsp_AmovPercMwlkSrasWpstDf
		{
			actions="tsp_PistolStandActionsWlkB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdb.rtm";
			showHandGun = 1;
			speed=0.81642699;
			soundEdge[]={0.5,1};
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_Db.p3d";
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
				"tsp_AmovPercMwlkSrasWpstDbr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDb",
				0.025,
				"tsp_AmovPknlMwlkSrasWpstDb",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWpstDb",
				0.2,
				"tsp_AmovPercMwlkSlowWpstDb",
				0.02,
				"tsp_AmovPercMrunSlowWpstDb",
				0.2
			};
		};
		class tsp_AmovPercMwlkSrasWpstDbl: tsp_AmovPercMwlkSrasWpstDb
		{
			actions="tsp_PistolStandActionsWlkBL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdbl.rtm";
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
				"tsp_AmovPercMwlkSrasWpstDl",
				0.025,
				"tsp_AmovPercMwlkSrasWpstDb",
				0.025,
				"tsp_AmovPercMrunSrasWpstDbl",
				0.025,
				"tsp_AmovPknlMwlkSrasWpstDbl",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWpstDbl",
				0.2,
				"tsp_AmovPercMwlkSlowWpstDbl",
				0.02,
				"tsp_AmovPercMrunSlowWpstDbl",
				0.2
			};
		};
		class tsp_AmovPercMwlkSrasWpstDbr: tsp_AmovPercMwlkSrasWpstDb
		{
			actions="tsp_PistolStandActionsWlkBR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdbr.rtm";
			showHandGun = 1;
			limitGunMovement=1;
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
				"tsp_AmovPercMwlkSrasWpstDr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDbr",
				0.025,
				"tsp_AmovPknlMwlkSrasWpstDbr",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWpstDbr",
				0.2,
				"tsp_AmovPercMwlkSlowWpstDbr",
				0.02,
				"tsp_AmovPercMrunSlowWpstDbr",
				0.2
			};
		};
		class tsp_AmovPercMwlkSrasWpstDr: tsp_AmovPercMwlkSrasWpstDf
		{
			actions="tsp_PistolStandActionsWlkR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdr.rtm";
			showHandGun = 1;
			speed=0.40634099;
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
				"tsp_AmovPercMwlkSrasWpstDfr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDr",
				0.025,
				"tsp_AmovPknlMwlkSrasWpstDr",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWpstDr",
				0.2,
				"tsp_AmovPercMwlkSlowWpstDr",
				0.02,
				"tsp_AmovPercMrunSlowWpstDr",
				0.2
			};
		};
		class tsp_AmovPercMwlkSrasWpstDfr: tsp_AmovPercMwlkSrasWpstDf
		{
			actions="tsp_PistolStandActionsWlkFR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdfr.rtm";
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
				"tsp_AmovPercMwlkSrasWpstDf",
				0.025,
				"tsp_AmovPercMwlkSrasWpstDr",
				0.025,
				"tsp_AmovPercMrunSrasWpstDfr",
				0.025,
				"tsp_AmovPknlMwlkSrasWpstDfr",
				0.029999999,
				"tsp_AmovPercMevaSrasWpstDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDf_AwopPercMrunSgthWnonDf_1",
				0.1,
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthStart",
				0.1,
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthThrow",
				0.1,
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthArm",
				0.1,
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthEnd",
				0.1,
				"tsp_AmovPercMtacSrasWpstDfr",
				0.2,
				"tsp_AmovPercMwlkSlowWpstDfr",
				0.02,
				"tsp_AmovPercMrunSlowWpstDfr",
				0.2
			};
		};
		class tsp_AmovPercMwlkSlowWpstDf: tsp_AmovPercMwlkSrasWpstDf
		{
			duty=-0.5;
			actions="tsp_PistolLowStandActionsWlkF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\pst\amovpercmwlkslowwpstdf.rtm";
			showHandGun = 1;
			speed=0.40000001;
			showWeaponAim=0;
			disableWeapons=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			disableWeaponsLong=1;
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
				0.015,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWpstDfl",
				0.025,
				"tsp_AmovPercMwlkSlowWpstDfr",
				0.025,
				"tsp_AmovPknlMwlkSlowWpstDf",
				0.025,
				"tsp_AmovPercMrunSlowWpstDf",
				0.025,
				"tsp_AmovPercMevaSlowWpstDf",
				0.025,
				"Unconscious",
				0.02,
