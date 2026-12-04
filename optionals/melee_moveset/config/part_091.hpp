				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDb",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSlowWpstDb",
				0.02,
				"tsp_AmovPercMtacSrasWpstDb",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWpstDbl: tsp_AmovPknlMtacSrasWpstDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\pst\amovpknlmtacsraswpstdbl.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelActionsTacBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWpstDl",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDb",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDbl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSlowWpstDbl",
				0.02,
				"tsp_AmovPercMtacSrasWpstDbl",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWpstDbr: tsp_AmovPknlMtacSrasWpstDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\pst\amovpknlmtacsraswpstdbr.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelActionsTacBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWpstDb",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDr",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDbr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSlowWpstDbr",
				0.02,
				"tsp_AmovPercMtacSrasWpstDbr",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWpstDr: tsp_AmovPknlMtacSrasWpstDf
		{
			speed=1.3986;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\pst\amovpknlmtacsraswpstdr.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelActionsTacR";
			soundEdge[]={0.5,1};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWpstDbr",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDfr",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSlowWpstDr",
				0.02,
				"tsp_AmovPercMtacSrasWpstDr",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWpstDfr: tsp_AmovPknlMtacSrasWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\pst\amovpknlmtacsraswpstdfr.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelActionsTacFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWpstDf",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDr",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDfr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSlowWpstDfr",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDfr",
				0.02,
				"tsp_AmovPercMtacSrasWpstDfr",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWlnrDf: tsp_AidlPknlMstpSrasWlnrDnon_G0S
		{
			visiblesize=0.89999998;
			stamina=-0.1;
			aimPrecision=4;
			actions="tsp_LauncherStandRunFActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\lnr\amovpercmrunslowwlnrdf.rtm";
			showHandGun = 1;
			soundEdge[]={0.25,0.5,0.75,1};
			speed=0.62475002;
			duty=0.30000001;
			disableWeapons=1;
			disableWeaponsLong=1;
			leaningFactorBeg=0.75;
			leaningFactorEnd=0.75;
			soundEnabled=1;
			soundOverride="run";
			enableMissile=0;
			canPullTrigger=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_offset.p3d";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			limitGunMovement=0.1;
			Walkcycles=2;
			weaponLowered=1;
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
				"tsp_AmovPknlMrunSrasWlnrDf",
				0.029999999,
				"tsp_AmovPercMrunSlowWlnrDfl",
				0.025,
				"tsp_AmovPercMrunSlowWlnrDfr",
				0.025,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDf",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPknlMrunSrasWlnrDf: tsp_AmovPercMrunSlowWlnrDf
		{
			visibleSize=0.60000002;
			stamina=-0.1;
			aimPrecision=5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\lnr\amovpknlmrunsraswlnrdf.rtm";
			showHandGun = 1;
			speed=0.62305301;
			actions="tsp_LauncherKneelActionsRunF";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_offset.p3d";
			duty=0.5;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDf",
				0.029999999,
				"tsp_AmovPknlMevaSlowWlnrDf",
				0.029999999,
				"tsp_AmovPknlMrunSrasWlnrDfl",
				0.025,
				"tsp_AmovPknlMrunSrasWlnrDfr",
				0.025,
				"tsp_AmovPercMevaSlowWlnrDf",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDf",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDf",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
			headBobStrength=0.20398;
		};
		class tsp_AmovPercMrunSlowWlnrDfl: tsp_AmovPercMrunSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\lnr\amovpercmrunslowwlnrdfl.rtm";
			showHandGun = 1;
			speed=0.34999999;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDf",
				0.025,
				"tsp_AmovPknlMrunSrasWlnrDfl",
				0.029999999,
				"tsp_AmovPercMrunSlowWlnrDl",
				0.025,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDfr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPknlMrunSrasWlnrDfl: tsp_AmovPknlMrunSrasWlnrDf
		{
			actions="tsp_LauncherKneelActionsRunFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\lnr\amovpknlmrunsraswlnrdfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDf",
				0.025,
				"tsp_AmovPercMrunSlowWlnrDfl",
				0.029999999,
				"tsp_AmovPknlMevaSlowWlnrDfl",
				0.029999999,
				"tsp_AmovPknlMrunSrasWlnrDl",
				0.025,
				"tsp_AmovPercMevaSlowWlnrDfl",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDfl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDfl",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDfl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWlnrDl: tsp_AmovPercMrunSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\lnr\amovpercmrunslowwlnrdl.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_side.p3d";
			speed=0.567568;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDfl",
				0.025,
				"tsp_AmovPknlMrunSrasWlnrDl",
				0.029999999,
				"tsp_AmovPercMrunSlowWlnrDbl",
				0.025,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPknlMrunSrasWlnrDl: tsp_AmovPknlMrunSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\lnr\amovpknlmrunsraswlnrdl.rtm";
			showHandGun = 1;
			speed=1.40698;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_side.p3d";
			actions="tsp_LauncherKneelActionsRunL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDfl",
				0.025,
				"tsp_AmovPercMrunSlowWlnrDl",
				0.029999999,
				"tsp_AmovPknlMrunSrasWlnrDbl",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDl",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWlnrDbl: tsp_AmovPercMrunSlowWlnrDf
		{
			actions="tsp_LauncherStandRunBActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\lnr\amovpercmrunslowwlnrdbl.rtm";
			showHandGun = 1;
			speed=0.61764699;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDl",
				0.025,
				"tsp_AmovPknlMrunSrasWlnrDbl",
				0.029999999,
				"tsp_AmovPercMrunSlowWlnrDb",
				0.025,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDbr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWlnrDb: tsp_AmovPercMrunSlowWlnrDf
		{
			actions="tsp_LauncherStandRunBActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\lnr\amovpercmrunslowwlnrdb.rtm";
			showHandGun = 1;
			speed=0.61764699;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_Db.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDbl",
				0.025,
				"tsp_AmovPknlMrunSrasWlnrDb",
				0.029999999,
				"tsp_AmovPercMrunSlowWlnrDbr",
				0.025,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDb",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPknlMrunSrasWlnrDb: tsp_AmovPknlMrunSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\lnr\amovpknlmrunsraswlnrdb.rtm";
			showHandGun = 1;
			speed=0.545865;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_Db.p3d";
			actions="tsp_LauncherKneelActionsRunB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDbl",
				0.025,
				"tsp_AmovPercMrunSlowWlnrDb",
				0.029999999,
				"tsp_AmovPknlMrunSrasWlnrDbr",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDb",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDb",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDb",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
