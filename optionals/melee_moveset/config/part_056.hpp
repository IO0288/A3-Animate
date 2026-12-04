		class tsp_AadjPpneMstpSrasWrflDright_AmovPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldright_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-1.35;
			limitgunmovement=1;
			soundOverride="Adjust_right_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.1,1,0.25999999,0,0.89999998,0,1,1};
		};
		class tsp_AadjPpneMstpSrasWrflDleft_AmovPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldleft_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-1.3;
			limitgunmovement=1;
			soundOverride="Adjust_prone_right";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.039999999,1,0.1,0,0.80000001,0,0.86000001,1};
		};
		class tsp_AadjPpneMstpSrasWrflDright_AmovPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldright_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-1.3;
			limitgunmovement=1;
			soundOverride="Adjust_prone_left";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.0099999998,1,0.079999998,0,0.79000002,0,0.87,1};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_relax: tsp_AidlPpneMstpSrasWrflDnon_G0S
		{
			speed=-10;
			disableWeapons=1;
			aimPrecision=0.5;
			headBobStrength=-0.20398;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
				10.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_injured: AgonyBaseRfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			collisionShapeSafe="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			onLandBeg=1;
			onLandEnd=1;
			visibleSize=0.15000001;
			aimPrecision=3;
			aiming="tsp_AimingLying";
			aimingBody="tsp_AimingUpLying";
			leaning="tsp_AimingLying";
			legs="legsLyingAiming";
			InterpolationSpeed=2.5;
			disableWeaponsLong=0;
			soundOverride="crawl";
			soundEdge[]={0.2,0.69999999};
			speed=1e+010;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.5,
				"tsp_AinjPpneMstpSnonWrflDnon_rolltoback",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMsprSlowWrflDf_injured",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_injuredHealed: tsp_AidlPpneMstpSrasWrflDnon_G0S
		{
			actions="tsp_RifleProneActions_injured";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_healed.rtm";
			showHandGun = 1;
			showWeaponAim=0;
			disableWeapons=1;
			speed=0.17;
			visibleSize=0.15000001;
			aiming="tsp_AimingLying";
			aimingBody="tsp_AimingUpLying";
			leaning="tsp_AimingLying";
			legs="legsLyingAiming";
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon_injuredHealed",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_turnL: tsp_AidlPpneMstpSrasWrflDnon_G0S
		{
			duty=-0.60000002;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=0.70588201;
			aimPrecision=5;
			headBobStrength=0.054726001;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_turnR: tsp_AidlPpneMstpSrasWrflDnon_G0S
		{
			duty=-0.60000002;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=0.85714298;
			aimPrecision=5;
			headBobStrength=0.054726001;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon: StandBase
		{
			visibleSize=0.60000002;
			variantsPlayer[]=
			{
				"tsp_AidlPercMstpSrasWpstDnon_G01_player",
				0.333,
				"tsp_AidlPercMstpSrasWpstDnon_G02_player",
				0.333,
				"tsp_AidlPercMstpSrasWpstDnon_G03_player",
				0.33399999
			};
			variantAfter[]={15,15,15};
			actions="tsp_PistolStandActions";
			duty=-0.40000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			disableWeapons=0;
			//--showHandgun=1;
			speed=1e+010;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			soundEnabled=0;
			enableBinocular=1;
			leftHandIKBeg=1;
			leftHandIKCurve[]={1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl.p3d";
			weaponIK=2;
			enableOptics=2;
			headBobStrength=0.054726001;
			interpolationSpeed=4;
			canBlendStep=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AovrPercMstpSrasWpstDf",
				0.025,
				"tsp_AmovPercMstpSrasWpstDnon_AidlPercMstpSlowWpstDnon",
				0.0099999998,
				"PistolMagazineReloadStand",
				0.1,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AwopPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_SaluteIn",
				0.02,
				"tsp_AwopPercMstpSgthWpstDnon_Part1",
				0.1,
				"tsp_AmovPercMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDup",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDdown",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDleft",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDright",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon_gear",
				0.02,
				"tsp_Acts_starterPistol_in",
				0.001,
				"tsp_Acts_PistolRaisedStand_Default",
				1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_turnL",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_turnR",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AcinPknlMwlkSnonWpstDb_1",
				0.0099999998,
				"tsp_AmovPercMwlkSrasWpstDf",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDfl",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDl",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDbl",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDb",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDbr",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDr",
				0.02,
				"tsp_AmovPercMwlkSrasWpstDfr",
				0.02,
				"tsp_AmovPercMrunSrasWpstDf",
				0.02,
				"tsp_AmovPercMrunSrasWpstDfl",
				0.02,
				"tsp_AmovPercMrunSrasWpstDl",
				0.02,
				"tsp_AmovPercMrunSrasWpstDbl",
				0.02,
				"tsp_AmovPercMrunSrasWpstDb",
				0.02,
				"tsp_AmovPercMrunSrasWpstDbr",
				0.02,
				"tsp_AmovPercMrunSrasWpstDr",
				0.02,
				"tsp_AmovPercMrunSrasWpstDfr",
				0.02,
				"tsp_AmovPercMevaSrasWpstDf",
				0.02,
				"tsp_AmovPercMevaSrasWpstDfl",
				0.02,
				"tsp_AmovPercMevaSrasWpstDfr",
				0.02,
				"tsp_AmovPercMevaSrasWpstDl",
				0.02,
				"tsp_AmovPercMevaSrasWpstDr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMtacSrasWpstDf",
				0.02,
				"tsp_AmovPercMtacSrasWpstDfl",
				0.02,
				"tsp_AmovPercMtacSrasWpstDl",
				0.02,
				"tsp_AmovPercMtacSrasWpstDbl",
				0.02,
				"tsp_AmovPercMtacSrasWpstDb",
				0.02,
				"tsp_AmovPercMtacSrasWpstDbr",
				0.02,
				"tsp_AmovPercMtacSrasWpstDr",
				0.02,
				"tsp_AmovPercMtacSrasWpstDfr",
				0.02,
				"Helper_SwitchToCarrynon_pst",
				0.2,
				"HaloFreeFall_non",
				10.2,
				"tsp_AmovPercMstpSrasWpstDnon_falling",
				0.02,
				"tsp_AinvPercMstpSrasWrflDnon",
				0.050000001,
				"tsp_AmovPercMstpSrasWpstDnon_AinvPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AinvPercMstpSrasWpstDnon_Putdown",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"LadderCivilOn_top",
				1,
				"LadderCivilOn_bottom",
				1,
				"tsp_AfalPercMstpSrasWpstDnon",
				0.025,
				"Campaign_Base",
				0.5,
				"CutSceneAnimationBase",
				0.5,
				"tsp_AmovPercMlmpSrasWpstDf",
				0.050000001,
				"tsp_AmovPercMlmpSrasWpstDfl",
				0.050000001,
				"tsp_AmovPercMlmpSrasWpstDl",
				0.050000001,
				"tsp_AmovPercMlmpSrasWpstDbl",
				0.050000001,
				"tsp_AmovPercMlmpSrasWpstDb",
				0.050000001,
				"tsp_AmovPercMlmpSrasWpstDbr",
				0.050000001,
				"tsp_AmovPercMlmpSrasWpstDr",
				0.050000001,
				"tsp_AmovPercMlmpSrasWpstDfr",
				0.050000001,
				"UnconsciousMedicFromPistol",
				0.2,
				"tsp_Acts_PistolRaisedStand_Default",
				1
			};
		};
		class tsp_AidlPercMstpSrasWpstDnon_G0S: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AidlPercMstpSrasWpstDnon_G01",
				0.02,
				"tsp_AidlPercMstpSrasWpstDnon_G02",
				0.02,
				"tsp_AidlPercMstpSrasWpstDnon_G03",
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
				"tsp_AidlPercMstpSrasWpstDnon_G0S",
				0.2
			};
		};
		class tsp_AidlPercMstpSrasWpstDnon_AI: tsp_AidlPercMstpSrasWpstDnon_G0S
		{
			variantsAI[]=
			{
				"tsp_AidlPercMstpSrasWpstDnon_G01",
				0.333,
				"tsp_AidlPercMstpSrasWpstDnon_G02",
				0.333,
				"tsp_AidlPercMstpSrasWpstDnon_G03",
				0.33399999
			};
		};
		class tsp_AidlPercMstpSrasWpstDnon_G01: tsp_AidlPercMstpSrasWpstDnon_G0S
		{
			speed=-15;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\pst\aidlpercmstpsraswpstdnon_g01.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMstpSrasWpstDnon_G0S",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AidlPercMstpSrasWpstDnon_G02: tsp_AidlPercMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\pst\aidlpercmstpsraswpstdnon_g02.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPercMstpSrasWpstDnon_G03: tsp_AidlPercMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\pst\aidlpercmstpsraswpstdnon_g03.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPercMstpSrasWpstDnon_G01_player: tsp_AidlPercMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\pst\aidlpercmstpsraswpstdnon_g01_player.rtm";
			showHandGun = 1;
		};
