				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_Acts_InjuredAngryRifle01: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_injuredangryrifle01.rtm";
			showHandGun = 1;
			speed=0.097999997;
			actions="NoActions";
			soundOverride="Acts_InjuredAngryRifle01";
		};
		class tsp_Acts_InjuredSpeakingRifle01: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_injuredspeakingrifle01.rtm";
			showHandGun = 1;
			speed=0.064000003;
			actions="NoActions";
			soundOverride="Acts_InjuredSpeakingRifle01";
		};
		class tsp_Acts_InjuredCoughRifle02: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_injuredcoughrifle02.rtm";
			showHandGun = 1;
			speed=0.142;
			actions="ToIncapacitatedRifleAction";
			soundOverride="Acts_InjuredCoughRifle02";
			ConnectTo[]={};
		};
		class tsp_Acts_MHCargo_JumpToWater_all: CutSceneAnimationBaseSit
		{
			headBobMode=0;
			headBobStrength=0;
			speed=0.21600001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_mhcargo_jumptowater_all.rtm";
			showHandGun = 1;
			looped=0;
			disableWeapons=0;
			actions="NoActions";
			canBlendStep=0;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.001
			};
		};
		class tsp_Acts_MHCargo_JumpToWater_sittingloop: CutSceneAnimationBaseSit
		{
			headBobMode=0;
			headBobStrength=0;
			actions="NoActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_mhcargo_jumptowater_sittingloop.rtm";
			showHandGun = 1;
			disableWeapons=0;
			speed=0.15099999;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_MHCargo_JumpToWater_all",
				0.001
			};
		};
		class tsp_HubTemplateU: StandBase
		{
			useIdles=0;
			looped=0;
			enableBinocular=0;
			preload=1;
			canPullTrigger=0;
			canReload=0;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandingua_idle1.rtm";
			showHandGun = 1;
			legs="legsNo";
			head="headNo";
			blockMobileSwitching=1;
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
		class tsp_Acts_JetsCrewaidL_idle: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsCrewaidLIdle_actions";
			speed=0.42250001;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_idle.rtm";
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
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_Acts_JetsCrewaidLCrouch_in",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidL_idle_m: tsp_Acts_JetsCrewaidL_idle
		{
			actions="tsp_Acts_JetsCrewaidLIdle_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidl_idle_m.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidLCrouch_in_m",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidRCrouchThumbup_in: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidRThumbup_actions";
			speed=0.65219998;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_crouch_thumbup_in.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidRCrouchThumbup_loop",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsCrewaidRCrouchThumbup_in_m: tsp_Acts_JetsCrewaidRCrouchThumbup_in
		{
			actions="tsp_Acts_JetsCrewaidRThumbup_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_crouch_thumbup_in_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidRCrouchThumbup_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidRCrouchThumbup_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsCrewaidRThumbup_actions";
			speed=0.229;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_crouch_thumbup_loop.rtm";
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
				"tsp_Acts_JetsCrewaidRCrouchThumbup_out",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidRCrouchThumbup_loop_m: tsp_Acts_JetsCrewaidRCrouchThumbup_loop
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_crouch_thumbup_loop_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsCrewaidRThumbup_actions_m";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidRCrouchThumbup_out_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidRCrouch_loop: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsCrewaidRCrouch_actions";
			speed=0.0748;
			looped=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_crouch_loop.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidRCrouch_out",
				0.02,
				"tsp_Acts_JetsCrewaidRCrouchThumbup_in",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidRCrouch_loop_m: tsp_Acts_JetsCrewaidRCrouch_loop
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_crouch_loop_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsCrewaidRCrouch_actions_m";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidRCrouchThumbup_in_m",
				0.02,
				"tsp_Acts_JetsCrewaidRCrouch_out_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidRCrouchThumbup_out: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidRCrouch_actions";
			speed=0.7317;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_crouch_thumbup_out.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidRCrouch_loop",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsCrewaidRCrouchThumbup_out_m: tsp_Acts_JetsCrewaidRCrouchThumbup_out
		{
			actions="tsp_Acts_JetsCrewaidRCrouch_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_crouch_thumbup_out_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidRCrouch_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidF_idle: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			actions="tsp_Acts_JetsCrewaidFIdle_actions";
			speed=0.1485;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_idle1.rtm";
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
				"tsp_Acts_JetsCrewaidF_idle2",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_Acts_JetsCrewaidF_stillpose",
				0.02
			};
			interpolationSpeed=2.5;
		};
		class tsp_Acts_JetsCrewaidF_idle_m: tsp_Acts_JetsCrewaidF_idle
		{
			actions="tsp_Acts_JetsCrewaidFIdle_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_idle1_m.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidF_stillpose_m",
				0.02,
				"tsp_Acts_JetsCrewaidF_idle2_m",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidF_stillpose: CutSceneAnimationBaseZOZO
		{
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidF_runB",
				0.02
			};
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_stillpose.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsCrewaidFIdle2_actions";
			looped=0;
			canBlendStep=1;
			interpolationRestart=0;
			interpolationSpeed=2.5;
		};
		class tsp_Acts_JetsCrewaidF_stillpose_m: tsp_Acts_JetsCrewaidF_stillpose
		{
			actions="tsp_Acts_JetsCrewaidFIdle2_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_stillpose_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidF_runB_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidRCrouch_in: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidRCrouch_actions";
			speed=0.37040001;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_crouch_in.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidRCrouch_loop",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsCrewaidRCrouch_in_m: tsp_Acts_JetsCrewaidRCrouch_in
		{
			actions="tsp_Acts_JetsCrewaidRCrouch_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_crouch_in_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidRCrouch_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsShooterShootingLaunch_in: CutSceneAnimationBaseZOZO
		{
			looped=0;
			actions="tsp_Acts_JetsShooterLaunch_actions";
			speed=0.5582;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_shooting_launch_in.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterShootingLaunch_loop",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsShooterShootingLaunch_in_m: tsp_Acts_JetsShooterShootingLaunch_in
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_shooter_shooting_launch_in_m.rtm";
			showHandGun = 1;
			actions="tsp_Acts_JetsShooterLaunch_actions_m";
			ConnectTo[]=
			{
				"tsp_Acts_JetsShooterShootingLaunch_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidFCrouchThumbup_in: CutSceneAnimationBaseZOZO
		{
			interpolationrestart=1;
			looped=0;
			actions="tsp_Acts_JetsCrewaidFThumbup_actions";
			speed=1.1538;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_crouch_thumbup_in.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidFCrouchThumbup_loop",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsCrewaidFCrouchThumbup_in_m: tsp_Acts_JetsCrewaidFCrouchThumbup_in
		{
			actions="tsp_Acts_JetsCrewaidFThumbup_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidf_crouch_thumbup_in_m.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_JetsCrewaidFCrouchThumbup_loop_m",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidR_idle: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_JetsCrewaidRIdle_actions";
			speed=0.29699999;
			looped=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_idle.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_Acts_JetsCrewaidRCrouch_in",
				0.02
			};
		};
		class tsp_Acts_JetsCrewaidR_idle_m: tsp_Acts_JetsCrewaidR_idle
		{
			actions="tsp_Acts_JetsCrewaidRIdle_actions_m";
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_jets_crewaidr_idle_m.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsCrewaidRCrouch_in_m",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_Acts_JetsShooterNavigate_stop: CutSceneAnimationBaseZOZO
