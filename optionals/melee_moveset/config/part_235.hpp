			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.5
			};
			interpolationRestart=1;
		};
		class tsp_Acts_B_out2_briefing: tsp_Acts_B_briefings
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_b_out2_briefing.rtm";
			showHandGun = 1;
			speed=0.0088999998;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.5
			};
			interpolationRestart=1;
		};
		class tsp_Acts_C_in1_briefing: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epc\data\anim\sdr\cts\custom\c_in1\acts_c_in1_briefing.rtm";
			showHandGun = 1;
			looped=0;
			speed=0.0126;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			preload=1;
		};
		class tsp_Acts_PknlMstpSlowWrflDnon: tsp_HubSpectator_walk
		{
			speed=0.067000002;
			soundOverride="Acts_PknlMstpSlowWrflDnon";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.001
			};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in2\acts_pknlmstpslowwrfldnon.rtm";
			showHandGun = 1;
		};
		class tsp_Acts_welcomeOnHUB01_AIWalk: CutSceneAnimationBase
		{
			speed=0.33329999;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_aiwalk1a.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_AIWalk_1b",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			soundOverride="Acts_welcomeOnHUB01_AIWalk";
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB01_AIWalk_1b: tsp_Acts_welcomeOnHUB01_AIWalk
		{
			speed=0.12;
			soundOverride="Acts_welcomeOnHUB01_AIWalk_1b";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_aiwalk1b.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_AIWalk_1",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB01_AIWalk_1: tsp_Acts_welcomeOnHUB01_AIWalk
		{
			speed=0.16670001;
			soundOverride="Acts_welcomeOnHUB01_AIWalk_1";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_aiwalk2.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_AIWalk_2",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB01_AIWalk_2: tsp_Acts_welcomeOnHUB01_AIWalk
		{
			speed=0.085699998;
			soundOverride="Acts_welcomeOnHUB01_AIWalk_2";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_aiwalk3.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_AIWalk_3",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB01_AIWalk_3: tsp_Acts_welcomeOnHUB01_AIWalk
		{
			speed=0.15790001;
			soundOverride="Acts_welcomeOnHUB01_AIWalk_3";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_aiwalk4.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_AIWalk_4",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB01_AIWalk_4: tsp_Acts_welcomeOnHUB01_AIWalk
		{
			speed=0.1429;
			soundOverride="Acts_welcomeOnHUB01_AIWalk_4";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_aiwalk5.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_AIWalk_5",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB01_AIWalk_5: tsp_Acts_welcomeOnHUB01_AIWalk
		{
			speed=0.17649999;
			soundOverride="Acts_welcomeOnHUB01_AIWalk_5";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_aiwalk6.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_AIWalk_6",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB01_AIWalk_6: tsp_Acts_welcomeOnHUB01_AIWalk
		{
			speed=0.15790001;
			soundOverride="Acts_welcomeOnHUB01_AIWalk_6";
			minPlayTime=0.95499998;
			interpolationSpeed=1;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_aiwalk7.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB02_AIWalk: CutSceneAnimationBase
		{
			speed=0.1435;
			soundOverride="Acts_welcomeOnHUB02_AIWalk";
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub02_aiwalk1.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB02_AIWalk_2",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1,0.33492801,0,0.33971301,0,0.64114797,1,0.64593297};
			leftHandIKCurve[]={1,0.291866,0,0.29665101,0,0.67942601,1,0.68421102};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB02_AIWalk_2: tsp_Acts_welcomeOnHUB02_AIWalk
		{
			speed=0.1429;
			soundOverride="Acts_welcomeOnHUB02_AIWalk_2";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub02_aiwalk2.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB02_AIWalk_3",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB02_AIWalk_3: tsp_Acts_welcomeOnHUB02_AIWalk
		{
			speed=0.37509999;
			soundOverride="Acts_welcomeOnHUB02_AIWalk_3";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub02_aiwalk3.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB02_AIWalk_4",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB02_AIWalk_4: tsp_Acts_welcomeOnHUB02_AIWalk
		{
			speed=0.1304;
			soundOverride="Acts_welcomeOnHUB02_AIWalk_4";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub02_aiwalk4.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB02_AIWalk_5",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB02_AIWalk_5: tsp_Acts_welcomeOnHUB02_AIWalk
		{
			leftHandIKCurve[]={1,0,1,0.49090901,0,0.495455,0,0.89090902,1,0.895455};
			soundOverride="Acts_welcomeOnHUB02_AIWalk_5";
			rightHandIKCurve[]={1};
			weaponIK=1;
			speed=0.1364;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub02_aiwalk5.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB02_AIWalk_6",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB02_AIWalk_6: tsp_Acts_welcomeOnHUB02_AIWalk
		{
			speed=0.131;
			soundOverride="Acts_welcomeOnHUB02_AIWalk_6";
			minPlayTime=0.95499998;
			interpolationSpeed=1;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub02_aiwalk6.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB01_PlayerWalk: CutSceneAnimationBase
		{
			speed=0.30000001;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_playerwalk1.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_PlayerWalk_1",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			soundEnabled=1;
			soundEdge[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			soundOverride="Acts_welcomeOnHUB01_PlayerWalk";
		};
		class tsp_Acts_welcomeOnHUB01_PlayerWalk_1: tsp_Acts_welcomeOnHUB01_PlayerWalk
		{
			speed=0.1;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_playerwalk2.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_PlayerWalk_2",
				0.001
			};
			soundOverride="Acts_welcomeOnHUB01_PlayerWalk_1";
		};
		class tsp_Acts_welcomeOnHUB01_PlayerWalk_2: tsp_Acts_welcomeOnHUB01_PlayerWalk
		{
			speed=0.30000001;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_playerwalk3.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_PlayerWalk_3",
				0.001
			};
			soundOverride="Acts_welcomeOnHUB01_PlayerWalk_2";
		};
		class tsp_Acts_welcomeOnHUB01_PlayerWalk_3: tsp_Acts_welcomeOnHUB01_PlayerWalk
		{
			speed=0.066699997;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_playerwalk4.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_PlayerWalk_4",
				0.001
			};
			soundOverride="Acts_welcomeOnHUB01_PlayerWalk_3";
		};
		class tsp_Acts_welcomeOnHUB01_PlayerWalk_4: tsp_Acts_welcomeOnHUB01_PlayerWalk
		{
			speed=0.2999;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_playerwalk5.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_PlayerWalk_5",
				0.001
			};
			soundOverride="Acts_welcomeOnHUB01_PlayerWalk_4";
		};
		class tsp_Acts_welcomeOnHUB01_PlayerWalk_5: tsp_Acts_welcomeOnHUB01_PlayerWalk
		{
			speed=0.12;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_playerwalk6.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB01_PlayerWalk_6",
				0.001
			};
			soundOverride="Acts_welcomeOnHUB01_PlayerWalk_5";
		};
		class tsp_Acts_welcomeOnHUB01_PlayerWalk_6: tsp_Acts_welcomeOnHUB01_PlayerWalk
		{
			speed=0.090899996;
			minPlayTime=0.95499998;
			interpolationSpeed=1;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub01_playerwalk7.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
			soundOverride="Acts_welcomeOnHUB01_PlayerWalk_6";
		};
		class tsp_Acts_welcomeOnHUB02_PlayerWalk: CutSceneAnimationBase
		{
			speed=0.1587;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub02_playerwalk1.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB02_PlayerWalk_1",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			soundEnabled=1;
			soundOverride="Acts_welcomeOnHUB02_PlayerWalk";
			soundEdge[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB02_PlayerWalk_1: tsp_Acts_welcomeOnHUB02_PlayerWalk
		{
			speed=0.12;
			soundOverride="Acts_welcomeOnHUB02_PlayerWalk_1";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub02_playerwalk2.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB02_PlayerWalk_2",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB02_PlayerWalk_2: tsp_Acts_welcomeOnHUB02_PlayerWalk
		{
			speed=0.096799999;
			soundOverride="Acts_welcomeOnHUB02_PlayerWalk_2";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub02_playerwalk3.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB02_PlayerWalk_3",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB02_PlayerWalk_3: tsp_Acts_welcomeOnHUB02_PlayerWalk
		{
			minPlayTime=0.95499998;
			soundOverride="Acts_welcomeOnHUB02_PlayerWalk_3";
			speed=0.069899999;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_welcomeonhub02_playerwalk4.rtm";
			showHandGun = 1;
			soundEdge[]={0.001};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
