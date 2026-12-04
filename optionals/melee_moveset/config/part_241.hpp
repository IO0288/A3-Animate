			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={1};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			interpolationRestart=1;
		};
		class tsp_Acts_HeliCargoHopInSignal: CutSceneAnimationBase
		{
			speed=0.52630001;
			looped=0;
			actions="tsp_Acts_Helicargo_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_helicargohopinsignal.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			lefttHandIKCurve[]={0,1,0.01818,1,0.018200001,0,0.92727298,0,0.94545501,1};
			headBobMode=5;
			rightHandIKCurve[]={1};
			headBobStrength=-0.5;
			preload=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_HeliCargo_loop",
				0.001
			};
			ConnectTo[]={};
			interpolationRestart=1;
		};
		class tsp_Acts_HeliCargoPointing: CutSceneAnimationBase
		{
			leftHandIKCurve[]={0,1,0.035999998,1,0.0361,0,0.86479998,0,0.86489999,1};
			rightHandIKCurve[]={1};
			speed=0.2703;
			looped=0;
			actions="tsp_Acts_Helicargo_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_helicargopointing.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			minPlayTime=0.94999999;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_HeliCargo_loop",
				0.001,
				"tsp_Acts_HeliCargoTalking_in",
				0.001
			};
			ConnectTo[]={};
			interpolationRestart=1;
		};
		class tsp_Acts_HeliCargoTalking_in: CutSceneAnimationBase
		{
			speed=0.26789999;
			looped=0;
			actions="tsp_Acts_HelicargoTalking_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_helicargotalking_in.rtm";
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
			leftHandIKCurve[]={1};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]=
			{
				"tsp_Acts_HeliCargoTalking_loop",
				0.001
			};
			interpolationSpeed=2.5;
			interpolationRestart=1;
		};
		class tsp_Acts_HeliCargoTalking_loop: CutSceneAnimationBase
		{
			speed=0.0254;
			looped=1;
			actions="tsp_Acts_HelicargoTalking_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_helicargotalking_loop.rtm";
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
			leftHandIKCurve[]={1};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]=
			{
				"tsp_Acts_HeliCargoTalking_loop",
				0.001
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_HeliCargoTalking_out",
				0.001
			};
		};
		class tsp_Acts_HeliCargoTalking_out: CutSceneAnimationBase
		{
			speed=0.26789999;
			looped=0;
			actions="tsp_Acts_Helicargo_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_helicargotalking_out.rtm";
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
			leftHandIKCurve[]={1};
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
				"tsp_Acts_HeliCargo_loop",
				0.001
			};
			ConnectTo[]={};
			interpolationRestart=1;
		};
		class tsp_Acts_Kore_IdleNoWeapon_in: CutSceneAnimationBase
		{
			speed=0.3062;
			looped=0;
			actions="tsp_Acts_Kore_IdleNoWeapon_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_kore_idlenoweapon_in.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]=
			{
				"tsp_Acts_Kore_IdleNoWeapon_loop",
				0.001
			};
			interpolationRestart=1;
		};
		class tsp_Acts_Kore_IdleNoWeapon_loop: CutSceneAnimationBase
		{
			speed=0.1339;
			looped=1;
			actions="tsp_Acts_Kore_IdleNoWeapon_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_kore_idlenoweapon_loop.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]=
			{
				"tsp_Acts_Kore_IdleNoWeapon_loop",
				0.001
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_Kore_Introducing",
				0.001,
				"tsp_Acts_Kore_PointingForward",
				0.001,
				"tsp_Acts_Kore_TalkingOverRadio_in",
				0.001,
				"tsp_Acts_Kore_IdleNoWeapon_out",
				0.001
			};
		};
		class tsp_Acts_Kore_IdleNoWeapon_out: CutSceneAnimationBase
		{
			speed=0.42860001;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_kore_idlenoweapon_out.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			interpolationRestart=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				1
			};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				1
			};
		};
		class tsp_Acts_Kore_Introducing: CutSceneAnimationBase
		{
			speed=0.26320001;
			looped=0;
			actions="tsp_Acts_Kore_IdleNoWeapon_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_kore_introducing.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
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
				"tsp_Acts_Kore_IdleNoWeapon_loop",
				0.001
			};
			ConnectTo[]={};
			interpolationRestart=1;
		};
		class tsp_Acts_Kore_PointingForward: CutSceneAnimationBase
		{
			speed=0.31920001;
			looped=0;
			actions="tsp_Acts_Kore_IdleNoWeapon_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_kore_pointingforward.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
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
				"tsp_Acts_Kore_IdleNoWeapon_loop",
				0.001
			};
			ConnectTo[]={};
			interpolationRestart=1;
		};
		class tsp_Acts_Kore_TalkingOverRadio_in: CutSceneAnimationBase
		{
			speed=1.3055;
			looped=0;
			actions="tsp_Acts_Kore_TalkingOverRadio_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_kore_talkingoverradio_in.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]=
			{
				"tsp_Acts_Kore_TalkingOverRadio_loop",
				0.001
			};
			interpolationRestart=1;
		};
		class tsp_Acts_Kore_TalkingOverRadio_loop: CutSceneAnimationBase
		{
			speed=0.1339;
			looped=1;
			actions="tsp_Acts_Kore_TalkingOverRadio_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_kore_talkingoverradio_loop.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]=
			{
				"tsp_Acts_Kore_TalkingOverRadio_loop",
				0.001
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_Kore_TalkingOverRadio_out",
				0.001
			};
		};
		class tsp_Acts_Kore_TalkingOverRadio_out: CutSceneAnimationBase
		{
			speed=1.0718;
			looped=0;
			actions="tsp_Acts_Kore_IdleNoWeapon_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_kore_talkingoverradio_out.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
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
				"tsp_Acts_Kore_IdleNoWeapon_loop",
				0.001
			};
			ConnectTo[]={};
			interpolationRestart=1;
		};
		class tsp_LaceyTest1a: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\temp_laceytestfiles\lacey_test_1_cast1_naj_rsoff.rtm";
			showHandGun = 1;
			looped=0;
			speed=0.375;
			boundingSphere=10;
			headBobMode=5;
			headBobStrength=0.48258701;
			head="headDefault";
			enableDirectControl=0;
		};
		class tsp_LaceyTest1b: tsp_LaceyTest1a
		{
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\temp_laceytestfiles\lacey_test_1_cast2_nas_rsoff.rtm";
			showHandGun = 1;
			speed=1;
		};
		class tsp_LaceyTest2a: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\temp_laceytestfiles\lacey_test_1_cast1_naj_rson.rtm";
			showHandGun = 1;
			looped=0;
			speed=0.375;
			duty=-0.80000001;
			headBobMode=5;
			headBobStrength=-1;
			interpolationSpeed=2.5;
			head="headDefault";
			enableDirectControl=0;
		};
		class tsp_LaceyTest2b: tsp_LaceyTest2a
		{
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\temp_laceytestfiles\lacey_test_1_cast2_nas_rson.rtm";
			showHandGun = 1;
			speed=1;
		};
		class tsp_Acts_AidlPsitMstpSsurWnonDnon_loop: CutSceneAnimationBaseSit
		{
			actions="tsp_Acts_SittingTiedHands_actions";
