				"tsp_AmovPknlMlmpSrasWlnrDbl",
				0.5,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMlmpSrasWlnrDbr: tsp_AmovPercMwlkSrasWlnrDbr
		{
			actions="tsp_LauncherStandActionsLimpRB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\ras\lnr\amovpercmlmpsraswlnrdbr.rtm";
			showHandGun = 1;
			speed=0.44775999;
			headBobStrength=0.2;
			soundEdge[]={0.090908997,0.36363599,0.57575798,0.86363602};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDb",
				0.5,
				"tsp_AmovPercMlmpSrasWlnrDr",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDbr",
				0.5,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMlmpSrasWlnrDb: tsp_AmovPercMwlkSrasWlnrDb
		{
			actions="tsp_LauncherStandActionsLimpF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\ras\lnr\amovpercmlmpsraswlnrdb.rtm";
			showHandGun = 1;
			speed=0.44775999;
			headBobStrength=0.2;
			soundEdge[]={0.090908997,0.36363599,0.57575798,0.86363602};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDbl",
				0.5,
				"tsp_AmovPercMlmpSrasWlnrDbr",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDb",
				0.5,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWlnrDf: tsp_AidlPercMstpSrasWlnrDnon_G0S
		{
			visiblesize=0.89999998;
			stamina=-0.1;
			headBobStrength=0.164179;
			speed=1.22699;
			relSpeedMin=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\lnr\amovpercmtacsraswlnrdf.rtm";
			showHandGun = 1;
			duty=0.5;
			soundOverride="walk";
			soundEnabled=1;
			limitGunMovement=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_offset.p3d";
			actions="tsp_LauncherStandActionstacF";
			aimPrecision=4;
			interpolationSpeed=3;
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
				"tsp_AmovPknlMtacSrasWlnrDf",
				0.029999999,
				"tsp_AmovPercMtacSrasWlnrDf",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDfl",
				0.025,
				"tsp_AmovPercMtacSrasWlnrDfr",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDf",
				0.025,
				"tsp_AmovPercMwlkSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMevaSlowWlnrDf",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWlnrDfl: tsp_AmovPercMtacSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\lnr\amovpercmtacsraswlnrdfl.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActionstacFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDfl",
				0.029999999,
				"tsp_AmovPercMtacSrasWlnrDfl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDf",
				0.025,
				"tsp_AmovPercMtacSrasWlnrDl",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDfl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMwlkSrasWlnrDfl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMevaSlowWlnrDfl",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWlnrDl: tsp_AmovPercMtacSrasWlnrDf
		{
			speed=1.26697;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\lnr\amovpercmtacsraswlnrdl.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActionstacL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDl",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDfl",
				0.025,
				"tsp_AmovPercMtacSrasWlnrDbl",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMwlkSrasWlnrDl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWlnrDb: tsp_AmovPercMtacSrasWlnrDf
		{
			speed=1.05033;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\lnr\amovpercmtacsraswlnrdb.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActionstacB";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_Db.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDb",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDbl",
				0.025,
				"tsp_AmovPercMtacSrasWlnrDbr",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDb",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMwlkSrasWlnrDb",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWlnrDbl: tsp_AmovPercMtacSrasWlnrDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\lnr\amovpercmtacsraswlnrdbl.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActionstacBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDbl",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDl",
				0.025,
				"tsp_AmovPercMtacSrasWlnrDb",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDbl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMwlkSrasWlnrDbl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWlnrDbr: tsp_AmovPercMtacSrasWlnrDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\lnr\amovpercmtacsraswlnrdbr.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActionstacBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDbr",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDb",
				0.025,
				"tsp_AmovPercMtacSrasWlnrDr",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDbr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMwlkSrasWlnrDbr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWlnrDr: tsp_AmovPercMtacSrasWlnrDf
		{
			speed=1.12676;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\lnr\amovpercmtacsraswlnrdr.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActionstacR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDr",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDbr",
				0.025,
				"tsp_AmovPercMtacSrasWlnrDfr",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMwlkSrasWlnrDr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWlnrDfr: tsp_AmovPercMtacSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\lnr\amovpercmtacsraswlnrdfr.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActionstacFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDfr",
				0.029999999,
				"tsp_AmovPercMtacSrasWlnrDfr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMtacSrasWlnrDf",
				0.025,
				"tsp_AmovPercMtacSrasWlnrDr",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDfr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMwlkSrasWlnrDfr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMevaSlowWlnrDfr",
				0.02
			};
		};
		class tsp_AmovPercMrunSrasWlnrDf: tsp_AmovPercMrunSlowWlnrDf
		{
			duty=0.40000001;
			speed=0.730564;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\ras\lnr\amovpercmrunsraswlnrdf.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActionsRunF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMrunSrasWlnrDf",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDf",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDfl",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDfr",
				0.025,
				"tsp_AmovPercMevaSlowWlnrDf",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMtacSrasWlnrDf",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
			headBobStrength=0.20398;
		};
		class tsp_AmovPercMrunSrasWlnrDfl: tsp_AmovPercMrunSrasWlnrDf
		{
			actions="tsp_LauncherStandActionsRunFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\ras\lnr\amovpercmrunsraswlnrdfl.rtm";
			showHandGun = 1;
			duty=0.40000001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMrunSrasWlnrDfl",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDfl",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDf",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMtacSrasWlnrDfl",
				0.025,
				"tsp_AmovPercMevaSlowWlnrDfl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMrunSrasWlnrDl: tsp_AmovPercMrunSrasWlnrDf
		{
			speed=1.72603;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\ras\lnr\amovpercmrunsraswlnrdl.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActionsRunL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
