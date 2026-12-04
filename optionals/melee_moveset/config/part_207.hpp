			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\stillpose_faceup.rtm";
			showHandGun = 1;
			actions="tsp_ReviveWoundedDefaultActions";
			looped=1;
			useIdles=1;
			forceAim=1;
			variantAfter[]={20,20,20};
			variantsPlayer[]=
			{
				"UnconsciousReviveBody_A",
				0.5,
				"UnconsciousReviveBody_B",
				0.5
			};
			variantsAI[]=
			{
				"UnconsciousReviveBody_A",
				0.5,
				"UnconsciousReviveBody_B",
				0.5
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
				"UnconsciousReviveBody_Base",
				0.2
			};
		};
		class tsp_UnconsciousReviveBody_Base: tsp_UnconsciousReviveBody
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\stillpose_faceup.rtm";
			showHandGun = 1;
			variantsPlayer[]={};
			variantsAI[]={};
			ConnectTo[]=
			{
				"UnconsciousReviveBody_A",
				0.25,
				"UnconsciousReviveBody_B",
				0.25
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousReviveBody_Base",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_UnconsciousReviveBody_A: tsp_UnconsciousReviveBody_Base
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_body_a.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousReviveBody_Base",
				0.25,
				"UnconsciousReviveBody_A",
				0.25,
				"UnconsciousReviveBody_B",
				0.25,
				"Unconscious",
				0.02
			};
			speed=-20;
		};
		class tsp_UnconsciousReviveBody_B: tsp_UnconsciousReviveBody_A
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_body_b.rtm";
			showHandGun = 1;
		};
		class tsp_UnconsciousReviveArms: Unconscious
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
				"UnconsciousReviveArms_A",
				0.33340001,
				"UnconsciousReviveArms_B",
				0.333,
				"UnconsciousReviveArms_C",
				0.333
			};
			variantsAI[]=
			{
				"UnconsciousReviveArms_A",
				0.33340001,
				"UnconsciousReviveArms_B",
				0.333,
				"UnconsciousReviveArms_C",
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
				"UnconsciousReviveArms_Base",
				0.2
			};
		};
		class tsp_UnconsciousReviveArms_Base: tsp_UnconsciousReviveArms
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\stillpose_faceup.rtm";
			showHandGun = 1;
			variantsPlayer[]={};
			variantsAI[]={};
			ConnectTo[]=
			{
				"UnconsciousReviveArms_A",
				0.25,
				"UnconsciousReviveArms_B",
				0.25,
				"UnconsciousReviveArms_C",
				0.25
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousReviveArms_Base",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_UnconsciousReviveArms_A: tsp_UnconsciousReviveArms_Base
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_arm_a.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousReviveArms_Base",
				0.25,
				"UnconsciousReviveArms_A",
				0.25,
				"UnconsciousReviveArms_B",
				0.25,
				"UnconsciousReviveArms_C",
				0.25,
				"Unconscious",
				0.02
			};
			speed=-18;
		};
		class tsp_UnconsciousReviveArms_B: tsp_UnconsciousReviveArms_A
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_arm_b.rtm";
			showHandGun = 1;
		};
		class tsp_UnconsciousReviveArms_C: tsp_UnconsciousReviveArms_A
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_arm_c.rtm";
			showHandGun = 1;
		};
		class tsp_UnconsciousReviveLegs: Unconscious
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
				"UnconsciousReviveLegs_A",
				0.5,
				"UnconsciousReviveLegs_B",
				0.5
			};
			variantsAI[]=
			{
				"UnconsciousReviveLegs_A",
				0.5,
				"UnconsciousReviveLegs_B",
				0.5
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
				"UnconsciousReviveLegs_Base",
				0.2
			};
		};
		class tsp_UnconsciousReviveLegs_Base: tsp_UnconsciousReviveLegs
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\stillpose_faceup.rtm";
			showHandGun = 1;
			variantsPlayer[]={};
			variantsAI[]={};
			ConnectTo[]=
			{
				"UnconsciousReviveLegs_A",
				0.25,
				"UnconsciousReviveLegs_B",
				0.25
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousReviveLegs_Base",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_UnconsciousReviveLegs_A: tsp_UnconsciousReviveLegs_Base
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_leg_a.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousReviveLegs_Base",
				0.25,
				"UnconsciousReviveLegs_A",
				0.25,
				"UnconsciousReviveLegs_B",
				0.25,
				"Unconscious",
				0.02
			};
			speed=-18;
		};
		class tsp_UnconsciousReviveLegs_B: tsp_UnconsciousReviveLegs_A
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_wounded_leg_b.rtm";
			showHandGun = 1;
		};
		class tsp_UnconsciousReviveMedic: Unconscious
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_medic_stillpose.rtm";
			showHandGun = 1;
			actions="tsp_ReviveMedicActions";
			looped=1;
			useIdles=1;
			forceAim=1;
			variantAfter[]={13,13,13};
			variantsPlayer[]=
			{
				"UnconsciousReviveMedic_A",
				0.30000001,
				"UnconsciousReviveMedic_B",
				0.69999999
			};
			variantsAI[]=
			{
				"UnconsciousReviveMedic_A",
				0.30000001,
				"UnconsciousReviveMedic_B",
				0.69999999
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousMedicOutRifle",
				0.2,
				"UnconsciousMedicOutLauncher",
				0.2,
				"UnconsciousMedicOutPistol",
				0.2,
				"UnconsciousMedicOutBinoc",
				0.2,
				"UnconsciousMedicOut",
				0.2,
				"Unconscious",
				0.02
			};
			ConnectTo[]=
			{
				"UnconsciousReviveMedic_Base",
				0.2
			};
		};
		class tsp_UnconsciousReviveMedic_Base: tsp_UnconsciousReviveMedic
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\stillpose_faceup.rtm";
			showHandGun = 1;
			variantsPlayer[]={};
			variantsAI[]={};
			ConnectTo[]=
			{
				"UnconsciousReviveMedic_A",
				0.25,
				"UnconsciousReviveMedic_B",
				0.25
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousReviveMedic_Base",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_UnconsciousReviveMedic_A: tsp_UnconsciousReviveMedic_Base
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_medic_adrenalin.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"UnconsciousReviveMedic_Base",
				0.25,
				"UnconsciousReviveMedic_A",
				0.25,
				"UnconsciousReviveMedic_B",
				0.25,
				"Unconscious",
				0.02
			};
			speed=-13;
		};
		class tsp_UnconsciousReviveMedic_B: tsp_UnconsciousReviveMedic_A
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_medic_cpr.rtm";
			showHandGun = 1;
			speed=-13;
		};
		class tsp_UnconsciousMedicOutRifle: tsp_AmovPknlMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_medictorifle.rtm";
			showHandGun = 1;
			looped=0;
			canBlendStep=0;
			forceAim=1;
			interpolationRestart=1;
			blockMobileSwitching=1;
			variantsPlayer[]={};
			variantsAI[]={};
			useIdles=0;
			weaponIK=0;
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
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.2
			};
			speed=0.32967001;
		};
		class tsp_UnconsciousMedicOutLauncher: tsp_AmovPknlMstpSrasWlnrDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\rev\revive_medictolauncher.rtm";
			showHandGun = 1;
			looped=0;
			canBlendStep=0;
			forceAim=1;
			interpolationRestart=1;
			blockMobileSwitching=1;
			variantsPlayer[]={};
			variantsAI[]={};
			useIdles=0;
			weaponIK=0;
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
