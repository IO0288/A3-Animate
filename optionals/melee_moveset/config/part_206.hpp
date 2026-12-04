				,
				"tsp_AinjPpneMstpSnonWrflDnon_rolltoback",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinjPpneMstpSnonWnonDnon_kneel: tsp_AinjPpneMstpSnonWrflDnon
		{
			actions="tsp_RifleKneelActions";
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemstpsnonwnondnon_kneel.rtm";
			showHandGun = 1;
			speed=0.40000001;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinjPpneMstpSnonWrflDb: tsp_AinjPpneMstpSnonWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_InjuredManDraggedActionsRfl";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AinjPpneMstpSnonWrflDb_release",
				0.1,
				"tsp_AcinPknlMwlkSlowWrflDb_still",
				0.1
			};
		};
		class tsp_AinjPpneMstpSnonWrflDb_release: tsp_AinjPpneMstpSnonWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemrunsnonwnondb_release.rtm";
			showHandGun = 1;
			speed=1;
			looped=0;
			ConnectTo[]=
			{
				"tsp_AinjPpneMstpSnonWrflDnon",
				0.1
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
		class tsp_AinjPpneMstpSnonWrflDb_death: tsp_AinjPpneMstpSnonWrflDb_release
		{
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_Adth.p3d";
			ConnectTo[]={};
		};
		class tsp_AcinPknlMwlkSlowWrflDb_still: tsp_AinjPpneMstpSnonWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmwlkslowwrfldb_still.rtm";
			showHandGun = 1;
			actions="tsp_InjuredManDraggedActionsRfl";
			ragdoll=1;
			ConnectTo[]=
			{
				"tsp_AinjPpneMstpSnonWrflDb",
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
				0.02,
				"tsp_AinjPpneMstpSnonWrflDb_release",
				0.1
			};
		};
		class tsp_UnconsciousFaceDown: tsp_AinjPpneMstpSnonWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_ragdolltoinjured_r.rtm";
			showHandGun = 1;
			actions="tsp_ReviveWoundedDefaultActions";
			looped=0;
			interpolationRestart=1;
			interpolationSpeed=6;
			disableWeapons=1;
			blockMobileSwitching=1;
			forceAim=1;
			leaning="empty";
			aiming="empty";
			aimingBody="empty";
			ConnectTo[]=
			{
				"UnconsciousReviveDefault",
				0.25,
				"UnconsciousReviveHead",
				0.25,
				"UnconsciousReviveArms",
				0.25,
				"UnconsciousReviveBody",
				0.25,
				"UnconsciousReviveLegs",
				0.25
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousOutProne",
				0.2,
				"UnconsciousOutKneelLauncher",
				0.2,
				"Unconscious",
				0.02
			};
			speed=0.14925;
		};
		class tsp_UnconsciousFaceLeft: tsp_UnconsciousFaceDown
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_sideragdolltoinjured_l.rtm";
			showHandGun = 1;
			speed=0.32967001;
		};
		class tsp_UnconsciousFaceRight: tsp_UnconsciousFaceDown
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_sideragdolltoinjured_r.rtm";
			showHandGun = 1;
			speed=0.53570998;
		};
		class tsp_UnconsciousFaceUp: tsp_UnconsciousFaceDown
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\stillpose_faceup.rtm";
			showHandGun = 1;
			speed=10;
		};
		class tsp_UnconsciousOutProne: tsp_AmovPpneMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_injuredtouna.rtm";
			showHandGun = 1;
			looped=0;
			canBlendStep=0;
			blockMobileSwitching=1;
			forceAim=1;
			interpolationRestart=1;
			variantsPlayer[]={};
			variantsAI[]={};
			useIdles=0;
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
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.2
			};
			speed=0.19868;
		};
		class tsp_UnconsciousOutKneelLauncher: tsp_AmovPknlMstpSrasWlnrDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_injuredtolauncher.rtm";
			showHandGun = 1;
			looped=0;
			canBlendStep=0;
			disableWeapons=1;
			disableWeaponsLong=1;
			blockMobileSwitching=1;
			forceAim=1;
			interpolationRestart=1;
			variantsPlayer[]={};
			variantsAI[]={};
			useIdles=0;
			leftHandIKCurve[]={0.52499998,0,0.55400002,1};
			rightHandIKCurve[]={0.52499998,0,0.55400002,1};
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
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.2
			};
			speed=0.17045;
		};
		class tsp_UnconsciousReviveDefault: Unconscious
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\stillpose_faceup.rtm";
			showHandGun = 1;
			actions="tsp_ReviveWoundedDefaultActions";
			looped=1;
			useIdles=1;
			interpolationRestart=1;
			interpolationSpeed=2;
			leaning="empty";
			aiming="empty";
			aimingBody="empty";
			head="headNo";
			forceAim=1;
			variantAfter[]={17,17,17};
			variantsPlayer[]=
			{
				"UnconsciousReviveDefault_A",
				0.33340001,
				"UnconsciousReviveDefault_B",
				0.333,
				"UnconsciousReviveDefault_C",
				0.333
			};
			variantsAI[]=
			{
				"UnconsciousReviveDefault_A",
				0.33340001,
				"UnconsciousReviveDefault_B",
				0.333,
				"UnconsciousReviveDefault_C",
				0.333
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousOutProne",
				0.2,
				"UnconsciousOutKneelLauncher",
				0.2,
				"Unconscious",
				0.02
			};
			ConnectTo[]=
			{
				"UnconsciousReviveDefault_Base",
				0.2
			};
		};
		class tsp_UnconsciousReviveDefault_Base: tsp_UnconsciousReviveDefault
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\stillpose_faceup.rtm";
			showHandGun = 1;
			variantsPlayer[]={};
			variantsAI[]={};
			ConnectTo[]=
			{
				"UnconsciousReviveDefault_A",
				0.25,
				"UnconsciousReviveDefault_B",
				0.25,
				"UnconsciousReviveDefault_C",
				0.25
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousOutProne",
				0.2,
				"UnconsciousOutKneelLauncher",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_UnconsciousReviveDefault_A: tsp_UnconsciousReviveDefault_Base
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_base_a.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"UnconsciousReviveDefault_A",
				0.33340001,
				"UnconsciousReviveDefault_B",
				0.333,
				"UnconsciousReviveDefault_C",
				0.333
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousOutProne",
				0.2,
				"UnconsciousOutKneelLauncher",
				0.2,
				"Unconscious",
				0.02
			};
			speed=-17;
		};
		class tsp_UnconsciousReviveDefault_B: tsp_UnconsciousReviveDefault_A
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_base_b.rtm";
			showHandGun = 1;
		};
		class tsp_UnconsciousReviveDefault_C: tsp_UnconsciousReviveDefault_A
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_base_c.rtm";
			showHandGun = 1;
		};
		class tsp_UnconsciousReviveHead: Unconscious
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\stillpose_faceup.rtm";
			showHandGun = 1;
			actions="tsp_ReviveWoundedDefaultActions";
			looped=1;
			useIdles=1;
			forceAim=1;
			variantAfter[]={18,18,18};
			variantsPlayer[]=
			{
				"UnconsciousReviveHead_A",
				0.33340001,
				"UnconsciousReviveHead_B",
				0.333,
				"UnconsciousReviveHead_C",
				0.333
			};
			variantsAI[]=
			{
				"UnconsciousReviveHead_A",
				0.33340001,
				"UnconsciousReviveHead_B",
				0.333,
				"UnconsciousReviveHead_C",
				0.333
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousOutProne",
				0.2,
				"UnconsciousOutKneelLauncher",
				0.2,
				"Unconscious",
				0.02
			};
			ConnectTo[]=
			{
				"UnconsciousReviveHead_Base",
				0.2
			};
		};
		class tsp_UnconsciousReviveHead_Base: tsp_UnconsciousReviveHead
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\stillpose_faceup.rtm";
			showHandGun = 1;
			variantsPlayer[]={};
			variantsAI[]={};
			ConnectTo[]=
			{
				"UnconsciousReviveHead_A",
				0.25,
				"UnconsciousReviveHead_B",
				0.25,
				"UnconsciousReviveHead_C",
				0.25
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousReviveHead_Base",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_UnconsciousReviveHead_A: tsp_UnconsciousReviveHead_Base
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_head_a.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousReviveHead_Base",
				0.25,
				"UnconsciousReviveHead_A",
				0.25,
				"UnconsciousReviveHead_B",
				0.25,
				"UnconsciousReviveHead_C",
				0.25,
				"Unconscious",
				0.02
			};
			speed=-18;
		};
		class tsp_UnconsciousReviveHead_B: tsp_UnconsciousReviveHead_A
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_head_b.rtm";
			showHandGun = 1;
		};
		class tsp_UnconsciousReviveHead_C: tsp_UnconsciousReviveHead_A
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_head_c.rtm";
			showHandGun = 1;
		};
		class tsp_UnconsciousReviveBody: Unconscious
		{
