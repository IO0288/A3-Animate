			};
		};
		class tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon: tsp_TransAnimBase
		{
			duty=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\lnr\amovpercmstpsraswlnrdnon_amovpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActions";
			disableWeapons=1;
			interpolationRestart=2;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			leaningFactorEnd=1;
			leaningFactorBeg=0.5;
			soundOverride="launcher_to_rifle";
			speed=0.80000001;
			weaponIK=4;
			leftHandIKCurve[]={0.62857097,1,0.83999997,0};
			rightHandIKCurve[]={0.442857,1,0.5,0};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon_end",
				0.0099999998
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
		class tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon_end: tsp_TransAnimBase
		{
			duty=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\lnr\amovpercmstpsraswlnrdnon_amovpercmstpsraswrfldnon_end.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActions";
			speed=0.80000001;
			disableWeapons=1;
			interpolationRestart=2;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			leaningFactorEnd=1;
			leaningFactorBeg=0.5;
			rightHandIKCurve[]={0.657143,0,0.728571,1};
			leftHandIKCurve[]={0.67142898,0,0.771429,1};
			weaponIK=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWlnrDnon",
				0.015,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWlnrDnon_end: tsp_TransAnimBase
		{
			duty=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_amovpercmstpsraswlnrdnon_end.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActions";
			disableWeapons=1;
			enableMissile=0;
			interpolationRestart=2;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			leaningFactorEnd=1;
			leaningFactorBeg=0.5;
			speed=0.606897;
			weaponIK=4;
			leftHandIKCurve[]={0.25225201,0,0.46846801,1};
			rightHandIKCurve[]={0.33333299,0,0.66666698,1};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWlnrDnon: tsp_TransAnimBase_noIK
		{
			duty=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_amovpercmstpsraswlnrdnon.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActions";
			disableWeapons=1;
			interpolationRestart=2;
			leaningFactorBeg=1;
			leaningFactorEnd=0.5;
			soundOverride="rifle_to_launcher";
			speed=1.173332;
			leftHandIKCurve[]={0.38636401,1,0.5,0};
			rightHandIKCurve[]={0.18181799,1,0.25,0};
			weaponIK=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWlnrDnon_end",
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
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon_end",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWlnrDnon_AmovPknlMstpSrasWlnrDnon: tsp_TransAnimBase
		{
			aimPrecision=3;
			actions="tsp_LauncherKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\lnr\amovpercmstpsraswlnrdnon_amovpknlmstpsraswlnrdnon.rtm";
			showHandGun = 1;
			speed=1.42857;
			interpolationRestart=2;
			leaningFactorBeg=0.5;
			leaningFactorEnd=0.5;
			weaponIK=4;
			duty=0.60000002;
			static=1;
			reverse="tsp_AmovPknlMstpSrasWlnrDnon_AmovPercMstpSrasWlnrDnon";
			soundOverride="Adjust_stand_to_kneel";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.0049999999
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPercMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWlnrDnon_AmovPercMstpSrasWlnrDnon: tsp_TransAnimBase
		{
			blockMobileSwitching=1;
			stamina=0;
			actions="tsp_LauncherStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\lnr\amovppnemstpsraswlnrdnon_amovpercmstpsraswlnrdnon.rtm";
			showHandGun = 1;
			speed=0.447761;
			onLandBeg=1;
			soundOverride="standup";
			leaningFactorEnd=1;
			interpolationRestart=2;
			duty=2;
			enableOptics=1;
			leftHandIKBeg=0;
			reverse="tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSrasWlnrDnon";
			leftHandIKCurve[]={0.018867999,1,0.049056999,0,0.63773602,0,0.70565999,1};
			weaponIK=4;
			headBobStrength=0.512438;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSrasWlnrDnon: tsp_TransAnimBase
		{
			actions="tsp_LauncherProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\lnr\amovpercmstpsraswlnrdnon_amovppnemstpsraswlnrdnon.rtm";
			showHandGun = 1;
			speed=0.52631599;
			soundOverride="laydown";
			onLandEnd=1;
			leaningFactorBeg=1;
			interpolationRestart=2;
			duty=0.80000001;
			enableOptics=1;
			leftHandIKBeg=0;
			reverse="tsp_AmovPpneMstpSrasWlnrDnon_AmovPercMstpSrasWlnrDnon";
			leftHandIKCurve[]={0,1,0.32888901,1,0.39111099,0,0.88888901,0,0.95555598,1};
			leftHandIKEnd=1;
			headBobStrength=0.512438;
			aimprecision=0.2;
			weaponIK=4;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWlnrDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWlnrDnon_AmovPercMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWlnrDnon_AmovPknlMstpSrasWlnrDnon: tsp_TransAnimBase
		{
			blockMobileSwitching=1;
			stamina=0;
			actions="tsp_LauncherKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\lnr\amovppnemstpsraswlnrdnon_amovpknlmstpsraswlnrdnon.rtm";
			showHandGun = 1;
			speed=0.73170698;
			onLandBeg=1;
			soundOverride="standup";
			leaningFactorEnd=1;
			interpolationRestart=2;
			enableOptics=1;
			leftHandIKBeg=0;
			leftHandIKCurve[]={0.03125,1,0.1,0,0.75,0,0.84375,1};
			weaponIK=4;
			duty=1;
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
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_AmovPercMstpSrasWlnrDnon: tsp_TransAnimBase
		{
			aimPrecision=3;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\lnr\amovpknlmstpsraswlnrdnon_amovpercmstpsraswlnrdnon.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActions";
			speed=1.15385;
			interpolationRestart=2;
			leaningFactorBeg=0.5;
			leaningFactorEnd=0.5;
			weaponIK=4;
			duty=0.80000001;
			static=1;
			relSpeedMin=0.60000002;
			reverse="tsp_AmovPercMstpSrasWlnrDnon_AmovPknlMstpSrasWlnrDnon";
			soundOverride="Adjust_kneel_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon: tsp_TransAnimBase
		{
			stamina=0;
			actions="tsp_CivilProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\lnr\amovpercmstpsraswlnrdnon_amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.57894802;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			onLandEnd=1;
			interpolationRestart=1;
			duty=2;
			enableOptics=0;
			leftHandIKBeg=0;
			soundOverride="Adjust_stand_to_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.62888902,1,0.69999999,0};
			rightHandIKCurve[]={0.32888901,1,0.40000001,0};
			leftHandIKEnd=1;
			headBobStrength=0.512438;
			aimprecision=0.2;
			weaponIK=4;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.0099999998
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
			mask="weaponSwitching";
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon: tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\lnr\amovpknlmstpsraswlnrdnon_amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			soundOverride="Adjust_kneel_to_prone";
			mask="weaponSwitching";
		};
		class tsp_AmovPercMstpSrasWrflDnon_AinvPercMstpSrasWrflDnon_Putdown: tsp_AmovPercMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\rfl\ainvpercmstpsraswrfldnon_in.rtm";
			showHandGun = 1;
			speed=1.8;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			disableWeapons=1;
			leftHandIKCurve[]={0,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPercMstpSrasWrflDnon_Putdown_AmovPercMstpSrasWrflDnon",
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
		};
		class tsp_AinvPercMstpSrasWrflDnon_Putdown: tsp_AmovPercMstpSrasWrflDnon_AinvPercMstpSrasWrflDnon_Putdown
		{
			static=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\rfl\ainvpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-9.9999997e-006;
			looped=1;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			leftHandIKCurve[]={0};
			ConnectTo[]=
			{
				"tsp_AinvPercMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPercMstpSrasWrflDnon_Putdown_AmovPercMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPercMstpSrasWrflDnon_Putdown_AmovPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\rfl\ainvpercmstpsraswrfldnon_out.rtm";
			showHandGun = 1;
			speed=0.73170698;
			leftHandIKBeg=0;
			disableWeapons=1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AinvPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			actions="tsp_RifleStandActions_inv";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\rfl\ainvpercmstpsraswrfldnon_gin.rtm";
			showHandGun = 1;
			speed=1.8;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
