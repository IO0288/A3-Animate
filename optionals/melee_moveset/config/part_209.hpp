				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPknlMstpSrasWrflDnon",
				0.1,
				"tsp_AcinPknlMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.1,
				"tsp_AcinPknlMwlkSlowWrflDb_AmovPercMstpSlowWrflDnon",
				0.1,
				"tsp_AcinPknlMwlkSlowWrflDb_death",
				0.2,
				"tsp_AcinPknlMwlkSlowWrflDb_agony",
				0.1,
				"tsp_AcinPknlMwlkSlowWrflDb_death2",
				0.2
			};
		};
		class tsp_AcinPknlMwlkSlowWrflDb_death: tsp_AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmwlkslowwrfldb_death.rtm";
			showHandGun = 1;
			terminal=1;
			ragdoll=1;
			interpolationSpeed=1;
			ConnectTo[]=
			{
				"Unconscious",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_AcinPknlMwlkSlowWrflDb_agony: tsp_AmovPpneMstpSrasWrflDnon_injured
		{
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon_injured",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AcinPercMrunSrasWrflDf: InjuredMovedBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-wc-carrier.rtm";
			showHandGun = 1;
			actions="tsp_MoveWithInjuredManCarrierRflStill";
			limitGunMovement=0.5;
			aimPrecision=6;
			static=1;
			relSpeedMin=0.5;
			duty=0.5;
			speed=1.30435;
			canReload=0;
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AcinPercMrunSrasWrflDf_agony",
				0.1,
				"tsp_AcinPercMrunSrasWrflDf_AmovPercMstpSlowWrflDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSrasWrflDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSrasWrflDf_death",
				0.1,
				"tsp_AcinPercMrunSrasWrflDfl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDb",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDfr",
				0.2
			};
		};
		class tsp_AcinPercMrunSrasWrflDb: tsp_AcinPercMrunSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-wc-carrierdb.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSrasWrflDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSrasWrflDf_death",
				0.1,
				"tsp_AcinPercMrunSrasWrflDfl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDfr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSrasWrflDbl: tsp_AcinPercMrunSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-wc-carrierdbl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSrasWrflDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSrasWrflDf_death",
				0.1,
				"tsp_AcinPercMrunSrasWrflDfl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDb",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDfr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSrasWrflDbr: tsp_AcinPercMrunSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-wc-carrierdbr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSrasWrflDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSrasWrflDf_death",
				0.1,
				"tsp_AcinPercMrunSrasWrflDfl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDb",
				0.2,
				"tsp_AcinPercMrunSrasWrflDr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDfr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSrasWrflDfl: tsp_AcinPercMrunSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-wc-carrierdfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSrasWrflDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSrasWrflDf_death",
				0.1,
				"tsp_AcinPercMrunSrasWrflDl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDb",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDfr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSrasWrflDfr: tsp_AcinPercMrunSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-wc-carrierdfr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSrasWrflDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSrasWrflDf_death",
				0.1,
				"tsp_AcinPercMrunSrasWrflDfl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDb",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSrasWrflDl: tsp_AcinPercMrunSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-wc-carrierdl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSrasWrflDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSrasWrflDf_death",
				0.1,
				"tsp_AcinPercMrunSrasWrflDfl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDb",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDfr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSrasWrflDr: tsp_AcinPercMrunSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-wc-carrierdr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSrasWrflDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSrasWrflDf_death",
				0.1,
				"tsp_AcinPercMrunSrasWrflDfl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDb",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDfr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSrasWrflDf_death: tsp_AcinPercMrunSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-wc-dead-carrier.rtm";
			showHandGun = 1;
			terminal=1;
			ragdoll=1;
			speed=0.22;
			looped=0;
			ConnectTo[]=
			{
				"Unconscious",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_AcinPercMrunSrasWrflDf_agony: tsp_AcinPercMrunSrasWrflDf_death
		{
			duty=10;
			terminal=0;
			ragdoll=0;
			onLandEnd=1;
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
		class tsp_AcinPknlMstpSrasWrflDnon_AcinPercMrunSrasWrflDnon: InjuredMovedBase
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_rfl_pickup.rtm";
			showHandGun = 1;
			speed=-15;
			actions="tsp_MoveWithInjuredMan_helperRfl";
			limitGunMovement=0;
			duty=1;
			canPullTrigger=0;
			showWeaponAim=0;
			interpolationSpeed=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			forceAim=1;
			disableWeapons=1;
			canReload=0;
			ConnectTo[]=
			{
				"tsp_AcinPercMstpSrasWrflDnon",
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
		class tsp_Helper_SwitchToCarryRfl: tsp_AcinPknlMstpSrasWrflDnon_AcinPercMrunSrasWrflDnon
		{
			speed=15;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\acinpknlmstpsraswrfldnon_helper.rtm";
			showHandGun = 1;
			forceAim=0;
			interpolationSpeed=6;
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
				"tsp_AcinPknlMstpSrasWrflDnon_AcinPercMrunSrasWrflDnon",
				0.02
			};
		};
		class tsp_AcinPercMstpSrasWrflDnon: tsp_AcinPknlMstpSrasWrflDnon_AcinPercMrunSrasWrflDnon
		{
			looped=1;
			speed=1e+010;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_rfl_static.rtm";
			showHandGun = 1;
			limitGunMovement=0.5;
			aimPrecision=4;
			duty=-0.2;
			actions="tsp_MoveWithInjuredManCarrierRflStill";
			canPullTrigger=1;
			forceAim=0;
			headBobStrength=0;
			disableWeapons=0;
			static=1;
			relSpeedMin=0.5;
			ConnectTo[]=
			{
				"tsp_AcinPercMstpSrasWrflDnon_agony",
				0.1,
				"tsp_AcinPercMrunSrasWrflDf_AmovPercMstpSlowWrflDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMrunSrasWrflDf",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSrasWrflDfl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDbl",
				0.2,
				"tsp_AcinPercMrunSrasWrflDb",
				0.2,
