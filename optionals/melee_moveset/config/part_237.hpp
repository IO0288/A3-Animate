			speed=0.1797;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub02\acts_welcomeonhub04_playerwalk1.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB04_PlayerWalk_2",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB04_PlayerWalk_2: CutSceneAnimationBase
		{
			speed=0.1141;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub02\acts_welcomeonhub04_playerwalk2.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB04_PlayerWalk_3",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB04_PlayerWalk_3: CutSceneAnimationBase
		{
			speed=0.1523;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub02\acts_welcomeonhub04_playerwalk3.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB04_PlayerWalk_4",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB04_PlayerWalk_4: CutSceneAnimationBase
		{
			speed=0.1091;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub02\acts_welcomeonhub04_playerwalk4.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB04_PlayerWalk_5",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB04_PlayerWalk_5: CutSceneAnimationBase
		{
			speed=0.22220001;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub02\acts_welcomeonhub04_playerwalk5.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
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
		class tsp_Acts_welcomeOnHUB05_AIWalk_1: CutSceneAnimationBase
		{
			speed=0.22220001;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_aiwalk1.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB05_AIWalk_2",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB05_AIWalk_2: CutSceneAnimationBase
		{
			speed=0.12;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_aiwalk2.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.112,0.228,0.34799999,0.43200001,0.51999998,0.63599998,0.764,0.90399998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB05_AIWalk_3",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB05_AIWalk_3: CutSceneAnimationBase
		{
			speed=0.036800001;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_aiwalk3.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.017178001,0.051534001,0.082208999,0.115337,0.147239,0.17791399,0.204908,0.228221,0.253988,0.27730101,0.30429399,0.33006099,0.354601,0.379141,0.404908,0.430675,0.460123,0.482209,0.509202,0.53251499,0.55950898,0.58404899,0.60981601,0.633129,0.66012299,0.68343598,0.70920199,0.73251498,0.768098,0.79141098,0.82085901,0.85030699,0.87730098,0.91165602,0.95460099,0.99386501};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB05_AIWalk_4",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB05_AIWalk_4: CutSceneAnimationBase
		{
			speed=0.33329999;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_aiwalk4.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB05_AIWalk_5",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB05_AIWalk_5: CutSceneAnimationBase
		{
			speed=0.33329999;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_aiwalk5.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.166667,0.47777799,0.73333299,0.944444};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			InterpolateTo[]={};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB05_AIWalk_6",
				0.001
			};
		};
		class tsp_Acts_welcomeOnHUB05_AIWalk_6: tsp_Acts_welcomeOnHUB05_AIWalk_5
		{
			speed=1;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_aiwalk6.rtm";
			showHandGun = 1;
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
			ConnectTo[]={};
		};
		class tsp_Acts_welcomeOnHUB05_PlayerWalk_1: CutSceneAnimationBase
		{
			speed=0.1639;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_playerwalk1.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB05_PlayerWalk_2",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB05_PlayerWalk_2: CutSceneAnimationBase
		{
			speed=0.1523;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_playerwalk2.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB05_PlayerWalk_3",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB05_PlayerWalk_3: CutSceneAnimationBase
		{
			speed=0.0504;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_playerwalk3.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB05_PlayerWalk_4",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB05_PlayerWalk_4: CutSceneAnimationBase
		{
			speed=0.15790001;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_playerwalk4.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB05_PlayerWalk_5",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB05_PlayerWalk_5: CutSceneAnimationBase
		{
			speed=0.2308;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_playerwalk5.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB05_PlayerWalk_6",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB05_PlayerWalk_6: CutSceneAnimationBase
		{
			speed=0.28029999;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_playerwalk6.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_welcomeOnHUB05_PlayerWalk_7",
				0.001
			};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
		};
		class tsp_Acts_welcomeOnHUB05_PlayerWalk_7: CutSceneAnimationBase
		{
			speed=0.625;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub03\acts_welcomeonhub05_playerwalk5.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
