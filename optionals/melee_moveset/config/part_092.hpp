				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMrunSrasWlnrDbl: tsp_AmovPknlMrunSrasWlnrDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\lnr\amovpknlmrunsraswlnrdbl.rtm";
			showHandGun = 1;
			actions="tsp_LauncherKneelActionsRunBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDl",
				0.025,
				"tsp_AmovPercMrunSlowWlnrDbl",
				0.029999999,
				"tsp_AmovPknlMrunSrasWlnrDb",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDbl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDbl",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDbl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWlnrDbr: tsp_AmovPercMrunSlowWlnrDf
		{
			actions="tsp_LauncherStandRunBActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\lnr\amovpercmrunslowwlnrdbr.rtm";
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
				"tsp_AmovPercMrunSlowWlnrDb",
				0.025,
				"tsp_AmovPknlMrunSrasWlnrDbr",
				0.029999999,
				"tsp_AmovPercMrunSlowWlnrDr",
				0.025,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDbl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPknlMrunSrasWlnrDbr: tsp_AmovPknlMrunSrasWlnrDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\lnr\amovpknlmrunsraswlnrdbr.rtm";
			showHandGun = 1;
			actions="tsp_LauncherKneelActionsRunBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDb",
				0.025,
				"tsp_AmovPercMrunSlowWlnrDbr",
				0.029999999,
				"tsp_AmovPknlMrunSrasWlnrDr",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDbr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDbr",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDbr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWlnrDr: tsp_AmovPercMrunSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\lnr\amovpercmrunslowwlnrdr.rtm";
			showHandGun = 1;
			speed=0.60000002;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDbr",
				0.025,
				"tsp_AmovPknlMrunSrasWlnrDr",
				0.029999999,
				"tsp_AmovPercMrunSlowWlnrDfr",
				0.025,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPknlMrunSrasWlnrDr: tsp_AmovPknlMrunSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\lnr\amovpknlmrunsraswlnrdr.rtm";
			showHandGun = 1;
			speed=1.27516;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_side.p3d";
			actions="tsp_LauncherKneelActionsRunR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDbr",
				0.025,
				"tsp_AmovPercMrunSlowWlnrDr",
				0.029999999,
				"tsp_AmovPknlMrunSrasWlnrDfr",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDr",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWlnrDfr: tsp_AmovPercMrunSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\lnr\amovpercmrunslowwlnrdfr.rtm";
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
				"tsp_AmovPercMrunSlowWlnrDr",
				0.025,
				"tsp_AmovPknlMrunSrasWlnrDfr",
				0.029999999,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDfl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPknlMrunSrasWlnrDfr: tsp_AmovPercMrunSlowWlnrDfr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\lnr\amovpknlmrunsraswlnrdfr.rtm";
			showHandGun = 1;
			speed=0.66666698;
			actions="tsp_LauncherKneelActionsRunFR";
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
				"tsp_AmovPknlMrunSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMrunSrasWlnrDr",
				0.025,
				"tsp_AmovPknlMevaSlowWlnrDfr",
				0.029999999,
				"tsp_AmovPercMrunSlowWlnrDfr",
				0.029999999,
				"tsp_AmovPercMevaSlowWlnrDfr",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDfr",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDfr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMevaSlowWlnrDf: tsp_AmovPercMrunSlowWlnrDf
		{
			stamina=-1;
			aimPrecision=7;
			actions="tsp_LauncherStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\lnr\amovpercmsprslowwlnrdf.rtm";
			showHandGun = 1;
			duty=1.4;
			relSpeedMin=0.69999999;
			speed=0.70740098;
			soundOverride="sprint";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDf",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDf",
				0.025,
				"tsp_AmovPercMevaSlowWlnrDfr",
				0.025,
				"tsp_AmovPercMevaSlowWlnrDfl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
			headBobStrength=0.22388101;
		};
		class tsp_AmovPercMevaSlowWlnrDfr: tsp_AmovPercMevaSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\lnr\amovpercmsprslowwlnrdfr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDf",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDfr",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDfr",
				0.025,
				"tsp_AmovPercMevaSlowWlnrDf",
				0.025,
				"tsp_AmovPercMevaSlowWlnrDfl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMevaSlowWlnrDfl: tsp_AmovPercMevaSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\lnr\amovpercmsprslowwlnrdfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDf",
				0.02,
				"tsp_AmovPercMrunSrasWlnrDfl",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDfl",
				0.025,
				"tsp_AmovPercMevaSlowWlnrDf",
				0.025,
				"tsp_AmovPercMevaSlowWlnrDfr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMevaSlowWlnrDf: tsp_AmovPercMrunSlowWlnrDf
		{
			aimPrecision=8;
			stamina=-1;
			actions="tsp_LauncherKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\low\lnr\amovpknlmsprslowwlnrdf.rtm";
			showHandGun = 1;
			duty=1.6;
			speed=0.74168003;
			soundOverride="sprint";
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
				0.02,
				"tsp_AmovPercMrunSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMevaSlowWlnrDfr",
				0.025,
				"tsp_AmovPknlMevaSlowWlnrDfl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
			headBobStrength=0.22388101;
		};
		class tsp_AmovPknlMevaSlowWlnrDfr: tsp_AmovPknlMevaSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\low\lnr\amovpknlmsprslowwlnrdfr.rtm";
			showHandGun = 1;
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
				0.02,
				"tsp_AmovPercMrunSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMevaSlowWlnrDf",
				0.025,
				"tsp_AmovPknlMevaSlowWlnrDfl",
				0.025,
				"tsp_AmovPknlMrunSrasWlnrDfr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMevaSlowWlnrDfl: tsp_AmovPknlMevaSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\low\lnr\amovpknlmsprslowwlnrdfl.rtm";
			showHandGun = 1;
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
				0.02,
				"tsp_AmovPercMrunSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMevaSlowWlnrDf",
				0.025,
				"tsp_AmovPknlMevaSlowWlnrDfr",
				0.025,
				"tsp_AmovPknlMrunSrasWlnrDfl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSrasWlnrDf: tsp_AidlPknlMstpSrasWlnrDnon_G0S
		{
			static=1;
			visibleSize=0.60000002;
			actions="tsp_LauncherKneelActionsWlkF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\ras\lnr\amovpknlmwlksraswlnrdf.rtm";
			showHandGun = 1;
			speed=0.69999999;
			duty=0.30000001;
			soundOverride="Walk";
			leaningFactorBeg=0.75;
			leaningFactorEnd=0.75;
			soundEnabled=1;
			canPullTrigger=1;
			limitGunMovement=0.60000002;
			aimPrecision=3;
			interpolationSpeed=2.9000001;
