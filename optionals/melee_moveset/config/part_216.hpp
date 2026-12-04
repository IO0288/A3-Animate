				"tsp_AmovPercMwlkSlowWlnrDl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWlnrDf: tsp_AidlPercMstpSrasWlnrDnon_G0S
		{
			visibleSize=0.89999998;
			static=1;
			relSpeedMin=0.80000001;
			headBobStrength=0.10199;
			speed=0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\lnr\amovpercmwlksraswlnrdf.rtm";
			showHandGun = 1;
			duty=-0.1;
			soundOverride="Walk";
			soundEnabled=1;
			limitGunMovement=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_offset.p3d";
			actions="tsp_LauncherStandActionsWlkF";
			aimPrecision=2;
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
				"tsp_AmovPknlMwlkSrasWlnrDf",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDfl",
				0.025,
				"tsp_AmovPercMwlkSrasWlnrDfr",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDf",
				0.025,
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
		};
		class tsp_AmovPercMwlkSrasWlnrDfl: tsp_AmovPercMwlkSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\lnr\amovpercmwlksraswlnrdfl.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActionsWlkFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDfl",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDf",
				0.025,
				"tsp_AmovPercMwlkSrasWlnrDl",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDfl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMtacSrasWlnrDfl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWlnrDl: tsp_AmovPercMwlkSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\lnr\amovpercmwlksraswlnrdl.rtm";
			showHandGun = 1;
			speed=0.62518001;
			actions="tsp_LauncherStandActionsWlkL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDl",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDfl",
				0.025,
				"tsp_AmovPercMwlkSrasWlnrDbl",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMtacSrasWlnrDl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWlnrDb: tsp_AmovPercMwlkSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\lnr\amovpercmwlksraswlnrdb.rtm";
			showHandGun = 1;
			speed=0.52447599;
			actions="tsp_LauncherStandActionsWlkB";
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
				"tsp_AmovPknlMwlkSrasWlnrDb",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDbl",
				0.025,
				"tsp_AmovPercMwlkSrasWlnrDbr",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDb",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMtacSrasWlnrDb",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWlnrDbl: tsp_AmovPercMwlkSrasWlnrDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\lnr\amovpercmwlksraswlnrdbl.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDbl",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDl",
				0.025,
				"tsp_AmovPercMwlkSrasWlnrDb",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDbl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMtacSrasWlnrDbl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWlnrDbr: tsp_AmovPercMwlkSrasWlnrDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\lnr\amovpercmwlksraswlnrdbr.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDbr",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDb",
				0.025,
				"tsp_AmovPercMwlkSrasWlnrDr",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDbr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMtacSrasWlnrDbr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWlnrDr: tsp_AmovPercMwlkSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\lnr\amovpercmwlksraswlnrdr.rtm";
			showHandGun = 1;
			speed=0.562249;
			actions="tsp_LauncherStandActionsWlkR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDr",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDbr",
				0.025,
				"tsp_AmovPercMwlkSrasWlnrDfr",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMtacSrasWlnrDr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWlnrDfr: tsp_AmovPercMwlkSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\lnr\amovpercmwlksraswlnrdfr.rtm";
			showHandGun = 1;
			speed=0.70999998;
			actions="tsp_LauncherStandActionsWlkFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDfr",
				0.029999999,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWlnrDf",
				0.025,
				"tsp_AmovPercMwlkSrasWlnrDr",
				0.025,
				"tsp_AmovPercMrunSrasWlnrDfr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPercMtacSrasWlnrDfr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMlmpSrasWlnrDf: tsp_AmovPercMwlkSrasWlnrDf
		{
			actions="tsp_LauncherStandActionsLimpF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\ras\lnr\amovpercmlmpsraswlnrdf.rtm";
			showHandGun = 1;
			speed=0.44117999;
			headBobStrength=0.2;
			soundEdge[]={0.104478,0.34328401,0.62686598,0.83582097};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDfr",
				0.5,
				"tsp_AmovPercMlmpSrasWlnrDfl",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDf",
				0.5,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMlmpSrasWlnrDfl: tsp_AmovPercMwlkSrasWlnrDfl
		{
			actions="tsp_LauncherStandActionsLimpLF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\ras\lnr\amovpercmlmpsraswlnrdfl.rtm";
			showHandGun = 1;
			speed=0.44117999;
			headBobStrength=0.2;
			soundEdge[]={0.104478,0.34328401,0.62686598,0.83582097};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDf",
				0.5,
				"tsp_AmovPercMlmpSrasWlnrDl",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDfl",
				0.5,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMlmpSrasWlnrDfr: tsp_AmovPercMwlkSrasWlnrDfr
		{
			actions="tsp_LauncherStandActionsLimpRF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\ras\lnr\amovpercmlmpsraswlnrdfr.rtm";
			showHandGun = 1;
			speed=0.44117999;
			headBobStrength=0.2;
			soundEdge[]={0.104478,0.34328401,0.62686598,0.83582097};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDr",
				0.5,
				"tsp_AmovPercMlmpSrasWlnrDf",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDfr",
				0.5,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMlmpSrasWlnrDl: tsp_AmovPercMwlkSrasWlnrDl
		{
			actions="tsp_LauncherStandActionsLimpL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\ras\lnr\amovpercmlmpsraswlnrdl.rtm";
			showHandGun = 1;
			speed=0.40540999;
			headBobStrength=0.2;
			soundEdge[]={0.136986,0.369863,0.64383602,0.84931499};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDfl",
				0.5,
				"tsp_AmovPercMlmpSrasWlnrDbl",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDl",
				0.5,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMlmpSrasWlnrDr: tsp_AmovPercMwlkSrasWlnrDr
		{
			actions="tsp_LauncherStandActionsLimpR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\ras\lnr\amovpercmlmpsraswlnrdr.rtm";
			showHandGun = 1;
			speed=0.41095999;
			headBobStrength=0.2;
			soundEdge[]={0.136986,0.369863,0.64383602,0.84931499};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDbr",
				0.5,
				"tsp_AmovPercMlmpSrasWlnrDfr",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDr",
				0.5,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMlmpSrasWlnrDbl: tsp_AmovPercMwlkSrasWlnrDbl
		{
			actions="tsp_LauncherStandActionsLimpLB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\ras\lnr\amovpercmlmpsraswlnrdbl.rtm";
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
				"tsp_AmovPercMlmpSrasWlnrDl",
				0.5,
				"tsp_AmovPercMlmpSrasWlnrDb",
				0.5,
