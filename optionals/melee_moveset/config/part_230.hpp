			speed=1.1538;
			ConnectTo[]=
			{
				"tsp_Acts_JetsMarshallingStraight_loop",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingStraight_loop: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_straight_loop.rtm";
			showHandGun = 1;
			speed=0.30000001;
			looped=1;
			actions="tsp_Acts_JetsMarshallingStraight_actions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_JetsMarshallingStraight_out",
				0.02
			};
		};
		class tsp_Acts_JetsMarshallingStraight_out: CutSceneAnimationBaseZOZO
		{
			looped=0;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_marshalling_straight_out.rtm";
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
		class tsp_Acts_JetsFlyoverCheering_1: CutSceneAnimationBaseZOZO
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f_jets\anim\actsjets_crew_flyover_cheering01_1.rtm";
			showHandGun = 1;
			speed=0.1657;
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsFlyoverCheering_2: CutSceneAnimationBaseZOZO
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f_jets\anim\actsjets_crew_flyover_cheering01_2.rtm";
			showHandGun = 1;
			speed=0.19230001;
			InterpolateTo[]={};
			showItemInRightHand=1;
		};
		class tsp_Acts_JetsPilotThumbsUp: CutSceneAnimationBaseZOZO
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_pilot_thumbsup.rtm";
			showHandGun = 1;
			speed=0.19230001;
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsPilotWalking: CutSceneAnimationBaseZOZO
		{
			looped=1;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_pilot_walking.rtm";
			showHandGun = 1;
			speed=0.15629999;
			InterpolateTo[]={};
		};
		class tsp_Acts_JetsOfficerSpilling: CutSceneAnimationBaseZOZO
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f_jets\anim\acts_officer_topgun.rtm";
			showHandGun = 1;
			speed=0.1219;
			InterpolateTo[]={};
			showItemInRightHand=1;
		};
		class tsp_HubTemplate: tsp_HubTemplateU
		{
			weaponIK=1;
			leftHandIKBeg=1;
			leftHandIKCurve[]={1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			disableWeapons=0;
			canPullTrigger=1;
		};
		class tsp_HubSittingChairA_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchaira_idle1.rtm";
			showHandGun = 1;
			speed=0.066699997;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_HubSittingChairA_idle2: tsp_HubSittingChairA_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchaira_idle2.rtm";
			showHandGun = 1;
			speed=0.054499999;
		};
		class tsp_HubSittingChairA_idle3: tsp_HubSittingChairA_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchaira_idle3.rtm";
			showHandGun = 1;
			speed=0.076899998;
		};
		class tsp_HubSittingChairA_move1: tsp_HubSittingChairA_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchaira_move1.rtm";
			showHandGun = 1;
			speed=0.1132;
		};
		class tsp_HubSittingChairB_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairb_idle1.rtm";
			showHandGun = 1;
			speed=0.057700001;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_HubSittingChairB_idle2: tsp_HubSittingChairB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairb_idle2.rtm";
			showHandGun = 1;
			speed=0.065200001;
		};
		class tsp_HubSittingChairB_idle3: tsp_HubSittingChairB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairb_idle3.rtm";
			showHandGun = 1;
			speed=0.029300001;
		};
		class tsp_HubSittingChairB_move1: tsp_HubSittingChairB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairb_move1.rtm";
			showHandGun = 1;
			speed=0.093199998;
		};
		class tsp_HubSittingChairC_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairc_idle1.rtm";
			showHandGun = 1;
			speed=0.089000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_HubSittingChairC_idle2: tsp_HubSittingChairC_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairc_idle2.rtm";
			showHandGun = 1;
			speed=0.066699997;
		};
		class tsp_HubSittingChairC_idle3: tsp_HubSittingChairC_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairc_idle3.rtm";
			showHandGun = 1;
			speed=0.066699997;
		};
		class tsp_HubSittingChairC_move1: tsp_HubSittingChairC_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairc_move1.rtm";
			showHandGun = 1;
			speed=0.062100001;
		};
		class tsp_HubSittingChairUA_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairua_idle1.rtm";
			showHandGun = 1;
			speed=0.066699997;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_HubSittingChairUA_idle2: tsp_HubSittingChairUA_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairua_idle2.rtm";
			showHandGun = 1;
			speed=0.054499999;
		};
		class tsp_HubSittingChairUA_idle3: tsp_HubSittingChairUA_idle1
		{
			speed=0.076899998;
		};
		class tsp_HubSittingChairUA_move1: tsp_HubSittingChairUA_idle1
		{
			speed=0.1132;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairua_move1.rtm";
			showHandGun = 1;
		};
		class tsp_HubSittingChairUB_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairub_idle1.rtm";
			showHandGun = 1;
			speed=0.057700001;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_HubSittingChairUB_idle2: tsp_HubSittingChairUB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairub_idle2.rtm";
			showHandGun = 1;
			speed=0.065200001;
		};
		class tsp_HubSittingChairUB_idle3: tsp_HubSittingChairUB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairub_idle3.rtm";
			showHandGun = 1;
			speed=0.029300001;
		};
		class tsp_HubSittingChairUB_move1: tsp_HubSittingChairUB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairub_move1.rtm";
			showHandGun = 1;
			speed=0.093199998;
		};
		class tsp_HubSittingChairUC_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairuc_idle1.rtm";
			showHandGun = 1;
			speed=0.089000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_HubSittingChairUC_idle2: tsp_HubSittingChairUC_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairuc_idle2.rtm";
			showHandGun = 1;
			speed=0.066699997;
		};
		class tsp_HubSittingChairUC_idle3: tsp_HubSittingChairUC_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairuc_idle3.rtm";
			showHandGun = 1;
			speed=0.066699997;
		};
		class tsp_HubSittingChairUC_move1: tsp_HubSittingChairUC_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingchairuc_move1.rtm";
			showHandGun = 1;
			speed=0.062100001;
		};
		class tsp_HubSittingAtTableU_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingattableu_idle1.rtm";
			showHandGun = 1;
			speed=0.074100003;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
		};
		class tsp_HubSittingAtTableU_idle2: tsp_HubSittingAtTableU_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingattableu_idle2.rtm";
			showHandGun = 1;
			speed=0.088200003;
		};
		class tsp_HubSittingAtTableU_idle3: tsp_HubSittingAtTableU_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittingchair\hubsittingattableu_idle3.rtm";
			showHandGun = 1;
			speed=0.048799999;
		};
		class tsp_HubSittingHighA_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittinghigh\hubsittinghigha_idle1.rtm";
			showHandGun = 1;
			speed=0.1;
		};
		class tsp_HubSittingHighB_idle1: tsp_HubTemplateU
		{
			blockMobileSwitching=1;
			speed=0.064800002;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittinghigh\hubsittinghighb_idle1.rtm";
			showHandGun = 1;
		};
		class tsp_HubSittingHighB_idle2: tsp_HubSittingHighB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittinghigh\hubsittinghighb_idle2.rtm";
			showHandGun = 1;
			speed=0.068000004;
		};
		class tsp_HubSittingHighB_idle3: tsp_HubSittingHighB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittinghigh\hubsittinghighb_idle3.rtm";
			showHandGun = 1;
			speed=0.071599998;
		};
		class tsp_HubSittingHighB_move1: tsp_HubSittingHighB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittinghigh\hubsittinghighb_move1.rtm";
			showHandGun = 1;
			speed=0.030303;
		};
		class tsp_HubSittingHighB_in: tsp_HubSittingHighB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittinghigh\hubsittinghighb_in.rtm";
			showHandGun = 1;
			speed=0.1345;
		};
		class tsp_HubSittingHighB_out: tsp_HubSittingHighB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittinghigh\hubsittinghighb_out.rtm";
			showHandGun = 1;
			speed=0.33329999;
		};
		class tsp_HubSittingHighB_outSalute: tsp_HubSittingHighB_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\sittinghigh\hubsittinghighb_outsalute.rtm";
			showHandGun = 1;
			speed=0.23999999;
		};
		class tsp_HubWoundedProne_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\wounded\hubwoundedprone_idle1.rtm";
			showHandGun = 1;
			speed=0.039999999;
		};
		class tsp_HubWoundedProne_idle2: tsp_HubWoundedProne_idle1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\wounded\hubwoundedprone_idle2.rtm";
			showHandGun = 1;
			speed=0.034200002;
		};
		class tsp_HubFixingVehicleProne_idle1: tsp_HubTemplateU
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\fixingvehicle\hubfixingvehicleprone_idle1.rtm";
			showHandGun = 1;
			speed=0.054499999;
		};
		class tsp_HubShootingRange_base: tsp_HubTemplate
		{
			enableOptics=1;
		};
		class tsp_HubShootingRangeKneel_shoot: tsp_HubShootingRange_base
		{
			ConnectTo[]=
			{
				"HubShootingRangeKneel_shoot",
				0.029999999
			};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\shootingrange\hubshootingrangekneel_shoot.rtm";
			showHandGun = 1;
			looped=1;
			speed=1e+010;
			actions="tsp_RifleKneelActions";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl.p3d";
			canBlendStep=1;
			interpolationSpeed=4;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubShootingRangeKneel_HubShootingRangeStand",
				0.0099999998,
				"HubShootingRangeKneel_move1",
				1,
				"HubShootingRangeKneel_move2",
				1,
				"HubShootingRangeKneel_move3",
				1
			};
		};
		class tsp_HubShootingRangeKneel_move1: tsp_HubShootingRange_base
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\hub\shootingrange\hub_shootingrange_kneel_move1.rtm";
			showHandGun = 1;
			speed=0.1224;
			InterpolateTo[]={};
			ConnectTo[]=
			{
				"HubShootingRangeKneel_shoot",
				0.0099999998
			};
		};
		class tsp_HubShootingRangeKneel_move2: tsp_HubShootingRangeKneel_move1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\hub\shootingrange\hub_shootingrange_kneel_move2.rtm";
			showHandGun = 1;
			speed=0.075000003;
		};
		class tsp_HubShootingRangeKneel_move3: tsp_HubShootingRangeKneel_move1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\hub\shootingrange\hub_shootingrange_kneel_move3.rtm";
			showHandGun = 1;
			speed=0.1154;
		};
		class tsp_HubShootingRangeProne_shoot: tsp_HubShootingRangeKneel_shoot
		{
			ConnectTo[]=
			{
				"HubShootingRangeProne_shoot",
				0.029999999
			};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\shootingrange\hubshootingrangeprone_shoot.rtm";
			showHandGun = 1;
			actions="tsp_RifleProneActions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubShootingRangeProne_move1",
				1,
				"HubShootingRangeProne_move2",
				1,
				"HubShootingRangeProne_move3",
				1
			};
		};
		class tsp_HubShootingRangeProne_move1: tsp_HubShootingRange_base
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\hub\shootingrange\hub_shootingrange_prone_move1.rtm";
			showHandGun = 1;
			speed=0.073200002;
			InterpolateTo[]={};
			ConnectTo[]=
			{
				"HubShootingRangeProne_shoot",
				0.0099999998
			};
			actions="tsp_RifleProneActions";
		};
		class tsp_HubShootingRangeProne_move2: tsp_HubShootingRangeProne_move1
