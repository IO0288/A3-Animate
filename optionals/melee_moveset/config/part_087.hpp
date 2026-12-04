				0.02
			};
		};
		class tsp_AmovPercMtacSrasWpstDf: tsp_AmovPercMwlkSrasWpstDf
		{
			stamina=-0.1;
			duty=0.2;
			speed=0.85059202;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\pst\amovpercmtacsraswpstdf.rtm";
			showHandGun = 1;
			headBobStrength=0.124378;
			actions="tsp_PistolStandActionsTacF";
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
				"tsp_AmovPercMtacSrasWpstDfl",
				0.0099999998,
				"tsp_AmovPercMtacSrasWpstDfr",
				0.0099999998,
				"tsp_AmovPercMrunSrasWpstDf",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDf",
				0.02,
				"tsp_AovrPercMstpSrasWpstDf",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWpstDf",
				0.02,
				"tsp_AmovPercMevaSrasWpstDf",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDf",
				0.02
			};
			aimPrecision=4;
			soundOverride="Tactical";
			interpolationSpeed=3.05;
		};
		class tsp_AmovPercMtacSrasWpstDfl: tsp_AmovPercMtacSrasWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\pst\amovpercmtacsraswpstdfl.rtm";
			showHandGun = 1;
			actions="tsp_PistolStandActionsTacFL";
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
				"tsp_AmovPercMtacSrasWpstDf",
				0.0099999998,
				"tsp_AmovPercMtacSrasWpstDfr",
				0.02,
				"tsp_AmovPercMtacSrasWpstDl",
				0.0099999998,
				"tsp_AmovPercMrunSrasWpstDfl",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDfl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWpstDfl",
				0.02,
				"tsp_AmovPercMevaSrasWpstDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDfl",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWpstDl: tsp_AmovPercMtacSrasWpstDf
		{
			speed=1.67255;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\pst\amovpercmtacsraswpstdl.rtm";
			showHandGun = 1;
			actions="tsp_PistolStandActionsTacL";
			soundEdge[]={0.30000001,0.80000001};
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
				"tsp_AmovPercMtacSrasWpstDbl",
				0.0099999998,
				"tsp_AmovPercMtacSrasWpstDfl",
				0.0099999998,
				"tsp_AmovPercMrunSrasWpstDl",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWpstDl",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDl",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWpstDb: tsp_AmovPercMtacSrasWpstDf
		{
			speed=0.81566602;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\pst\amovpercmtacsraswpstdb.rtm";
			showHandGun = 1;
			actions="tsp_PistolStandActionsTacB";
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
				"tsp_AmovPercMtacSrasWpstDbl",
				0.0099999998,
				"tsp_AmovPercMtacSrasWpstDbr",
				0.0099999998,
				"tsp_AmovPercMrunSrasWpstDb",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDb",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWpstDb",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDb",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWpstDbl: tsp_AmovPercMtacSrasWpstDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\pst\amovpercmtacsraswpstdbl.rtm";
			showHandGun = 1;
			actions="tsp_PistolStandActionsTacBL";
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
				"tsp_AmovPercMtacSrasWpstDl",
				0.0099999998,
				"tsp_AmovPercMtacSrasWpstDb",
				0.0099999998,
				"tsp_AmovPercMrunSrasWpstDbl",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDbl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWpstDbl",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDbl",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWpstDbr: tsp_AmovPercMtacSrasWpstDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\pst\amovpercmtacsraswpstdbr.rtm";
			showHandGun = 1;
			actions="tsp_PistolStandActionsTacBR";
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
				"tsp_AmovPercMtacSrasWpstDb",
				0.0099999998,
				"tsp_AmovPercMtacSrasWpstDr",
				0.0099999998,
				"tsp_AmovPercMrunSrasWpstDbr",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDbr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWpstDbr",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDbr",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWpstDr: tsp_AmovPercMtacSrasWpstDf
		{
			speed=1.45696;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\pst\amovpercmtacsraswpstdr.rtm";
			showHandGun = 1;
			actions="tsp_PistolStandActionsTacR";
			soundEdge[]={0.22,0.80000001};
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
				"tsp_AmovPercMtacSrasWpstDfr",
				0.0099999998,
				"tsp_AmovPercMtacSrasWpstDbr",
				0.0099999998,
				"tsp_AmovPercMrunSrasWpstDr",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWpstDr",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDr",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWpstDfr: tsp_AmovPercMtacSrasWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\pst\amovpercmtacsraswpstdfr.rtm";
			showHandGun = 1;
			actions="tsp_PistolStandActionsTacFR";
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
				"tsp_AmovPercMtacSrasWpstDf",
				0.0099999998,
				"tsp_AmovPercMtacSrasWpstDfl",
				0.02,
				"tsp_AmovPercMtacSrasWpstDr",
				0.0099999998,
				"tsp_AmovPercMrunSrasWpstDfr",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDfr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWpstDfr",
				0.02,
				"tsp_AmovPercMevaSrasWpstDfr",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDfr",
				0.02
			};
		};
		class tsp_AmovPercMrunSrasWpstDf: tsp_AmovPercMstpSrasWpstDnon
		{
			stamina=-0.1;
			aimPrecision=4;
			variantsPlayer[]={};
			soundEdge[]={0.25,0.5,0.75,1};
			actions="tsp_PistolStandActionsRunF";
			visibleSize=0.90012097;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\pst\amovpercmrunslowwpstdf.rtm";
			showHandGun = 1;
			speed=0.76624;
			duty=0.15000001;
			soundOverride="run";
			showWeaponAim=0;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			soundEnabled=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			limitGunMovement=0.5;
			Walkcycles=2;
			interpolationSpeed=3.05;
			headBobStrength=0.094526999;
			disableWeaponsLong=1;
			disableWeapons=1;
			collisionShape="A3\anims_f\data\geom\sdr\Perc_Wpst.p3d";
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
				"tsp_AmovPercMrunSrasWpstDfl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDfr",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDf",
				0.029999999,
				"tsp_AmovPercMevaSrasWpstDf",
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
				"tsp_AmovPercMtacSrasWpstDf",
				0.2,
				"tsp_AmovPercMrunSlowWpstDf",
				0.2
			};
		};
		class tsp_AmovPercMrunSlowWpstDf: tsp_AmovPercMrunSrasWpstDf
		{
			stamina=-0.1;
			aimPrecision=3;
			actions="tsp_PistolLowStandActionsRunF";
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
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWpstDf",
				0.025,
				"tsp_AmovPknlMrunSlowWpstDf",
				0.025,
				"tsp_AmovPercMrunSlowWpstDfl",
				0.025,
				"tsp_AmovPercMrunSlowWpstDfr",
				0.025,
				"tsp_AmovPercMevaSlowWpstDf",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDf",
				0.2,
				"tsp_AmovPercMtacSrasWpstDf",
				0.02,
				"tsp_AmovPercMtacSlowWpstDf",
				0.025,
				"tsp_AmovPercMrunSrasWpstDf",
				0.2
			};
		};
		class tsp_AmovPercMrunSrasWpstDfl: tsp_AmovPercMrunSrasWpstDf
		{
			actions="tsp_PistolStandActionsRunFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\pst\amovpercmrunslowwpstdfl.rtm";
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
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDfl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDf",
				0.025,
				"tsp_AmovPercMrunSrasWpstDl",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDfl",
				0.029999999,
				"tsp_AmovPercMevaSrasWpstDfl",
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
				"tsp_AmovPercMtacSrasWpstDfl",
				0.2,
				"tsp_AmovPercMrunSlowWpstDfl",
				0.2
			};
		};
		class tsp_AmovPercMrunSlowWpstDfl: tsp_AmovPercMrunSrasWpstDfl
		{
			actions="tsp_PistolLowStandActionsRunFl";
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
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWpstDfl",
				0.025,
				"tsp_AmovPknlMrunSlowWpstDfl",
				0.025,
				"tsp_AmovPercMrunSlowWpstDf",
				0.025,
				"tsp_AmovPercMrunSlowWpstDl",
				0.025,
				"tsp_AmovPercMevaSlowWpstDfl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDfl",
				0.2,
				"tsp_AmovPercMtacSrasWpstDfl",
				0.02,
				"tsp_AmovPercMtacSlowWpstDfl",
				0.025,
				"tsp_AmovPercMrunSrasWpstDfl",
				0.2
			};
