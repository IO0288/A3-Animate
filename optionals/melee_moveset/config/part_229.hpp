			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterNavigate_loop",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsShooterNavigate_in_m: tsp_Acts_JetsShooterNavigate_in
		{
			actions="tsp_Acts_JetsShooterNavLoop_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_navigate_in_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterNavigate_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterNavigate_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsShooterNavLoop_actions";
			speed=0.075900003;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_navigate_loop.rtm";
			showHandGun = 1;
			looped=1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterNavigate_stop",
				0.02
			};
		};
		class tsp_Acts_JetsShooterNavigate_loop_m: tsp_Acts_JetsShooterNavigate_loop
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_navigate_loop_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsShooterNavLoop_actions_m";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterNavigate_stop_m",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingClear_in: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsMarshallingClear_actions";
			speed=0.66670001;
			looped=0;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_clear_in.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsMarshallingClear_loop",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingClear_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsMarshallingClear_actions";
			looped=1;
			speed=0.29699999;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_clear_loop.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsMarshallingClear_out",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingClear_out: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_clear_out.rtm";
			showHandGun = 1;
			looped=0;
			speed=0.7317;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingEmergencyStop_in: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsMarshallingEmergencyStop_actions";
			looped=0;
			speed=1.1538;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_emergencystop_in.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsMarshallingEmergencyStop_loop",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingEmergencyStop_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsMarshallingEmergencyStop_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_emergencystop_loop.rtm";
			showHandGun = 1;
			looped=1;
			speed=0.3488;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsMarshallingEmergencyStop_out",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingEmergencyStop_out: CutSceneAnimationBaseZOZO
		{
			looped=0;
			interpolationrestart=1;
			speed=1.1358;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_emergencystop_out.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingEnginesOff_in: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsMarshallingEnginesOff_actions";
			looped=0;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_enginesoff_in.rtm";
			showHandGun = 1;
			speed=1.6667;
			ConnectTo[]=
			{
				"tsp_Acts_JetsMarshallingEnginesOff_loop",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingEnginesOff_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsMarshallingEnginesOff_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_enginesoff_loop.rtm";
			showHandGun = 1;
			speed=0.29409999;
			looped=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsMarshallingEnginesOff_out",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingEnginesOff_out: CutSceneAnimationBaseZOZO
		{
			looped=0;
			interpolationrestart=1;
			speed=0.9677;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_enginesoff_out.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingEnginesOn_in: CutSceneAnimationBaseZOZO
		{
			looped=0;
			actions="tsp_Acts_JetsMarshallingEnginesOn_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_engineson_in.rtm";
			showHandGun = 1;
			speed=0.42250001;
			ConnectTo[]=
			{
				"tsp_Acts_JetsMarshallingEnginesOn_loop",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingEnginesOn_loop: CutSceneAnimationBaseZOZO
		{
			looped=1;
			actions="tsp_Acts_JetsMarshallingEnginesOn_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_engineson_loop.rtm";
			showHandGun = 1;
			speed=0.39469999;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsMarshallingEnginesOn_out",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingEnginesOn_out: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_engineson_out.rtm";
			showHandGun = 1;
			speed=1.1538;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingLeft_in: CutSceneAnimationBaseZOZO
		{
			looped=0;
			actions="tsp_Acts_JetsMarshallingLeft_actions";
			speed=0.9677;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_left_in.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsMarshallingLeft_loop",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingLeft_loop: CutSceneAnimationBaseZOZO
		{
			looped=1;
			actions="tsp_Acts_JetsMarshallingLeft_actions";
			speed=0.16670001;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_left_loop.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsMarshallingLeft_out",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingLeft_out: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			speed=0.9677;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_left_out.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingRight_in: CutSceneAnimationBaseZOZO
		{
			looped=0;
			actions="tsp_Acts_JetsMarshallingRight_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_right_in.rtm";
			showHandGun = 1;
			speed=1.2;
			ConnectTo[]=
			{
				"tsp_Acts_JetsMarshallingRight_loop",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingRight_loop: CutSceneAnimationBaseZOZO
		{
			looped=1;
			actions="tsp_Acts_JetsMarshallingRight_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_right_loop.rtm";
			showHandGun = 1;
			speed=0.1807;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsMarshallingRight_out",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingRight_out: CutSceneAnimationBaseZOZO
		{
			looped=0;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_right_out.rtm";
			showHandGun = 1;
			speed=0.65219998;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingSlow_in: CutSceneAnimationBaseZOZO
		{
			looped=0;
			actions="tsp_Acts_JetsMarshallingSlow_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_slow_in.rtm";
			showHandGun = 1;
			speed=1.875;
			ConnectTo[]=
			{
				"tsp_Acts_JetsMarshallingSlow_loop",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingSlow_loop: CutSceneAnimationBaseZOZO
		{
			looped=1;
			actions="tsp_Acts_JetsMarshallingSlow_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_slow_loop.rtm";
			showHandGun = 1;
			speed=0.2703;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsMarshallingSlow_out",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingSlow_out: CutSceneAnimationBaseZOZO
		{
			looped=0;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_slow_out.rtm";
			showHandGun = 1;
			speed=1.1538;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingStop_in: CutSceneAnimationBaseZOZO
		{
			looped=0;
			actions="tsp_Acts_JetsMarshallingStop_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_stop_in.rtm";
			showHandGun = 1;
			speed=0.7317;
			ConnectTo[]=
			{
				"tsp_Acts_JetsMarshallingStop_loop",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingStop_loop: CutSceneAnimationBaseZOZO
		{
			looped=1;
			actions="tsp_Acts_JetsMarshallingStop_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_stop_loop.rtm";
			showHandGun = 1;
			speed=0.49180001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsMarshallingStop_out",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingStop_out: CutSceneAnimationBaseZOZO
		{
			looped=0;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_stop_out.rtm";
			showHandGun = 1;
			speed=0.60000002;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingStraight_in: CutSceneAnimationBaseZOZO
		{
			looped=0;
			actions="tsp_Acts_JetsMarshallingStraight_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_straight_in.rtm";
			showHandGun = 1;
