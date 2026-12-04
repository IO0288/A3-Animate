				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
		};
		class tsp_Acts_NATOCommanderArrival_Commander_1: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_commander1.rtm";
			showHandGun = 1;
			speed=0.59990001;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Commander_2",
				0.001
			};
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_Acts_NATOCommanderArrival_Commander_2: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_commander2.rtm";
			showHandGun = 1;
			speed=1.5015;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Commander_3",
				0.001
			};
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_Acts_NATOCommanderArrival_Commander_3: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_commander3.rtm";
			showHandGun = 1;
			speed=0.2069;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Commander_4",
				0.001
			};
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_Acts_NATOCommanderArrival_Commander_4: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_commander4.rtm";
			showHandGun = 1;
			speed=0.85759997;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Commander_5",
				0.001
			};
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_Acts_NATOCommanderArrival_Commander_5: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_commander5.rtm";
			showHandGun = 1;
			speed=0.026699999;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Commander_6",
				0.001
			};
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_Acts_NATOCommanderArrival_Commander_6: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_commander6.rtm";
			showHandGun = 1;
			speed=0.1875;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Commander_7",
				0.001
			};
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_Acts_NATOCommanderArrival_Commander_7: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_commander7.rtm";
			showHandGun = 1;
			speed=0.30000001;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Commander_8",
				0.001
			};
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_Acts_NATOCommanderArrival_Commander_8: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_commander8.rtm";
			showHandGun = 1;
			speed=0.96810001;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Commander_9",
				0.001
			};
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_Acts_NATOCommanderArrival_Commander_9: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_commander9.rtm";
			showHandGun = 1;
			speed=0.8818;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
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
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_Acts_NATOCommanderArrival_Larkin_1: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_larkin1.rtm";
			showHandGun = 1;
			speed=0.048799999;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Larkin_2",
				0.001
			};
		};
		class tsp_Acts_NATOCommanderArrival_Larkin_2: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_larkin2.rtm";
			showHandGun = 1;
			speed=0.5456;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Larkin_3",
				0.001
			};
		};
		class tsp_Acts_NATOCommanderArrival_Larkin_3: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_larkin3.rtm";
			showHandGun = 1;
			speed=0.0243;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Larkin_4",
				0.001
			};
		};
		class tsp_Acts_NATOCommanderArrival_Larkin_4: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_larkin4.rtm";
			showHandGun = 1;
			speed=1.2005;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Larkin_5",
				0.001
			};
		};
		class tsp_Acts_NATOCommanderArrival_Larkin_5: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_larkin5.rtm";
			showHandGun = 1;
			speed=0.22220001;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Larkin_6",
				0.001
			};
		};
		class tsp_Acts_NATOCommanderArrival_Larkin_6: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_larkin6.rtm";
			showHandGun = 1;
			speed=1.3643;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
			ConnectTo[]=
			{
				"tsp_Acts_NATOCommanderArrival_Larkin_7",
				0.001
			};
		};
		class tsp_Acts_NATOCommanderArrival_Larkin_7: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_out2\acts_natocommanderarrival_larkin7.rtm";
			showHandGun = 1;
			speed=0.36140001;
			actions="StaticCutsceneLoopPlayerWalk";
			looped=0;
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
		class tsp_Acts_passenger_boat_holdright: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_out\passenger_boat_holdright2_mocap.rtm";
			showHandGun = 1;
			actions="CargoActions";
			speed=0.033;
			disableWeapons=0;
			disableWeaponsLong=0;
			canBlendStep=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_BoatAttacked02",
				0.001
			};
			ConnectTo[]={};
		};
		class tsp_Acts_passenger_boat_holdleft: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_out\passenger_boat_holdleft2_mocap.rtm";
			showHandGun = 1;
			looped=1;
			disableWeapons=0;
			canBlendStep=0;
			speed=0.033;
			actions="CargoActions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_BoatAttacked01",
				0.001
			};
			ConnectTo[]={};
		};
		class tsp_Acts_passenger_boat_rightrear: CutSceneAnimationBase
		{
			speed=0.033;
			canBlendStep=0;
			looped=1;
			disableWeapons=0;
			disableWeaponsLong=0;
			actions="CargoActions";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_out\passenger_boat_rightrear_mocap.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_BoatAttacked04",
				0.001
			};
			ConnectTo[]={};
		};
		class tsp_Acts_gunner_MRAP_01_mocap: CutSceneAnimationBase
		{
			actions="CargoActions";
			speed=0.033;
			disableWeapons=1;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_out\gunner_mrap_01_mocap.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_BoatAttacked03",
				0.001
			};
			ConnectTo[]={};
		};
		class tsp_Acts_passenger_flatground_leanright: CutSceneAnimationBase
		{
			actions="CargoActions";
			speed=0.033;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_out\passenger_flatground_leanright_mocap.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_BoatAttacked05",
				0.001
			};
			ConnectTo[]={};
			headBobStrength=0.0049749999;
			headBobMode=3;
			interpolationRestart=0;
		};
		class tsp_Acts_ComingInSpeakingWalkingOut_1: CutSceneAnimationBase
		{
			speed=0.1515;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epc\data\anim\sdr\cts\custom\c_out2\acts_cominginspeakingwalkingout1.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.048485,0.121212,0.18181799,0.23333301,0.29393899,0.366667,0.42424199,0.48181799,0.54242402,0.60000002,0.66060603,0.72121203,0.77878797,0.85757601,0.93030298,0.99697};
			ConnectTo[]=
			{
				"tsp_Acts_ComingInSpeakingWalkingOut_2",
				0.001
			};
			legs="legsNo";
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
		class tsp_Acts_ComingInSpeakingWalkingOut_2: CutSceneAnimationBase
		{
			speed=0.39480001;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epc\data\anim\sdr\cts\custom\c_out2\acts_cominginspeakingwalkingout2.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.050000001,0.125};
			ConnectTo[]=
			{
				"tsp_Acts_ComingInSpeakingWalkingOut_3",
				0.001
			};
			legs="legsNo";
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
		class tsp_Acts_ComingInSpeakingWalkingOut_3: CutSceneAnimationBase
		{
			speed=0.1049;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epc\data\anim\sdr\cts\custom\c_out2\acts_cominginspeakingwalkingout3.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.189542,0.346405,0.496732,0.63398701,0.75817001,0.928105};
			ConnectTo[]=
			{
				"tsp_Acts_ComingInSpeakingWalkingOut_4",
				0.001
			};
			legs="legsNo";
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
		class tsp_Acts_ComingInSpeakingWalkingOut_4: CutSceneAnimationBase
		{
			speed=0.0779;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epc\data\anim\sdr\cts\custom\c_out2\acts_cominginspeakingwalkingout4.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			ConnectTo[]=
			{
				"tsp_Acts_ComingInSpeakingWalkingOut_5",
				0.001
			};
			legs="legsNo";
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
		class tsp_Acts_ComingInSpeakingWalkingOut_5: CutSceneAnimationBase
		{
			speed=0.4411;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_epc\data\anim\sdr\cts\custom\c_out2\acts_cominginspeakingwalkingout5.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.095651999,0.26087001,0.47826099,0.69565201,0.90434802};
