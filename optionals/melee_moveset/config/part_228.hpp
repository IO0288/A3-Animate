				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidF_stillpose_m",
				0.02,
				"tsp_Acts_JetsCrewaidF_idle_m",
				0.02,
				"tsp_Acts_JetsCrewaidFCrouch_in_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterIdleMoveaway_out: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsShooterIdle_actions";
			interpolationrestart=1;
			speed=0.27520001;
			looped=0;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle_moveaway_out.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			interpolationSpeed=1.3;
			canBlendStep=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterIdle2",
				0.02
			};
		};
		class tsp_Acts_JetsShooterIdleMoveaway_out_m: tsp_Acts_JetsShooterIdleMoveaway_out
		{
			actions="tsp_Acts_JetsShooterIdle_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle_moveaway_out_m.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterIdle2_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterShootingLaunch_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsShooterLaunch_actions";
			speed=0.3488;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_shooting_launch_loop.rtm";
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
				"tsp_Acts_JetsShooterShootingLaunch_out",
				0.02
			};
		};
		class tsp_Acts_JetsShooterShootingLaunch_loop_m: tsp_Acts_JetsShooterShootingLaunch_loop
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_shooting_launch_loop_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsShooterLaunch_actions_m";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterShootingLaunch_out_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidLCrouch_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsCrewaidLCrouch_actions";
			speed=0.14560001;
			looped=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_crouch_loop.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidLCrouch_out",
				0.02,
				"tsp_Acts_JetsCrewaidLCrouchThumbup_in",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidLCrouch_loop_m: tsp_Acts_JetsCrewaidLCrouch_loop
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_crouch_loop_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsCrewaidLCrouch_actions_m";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidLCrouch_out_m",
				0.02,
				"tsp_Acts_JetsCrewaidLCrouchThumbup_in_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterShootingReady_pointing: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsShooterLaunch_actions";
			speed=0.23999999;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_shooting_ready_pointing.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterShootingLaunch_in",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsShooterShootingReady_pointing_m: tsp_Acts_JetsShooterShootingReady_pointing
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_shooting_ready_pointing_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsShooterLaunch_actions_m";
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterShootingLaunch_in_m",
				0.02,
				"tsp_Acts_JetsShooterIdle2_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterIdle: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsShooterIdle_actions";
			speed=0.1961;
			looped=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterNavigate_in",
				0.02,
				"tsp_Acts_JetsShooterShootingReady_in",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_Acts_JetsShooterIdle_stillpose",
				0.02
			};
			canBlendStep=0;
			interpolationSpeed=2.3499999;
		};
		class tsp_Acts_JetsShooterIdle_m: tsp_Acts_JetsShooterIdle
		{
			actions="tsp_Acts_JetsShooterIdle_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle_m.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterIdle_stillpose_m",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_Acts_JetsShooterNavigate_in_m",
				0.02,
				"tsp_Acts_JetsShooterShootingReady_in_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterIdle_stillpose: CutSceneAnimationBaseZOZO
		{
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterIdleMoveaway_in",
				0.02
			};
			actions="tsp_Acts_JetsShooterIdleMoveaway_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle_stillpose.rtm";
			showHandGun = 1;
			interpolationRestart=1;
			canBlendStep=0;
		};
		class tsp_Acts_JetsShooterIdle_stillpose_m: tsp_Acts_JetsShooterIdle_stillpose
		{
			actions="tsp_Acts_JetsShooterIdleMoveaway_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle_stillpose_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterIdleMoveaway_in_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterMoveAway_stillpose: tsp_Acts_JetsShooterIdle_stillpose
		{
			actions="tsp_Acts_JetsShooterIdle_actions";
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterIdleMoveaway_out",
				0.02
			};
			InterpolateTo[]={};
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle_moveaway_out_stillpose.rtm";
			showHandGun = 1;
			looped=1;
			interpolationSpeed=10;
			enableDirectControl=1;
			interpolationRestart=0;
		};
		class tsp_Acts_JetsShooterMoveAway_stillpose_m: tsp_Acts_JetsShooterMoveAway_stillpose
		{
			actions="tsp_Acts_JetsShooterIdle_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle_moveaway_out_stillpose_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterIdleMoveaway_out_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterIdle2: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsShooterIdle2_actions";
			speed=0.1961;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle2.rtm";
			showHandGun = 1;
			looped=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterShootingReady_in",
				0.02,
				"tsp_Acts_JetsShooterNavigate_in",
				0.02
			};
		};
		class tsp_Acts_JetsShooterIdle2_m: tsp_Acts_JetsShooterIdle2
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle2_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsShooterIdle2_actions_m";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterNavigate_in_m",
				0.02,
				"tsp_Acts_JetsShooterShootingReady_in_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterShootingReady_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsShooterReady_actions";
			speed=0.1538;
			looped=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_shooting_ready_loop.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterShootingReady_pointing",
				0.02
			};
		};
		class tsp_Acts_JetsShooterShootingReady_loop_m: tsp_Acts_JetsShooterShootingReady_loop
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_shooting_ready_loop_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsShooterReady_actions_m";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterShootingReady_pointing_m",
				0.02,
				"tsp_Acts_JetsShooterIdle2_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterNavigate_out: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsShooterIdle_actions";
			speed=0.7317;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_navigate_out.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterIdle",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsShooterNavigate_out_m: tsp_Acts_JetsShooterNavigate_out
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_navigate_out_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsShooterIdle_actions_m";
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterIdle_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidFCrouch_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsCrewaidFCrouch_actions";
			speed=0.39469999;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_crouchloop.rtm";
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
				"tsp_Acts_JetsCrewaidFCrouch_out",
				0.02,
				"tsp_Acts_JetsCrewaidFCrouchThumbup_in",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidFCrouch_loop_m: tsp_Acts_JetsCrewaidFCrouch_loop
		{
			actions="tsp_Acts_JetsCrewaidFCrouch_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_crouchloop_m.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidFCrouch_out_m",
				0.02,
				"tsp_Acts_JetsCrewaidFCrouchThumbup_in_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidFCrouch_in: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidFCrouch_actions";
			speed=0.3488;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_crouch_in.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidFCrouch_loop",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsCrewaidFCrouch_in_m: tsp_Acts_JetsCrewaidFCrouch_in
		{
			actions="tsp_Acts_JetsCrewaidFCrouch_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_crouch_in_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidFCrouch_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterShootingReady_in: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			speed=1.3043;
			actions="tsp_Acts_JetsShooterReady_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_shooting_ready_in.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterShootingReady_loop",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsShooterShootingReady_in_m: tsp_Acts_JetsShooterShootingReady_in
		{
			actions="tsp_Acts_JetsShooterReady_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_shooting_ready_in_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterShootingReady_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterNavigate_in: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsShooterNavLoop_actions";
			speed=0.9677;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_navigate_in.rtm";
