		{
			interpolationrestart=1;
			actions="tsp_Acts_JetsShooterNavStop_actions";
			speed=0.37029999;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_navigate_stop_loop.rtm";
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
				"tsp_Acts_JetsShooterNavigate_out",
				0.02
			};
		};
		class tsp_Acts_JetsShooterNavigate_stop_m: tsp_Acts_JetsShooterNavigate_stop
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_navigate_stop_loop_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsShooterNavStop_actions_m";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterNavigate_out_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidRCrouch_out: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidRIdle_actions";
			speed=0.49180001;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_crouch_out.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidR_idle",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsCrewaidRCrouch_out_m: tsp_Acts_JetsCrewaidRCrouch_out
		{
			actions="tsp_Acts_JetsCrewaidRIdle_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_crouch_out_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidR_idle_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidFCrouchThumbup_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsCrewaidFThumbup_actions";
			speed=0.1357;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_crouch_thumbup_loop.rtm";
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
				"tsp_Acts_JetsCrewaidFCrouchThumbup_out",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidFCrouchThumbup_loop_m: tsp_Acts_JetsCrewaidFCrouchThumbup_loop
		{
			actions="tsp_Acts_JetsCrewaidFThumbup_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_crouch_thumbup_loop_m.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidFCrouchThumbup_out_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidF_runB: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidFIdle2_actions";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_runb.rtm";
			showHandGun = 1;
			speed=0.27270001;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidF_idle2",
				0.02,
				"tsp_Acts_JetsCrewaidF_idle",
				0.02
			};
			InterpolateTo[]={};
			interpolationSpeed=2.5;
		};
		class tsp_Acts_JetsCrewaidF_runB_m: tsp_Acts_JetsCrewaidF_runB
		{
			actions="tsp_Acts_JetsCrewaidFIdle2_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_runb_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidF_idle_m",
				0.02,
				"tsp_Acts_JetsCrewaidF_idle2_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidLCrouchThumbup_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsCrewaidLThumbup_actions";
			speed=0.1754;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_crouch_thumbup_loop.rtm";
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
				"tsp_Acts_JetsCrewaidLCrouchThumbup_out",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidLCrouchThumbup_loop_m: tsp_Acts_JetsCrewaidLCrouchThumbup_loop
		{
			actions="tsp_Acts_JetsCrewaidLThumbup_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_crouch_thumbup_loop_m.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidLCrouchThumbup_out_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidFCrouch_out: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidFIdle2_actions";
			speed=0.56599998;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_crouch_out.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidF_idle2",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsCrewaidFCrouch_out_m: tsp_Acts_JetsCrewaidFCrouch_out
		{
			actions="tsp_Acts_JetsCrewaidFIdle2_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_crouch_out_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidF_idle2_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidFCrouchThumbup_out: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidFCrouch_actions";
			speed=1.5789;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_crouch_thumbup_out.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidFCrouch_loop",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsCrewaidFCrouchThumbup_out_m: tsp_Acts_JetsCrewaidFCrouchThumbup_out
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_crouch_thumbup_out_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsCrewaidFCrouch_actions_m";
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidFCrouch_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidLCrouch_in: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidLCrouch_actions";
			speed=0.45449999;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_crouch_in.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidLCrouch_loop",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsCrewaidLCrouch_in_m: tsp_Acts_JetsCrewaidLCrouch_in
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_crouch_in_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsCrewaidLCrouch_actions_m";
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidLCrouch_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidLCrouch_out: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidLIdle_actions";
			speed=0.28299999;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_crouch_out.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidL_idle",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsCrewaidLCrouch_out_m: tsp_Acts_JetsCrewaidLCrouch_out
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_crouch_out_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsCrewaidLIdle_actions_m";
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidL_idle_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterIdleMoveaway_in: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsShooterIdleMoveaway_actions";
			interpolationrestart=1;
			speed=0.83329999;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle_moveaway_in.rtm";
			showHandGun = 1;
			looped=0;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterIdleMoveaway_loop",
				0.02
			};
			interpolationSpeed=4.8000002;
			canBlendStep=0;
		};
		class tsp_Acts_JetsShooterIdleMoveaway_in_m: tsp_Acts_JetsShooterIdleMoveaway_in
		{
			actions="tsp_Acts_JetsShooterIdleMoveaway_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle_moveaway_in_m.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterIdleMoveaway_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidLCrouchThumbup_out: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidLCrouch_actions";
			speed=0.53570002;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_crouch_thumbup_out.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidLCrouch_loop",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsCrewaidLCrouchThumbup_out_m: tsp_Acts_JetsCrewaidLCrouchThumbup_out
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_crouch_thumbup_out_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsCrewaidLCrouch_actions_m";
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidLCrouch_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterIdleMoveaway_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsShooterIdleMoveaway_actions";
			speed=0.69770002;
			looped=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle_moveaway_loop.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterMoveAway_stillpose",
				0.02
			};
			canBlendStep=0;
			ConnectTo[]={};
			interpolationRestart=1;
			interpolationSpeed=1.25;
		};
		class tsp_Acts_JetsShooterIdleMoveaway_loop_m: tsp_Acts_JetsShooterIdleMoveaway_loop
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_idle_moveaway_loop_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsShooterIdleMoveaway_actions_m";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsShooterMoveAway_stillpose_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidLCrouchThumbup_in: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidLThumbup_actions";
			speed=0.7317;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_crouch_thumbup_in.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidLCrouchThumbup_loop",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsCrewaidLCrouchThumbup_in_m: tsp_Acts_JetsCrewaidLCrouchThumbup_in
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_crouch_thumbup_in_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsCrewaidLThumbup_actions_m";
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidLCrouchThumbup_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterShootingLaunch_out: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsShooterIdle2_actions";
			speed=0.42250001;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_shooting_launch_out.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterIdle2",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsShooterShootingLaunch_out_m: tsp_Acts_JetsShooterShootingLaunch_out
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_shooting_launch_out_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsShooterIdle2_actions_m";
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterIdle2_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidF_idle2: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			actions="tsp_Acts_JetsCrewaidFIdle2_actions";
			speed=0.1107;
			looped=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_idle2.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidF_idle",
				0.02,
				"tsp_Acts_JetsCrewaidFCrouch_in",
				0.02,
				"tsp_Acts_JetsCrewaidF_stillpose",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidF_idle2_m: tsp_Acts_JetsCrewaidF_idle2
		{
			actions="tsp_Acts_JetsCrewaidFIdle2_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_idle2_m.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
