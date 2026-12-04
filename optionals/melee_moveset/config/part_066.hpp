			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstdright_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-1.35;
			limitgunmovement=1;
			soundOverride="Adjust_right_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPpneMstpSrasWpstDright_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstdright_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-1.7;
			soundOverride="Adjust_right_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPpneMstpSrasWpstDleft_AmovPpneMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstdleft_amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-1.3;
			limitgunmovement=1;
			soundOverride="Adjust_prone_right";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPpneMstpSrasWpstDright_AmovPpneMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstdright_amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-1.3;
			limitgunmovement=1;
			soundOverride="Adjust_prone_left";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_relax: tsp_AidlPpneMstpSrasWpstDnon_G0S
		{
			speed=-10;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_turn.p3d";
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon",
				10.02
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
		class tsp_AmovPpneMstpSrasWpstDnon_turnL: tsp_AidlPpneMstpSrasWpstDnon_G0S
		{
			duty=-0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=0.5;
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
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_turnR: tsp_AidlPpneMstpSrasWpstDnon_G0S
		{
			duty=-0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=0.5;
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
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWlnrDnon: Default
		{
			variantsPlayer[]=
			{
				"tsp_AidlPknlMstpSrasWlnrDnon_G01",
				0.40000001,
				"tsp_AidlPknlMstpSrasWlnrDnon_G02",
				0.30000001,
				"tsp_AidlPknlMstpSrasWlnrDnon_G03",
				0.30000001
			};
			variantsAI[]=
			{
				"tsp_AidlPknlMstpSrasWlnrDnon_G01",
				0.40000001,
				"tsp_AidlPknlMstpSrasWlnrDnon_G02",
				0.30000001,
				"tsp_AidlPknlMstpSrasWlnrDnon_G03",
				0.30000001
			};
			variantAfter[]={15,15,15};
			actions="tsp_LauncherKneelActions";
			duty=-0.40000001;
			visibleSize=0.30000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\lnr\amovpknlmstpsraswlnrdnon.rtm";
			showHandGun = 1;
			showWeaponAim=0;
			enableMissile=1;
			canPullTrigger=0;
			aimprecision=0.25;
			camShakeFire=0.5;
			speed=1e+010;
			static=1;
			relSpeedMax=1.1;
			aiming="tsp_AimingLauncher";
			aimingBody="tsp_AimingUpLauncher";
			soundEnabled=0;
			enableBinocular=1;
			leftHandIKBeg=1;
			leftHandIKCurve[]={1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			leaningFactorBeg=0.5;
			leaningFactorEnd=0.5;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wlnr.p3d";
			weaponIK=4;
			enableOptics=4;
			headBobStrength=0.23;
			headBobMode=2;
			canBlendStep=1;
			interpolationSpeed=2.8499999;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AwopPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSnonWnonDnon",
				0.02,
				"ReloadRPGKneel",
				0.5,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon_turnL",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_turnR",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDf",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDfl",
				0.02,
				"tsp_AmovPknlMevaSlowWlnrDf",
				0.02,
				"tsp_AmovPknlMevaSlowWlnrDfl",
				0.02,
				"tsp_AmovPknlMevaSlowWlnrDfr",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDl",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDbl",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDb",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDbr",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDr",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDfr",
				0.02,
				"tsp_AmovPercMevaSlowWlnrDf",
				0.02,
				"tsp_AmovPercMevaSlowWlnrDfr",
				0.02,
				"tsp_AmovPercMevaSlowWlnrDfl",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDf",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDfl",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDl",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDbl",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDb",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDbr",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDr",
				0.02,
				"tsp_AmovPknlMwlkSrasWlnrDfr",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDf",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDl",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDbl",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDb",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDbr",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDr",
				0.02,
				"tsp_AmovPknlMtacSrasWlnrDfr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AinvPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AinvPknlMstpSrasWlnrDnon_Putdown",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_AinvPknlMstpSnonWrflDnon_medic_Launcher",
				0.02,
				"tsp_AinvPknlMstpSlayWlnrDnon_medicOther",
				0.02,
				"tsp_AfalPknlMstpSrasWlnrDnon",
				0.025,
				"Campaign_Base",
				0.0099999998,
				"tsp_AmovPknlMlmpSrasWlnrDfl",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWlnrDf",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWlnrDl",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWlnrDbl",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWlnrDb",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWlnrDbr",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWlnrDr",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWlnrDfr",
				0.050000001,
				"UnconsciousMedicFromLauncherKneel",
				0.2
			};
			limitGunMovement=0.80000001;
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_relax: tsp_AmovPknlMstpSrasWlnrDnon
		{
			speed=-10;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWlnrDnon",
				10.02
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
		class tsp_AidlPknlMstpSrasWlnrDnon_G0S: tsp_AmovPknlMstpSrasWlnrDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AidlPknlMstpSrasWlnrDnon_G01",
				0.02,
				"tsp_AidlPknlMstpSrasWlnrDnon_G02",
				0.02,
				"tsp_AidlPknlMstpSrasWlnrDnon_G03",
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
				"tsp_AidlPknlMstpSrasWlnrDnon_G0S",
				0.2
			};
		};
		class tsp_ReloadRPGKneel: tsp_AidlPknlMstpSrasWlnrDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\reloadfullrpgkneel.rtm";
			showHandGun = 1;
			speed=0.339149;
			relSpeedMin=0.5;
			static=1;
			looped=0;
			disableWeapons=1;
			duty=0.60000002;
			enableOptics=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWlnrDnon",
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
				0.02
			};
			LeftHandIKCurve[]={0.16,1,0.22400001,0,0.93599999,0,0.97000003,1};
			RightHandIKCurve[]={0,1,0.035999998,0,0.85100001,0,0.89999998,1};
		};
		class tsp_ReloadRPG7VKneel: tsp_AidlPknlMstpSrasWlnrDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\reloadrpg7vkneel.rtm";
			showHandGun = 1;
			speed=0.339149;
			relSpeedMin=0.5;
			static=1;
			minPlayTime=0.94999999;
			looped=0;
			disableWeapons=1;
			duty=0.60000002;
			enableOptics=0;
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
				"Unconscious",
				0.02
			};
			LeftHandIKCurve[]={0.037999999,1,0.075999998,0,0.85100001,0,0.958,1};
		};
		class tsp_AidlPknlMstpSrasWlnrDnon_AI: tsp_AidlPknlMstpSrasWlnrDnon_G0S
		{
		};
		class tsp_AidlPknlMstpSrasWlnrDnon_G01: tsp_AidlPknlMstpSrasWlnrDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\ras\lnr\aidlpknlmstpsraswlnrdnon_g01.rtm";
			showHandGun = 1;
			speed=-15;
			ConnectTo[]=
			{
				"tsp_AidlPknlMstpSrasWlnrDnon_G0S",
				0.02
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
		class tsp_AidlPknlMstpSrasWlnrDnon_G02: tsp_AidlPknlMstpSrasWlnrDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\ras\lnr\aidlpknlmstpsraswlnrdnon_g02.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPknlMstpSrasWlnrDnon_G03: tsp_AidlPknlMstpSrasWlnrDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\ras\lnr\aidlpknlmstpsraswlnrdnon_g03.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_turnL: tsp_AidlPknlMstpSrasWlnrDnon_G0S
		{
			duty=-0.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\lnr\amovpknlmstpsraswlnrdnon_aiturn90l.rtm";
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
