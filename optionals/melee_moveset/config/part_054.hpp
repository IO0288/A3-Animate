				0.02,
				"tsp_AadjPknlMtacSrasWrflDl_right",
				0.02,
				"tsp_AadjPknlMtacSrasWrflDr_right",
				0.02,
				"tsp_AadjPknlMtacSrasWrflDb_right",
				0.02,
				"tsp_AadjPknlMtacSrasWrflDbl_right",
				0.02,
				"tsp_AadjPknlMtacSrasWrflDbr_right",
				0.02,
				"tsp_AadjPknlMevaSrasWrflDf_right",
				0.02,
				"tsp_AadjPknlMevaSrasWrflDfl_right",
				0.02,
				"tsp_AadjPknlMevaSrasWrflDfr_right",
				0.02,
				"tsp_AadjPknlMstpSrasWrflDright_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AadjPpneMstpSrasWrflDright",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPknlMstpSrasWrflDright_AmovPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\rfl\aadjpknlmstpsraswrfldright_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-0.25;
			actions="tsp_RifleKneelActions";
			limitgunmovement=1;
			adjstance="m";
			soundOverride="Adjust_stand_side";
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMrunSlowWrflDf: tsp_AmovPknlMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\rfl\amovpknlmstpsraswrfldnon_amovpknlmrunslowwrfldf.rtm";
			showHandGun = 1;
			speed=1.2;
			looped=0;
			interpolationRestart=1;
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
				"tsp_AmovPknlMrunSrasWrflDf",
				0.0099999998
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_turnL: tsp_AmovPknlMstpSrasWrflDnon
		{
			duty=-0.2;
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=1.35;
			aimPrecision=4;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_turnR: tsp_AmovPknlMstpSrasWrflDnon
		{
			duty=-0.2;
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=1.35;
			aimPrecision=4;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AmovPpneMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]=
			{
				"tsp_AidlPpneMstpSrasWrflDnon_G01_player",
				0.40000001,
				"tsp_AidlPpneMstpSrasWrflDnon_G02_player",
				0.30000001,
				"tsp_AidlPpneMstpSrasWrflDnon_G03_player",
				0.30000001
			};
			variantsAI[]={};
			actions="tsp_RifleProneActions";
			duty=-0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			onLandBeg=1;
			onLandEnd=1;
			visibleSize=0.15000001;
			aimprecision=1.25;
			camShakeFire=0.30000001;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			soundOverride="crawl";
			soundEdge[]={0.2,0.69999999};
			headBobStrength=0.154229;
			interpolationSpeed=2.5;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon_injured",
				0.1,
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02,
				"WeaponMagazineReloadProne",
				0.1,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AwopPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDl",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDr",
				0.02,
				"tsp_AwopPpneMstpSgthWrflDnon_Start",
				0.1,
				"tsp_AwopPpneMstpSgthWrflDnon_End",
				0.1,
				"tsp_AmovPpneMstpSrasWrflDnon_healed",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AidlPpneMstpSrasWrflDnon_AI",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AinvPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AinvPpneMstpSrasWrflDnon_Putdown",
				0.02,
				"tsp_AwopPpneMstpSgthWrflDnon_Fast_Start",
				0.02,
				"tsp_AinvPpneMstpSlayWrflDnon_medic",
				0.02,
				"tsp_AinvPpneMstpSlayWrflDnon_medicOther",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDf",
				0.02,
				"tsp_AmovPpneMevaSlowWrflDf",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDfl",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDl",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDbl",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDb",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDbr",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDr",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDfr",
				0.02,
				"tsp_AmovPpneMsprSlowWrflDf",
				0.02,
				"tsp_AmovPpneMsprSlowWrflDbl",
				0.02,
				"tsp_AmovPpneMsprSlowWrflDl",
				0.02,
				"tsp_AmovPpneMsprSlowWrflDr",
				0.02,
				"tsp_AmovPpneMsprSlowWrflDbr",
				0.02,
				"tsp_AmovPpneMsprSlowWrflDb",
				0.02,
				"tsp_AmovPpneMsprSlowWrflDfl",
				0.02,
				"tsp_AmovPpneMsprSlowWrflDfr",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMsprSlowWrflDf",
				0.050000001,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_relax",
				0.0099999998,
				"tsp_AmovPpneMstpSrasWrflDnon_AadjPpneMstpSrasWrflDdown",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AadjPpneMstpSrasWrflDup",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AadjPpneMstpSrasWrflDleft",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AadjPpneMstpSrasWrflDright",
				0.02,
				"RifleReloadProneMk20",
				0.02,
				"RifleReloadProneMX",
				0.02,
				"RifleReloadProneMXUGL",
				0.02,
				"RifleReloadProneMXCompact",
				0.02,
				"RifleReloadProneMXSniper",
				0.02,
				"RifleReloadProneTRG",
				0.02,
				"RifleReloadProneTRGUGL",
				0.02,
				"RifleReloadProneMk20UGL",
				0.02,
				"RifleReloadProneM200",
				0.02,
				"RifleReloadProneLRR",
				0.02,
				"RifleReloadProneEBR",
				0.02,
				"RifleReloadProneSMG_02",
				0.02,
				"RifleReloadProneSMG_03",
				0.02,
				"RifleReloadProneSDAR",
				0.02,
				"RifleReloadProneDMR",
				0.02,
				"RifleReloadProneDMR02",
				0.02,
				"RifleReloadProneDMR03",
				0.02,
				"RifleReloadProneDMR04",
				0.02,
				"RifleReloadProneDMR05",
				0.02,
				"RifleReloadProneDMR06",
				0.02,
				"RifleReloadProneMMG01",
				0.02,
				"RifleReloadProneMMG02",
				0.02,
				"RifleReloadProneGM6",
				0.02,
				"RifleReloadProneAKM",
				0.02,
				"RifleReloadProneAKS",
				0.02,
				"RifleReloadProneLIM",
				0.02,
				"RifleReloadProneSMG_05",
				0.02,
				"RifleReloadProneSPAR_01",
				0.02,
				"RifleReloadProneSPAR_02",
				0.02,
				"RifleReloadProneSPARUGL",
				0.02,
				"RifleReloadProneARX",
				0.02,
				"RifleReloadProneARX2",
				0.02,
				"RifleReloadProneCTAR",
				0.02,
				"RifleReloadProneDMR07",
				0.02,
				"RifleReloadProneSMG_01",
				0.02,
				"RifleReloadProneM4SSAS",
				0.02,
				"RifleReloadProneKatiba",
				0.02,
				"RifleReloadProneKatibaUGL",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AfalPpneMstpSrasWrflDnon",
				0.025,
				"Campaign_Base",
				0.5
			};
		};
		class tsp_AidlPpneMstpSrasWrflDnon_G0S: tsp_AmovPpneMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AidlPpneMstpSrasWrflDnon_G01_player",
				0.02,
				"tsp_AidlPpneMstpSrasWrflDnon_G02_player",
				0.02,
				"tsp_AidlPpneMstpSrasWrflDnon_G03_player",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AidlPpneMstpSrasWrflDnon_G0S",
				0.2
			};
		};
		class tsp_AidlPpneMstpSrasWrflDnon_AI: tsp_AidlPpneMstpSrasWrflDnon_G0S
		{
			variantsAI[]=
			{
				"tsp_AidlPpneMstpSrasWrflDnon_G01",
				0.40000001,
				"tsp_AidlPpneMstpSrasWrflDnon_G02",
				0.30000001,
				"tsp_AidlPpneMstpSrasWrflDnon_G03",
				0.30000001
			};
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AidlPpneMstpSrasWrflDnon_G01",
				0.02,
				"tsp_AidlPpneMstpSrasWrflDnon_G02",
				0.02,
				"tsp_AidlPpneMstpSrasWrflDnon_G03",
				0.02
			};
		};
		class tsp_AidlPpneMstpSrasWrflDnon_G01: tsp_AidlPpneMstpSrasWrflDnon_G0S
		{
			speed=-15;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\ras\rfl\aidlppnemstpsraswrfldnon_g01.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPpneMstpSrasWrflDnon_G0S",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AidlPpneMstpSrasWrflDnon_G02: tsp_AidlPpneMstpSrasWrflDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\ras\rfl\aidlppnemstpsraswrfldnon_g02.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPpneMstpSrasWrflDnon_G03: tsp_AidlPpneMstpSrasWrflDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\ras\rfl\aidlppnemstpsraswrfldnon_g03.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPpneMstpSrasWrflDnon_G01_player: tsp_AidlPpneMstpSrasWrflDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\ras\rfl\aidlppnemstpsraswrfldnon_g01_player.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPpneMstpSrasWrflDnon_G02_player: tsp_AidlPpneMstpSrasWrflDnon_G02
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\ras\rfl\aidlppnemstpsraswrfldnon_g02_player.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPpneMstpSrasWrflDnon_G03_player: tsp_AidlPpneMstpSrasWrflDnon_G03
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\ras\rfl\aidlppnemstpsraswrfldnon_g03_player.rtm";
			showHandGun = 1;
		};
		class tsp_IncapacitatedRifle_AmovPpneMstpSrasWrflDnon: tsp_AidlPpneMstpSrasWrflDnon_G0S
		{
			interpolationSpeed=0.69999999;
			speed=-1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.2
			};
			InterpolateTo[]={};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AadjPpneMstpSrasWrflDup: tsp_AidlPpneMstpSrasWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_aadjppnemstpsraswrfldup.rtm";
			showHandGun = 1;
			speed=-0.94999999;
			canBlendStep=0;
			actions="tsp_RifleAdjustFProneActions";
			limitgunmovement=1;
			looped=0;
			adjstance="u";
			interpolationRestart=1;
			soundOverride="Adjust_prone_up";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.083333001,1,0.15625,0,0.83854198,0,0.953125,1};
			ConnectTo[]=
			{
				"tsp_AadjPpneMstpSrasWrflDup",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
