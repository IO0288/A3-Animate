				0.2
			};
		};
		class tsp_AcinPercMrunSnonWpstDr: tsp_AcinPercMrunSnonWnonDr
		{
			actions="tsp_MoveWithInjuredManCarrierPstStill";
			canReload=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_pst_dr.rtm";
			showHandGun = 1;
			//--showHandgun=1;
			disableWeapons=0;
			showWeaponAim=0;
			limitGunMovement=0.5;
			canPullTrigger=1;
			disableWeaponsLong=0;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSnonWpstDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWpstDf",
				0.2,
				"tsp_AcinPercMrunSnonWpstDfl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDfr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDbr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDbl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDb",
				0.2
			};
		};
		class tsp_AcinPercMrunSnonWpstDbr: tsp_AcinPercMrunSnonWnonDbr
		{
			actions="tsp_MoveWithInjuredManCarrierPstStill";
			canReload=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_pst_dbr.rtm";
			showHandGun = 1;
			//--showHandgun=1;
			disableWeapons=0;
			showWeaponAim=0;
			limitGunMovement=0.5;
			canPullTrigger=1;
			disableWeaponsLong=0;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSnonWpstDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWpstDf",
				0.2,
				"tsp_AcinPercMrunSnonWpstDfl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDfr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDbl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDb",
				0.2
			};
		};
		class tsp_AcinPercMrunSnonWpstDbl: tsp_AcinPercMrunSnonWnonDbl
		{
			actions="tsp_MoveWithInjuredManCarrierPstStill";
			canReload=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_pst_dbl.rtm";
			showHandGun = 1;
			//--showHandgun=1;
			disableWeapons=0;
			showWeaponAim=0;
			limitGunMovement=0.5;
			canPullTrigger=1;
			disableWeaponsLong=0;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSnonWpstDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWpstDf",
				0.2,
				"tsp_AcinPercMrunSnonWpstDfl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDfr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDbr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDb",
				0.2
			};
		};
		class tsp_AcinPercMrunSnonWpstDb: tsp_AcinPercMrunSnonWnonDb
		{
			actions="tsp_MoveWithInjuredManCarrierPstStill";
			canReload=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_pst_db.rtm";
			showHandGun = 1;
			//--showHandgun=1;
			disableWeapons=0;
			showWeaponAim=0;
			limitGunMovement=0.5;
			canPullTrigger=1;
			disableWeaponsLong=0;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSnonWpstDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWpstDf",
				0.2,
				"tsp_AcinPercMrunSnonWpstDfl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDfr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDbr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDbl",
				0.2
			};
		};
		class tsp_AcinPercMrunSnonWnonDf_death: tsp_AcinPercMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-wc-dead-carrier.rtm";
			showHandGun = 1;
			terminal=1;
			ragdoll=1;
			speed=0.22;
			looped=0;
			onLandEnd=1;
			ConnectTo[]=
			{
				"Unconscious",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_AcinPercMrunSnonWnonDf_agony: tsp_AcinPercMrunSnonWnonDf_death
		{
			duty=10;
			terminal=0;
			ragdoll=0;
			showWeaponAim=0;
			ConnectTo[]=
			{
				"tsp_AinjPpneMstpSnonWnonDnon",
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
		class tsp_AcinPknlMstpSnonWnonDnon_AcinPercMrunSnonWnonDnon: InjuredMovedBase
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_rfl_pickup.rtm";
			showHandGun = 1;
			speed=-15;
			actions="tsp_MoveWithInjuredManCarrierNon";
			limitGunMovement=0;
			duty=1;
			canPullTrigger=0;
			showWeaponAim=0;
			interpolationSpeed=1;
			disableWeapons=1;
			disableWeaponsLong=1;
			forceAim=1;
			ConnectTo[]=
			{
				"tsp_AcinPercMstpSnonWnonDnon",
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
		class tsp_AcinPknlMstpSnonWpstDnon_AcinPercMrunSnonWpstDnon: tsp_AcinPknlMstpSnonWnonDnon_AcinPercMrunSnonWnonDnon
		{
			actions="tsp_MoveWithInjuredManCarrierPst";
			canReload=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_pst_pickup.rtm";
			showHandGun = 1;
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AcinPercMstpSnonWpstDnon",
				0.1
			};
		};
		class tsp_Helper_SwitchToCarrynon: tsp_AcinPknlMstpSnonWnonDnon_AcinPercMrunSnonWnonDnon
		{
			speed=0;
			actions="tsp_MoveWithInjuredMan_helpernon";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\helper_switchtocarrynon.rtm";
			showHandGun = 1;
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
				"tsp_AcinPknlMstpSnonWnonDnon_AcinPercMrunSnonWnonDnon",
				0.02
			};
		};
		class tsp_Helper_SwitchToCarrynon_pst: tsp_Helper_SwitchToCarrynon
		{
			actions="tsp_MoveWithInjuredMan_helperNonPst";
			canReload=0;
			//--showHandgun=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPknlMstpSnonWpstDnon_AcinPercMrunSnonWpstDnon",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWrflDr_medic1: tsp_AmovPknlMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldr_medic1.rtm";
			showHandGun = 1;
			speed=0.20999999;
			actions="tsp_RifleKneelActions";
			disableWeapons=0;
			canBlendStep=0;
			minPlayTime=1;
			interpolationRestart=1;
			ignoreMinPlayTime[]=
			{
				"Unconscious"
			};
			leftHandIKCurve[]={0};
			rightHandIKCurve[]={0};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWrflDnon_medicEnd",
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
		class tsp_AinvPknlMstpSnonWrflDr_medic2: tsp_AinvPknlMstpSnonWrflDr_medic1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldr_medic2.rtm";
			showHandGun = 1;
			speed=0.13;
		};
		class tsp_AinvPknlMstpSnonWrflDr_medic3: tsp_AinvPknlMstpSnonWrflDr_medic1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldr_medic3.rtm";
			showHandGun = 1;
			speed=0.22;
		};
		class tsp_AinvPknlMstpSnonWrflDr_medic4: tsp_AinvPknlMstpSnonWrflDr_medic1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldr_medic4.rtm";
			showHandGun = 1;
			speed=0.22;
		};
		class tsp_AinvPknlMstpSnonWrflDr_medic5: tsp_AinvPknlMstpSnonWrflDr_medic1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldr_medic5.rtm";
			showHandGun = 1;
			speed=0.11;
		};
		class tsp_AcinPercMstpSnonWnonDnon: tsp_AcinPknlMstpSnonWnonDnon_AcinPercMrunSnonWnonDnon
		{
			looped=1;
			speed=1e+010;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_una_static.rtm";
			showHandGun = 1;
			aimPrecision=6;
			duty=-0.2;
			actions="tsp_MoveWithInjuredManCarrierNonStill";
			forceAim=0;
			headBobStrength=0;
			static=1;
			relSpeedMin=0.5;
			ConnectTo[]=
			{
				"tsp_AcinPercMstpSnonWnonDnon_agony",
				0.1,
				"tsp_AcinPercMrunSnonWnonDf_AmovPercMstpSnonWnonDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMrunSnonWnonDf",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWnonDfl",
				0.2,
				"tsp_AcinPercMrunSnonWnonDl",
				0.2,
				"tsp_AcinPercMrunSnonWnonDbl",
				0.2,
				"tsp_AcinPercMrunSnonWnonDb",
				0.2,
				"tsp_AcinPercMrunSnonWnonDbr",
				0.2,
				"tsp_AcinPercMrunSnonWnonDr",
				0.2,
				"tsp_AcinPercMrunSnonWnonDfr",
				0.2
			};
		};
		class tsp_AcinPercMstpSnonWpstDnon: tsp_AcinPercMstpSnonWnonDnon
		{
			actions="tsp_MoveWithInjuredManCarrierPstStill";
			canReload=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_pst_static.rtm";
			showHandGun = 1;
			//--showHandgun=1;
			aimPrecision=4;
			disableWeapons=0;
			limitGunMovement=0.5;
			canPullTrigger=1;
			disableWeaponsLong=0;
			ConnectTo[]=
			{
				"tsp_AcinPercMstpSnonWpstDnon_agony",
				0.1,
				"tsp_AcinPercMrunSnonWpstDf_AmovPercMstpSrasWpstDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMrunSnonWpstDf",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWpstDfl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDfr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDbr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDbl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDb",
				0.2
			};
		};
		class tsp_AcinPercMstpSnonWnonDnon_agony: tsp_AcinPercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-dead-carrier.rtm";
			showHandGun = 1;
			speed=0.20999999;
			looped=0;
			onLandEnd=1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon_injured",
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
		class tsp_AcinPercMstpSnonWpstDnon_agony: tsp_AcinPercMstpSnonWnonDnon_agony
		{
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWpstDnon_injured",
				0.1
