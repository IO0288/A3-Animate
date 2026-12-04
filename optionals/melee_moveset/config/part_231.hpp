		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\hub\shootingrange\hub_shootingrange_prone_move2.rtm";
			showHandGun = 1;
			speed=0.044399999;
		};
		class tsp_HubShootingRangeProne_move3: tsp_HubShootingRangeProne_move1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\hub\shootingrange\hub_shootingrange_prone_move3.rtm";
			showHandGun = 1;
			speed=0.1364;
		};
		class tsp_HubShootingRangeStand_shoot: tsp_HubShootingRangeKneel_shoot
		{
			ConnectTo[]=
			{
				"HubShootingRangeStand_shoot",
				0.029999999
			};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\shootingrange\hubshootingrangestand_shoot.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubShootingRangeStand_HubShootingRangeKneel",
				0.0099999998,
				"HubShootingRangeStand_move1",
				1,
				"HubShootingRangeStand_move2",
				1,
				"HubShootingRangeStand_move3",
				1,
				"HubShootingRangeStand_move4",
				1,
				"HubStanding_idle1",
				1,
				"HubStanding_idle2",
				1,
				"HubStanding_idle3",
				1
			};
		};
		class tsp_HubShootingRangeStand_move1: tsp_HubShootingRange_base
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\hub\shootingrange\hub_shootingrange_stand_move1.rtm";
			showHandGun = 1;
			speed=0.1304;
			ConnectTo[]=
			{
				"HubShootingRangeStand_shoot",
				0.0099999998
			};
		};
		class tsp_HubShootingRangeStand_move2: tsp_HubShootingRangeStand_move1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\hub\shootingrange\hub_shootingrange_stand_move2.rtm";
			showHandGun = 1;
			speed=0.1195;
		};
		class tsp_HubShootingRangeStand_move3: tsp_HubShootingRangeStand_move1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\hub\shootingrange\hub_shootingrange_stand_move3.rtm";
			showHandGun = 1;
			speed=0.0779;
		};
		class tsp_HubShootingRangeStand_move4: tsp_HubShootingRangeStand_move1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\hub\shootingrange\hub_shootingrange_stand_move4.rtm";
			showHandGun = 1;
			speed=0.071400002;
		};
		class tsp_HubShootingRangeKneel_HubShootingRangeStand: tsp_HubShootingRange_base
		{
			reverse="HubShootingRangeStand_HubShootingRangeKneel";
			minPlayTime=0.89999998;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\shootingrange\hubshootingrangekneel_hubshootingrangestand.rtm";
			showHandGun = 1;
			speed=-1.1;
			interpolationRestart=1;
			soundOverride="Adjust_kneel_to_stand";
			actions="tsp_RifleStandActions";
			ConnectTo[]=
			{
				"HubShootingRangeStand_shoot",
				0.0099999998
			};
		};
		class tsp_HubShootingRangeStand_HubShootingRangeKneel: tsp_HubShootingRangeKneel_HubShootingRangeStand
		{
			ConnectTo[]=
			{
				"HubShootingRangeKneel_shoot",
				0.0099999998
			};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\shootingrange\hubshootingrangestand_hubshootingrangekneel.rtm";
			showHandGun = 1;
			speed=-0.89999998;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl.p3d";
			soundOverride="Adjust_stand_to_kneel";
			minPlayTime=0.69999999;
		};
		class tsp_HubStandingUA_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandingua_idle1.rtm";
			showHandGun = 1;
			speed=0.054499999;
		};
		class tsp_HubStandingUA_idle2: tsp_HubStandingUA_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandingua_idle2.rtm";
			showHandGun = 1;
			speed=0.057700001;
		};
		class tsp_HubStandingUA_idle3: tsp_HubStandingUA_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandingua_idle3.rtm";
			showHandGun = 1;
			speed=0.055599999;
		};
		class tsp_HubStandingUA_move1: tsp_HubStandingUA_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandingua_move1.rtm";
			showHandGun = 1;
			speed=0.065899998;
		};
		class tsp_HubStandingUA_move2: tsp_HubStandingUA_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandingua_move2.rtm";
			showHandGun = 1;
			speed=0.064499997;
		};
		class tsp_HubStandingUB_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandingub_idle1.rtm";
			showHandGun = 1;
			speed=0.056699999;
		};
		class tsp_HubStandingUB_idle2: tsp_HubStandingUB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandingub_idle2.rtm";
			showHandGun = 1;
			speed=0.068999998;
		};
		class tsp_HubStandingUB_idle3: tsp_HubStandingUB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandingub_idle3.rtm";
			showHandGun = 1;
			speed=0.066699997;
		};
		class tsp_HubStandingUB_move1: tsp_HubStandingUB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandingub_move1.rtm";
			showHandGun = 1;
			speed=0.071400002;
		};
		class tsp_HubStandingUC_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandinguc_idle1.rtm";
			showHandGun = 1;
			speed=0.065899998;
		};
		class tsp_HubStandingUC_idle2: tsp_HubStandingUC_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandinguc_idle2.rtm";
			showHandGun = 1;
			speed=0.1027;
		};
		class tsp_HubStandingUC_idle3: tsp_HubStandingUC_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandinguc_idle3.rtm";
			showHandGun = 1;
			speed=0.070600003;
		};
		class tsp_HubStandingUC_move1: tsp_HubStandingUC_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandinguc_move1.rtm";
			showHandGun = 1;
			speed=0.043200001;
		};
		class tsp_HubStandingUC_move2: tsp_HubStandingUC_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstandinguc_move2.rtm";
			showHandGun = 1;
			speed=0.074100003;
		};
		class tsp_HubStanding_idle1: tsp_HubTemplate
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstanding_idle1.rtm";
			showHandGun = 1;
			speed=-25;
			weaponLowered=1;
			canBlendStep=1;
			showWeaponAim=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Idle.p3d";
			interpolationSpeed=0.5;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				1,
				"tsp_AmovPercMstpSrasWrflDnon",
				1,
				"HubShootingRangeStand_shoot",
				1
			};
			ConnectTo[]={};
			leftHandIKCurve[]={0.025,1,0.046,0,0.89999998,0,0.92500001,1};
			rightHandIKCurve[]={1};
		};
		class tsp_HubStanding_idle2: tsp_HubStanding_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstanding_idle2.rtm";
			showHandGun = 1;
			speed=0.031704001;
			leftHandIKCurve[]={0.85100001,1,0.86699998,0,0.95200002,0,0.97799999,1};
			rightHandIKCurve[]={1};
		};
		class tsp_HubStanding_idle3: tsp_HubStanding_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\standing\hubstanding_idle3.rtm";
			showHandGun = 1;
			speed=0.024666;
			leftHandIKCurve[]={0.088,1,0.094999999,0,0.94599998,0,0.95599997,1};
			rightHandIKCurve[]={1};
		};
		class tsp_HubWave_move1: tsp_HubTemplate
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\wave\hubwave_move1.rtm";
			showHandGun = 1;
			speed=0.33329999;
		};
		class tsp_HubWave_move2: tsp_HubWave_move1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\wave\hubwave_move2.rtm";
			showHandGun = 1;
			speed=0.22220001;
		};
		class tsp_HubTemplate_Briefing: tsp_HubTemplateU
		{
			useIdles=0;
			head="headNo";
		};
		class tsp_HubBriefing_loop: tsp_HubTemplate_Briefing
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\briefing\hubbriefing_loop.rtm";
			showHandGun = 1;
			speed=0.0306;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubBriefing_lookAround1",
				0.0099999998,
				"HubBriefing_lookAround2",
				0.0099999998,
				"HubBriefing_pointAtTable",
				0.0099999998,
				"HubBriefing_pointLeft",
				0.0099999998,
				"HubBriefing_pointRight",
				0.0099999998,
				"HubBriefing_scratch",
				0.0099999998,
				"HubBriefing_stretch",
				0.0099999998,
				"HubBriefing_talkAround",
				0.0099999998,
				"HubBriefing_think",
				0.0099999998,
				"HubBriefing_loop",
				0.0099999998,
				"Unconscious",
				0.02,
				"HubBriefing_ext",
				0.0099999998
			};
			looped=1;
			ConnectTo[]={};
		};
		class tsp_HubBriefing_lookAround1: tsp_HubTemplate_Briefing
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\briefing\hubbriefing_lookaround1.rtm";
			showHandGun = 1;
			speed=0.1714;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubBriefing_loop",
				0.0099999998
			};
		};
		class tsp_HubBriefing_lookAround2: tsp_HubTemplate_Briefing
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\briefing\hubbriefing_lookaround2.rtm";
			showHandGun = 1;
			speed=0.082199998;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubBriefing_loop",
				0.0099999998
			};
		};
		class tsp_HubBriefing_pointAtTable: tsp_HubTemplate_Briefing
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\briefing\hubbriefing_pointattable.rtm";
			showHandGun = 1;
			speed=0.44780001;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubBriefing_loop",
				0.0099999998
			};
		};
		class tsp_HubBriefing_pointLeft: tsp_HubTemplate_Briefing
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\briefing\hubbriefing_pointleft.rtm";
			showHandGun = 1;
			speed=0.2174;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubBriefing_loop",
				0.0099999998
			};
		};
		class tsp_HubBriefing_pointRight: tsp_HubTemplate_Briefing
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\briefing\hubbriefing_pointright.rtm";
			showHandGun = 1;
			speed=0.28029999;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubBriefing_loop",
				0.0099999998
			};
		};
		class tsp_HubBriefing_scratch: tsp_HubTemplate_Briefing
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\briefing\hubbriefing_scratch.rtm";
			showHandGun = 1;
			speed=0.1875;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubBriefing_loop",
				0.0099999998
			};
		};
		class tsp_HubBriefing_stretch: tsp_HubTemplate_Briefing
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\briefing\hubbriefing_stretch.rtm";
			showHandGun = 1;
			speed=0.12;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubBriefing_loop",
				0.0099999998
			};
		};
		class tsp_HubBriefing_talkAround: tsp_HubTemplate_Briefing
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\briefing\hubbriefing_talkaround.rtm";
			showHandGun = 1;
			speed=0.082199998;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubBriefing_loop",
				0.0099999998
			};
		};
		class tsp_HubBriefing_think: tsp_HubTemplate_Briefing
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\briefing\hubbriefing_think.rtm";
			showHandGun = 1;
			speed=0.1136;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubBriefing_loop",
				0.0099999998
			};
