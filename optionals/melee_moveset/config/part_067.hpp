			};
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_turnR: tsp_AidlPknlMstpSrasWlnrDnon_G0S
		{
			duty=-0.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\lnr\amovpknlmstpsraswlnrdnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=1.35;
			aimPrecision=4;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_turn.p3d";
			ConnectTo[]=
			{
				"ReloadRPGKneel",
				0.5
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWlnrDnon: tsp_AidlPknlMstpSrasWlnrDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\lnr\amovppnemstpsraswlnrdnon.rtm";
			showHandGun = 1;
			duty=-1.2;
			actions="tsp_LauncherProneActions";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl.p3d";
			aiming="tsp_AimingDefault";
			ConnectTo[]=
			{
				"LauncherReloadStand",
				0.02,
				"tsp_AmovPpneMstpSrasWlnrDnon_AmovPknlMstpSrasWlnrDnon",
				0.0099999998,
				"tsp_AmovPpneMstpSrasWlnrDnon_AmovPercMstpSrasWlnrDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWlnrDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWlnrDnon_turnR",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDf",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDfl",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDl",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDbl",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDb",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDbr",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDr",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDfr",
				0.02,
				"Unconscious",
				0.02,
				"Campaign_Base",
				0.5
			};
		};
		class tsp_AmovPpneMstpSrasWlnrDnon_turnL: tsp_AmovPpneMstpSrasWlnrDnon
		{
			aimPrecision=5;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWlnrDnon_turnR: tsp_AmovPpneMstpSrasWlnrDnon
		{
			aimPrecision=5;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMrunSrasWlnrDf: tsp_AmovPpneMstpSrasWlnrDnon
		{
			visibleSize=0.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\lnr\amovppnemrunslowwlnrdf.rtm";
			showHandGun = 1;
			speed=0.600541;
			soundOverride="crawl";
			soundEdge[]={0.2,0.69999999};
			duty=0.60000002;
			disableWeapons=1;
			soundEnabled=1;
			limitGunMovement=0;
			legs="wholeBody";
			aiming="empty";
			aimingBody="empty";
			leaning="empty";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			actions="tsp_RifleProneActionsRunF";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDfl",
				0.025,
				"tsp_AmovPpneMrunSrasWlnrDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPpneMrunSrasWlnrDfl: tsp_AmovPpneMrunSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\lnr\amovppnemrunslowwlnrdfl.rtm";
			showHandGun = 1;
			speed=0.83333302;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDf",
				0.025,
				"tsp_AmovPpneMrunSrasWlnrDl",
				0.025,
				"tsp_AmovPpneMsprSlowWrflDfl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPpneMrunSrasWlnrDl: tsp_AmovPpneMrunSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\lnr\amovppnemrunslowwlnrdl.rtm";
			showHandGun = 1;
			speed=0.625;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDfl",
				0.025,
				"tsp_AmovPpneMrunSrasWlnrDbl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPpneMrunSrasWlnrDbl: tsp_AmovPpneMrunSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\lnr\amovppnemrunslowwlnrdbl.rtm";
			showHandGun = 1;
			speed=0.70252401;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDl",
				0.025,
				"tsp_AmovPpneMrunSrasWlnrDb",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPpneMrunSrasWlnrDb: tsp_AmovPpneMrunSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\lnr\amovppnemrunslowwlnrdb.rtm";
			showHandGun = 1;
			speed=0.64692301;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDbl",
				0.025,
				"tsp_AmovPpneMrunSrasWlnrDbr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPpneMrunSrasWlnrDbr: tsp_AmovPpneMrunSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\lnr\amovppnemrunslowwlnrdbr.rtm";
			showHandGun = 1;
			speed=0.85934103;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDb",
				0.025,
				"tsp_AmovPpneMrunSrasWlnrDr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPpneMrunSrasWlnrDr: tsp_AmovPpneMrunSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\lnr\amovppnemrunslowwlnrdr.rtm";
			showHandGun = 1;
			speed=0.9375;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDbr",
				0.025,
				"tsp_AmovPpneMrunSrasWlnrDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPpneMrunSrasWlnrDfr: tsp_AmovPpneMrunSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\lnr\amovppnemrunslowwlnrdfr.rtm";
			showHandGun = 1;
			speed=0.45519599;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPpneMrunSrasWlnrDf",
				0.025,
				"tsp_AmovPpneMrunSrasWlnrDr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon: StandBase
		{
			variantsPlayer[]=
			{
				"tsp_AidlPercMstpSnonWnonDnon_G01",
				0.16,
				"tsp_AidlPercMstpSnonWnonDnon_G02",
				0.16,
				"tsp_AidlPercMstpSnonWnonDnon_G03",
				0.16,
				"tsp_AidlPercMstpSnonWnonDnon_G04",
				0.16,
				"tsp_AidlPercMstpSnonWnonDnon_G05",
				0.16,
				"tsp_AidlPercMstpSnonWnonDnon_G06",
				0.16
			};
			variantAfter[]={45,45,45};
			InterpolationSpeed=2.5;
			actions="tsp_CivilStandActions";
			duty=-0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			showWeaponAim=0;
			disableWeapons=0;
			canPullTrigger=0;
			speed=1e+010;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			soundEnabled=0;
			enableBinocular=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			headBobStrength=0.23;
			enableOptics=-1;
			canBlendStep=1;
			weaponLowered=1;
			disableWeaponsLong=1;
			limitGunMovement=0.30000001;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPknlMstpSrasWlnrDnon",
				0.029999999,
				"tsp_AmovPercMstpSnonWnonDnon_AwopPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_Scared",
				2,
				"tsp_AmovPercMstpSnonWnonDnon_Scared2",
				2,
				"tsp_AmovPercMstpSnonWnonDnon_SaluteIn",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon_EaseIn",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPsitMstpSnonWnonDnon_ground",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSsurWnonDnon",
				0.1,
				"tsp_AwopPercMstpSgthWnonDnon_start",
				0.1,
				"LadderCivilOn_top",
				1,
				"LadderCivilOn_bottom",
				1,
				"tsp_AmovPercMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInLow",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInMedium",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInHigh",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInSDV",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_exerciseKata",
				2,
				"tsp_AmovPercMstpSnonWnonDnon_exercisekneeBendA",
				2,
				"tsp_AmovPercMstpSnonWnonDnon_exercisekneeBendB",
				2,
				"tsp_AmovPercMstpSnonWnonDnon_exercisePushup",
				2,
				"tsp_ApanPercMstpSnonWnonDnon",
				0.02,
				"tsp_Acts_CivilStand_Default",
				1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,

				"tsp_AmovPercMstpSnonWnonDnon_turnL",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon_turnR",
				0.02,
				"tsp_AovrPercMstpSnonWnonDf",
				0.050000001,
				"tsp_AinvPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon_medic",
				0.050000001,
				"tsp_AmovPercMrunSnonWnonDf",
				0.02,
				"tsp_AmovPercMwlkSnonWnonDf",
				0.02,
				"tsp_AmovPercMwlkSnonWnonDfl",
				0.02,
				"tsp_AmovPercMwlkSnonWnonDl",
				0.02,
				"tsp_AmovPercMwlkSnonWnonDbl",
				0.02,
				"tsp_AmovPercMwlkSnonWnonDb",
