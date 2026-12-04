				"tsp_AmovPknlMwlkSrasWrflDfr",
				0.2,
				"tsp_AmovPknlMwlkSrasWrflDl",
				0.2,
				"tsp_AmovPknlMwlkSrasWrflDr",
				0.2
			};
			interpolationRestart=0;
			enableAutoActions=0;
			forceAim=1;
		};
		class tsp_Acts_SittingJumpingSaluting_in: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_sittingjumpingsaluting_in.rtm";
			showHandGun = 1;
			speed=0.1345;
			soundOverride="Acts_SittingJumpingSaluting_in";
			soundEdge[]={0.001};
			ConnectTo[]=
			{
				"tsp_Acts_SittingJumpingSaluting_loop",
				0.001
			};
			actions="tsp_Acts_SittingJumpingSaluting_actions";
		};
		class tsp_Acts_SittingJumpingSaluting_loop: tsp_Campaign_Base
		{
			equivalentTo="tsp_Acts_SittingJumpingSaluting_loop";
			variantAfter[]={5,5,5};
			variantsAI[]=
			{
				"tsp_Acts_SittingJumpingSaluting_loop1",
				0.40000001,
				"tsp_Acts_SittingJumpingSaluting_loop2",
				0.30000001,
				"tsp_Acts_SittingJumpingSaluting_loop3",
				0.30000001
			};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_sittingjumpingsaluting_high_stillpose.rtm";
			showHandGun = 1;
			actions="tsp_Acts_SittingJumpingSaluting_actions";
			ConnectTo[]=
			{
				"tsp_Acts_SittingJumpingSaluting_loop1",
				9.9999997e-005,
				"tsp_Acts_SittingJumpingSaluting_loop2",
				9.9999997e-005,
				"tsp_Acts_SittingJumpingSaluting_loop3",
				9.9999997e-005,
				"tsp_Acts_SittingJumpingSaluting_out",
				0.1
			};
			looped=1;
			InterpolateTo[]={};
			interpolationRestart=1;
			interpolationSpeed=1.45;
			canBlendStep=0;
			weaponLowered=0;
		};
		class tsp_Acts_SittingJumpingSaluting_loop1: tsp_Campaign_Base
		{
			variantsAI[]=
			{
				"tsp_Acts_SittingJumpingSaluting_loop1",
				0.40000001,
				"tsp_Acts_SittingJumpingSaluting_loop2",
				0.30000001,
				"tsp_Acts_SittingJumpingSaluting_loop3",
				0.30000001
			};
			variantAfter[]={5,5,5};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_sittingjumpingsaluting_high_var1.rtm";
			showHandGun = 1;
			speed=0.064800002;
			soundOverride="Acts_SittingJumpingSaluting_loop1";
			ConnectTo[]={};
			actions="tsp_Acts_SittingJumpingSaluting_actions";
			equivalentTo="tsp_Acts_SittingJumpingSaluting_loop";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_SittingJumpingSaluting_loop",
				9.9999997e-005
			};
			interpolationRestart=1;
			weaponLowered=0;
			canBlendStep=0;
		};
		class tsp_Acts_SittingJumpingSaluting_loop2: tsp_Campaign_Base
		{
			variantsAI[]=
			{
				"tsp_Acts_SittingJumpingSaluting_loop1",
				0.40000001,
				"tsp_Acts_SittingJumpingSaluting_loop2",
				0.30000001,
				"tsp_Acts_SittingJumpingSaluting_loop3",
				0.30000001
			};
			variantAfter[]={5,5,5};
			soundOverride="Acts_SittingJumpingSaluting_loop2";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_sittingjumpingsaluting_high_var2.rtm";
			showHandGun = 1;
			speed=0.068000004;
			ConnectTo[]={};
			actions="tsp_Acts_SittingJumpingSaluting_actions";
			equivalentTo="tsp_Acts_SittingJumpingSaluting_loop";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_SittingJumpingSaluting_loop",
				9.9999997e-005
			};
			interpolationRestart=1;
			weaponLowered=0;
			canBlendStep=0;
			looped=1;
		};
		class tsp_Acts_SittingJumpingSaluting_loop3: tsp_Campaign_Base
		{
			variantsAI[]=
			{
				"tsp_Acts_SittingJumpingSaluting_loop1",
				0.40000001,
				"tsp_Acts_SittingJumpingSaluting_loop2",
				0.30000001,
				"tsp_Acts_SittingJumpingSaluting_loop3",
				0.30000001
			};
			variantAfter[]={5,5,5};
			soundOverride="Acts_SittingJumpingSaluting_loop3";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_sittingjumpingsaluting_high_var3.rtm";
			showHandGun = 1;
			speed=0.071599998;
			ConnectTo[]={};
			actions="tsp_Acts_SittingJumpingSaluting_actions";
			equivalentTo="tsp_Acts_SittingJumpingSaluting_loop";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_SittingJumpingSaluting_loop",
				9.9999997e-005
			};
			interpolationRestart=1;
			weaponLowered=0;
			canBlendStep=0;
			looped=1;
		};
		class tsp_Acts_SittingJumpingSaluting_out: tsp_Campaign_Base
		{
			looped=0;
			soundOverride="Acts_SittingJumpingSaluting_out";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_sittingjumpingsaluting_high_out.rtm";
			showHandGun = 1;
			speed=0.2344;
			ConnectTo[]={};
			disableWeapons=1;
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
			interpolationRestart=1;
		};
		class tsp_Acts_NavigatingChopper_In: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_navigatingchopperin.rtm";
			showHandGun = 1;
			speed=0.83329999;
			soundOverride="Acts_NavigatingChopper_In";
			ConnectTo[]=
			{
				"tsp_Acts_NavigatingChopper_Loop",
				0.001
			};
			actions="tsp_Acts_NavigatingChopper_Actions";
		};
		class tsp_Acts_NavigatingChopper_Loop: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_navigatingchopperlooptwice.rtm";
			showHandGun = 1;
			speed=0.5456;
			soundOverride="Acts_NavigatingChopper_Loop";
			soundEdge[]={0,0.33000001,0.66000003};
			looped=1;
			head="headNo";
			ConnectTo[]=
			{
				"tsp_Acts_NavigatingChopper_Loop",
				0.001
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_NavigatingChopper_Out",
				0.001
			};
			disableWeapons=1;
			interpolationRestart=1;
			actions="tsp_Acts_NavigatingChopper_Actions";
		};
		class tsp_Acts_NavigatingChopper_Out: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_navigatingchopperout.rtm";
			showHandGun = 1;
			speed=0.2586;
			soundOverride="Acts_NavigatingChopper_Out";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
			InterpolateTo[]={};
			interpolationRestart=1;
			actions="tsp_Acts_NavigatingChopper_Actions";
		};
		class tsp_Acts_TreatingWounded_in: tsp_Campaign_Base
		{
			ConnectTo[]=
			{
				"tsp_Acts_TreatingWounded_loop",
				9.9999997e-005
			};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01\percmstpslowwrlfdnon_treatingwounded.rtm";
			showHandGun = 1;
			actions="tsp_Acts_TreatingWounded_actions";
			interpolationRestart=1;
			speed=0.32609999;
			soundOverride="Acts_TreatingWounded_in";
			soundEdge[]={0.001};
		};
		class tsp_Acts_TreatingWounded_loop: tsp_Campaign_Base
		{
			variantAfter[]={2,4,6};
			variantsAI[]=
			{
				"tsp_Acts_TreatingWounded01",
				0.18000001,
				"tsp_Acts_TreatingWounded02",
				0.1,
				"tsp_Acts_TreatingWounded03",
				0.18000001,
				"tsp_Acts_TreatingWounded04",
				0.18000001,
				"tsp_Acts_TreatingWounded05",
				0.18000001,
				"tsp_Acts_TreatingWounded06",
				0.18000001
			};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01\acts_treatingwounded_stillpose.rtm";
			showHandGun = 1;
			speed=1e+009;
			ConnectTo[]=
			{
				"tsp_Acts_TreatingWounded01",
				9.9999997e-005,
				"tsp_Acts_TreatingWounded02",
				9.9999997e-005,
				"tsp_Acts_TreatingWounded03",
				9.9999997e-005,
				"tsp_Acts_TreatingWounded04",
				9.9999997e-005,
				"tsp_Acts_TreatingWounded05",
				9.9999997e-005,
				"tsp_Acts_TreatingWounded06",
				9.9999997e-005,
				"tsp_Acts_TreatingWounded_Out",
				0.0020000001
			};
			interpolationRestart=1;
			actions="tsp_Acts_TreatingWounded_actions";
			looped=1;
		};
		class tsp_Acts_TreatingWounded01: tsp_Acts_TreatingWounded_loop
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01\acts_treatingwounded01.rtm";
			showHandGun = 1;
			speed=0.18870001;
			soundOverride="Acts_TreatingWounded01";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_TreatingWounded_loop",
				9.9999997e-005
			};
		};
		class tsp_Acts_TreatingWounded02: tsp_Acts_TreatingWounded_loop
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01\acts_treatingwounded02.rtm";
			showHandGun = 1;
			speed=0.1245;
			soundOverride="Acts_TreatingWounded02";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_TreatingWounded_loop",
				9.9999997e-005
			};
		};
		class tsp_Acts_TreatingWounded03: tsp_Acts_TreatingWounded_loop
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01\acts_treatingwounded03.rtm";
			showHandGun = 1;
			speed=0.1154;
			soundOverride="Acts_TreatingWounded03";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_TreatingWounded_loop",
				9.9999997e-005
			};
		};
		class tsp_Acts_TreatingWounded04: tsp_Acts_TreatingWounded_loop
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01\acts_treatingwounded04.rtm";
			showHandGun = 1;
			speed=0.1911;
			soundOverride="Acts_TreatingWounded04";
			soundEdge[]={0.029999999};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_TreatingWounded_loop",
				9.9999997e-005
			};
		};
		class tsp_Acts_TreatingWounded05: tsp_Acts_TreatingWounded_loop
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01\acts_treatingwounded05.rtm";
			showHandGun = 1;
			speed=0.1;
			soundOverride="Acts_TreatingWounded05";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_TreatingWounded_loop",
				9.9999997e-005
			};
		};
		class tsp_Acts_TreatingWounded06: tsp_Acts_TreatingWounded_loop
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01\acts_treatingwounded06.rtm";
			showHandGun = 1;
			speed=0.1604;
			soundOverride="Acts_TreatingWounded06";
			soundEdge[]={0.029999999};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_TreatingWounded_loop",
				9.9999997e-005
			};
		};
		class tsp_Acts_TreatingWounded_Out: tsp_Campaign_Base
		{
			speed=0.2543;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01\treatingwounded_percmstpslowwrlfdnon.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
			soundEdge[]={0.001};
			actions="tsp_RifleLowStandActions";
			soundOverride="Acts_TreatingWounded_Out";
			interpolationRestart=1;
		};
		class tsp_Acts_LyingWounded_loop: tsp_Campaign_Base
		{
			variantAfter[]={3,5,7};
			variantsAI[]=
			{
				"tsp_Acts_LyingWounded_loop1",
				0.33000001,
				"tsp_Acts_LyingWounded_loop2",
				0.33000001,
				"tsp_Acts_LyingWounded_loop3",
				0.34
			};
			ConnectTo[]=
			{
				"tsp_Acts_LyingWounded_loop1",
				9.9999997e-005,
				"tsp_Acts_LyingWounded_loop2",
				9.9999997e-005,
				"tsp_Acts_LyingWounded_loop3",
				9.9999997e-005
			};
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01-02\acts_lyingwounded_stillpose.rtm";
			showHandGun = 1;
			interpolationRestart=1;
			looped=1;
			actions="tsp_Acts_LyingWounded_actions";
		};
		class tsp_Acts_LyingWounded_loop1: tsp_Acts_LyingWounded_loop
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_m01-02\acts_lyingwounded01.rtm";
			showHandGun = 1;
			speed=0.039999999;
			looped=0;
			soundOverride="Acts_LyingWounded_loop1";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
