				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_LyingWounded_loop",
				9.9999997e-005
			};
		};
		class tsp_Acts_LyingWounded_loop2: tsp_Acts_LyingWounded_loop
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01-02\acts_lyingwounded02.rtm";
			showHandGun = 1;
			speed=0.034200002;
			looped=0;
			soundOverride="Acts_LyingWounded_loop2";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_LyingWounded_loop",
				9.9999997e-005
			};
		};
		class tsp_Acts_LyingWounded_loop3: tsp_Acts_LyingWounded_loop
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01-02\acts_lyingwounded03.rtm";
			showHandGun = 1;
			looped=0;
			speed=0.0405;
			soundOverride="Acts_LyingWounded_loop3";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_LyingWounded_loop",
				9.9999997e-005
			};
		};
		class tsp_Acts_ShowingTheRightWay_in: tsp_Campaign_Base
		{
			ConnectTo[]=
			{
				"tsp_Acts_ShowingTheRightWay_loop",
				0.001
			};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_showingtherightwayin.rtm";
			showHandGun = 1;
			speed=0.55559999;
			soundOverride="Acts_ShowingTheRightWay_in";
			actions="tsp_RifleLowStandActions";
		};
		class tsp_Acts_ShowingTheRightWay_loop: tsp_Campaign_Base
		{
			ConnectTo[]=
			{
				"tsp_Acts_ShowingTheRightWay_loop",
				0.001
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_ShowingTheRightWay_out",
				0.001
			};
			soundOverride="Acts_ShowingTheRightWay_loop";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_showingtherightwayloop.rtm";
			showHandGun = 1;
			speed=0.5456;
			looped=1;
			actions="tsp_Acts_ShowingTheRightWay_actions";
			soundEdge[]={0.050000001};
		};
		class tsp_Acts_ShowingTheRightWay_out: tsp_Campaign_Base
		{
			ConnectTo[]={};
			soundOverride="Acts_ShowingTheRightWay_out";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_showingtherightwayend.rtm";
			showHandGun = 1;
			speed=0.52630001;
			actions="tsp_RifleLowStandActions";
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
		class tsp_Acts_ShieldFromSun_in: tsp_Campaign_Base
		{
			ConnectTo[]=
			{
				"tsp_Acts_ShieldFromSun_loop",
				0.001
			};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_shieldfromsunin.rtm";
			showHandGun = 1;
			speed=0.85689998;
			actions="tsp_RifleLowStandActions";
		};
		class tsp_Acts_ShieldFromSun_loop: tsp_Campaign_Base
		{
			ConnectTo[]=
			{
				"tsp_Acts_ShieldFromSun_loop",
				0.001
			};
			looped=1;
			soundOverride="Acts_ShieldFromSun_loop";
			speed=0.2;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_ShieldFromSun_out",
				0.001
			};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_shieldfromsunloop.rtm";
			showHandGun = 1;
			actions="tsp_Acts_ShieldFromSun_actions";
		};
		class tsp_Acts_ShieldFromSun_out: tsp_Campaign_Base
		{
			ConnectTo[]={};
			soundOverride="Acts_ShieldFromSun_out";
			speed=0.5456;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_shieldfromsunout.rtm";
			showHandGun = 1;
			actions="tsp_RifleLowStandActions";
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
		class tsp_Acts_listeningToRadio_In: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_listeningtoradioin.rtm";
			showHandGun = 1;
			soundOverride="Acts_listeningToRadio_in";
			speed=1.199;
			interpolationRestart=1;
			ConnectTo[]=
			{
				"tsp_Acts_listeningToRadio_Loop",
				0.001
			};
			actions="tsp_RifleLowStandActions";
		};
		class tsp_Acts_listeningToRadio_Loop: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_listeningtoradioloop.rtm";
			showHandGun = 1;
			looped=1;
			soundOverride="Acts_listeningToRadio_Loop";
			speed=0.1622;
			interpolationRestart=1;
			ConnectTo[]=
			{
				"tsp_Acts_listeningToRadio_Loop",
				0.001
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_listeningToRadio_Out",
				0.001
			};
			actions="tsp_Acts_listeningToRadio_actions";
		};
		class tsp_Acts_listeningToRadio_Out: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_listeningtoradioout.rtm";
			showHandGun = 1;
			speed=0.85689998;
			soundOverride="Acts_listeningToRadio_Out";
			interpolationRestart=1;
			ConnectTo[]={};
			actions="tsp_RifleLowStandActions";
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
		class tsp_Acts_BoatAttacked01: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_out\acts_boatattacked01.rtm";
			showHandGun = 1;
			speed=0.077299997;
			looped=0;
			legs="legsNo";
			interpolationRestart=1;
			soundOverride="Acts_BoatAttacked01";
			InterpolateTo[]={};
		};
		class tsp_Acts_BoatAttacked02: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_out\acts_boatattacked02.rtm";
			showHandGun = 1;
			speed=0.067400001;
			looped=0;
			legs="legsNo";
			interpolationRestart=1;
			soundOverride="Acts_BoatAttacked02";
			InterpolateTo[]={};
		};
		class tsp_Acts_BoatAttacked03: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_out\acts_boatattacked03.rtm";
			showHandGun = 1;
			speed=0.064199999;
			looped=0;
			legs="legsNo";
			interpolationRestart=1;
			soundOverride="Acts_BoatAttacked03";
			InterpolateTo[]={};
		};
		class tsp_Acts_BoatAttacked04: tsp_AmovPercMstpSnonWnonDnon_Scared
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_out\acts_boatattacked04.rtm";
			showHandGun = 1;
			speed=0.0682;
			ConnectTo[]={};
			InterpolateTo[]={};
			looped=0;
			legs="legsNo";
			interpolationRestart=1;
			soundOverride="Acts_BoatAttacked04";
		};
		class tsp_Acts_BoatAttacked05: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_out\acts_boatattacked05.rtm";
			showHandGun = 1;
			speed=0.096799999;
			looped=0;
			legs="legsNo";
			headBobMode=3;
			headBobStrength=0.0049749999;
			interpolationRestart=1;
			soundOverride="Acts_BoatAttacked05";
			InterpolateTo[]={};
		};
		class tsp_Acts_AidlPercMstpSlowWrflDnon_pissing: tsp_Campaign_Base
		{
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02
			};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\custom\a_in\acts_percmstpslowwrfldnon_pissing.rtm";
			showHandGun = 1;
			speed=0.052200001;
			soundOverride="Acts_AidlPercMstpSlowWrflDnon_pissing";
			InterpolateTo[]={};
			variantsPlayer[]={};
			forceAim=1;
		};
		class tsp_Acts_A_M01_briefing: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_a_m01_briefing.rtm";
			showHandGun = 1;
			speed=0.011;
			looped=0;
			preload=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			interpolationRestart=1;
		};
		class tsp_Acts_A_M02_briefing: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_a_m02_briefing.rtm";
			showHandGun = 1;
			speed=0.024499999;
			looped=0;
			preload=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			interpolationRestart=1;
		};
		class tsp_Acts_A_M03_briefing: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_a_m03_briefing.rtm";
			showHandGun = 1;
			speed=0.015;
			looped=0;
			preload=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			limitGunMovement=0.30000001;
			interpolationRestart=1;
		};
		class tsp_Acts_A_M04_briefing: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_a_m04_briefing.rtm";
			showHandGun = 1;
			speed=0.014;
			looped=0;
			preload=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			interpolationRestart=1;
		};
		class tsp_Acts_A_M05_briefing: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub01\acts_a_m05_briefing.rtm";
			showHandGun = 1;
			speed=0.0147;
			looped=0;
			preload=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			interpolationRestart=1;
		};
		class tsp_Acts_A_OUT_briefing: CutSceneAnimationBase
		{
			rightHandIKCurve[]={0,1,0.20262,0,0.87685603,0,0.87685603,1};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_hub02\acts_a_out_briefing.rtm";
			showHandGun = 1;
			speed=0.0131;
			weaponIK=1;
			looped=0;
			preload=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.5
			};
		};
		class tsp_Acts_B_briefings: CutSceneAnimationBase
		{
			looped=0;
			preload=1;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub01\acts_b_hub01_briefing.rtm";
			showHandGun = 1;
			speed=0.011;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_B_hub01_briefing",
				0.5,
				"tsp_Acts_B_M01_briefing",
				0.5,
				"tsp_Acts_B_M02_briefing",
				0.5,
				"tsp_Acts_B_M03_briefing",
				0.5,
				"tsp_Acts_B_M05_briefing",
				0.5,
				"tsp_Acts_B_m06_briefing",
				0.5,
				"tsp_Acts_B_out2_briefing",
				0.5
			};
		};
		class tsp_Acts_B_hub01_briefing: tsp_Acts_B_briefings
		{
			speed=0.0097000003;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.5
			};
			interpolationRestart=1;
		};
		class tsp_Acts_B_m06_briefing: tsp_Acts_B_briefings
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub01\acts_b_m06_briefing.rtm";
			showHandGun = 1;
			speed=0.0115;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.5
			};
			interpolationRestart=1;
		};
		class tsp_Acts_B_M01_briefing: tsp_Acts_B_briefings
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub02\acts_b_m01_briefing.rtm";
			showHandGun = 1;
			speed=0.0126;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.5
			};
			interpolationRestart=1;
		};
		class tsp_Acts_B_M02_briefing: tsp_Acts_B_briefings
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub02\acts_b_m02_briefing.rtm";
			showHandGun = 1;
			speed=0.0106;
			canBlendStep=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.5
			};
			interpolationRestart=1;
		};
		class tsp_Acts_B_M03_briefing: tsp_Acts_B_briefings
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub02\acts_b_m03_briefing.rtm";
			showHandGun = 1;
			speed=0.0118;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.5
			};
			interpolationRestart=1;
		};
		class tsp_Acts_B_M05_briefing: tsp_Acts_B_briefings
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_hub02\acts_b_m05_briefing.rtm";
			showHandGun = 1;
			speed=0.0144;
			ConnectTo[]=
