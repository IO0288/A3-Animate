			headBobStrength=0.2;
			soundEdge[]={0.086957,0.42028999,0.62318802,0.91304302};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMlmpSrasWlnrDb",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDr",
				0.5,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDbr",
				0.5
			};
		};
		class tsp_AmovPknlMlmpSrasWlnrDb: tsp_AmovPknlMwlkSrasWlnrDb
		{
			actions="tsp_LauncherKneelActionsLimpF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\ras\lnr\amovpknlmlmpsraswlnrdb.rtm";
			showHandGun = 1;
			speed=0.42857;
			headBobStrength=0.2;
			soundEdge[]={0.086957,0.42028999,0.62318802,0.91304302};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMlmpSrasWlnrDbl",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDbr",
				0.5,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDb",
				0.5
			};
		};
		class tsp_AmovPknlMtacSrasWlnrDf: tsp_AidlPknlMstpSrasWlnrDnon_G0S
		{
			stamina=-0.1;
			visibleSize=0.60000002;
			actions="tsp_LauncherKneelActionstacF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\lnr\amovpknlmtacsraswlnrdf.rtm";
			showHandGun = 1;
			speed=1;
			relSpeedMin=0.80000001;
			duty=0.5;
			soundOverride="walk";
			leaningFactorBeg=0.75;
			leaningFactorEnd=0.75;
			soundEnabled=1;
			canPullTrigger=1;
			limitGunMovement=0.60000002;
			aimPrecision=5;
			interpolationSpeed=2.9000001;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_offset.p3d";
			ConnectTo[]={};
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
				"tsp_AmovPknlMtacSrasWlnrDfl",
				0.025,
				"tsp_AmovPknlMtacSrasWlnrDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDf",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMevaSlowWlnrDf",
				0.02
			};
			headBobStrength=0.164179;
		};
		class tsp_AmovPknlMtacSrasWlnrDfl: tsp_AmovPknlMtacSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\lnr\amovpknlmtacsraswlnrdfl.rtm";
			showHandGun = 1;
			actions="tsp_LauncherKneelActionstacFL";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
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
				"tsp_AmovPknlMtacSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMtacSrasWlnrDl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDfl",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWlnrDfl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMevaSlowWlnrDfl",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWlnrDl: tsp_AmovPknlMtacSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\lnr\amovpknlmtacsraswlnrdl.rtm";
			showHandGun = 1;
			speed=0.77777803;
			actions="tsp_LauncherKneelActionstacL";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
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
				"tsp_AmovPknlMtacSrasWlnrDfl",
				0.025,
				"tsp_AmovPknlMtacSrasWlnrDbl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDl",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWlnrDl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWlnrDb: tsp_AmovPknlMtacSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\lnr\amovpknlmtacsraswlnrdb.rtm";
			showHandGun = 1;
			speed=0.65645498;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_Db.p3d";
			actions="tsp_LauncherKneelActionstacB";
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
				"tsp_AmovPknlMtacSrasWlnrDbl",
				0.025,
				"tsp_AmovPknlMtacSrasWlnrDbr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDb",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWlnrDb",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWlnrDbl: tsp_AmovPknlMtacSrasWlnrDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\lnr\amovpknlmtacsraswlnrdbl.rtm";
			showHandGun = 1;
			actions="tsp_LauncherKneelActionstacBL";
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
				"tsp_AmovPknlMtacSrasWlnrDl",
				0.025,
				"tsp_AmovPknlMtacSrasWlnrDb",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDbl",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWlnrDbl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWlnrDbr: tsp_AmovPknlMtacSrasWlnrDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\lnr\amovpknlmtacsraswlnrdbr.rtm";
			showHandGun = 1;
			actions="tsp_LauncherKneelActionstacBR";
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
				"tsp_AmovPknlMtacSrasWlnrDb",
				0.025,
				"tsp_AmovPknlMtacSrasWlnrDr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDbr",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWlnrDbr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWlnrDr: tsp_AmovPknlMtacSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\lnr\amovpknlmtacsraswlnrdr.rtm";
			showHandGun = 1;
			speed=0.702811;
			actions="tsp_LauncherKneelActionstacR";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDr",
				0.025,
				"tsp_AmovPknlMtacSrasWlnrDbr",
				0.025,
				"tsp_AmovPknlMtacSrasWlnrDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDr",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWlnrDr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWlnrDfr: tsp_AmovPknlMtacSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\lnr\amovpknlmtacsraswlnrdfr.rtm";
			showHandGun = 1;
			actions="tsp_LauncherKneelActionstacFR";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDfr",
				0.025,
				"tsp_AmovPknlMtacSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMtacSrasWlnrDr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDfr",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWlnrDfr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMevaSlowWlnrDfr",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWnonDf: tsp_AmovPknlMstpSnonWnonDnon
		{
			visibleSize=0.60000002;
			aimPrecision=5;
			stamina=-0.1;
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondf.rtm";
			showHandGun = 1;
			soundEdge[]={0.25,0.5,0.75,1};
			speed=0.66666698;
			duty=0.2;
			soundOverride="run";
			soundEnabled=1;
			actions="tsp_CivilKneelActionsRunF";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			Walkcycles=2;
			disableWeapons=1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSnonWnonDf",
				0.029999999,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPknlMwlkSnonWnonDf",
				0.025,
				"tsp_AmovPknlMrunSnonWnonDfl",
				0.025,
				"tsp_AmovPknlMrunSnonWnonDfr",
				0.025,
				"tsp_AmovPknlMevaSnonWnonDf",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_relax",
				0.1
			};
		};
		class tsp_AmovPknlMwlkSnonWnonDf: tsp_AmovPknlMrunSnonWnonDf
		{
			stamina=1;
			aimPrecision=3;
			static=1;
			relSpeedMin=0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondf.rtm";
			showHandGun = 1;
			speed=0.50561899;
			duty=0;
			actions="tsp_CivilKneelActionsWlkF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDf",
				0.029999999,
				"tsp_AmovPknlMrunSnonWnonDf",
				0.025,
				"tsp_AmovPknlMwlkSnonWnonDfr",
				0.025,
				"tsp_AmovPknlMwlkSnonWnonDfl",
				0.025,
				"tsp_AmovPknlMevaSnonWnonDf",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_relax",
				0.1
			};
		};
		class tsp_AmovPknlMwlkSnonWnonDbr: tsp_AmovPknlMwlkSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_CivilKneelActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDbr",
				0.029999999,
				"tsp_AmovPknlMwlkSnonWnonDb",
				0.025,
				"tsp_AmovPknlMwlkSnonWnonDr",
				0.025,
				"tsp_AmovPknlMrunSnonWnonDbr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon_relax",
				0.1
