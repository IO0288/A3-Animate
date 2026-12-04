		};
		class tsp_HubBriefing_ext: tsp_HubTemplate_Briefing
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\briefing\hubbriefing_loop.rtm";
			showHandGun = 1;
			speed=1e+009;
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
		class tsp_Campaign_Base: tsp_AmovPercMstpSnonWnonDnon
		{
			affectedByFatigue=0;
			looped=0;
			weaponIK=1;
			leftHandIKEnd=1;
			leftHandIKBeg=1;
			rightHandIKBeg=1;
			rightHandIKEnd=1;
			interpolationSpeed=2.5;
			preload=1;
			relSpeedMin=1;
			relSpeedMax=1;
			soundEnabled=1;
			blockMobileSwitching=1;
			soundEdge[]={0.0099999998};
			head="headNo";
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
			ConnectTo[]={};
		};
		class tsp_Acts_CrouchGetLowGesture: tsp_Campaign_Base
		{
			soundOverride="Acts_CrouchGetLowGesture";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.0099999998
			};
			ConnectTo[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\custom\a_in\acts_crouchgetlowgesture.rtm";
			showHandGun = 1;
			speed=0.38460001;
			leftHandIKCurve[]={0.17,1,0.23,0,0.69999999,0,0.83999997,1};
			rightHandIKCurve[]={1};
		};
		class tsp_Acts_PercMwlkSlowWrflDf: tsp_Campaign_Base
		{
			static=1;
			relSpeedMin=0.80000001;
			relSpeedMax=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\custom\a_in\acts_percmwlkslowwrfldf.rtm";
			showHandGun = 1;
			speed=0.5;
			forceAim=1;
			soundOverride="Acts_PercMwlkSlowWrflDf";
			ConnectTo[]=
			{
				"tsp_Acts_PercMwlkSlowWrflDf",
				9.9999997e-006
			};
			headBobMode=3;
			actions="CutsceneLoop";
			useIdles=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.0099999998
			};
			soundEnabled=1;
			interpolationSpeed=2.5;
			enableBinocular=0;
			canReload=0;
			enableDirectControl=0;
			enableOptics=0;
		};
		class tsp_Acts_PercMwlkSlowWrflDf2: tsp_Acts_PercMwlkSlowWrflDf
		{
			soundOverride="Acts_PercMwlkSlowWrflDf2";
			rightHandIKCurve[]={1};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.0099999998,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.0099999998
			};
			ConnectTo[]=
			{
				"tsp_Acts_PercMwlkSlowWrflDf2",
				9.9999997e-006
			};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\rfl\amovpercmwlkslowwrfldf.rtm";
			showHandGun = 1;
			speed=0.25;
			soundEdge[]={0.25,0.5,0.75,1};
			looped=1;
			headBobStrength=0.054726001;
		};
		class tsp_Acts_PercMstpSlowWrflDnon_handup2: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\custom\a_in\acts_percmstpslowwrfldnon_handup2.rtm";
			showHandGun = 1;
			speed=0.22220001;
			soundOverride="Acts_PercMstpSlowWrflDnon_handup2";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.0099999998
			};
			ConnectTo[]={};
			leftHandIKCurve[]={0.029999999,1,0.079999998,0,0.79000002,0,0.81999999,1};
			rightHandIKCurve[]={0.029999999,1,0.079999998,0,0.64999998,0,0.72000003,1};
		};
		class tsp_Acts_PercMstpSlowWrflDnon_handup2b: tsp_Acts_PercMstpSlowWrflDnon_handup2
		{
			speed=0.31920001;
			soundOverride="Acts_PercMstpSlowWrflDnon_handup2b";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_percmstpslowwrfldnon_handup2b.rtm";
			showHandGun = 1;
			leftHandIKCurve[]={0.0099999998,1,0.059999999,0,0.76999998,0,0.89999998,1};
			rightHandIKCurve[]={1};
		};
		class tsp_Acts_PercMstpSlowWrflDnon_handup2c: tsp_Acts_PercMstpSlowWrflDnon_handup2
		{
			speed=0.242;
			soundOverride="Acts_PercMstpSlowWrflDnon_handup2c";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_percmstpslowwrfldnon_handup2c.rtm";
			showHandGun = 1;
			leftHandIKCurve[]={0.0099999998,1,0.059999999,0,0.80000001,0,0.88,1};
			rightHandIKCurve[]={1};
		};
		class tsp_Acts_PercMstpSlowWrflDnon_handup1: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\custom\a_in\acts_percmstpslowwrfldnon_handup1.rtm";
			showHandGun = 1;
			speed=0.33329999;
			soundOverride="Acts_PercMstpSlowWrflDnon_handup1";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.0099999998
			};
			ConnectTo[]={};
			leftHandIKCurve[]={0.17,1,0.23,0,0.69999999,0,0.83999997,1};
			rightHandIKCurve[]={1};
		};
		class tsp_Acts_PercMstpSlowWrflDnon_handup1b: tsp_Acts_PercMstpSlowWrflDnon_handup1
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_percmstpslowwrfldnon_handup1b.rtm";
			showHandGun = 1;
			speed=0.375;
			soundOverride="Acts_PercMstpSlowWrflDnon_handup1b";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.0099999998
			};
			ConnectTo[]={};
		};
		class tsp_Acts_PercMstpSlowWrflDnon_handup1c: tsp_Acts_PercMstpSlowWrflDnon_handup1
		{
			speed=0.375;
			soundOverride="Acts_PercMstpSlowWrflDnon_handup1c";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_percmstpslowwrfldnon_handup1c.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.0099999998
			};
			ConnectTo[]={};
		};
		class tsp_Acts_WalkingChecking: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_walkingchecking.rtm";
			showHandGun = 1;
			speed=0.038199998;
			soundOverride="Acts_WalkingChecking";
			boundingSphere=10;
			legs="legsNo";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
		};
		class tsp_HubSpectator_stand: tsp_HubTemplate
		{
			actions="StaticCutsceneLoop";
			enableBinocular=0;
			headBobStrength=0.104478;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\spectator\hubspectator_stand.rtm";
			showHandGun = 1;
			canBlendStep=1;
			leftHandIKCurve[]={0.198,1,0.213,0,0.271,0,0.29300001,1,0.81800002,1,0.83499998,0,0.88800001,0,0.92400002,1};
			speed=-45;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon",
				1,
				"HubSpectator_walk",
				1,
				"tsp_AmovPercMstpSlowWrflDnon",
				1
			};
			ConnectTo[]=
			{
				"HubSpectator_stand",
				0.0099999998
			};
			weaponLowered=1;
			interpolationSpeed=0.5;
			canPullTrigger=0;
			showWeaponAim=0;
			disableWeaponsLong=1;
			enableDirectControl=0;
			forceAim=1;
			headBobMode=2;
		};
		class tsp_HubSpectator_walk: tsp_HubSpectator_stand
		{
			actions="CutsceneLoop";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\hubcleaned\spectator\hubspectator_walk.rtm";
			showHandGun = 1;
			looped=1;
			speed=0.25;
			leftHandIKCurve[]={0};
			rightHandIKCurve[]={1};
			soundOverride="Walk";
			soundEnabled=1;
			limitGunMovement=0.60000002;
			soundEdge[]={0.25,0.5,0.75,1};
			Walkcycles=2;
			headBobStrength=0.23;
			aimPrecision=4;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HubSpectator_stand",
				1,
				"tsp_AmovPercMstpSrasWrflDnon",
				1,
				"tsp_AmovPercMstpSlowWrflDnon",
				1
			};
			ConnectTo[]=
			{
				"HubSpectator_walk",
				0.0099999998
			};
		};
		class tsp_HubSpectator_walkU: tsp_HubSpectator_walk
		{
			moveset = "custom";
			file="A3\anims_f_epc\data\anim\sdr\cts\custom\hubspectator_walku.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.001
			};
			ConnectTo[]={};
		};
		class tsp_HubSpectator_standU: tsp_HubSpectator_stand
		{
			moveset = "custom";
			file="A3\anims_f_epc\data\anim\sdr\cts\custom\hubspectator_standu.rtm";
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
				0.001
			};
		};
		class tsp_Acts_UnconsciousStandUp_part1: tsp_Campaign_Base
		{
			variantAfter[]={99,99,0};
			variantsPlayer[]={};
			InterpolateTo[]={};
			ConnectTo[]=
			{
				"tsp_Acts_UnconsciousStandUp_part2",
				0.0099999998
			};
			soundOverride="Acts_UnconsciousStandUp_part1";
			legs="legsNo";
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_in\acts_unconsciousstandup_part1.rtm";
			showHandGun = 1;
			speed=0.0228;
			actions="tsp_Acts_UnconsciousStandUp_Actions";
			interpolationRestart=1;
			enableDirectControl=0;
			interpolationSpeed=0.050000001;
			headBobMode=1;
			headBobStrength=-1;
			canBlendStep=0;
			aiming="tsp_AimingNo";
			aimingBody="tsp_AimingNo";
			head="headNo";
			forceAim=1;
			soundEdge[]={0.001};
		};
		class tsp_Acts_UnconsciousStandUp_part2: tsp_Acts_UnconsciousStandUp_part1
		{
			minPlayTime=0.89999998;
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\b_in\acts_unconsciousstandup_part2.rtm";
			showHandGun = 1;
			speed=0.36590001;
			showItemInRightHand=1;
			//--showHandgun=1;
			aiming="tsp_AimingNo";
			aimingBody="tsp_AimingUpDefault";
			head="headDefault";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.001
			};
			canBlendStep=0;
			enableDirectControl=0;
		};
		class tsp_Acts_HUBABriefing: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\hubbriefings\acts_hubabriefing.rtm";
			showHandGun = 1;
			speed=0.025;
			disableWeapons=1;
			relSpeedMin=1;
			relSpeedMax=1;
			boundingSphere=4;
			soundOverride="Acts_HUBABriefing";
			soundEdge[]={0.001};
		};
		class tsp_Acts_SignalToCheck: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_signaltocheck.rtm";
			showHandGun = 1;
			speed=0.42860001;
			soundOverride="Acts_SignalToCheck";
			InterpolateTo[]={};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02
			};
			interpolationRestart=1;
			actions="tsp_RifleLowStandActions";
		};
		class tsp_Acts_carFixingWheel: tsp_Campaign_Base
		{
			moveset = "custom";
			file="A3\anims_f_epa\data\anim\sdr\cts\custom\a_in\acts_carfixingwheel.rtm";
			showHandGun = 1;
			useIdles=0;
			speed=0.050000001;
			soundOverride="Acts_carFixingWheel";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.5,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.5,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.5,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.5
			};
			actions="tsp_Acts_CarFixingWheel_actions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMwlkSrasWrflDb",
				0.2,
				"tsp_AmovPknlMwlkSrasWrflDbl",
				0.2,
				"tsp_AmovPknlMwlkSrasWrflDbr",
				0.2,
				"tsp_AmovPknlMwlkSrasWrflDf",
				0.2,
				"tsp_AmovPknlMwlkSrasWrflDfl",
				0.2,
