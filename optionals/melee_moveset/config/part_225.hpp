				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.0099999998
			};
		};
		class tsp_AinvPknlMstpSrasWlnrDnon: tsp_AmovPknlMstpSrasWlnrDnon_AinvPknlMstpSrasWlnrDnon
		{
			variantsPlayer[]=
			{
				"tsp_AinvPknlMstpSrasWlnrDnon_G01",
				1
			};
			variantAfter[]={7,7,7};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\lnr\ainvpknlmstpsraswlnrdnon_g.rtm";
			showHandGun = 1;
			speed=10;
			looped=1;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			leftHandIKCurve[]={0};
			disableWeaponsLong=1;
			weaponLowered=1;
		};
		class tsp_AinvPknlMstpSrasWlnrDnon_G01: tsp_AmovPknlMstpSrasWlnrDnon_AinvPknlMstpSrasWlnrDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\lnr\ainvpknlmstpsraswlnrdnon_gloop.rtm";
			showHandGun = 1;
			speed=-7;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWlnrDnon: tsp_AmovPknlMstpSrasWlnrDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\lnr\ainvpknlmstpsraswlnrdnon_gout.rtm";
			showHandGun = 1;
			speed=1.25;
			leftHandIKBeg=0;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPercMstpSrasWlnrDnon_AinvPercMstpSrasWlnrDnon_Putdown: tsp_AmovPercMstpSrasWlnrDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\lnr\ainvpercmstpsraswlnrdnon_in.rtm";
			showHandGun = 1;
			speed=1.8;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			disableWeapons=1;
			leftHandIKCurve[]={0,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPercMstpSrasWlnrDnon_Putdown_AmovPercMstpSrasWlnrDnon",
				0.02
			};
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
		class tsp_AinvPercMstpSrasWlnrDnon_Putdown_AmovPercMstpSrasWlnrDnon: tsp_AmovPercMstpSrasWlnrDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\lnr\ainvpercmstpsraswlnrdnon_out.rtm";
			showHandGun = 1;
			speed=0.73170698;
			leftHandIKBeg=0;
			disableWeapons=1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_AinvPknlMstpSrasWlnrDnon_Putdown: tsp_AmovPknlMstpSrasWlnrDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\lnr\ainvpknlmstpsraswlnrdnon_in.rtm";
			showHandGun = 1;
			speed=1.42857;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			disableWeapons=1;
			leftHandIKCurve[]={0,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSrasWlnrDnon_Putdown_AmovPknlMstpSrasWlnrDnon",
				0.02
			};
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
		class tsp_AinvPknlMstpSrasWlnrDnon_Putdown_AmovPknlMstpSrasWlnrDnon: tsp_AmovPknlMstpSrasWlnrDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\lnr\ainvpknlmstpsraswlnrdnon_out.rtm";
			showHandGun = 1;
			speed=0.83333302;
			leftHandIKBeg=0;
			disableWeapons=1;
			leftHandIKCurve[]={0.80000001,0,1,1};
			ConnectTo[]={};
		};
		class tsp_MountOpticProne: tsp_MountOptic
		{
		};
		class tsp_DismountOptic: Default
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon_opticsdis.rtm";
			showHandGun = 1;
			speed=0.221402;
			looped=0;
			headBobStrength=-1;
			actions="tsp_RifleKneelActions";
			disableWeapons=1;
			weaponIK=1;
			canPullTrigger=0;
			canReload=0;
			rightHandIKCurve[]={0,1,0.01754,0,0.97452998,0,1,1};
			leftHandIKCurve[]={0,1,0.01754,0,0.97452998,0,1,1};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.2
			};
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
		class tsp_DismountOpticProne: tsp_DismountOptic
		{
			speed=0.149626;
		};
		class tsp_MountSide: Default
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon_ptrmnt.rtm";
			showHandGun = 1;
			speed=0.058571;
			looped=0;
			headBobStrength=-1;
			actions="tsp_RifleKneelActions";
			disableWeapons=1;
			weaponIK=1;
			canPullTrigger=0;
			canReload=0;
			rightHandIKCurve[]={0,1,0.01754,0,0.97452998,0,1,1};
			leftHandIKCurve[]={0,1,0.01754,0,0.97452998,0,1,1};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.2
			};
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
		class tsp_MountSideProne: tsp_MountSide
		{
		};
		class tsp_DismountSide: Default
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon_ptrdis.rtm";
			showHandGun = 1;
			speed=0.058571;
			looped=0;
			headBobStrength=-1;
			actions="tsp_RifleKneelActions";
			disableWeapons=1;
			weaponIK=1;
			canPullTrigger=0;
			canReload=0;
			rightHandIKCurve[]={0,1,0.01754,0,0.97452998,0,1,1};
			leftHandIKCurve[]={0,1,0.01754,0,0.97452998,0,1,1};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.2
			};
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
		class tsp_DismountSideProne: tsp_DismountSide
		{
		};
		class tsp_Acts_CrouchingCoveringRifle01: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_crouchingcoveringrifle01.rtm";
			showHandGun = 1;
			looped=0;
			disableWeapons=0;
			speed=0.18099999;
			actions="NoActions";
			soundOverride="Acts_CrouchingCoveringRifle01";
			InterpolateTo[]={};
		};
		class tsp_Acts_CrouchingFiringLeftRifle01: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_crouchingfiringleftrifle01.rtm";
			showHandGun = 1;
			disableWeapons=0;
			looped=0;
			speed=0.29699999;
			soundOverride="Acts_CrouchingFiringLeftRifle01";
			InterpolateTo[]={};
		};
		class tsp_Acts_CrouchingFiringLeftRifle02: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_crouchingfiringleftrifle02.rtm";
			showHandGun = 1;
			disableWeapons=0;
			looped=0;
			speed=0.375;
			soundOverride="Acts_CrouchingFiringLeftRifle02";
			soundEdge[]={0.001};
			InterpolateTo[]={};
		};
		class tsp_Acts_CrouchingFiringLeftRifle03: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_crouchingfiringleftrifle03.rtm";
			showHandGun = 1;
			disableWeapons=0;
			looped=0;
			speed=0.234;
			soundOverride="Acts_CrouchingFiringLeftRifle03";
			soundEdge[]={0.001};
			InterpolateTo[]={};
		};
		class tsp_Acts_CrouchingFiringLeftRifle04: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_crouchingfiringleftrifle04.rtm";
			showHandGun = 1;
			speed=0.189;
			actions="NoActions";
			disableWeapons=0;
			weaponLowered=0;
			canPullTrigger=1;
			soundOverride="Acts_CrouchingFiringLeftRifle04";
			soundEdge[]={0.001,1};
			InterpolateTo[]={};
		};
		class tsp_Acts_CrouchingIdleRifle01: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_crouchingidlerifle01.rtm";
			showHandGun = 1;
			disableWeapons=0;
			looped=0;
			speed=0.259;
			soundOverride="Acts_CrouchingIdleRifle01";
			InterpolateTo[]={};
		};
		class tsp_Acts_CrouchingReloadingRifle01: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_crouchingreloadingrifle01.rtm";
			showHandGun = 1;
			disableWeapons=0;
			looped=0;
			speed=0.24600001;
			soundOverride="Acts_CrouchingReloadingRifle01";
			InterpolateTo[]={};
		};
		class tsp_Acts_CrouchingWatchingRifle01: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_crouchingwatchingrifle01.rtm";
			showHandGun = 1;
			disableWeapons=0;
			looped=0;
			speed=0.252;
			soundOverride="Acts_CrouchingWatchingRifle01";
			InterpolateTo[]={};
		};
		class tsp_Acts_CrouchingWatchingRifle02: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_crouchingwatchingrifle02.rtm";
			showHandGun = 1;
			disableWeapons=0;
			looped=0;
			speed=0.26499999;
			InterpolateTo[]={};
		};
		class tsp_Acts_PointingLeftUnarmed: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_pointingleftunarmed.rtm";
			showHandGun = 1;
			speed=0.0135;
			actions="NoActions";
			soundOverride="Acts_PointingLeftUnarmed";
			soundEdge[]={0.001};
			InterpolateTo[]={};
		};
		class tsp_Acts_StandingSpeakingUnarmed: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_standingspeakingunarmed.rtm";
			showHandGun = 1;
			speed=0.0139;
			actions="NoActions";
			soundOverride="Acts_StandingSpeakingUnarmed";
			soundEdge[]={0.001};
			InterpolateTo[]={};
		};
		class tsp_Acts_InjuredLyingRifle01: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_injuredlyingrifle01.rtm";
			showHandGun = 1;
			speed=0.106;
			actions="NoActions";
			soundOverride="Acts_InjuredLyingRifle01";
		};
		class tsp_Acts_InjuredLyingRifle02: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_injuredlyingrifle01.rtm";
			showHandGun = 1;
			speed=0.106;
			actions="NoActionsLying";
			disableWeapons=1;
			canReload=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			boundingSphere=1;
			disableWeaponsLong=1;
			soundOverride="Acts_InjuredLyingRifle02";
		};
		class tsp_Acts_InjuredLyingRifle02_180: tsp_Acts_InjuredLyingRifle02
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_injuredlyingrifle01_180.rtm";
			showHandGun = 1;
			headBobMode=4;
			headBobStrength=-0.80000001;
		};
		class tsp_Acts_InjuredLookingRifle01: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_injuredlookingrifle01.rtm";
			showHandGun = 1;
			speed=0.167;
			actions="NoActions";
			soundOverride="Acts_InjuredLookingRifle01";
		};
		class tsp_Acts_InjuredLookingRifle02: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_injuredlookingrifle02.rtm";
			showHandGun = 1;
			speed=0.102;
			actions="NoActions";
			soundOverride="Acts_InjuredLookingRifle02";
		};
		class tsp_Acts_InjuredLookingRifle03: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_injuredlookingrifle03.rtm";
			showHandGun = 1;
			speed=0.088;
			actions="NoActions";
			soundOverride="Acts_InjuredLookingRifle03";
		};
		class tsp_Acts_InjuredLookingRifle04: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_injuredlookingrifle04.rtm";
			showHandGun = 1;
			speed=0.059999999;
			actions="NoActions";
			soundOverride="Acts_InjuredLookingRifle04";
		};
		class tsp_Acts_InjuredLookingRifle05: CutSceneAnimationBaseZOZO
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\cts\cts_injuredlookingrifle05.rtm";
			showHandGun = 1;
			speed=0.067000002;
			actions="NoActions";
			soundOverride="Acts_InjuredLookingRifle05";
		};
		class tsp_Acts_TacopsPoster: CutSceneAnimationBaseZOZO
		{
			actions="tsp_Acts_TacopsPoster_actions";
			looped=1;
			speed=0.56599998;
			moveset = "custom";
			file="\a3\anims_f\data\anim\sdr\cts\poster_pose_tacops.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
