		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutMedium: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\acrgpknlmstpsnonwnondnon_amovpercmstpsraswrfldnon_getoutmedium.rtm";
			showHandGun = 1;
			speed=1.3329999;
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutHigh: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\acrgpknlmstpsnonwnondnon_amovpercmstpsraswrfldnon_getouthigh.rtm";
			showHandGun = 1;
			speed=0.91500002;
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutHighZamak: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\getouthighzamak.rtm";
			showHandGun = 1;
			speed=0.5;
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutHighHemtt: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\getouthighhemtt.rtm";
			showHandGun = 1;
			speed=0.49180299;
		};
		class tsp_GetInHelicopterCargoRfl: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_heli_light_02_getin_weapon.rtm";
			showHandGun = 1;
			speed=0.75;
			headBobMode=4;
			headBobStrength=-0.80000001;
		};
		class tsp_GetOutHelicopterCargoRfl: tsp_GetInHelicopterCargoRfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_heli_light_02_getout_weapon.rtm";
			showHandGun = 1;
			speed=0.83333302;
		};
		class tsp_GetInMRAP_01Rfl: tsp_GetInHelicopterCargoRfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\driver_mrap_01_getin.rtm";
			showHandGun = 1;
			speed=0.87699997;
			leftHandIKCurve[]={0};
			headBobMode=4;
			headBobStrength=-0.80000001;
		};
		class tsp_GetOutMRAP_01Rfl: tsp_GetInMRAP_01Rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_mrap_01_getout.rtm";
			showHandGun = 1;
			speed=1.579;
			leftHandIKCurve[]={1};
		};
		class tsp_GetInMRAP_01_cargoRfl: tsp_GetInMRAP_01Rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_mrap_01_getin.rtm";
			showHandGun = 1;
			speed=0.57700002;
			leftHandIKCurve[]={0};
		};
		class tsp_GetOutMRAP_01_cargoRfl: tsp_GetOutMRAP_01Rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_mrap_01_getout.rtm";
			showHandGun = 1;
			speed=0.579;
		};
		class tsp_Heli_Attack_01Pilot_AmovPercMstpSlowWrflDnon: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutLow
		{
			moveset = "custom";
			file="A3\cargoposes_f\anim\heli_attack_01_pilot_exit.rtm";
			showHandGun = 1;
			speed=0.91500002;
			minPlayTime=0.85000002;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_Heli_Attack_01Gunner_AmovPercMstpSlowWrflDnon: tsp_Heli_Attack_01Pilot_AmovPercMstpSlowWrflDnon
		{
			moveset = "custom";
			file="A3\cargoposes_f\anim\heli_attack_01_gunner_exit.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPercMstpSnonWnonDnon_Heli_Attack_01Pilot: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutLow
		{
			moveset = "custom";
			file="A3\cargoposes_f\anim\heli_attack_01_pilot_getin.rtm";
			showHandGun = 1;
			speed=-1.55;
			minPlayTime=0.85000002;
			ConnectTo[]={};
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
		class tsp_AmovPercMstpSnonWnonDnon_Heli_Attack_01Gunner: tsp_Heli_Attack_01Pilot_AmovPercMstpSlowWrflDnon
		{
			moveset = "custom";
			file="A3\cargoposes_f\anim\heli_attack_01_gunner_getin.rtm";
			showHandGun = 1;
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_getOutLow: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\acrgpknlmstpsnonwnondnon_amovpercmstpsraswpstdnon_getoutlow.rtm";
			showHandGun = 1;
			speed=1.9;
			looped=0;
			soundOverride="Walk";
			disableWeapons=1;
			enableOptics=0;
			leaningFactorEnd=0;
			canPullTrigger=0;
			minPlayTime=0.94999999;
			ignoreMinPlayTime[]=
			{
				"Unconscious"
			};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_getOutMedium: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\acrgpknlmstpsnonwnondnon_amovpercmstpsraswpstdnon_getoutmedium.rtm";
			showHandGun = 1;
			speed=1.3329999;
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_getOutHigh: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\acrgpknlmstpsnonwnondnon_amovpercmstpsraswpstdnon_getouthigh.rtm";
			showHandGun = 1;
			speed=0.91500002;
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_getOutHighZamak: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\getouthighzamak.rtm";
			showHandGun = 1;
			speed=0.5;
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_getOutHighHemtt: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\getouthighhemtt.rtm";
			showHandGun = 1;
			speed=0.5;
		};
		class tsp_GetInHelicopterCargoPst: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_heli_light_02_getin.rtm";
			showHandGun = 1;
			speed=0.75;
			headBobMode=4;
			headBobStrength=-0.80000001;
		};
		class tsp_GetOutHelicopterCargoPst: tsp_GetInHelicopterCargoPst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_heli_light_02_getout.rtm";
			showHandGun = 1;
			speed=0.83333302;
		};
		class tsp_GetInMRAP_01Pst: tsp_GetInHelicopterCargoPst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\driver_mrap_01_getin.rtm";
			showHandGun = 1;
			speed=0.87699997;
			headBobMode=4;
			headBobStrength=-0.80000001;
		};
		class tsp_GetOutMRAP_01Pst: tsp_GetInMRAP_01Pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_mrap_01_getout.rtm";
			showHandGun = 1;
			speed=1.579;
		};
		class tsp_GetInMRAP_01_cargoPst: tsp_GetInMRAP_01Pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_mrap_01_getin.rtm";
			showHandGun = 1;
			speed=0.57700002;
			headBobMode=4;
			headBobStrength=-0.80000001;
		};
		class tsp_GetOutMRAP_01_cargoPst: tsp_GetOutMRAP_01Pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_mrap_01_getout.rtm";
			showHandGun = 1;
			speed=0.579;
		};
		class tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInLow: tsp_AmovPercMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_acrgpknlmstpsnonwnondnon_getinlow.rtm";
			showHandGun = 1;
			speed=2;
			looped=0;
			soundOverride="Walk";
			disableWeapons=1;
			enableOptics=0;
			leaningFactorBeg=1;
			minPlayTime=0.94999999;
			ignoreMinPlayTime[]=
			{
				"Unconscious"
			};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInMedium: tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_acrgpknlmstpsnonwnondnon_getinmedium.rtm";
			showHandGun = 1;
			speed=0.83329999;
		};
		class tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInHigh: tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_acrgpknlmstpsnonwnondnon_getinhigh.rtm";
			showHandGun = 1;
			speed=0.83329999;
		};
		class tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInSDV: tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_acrgpknlmstpsnonwnondnon_getinhigh.rtm";
			showHandGun = 1;
			speed=0.83329999;
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_getOutLow: tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\acrgpknlmstpsnonwnondnon_amovpercmstpsnonwnondnon_getoutlow.rtm";
			showHandGun = 1;
			speed=1.5;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.1
			};
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_getOutMedium: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\acrgpknlmstpsnonwnondnon_amovpercmstpsnonwnondnon_getoutmedium.rtm";
			showHandGun = 1;
			speed=1.666;
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_getOutHigh: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\acrgpknlmstpsnonwnondnon_amovpercmstpsnonwnondnon_getouthigh.rtm";
			showHandGun = 1;
			speed=0.91500002;
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_getOutHighZamak: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\getouthighzamak.rtm";
			showHandGun = 1;
			speed=0.5;
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_getOutHighHemtt: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\getouthighhemtt.rtm";
			showHandGun = 1;
			speed=0.5;
		};
		class tsp_GetInHelicopterCargo: tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_getOutLow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_heli_light_02_getin.rtm";
			showHandGun = 1;
			speed=0.75;
			headBobMode=4;
			headBobStrength=-0.80000001;
		};
		class tsp_GetOutHelicopterCargo: tsp_GetInHelicopterCargo
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_heli_light_02_getout.rtm";
			showHandGun = 1;
			speed=0.83333302;
		};
		class tsp_GetInMRAP_01: tsp_GetInHelicopterCargo
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\driver_mrap_01_getin.rtm";
			showHandGun = 1;
			speed=0.87699997;
			headBobMode=4;
			headBobStrength=-0.80000001;
		};
		class tsp_GetOutMRAP_01: tsp_GetInMRAP_01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_mrap_01_getout.rtm";
			showHandGun = 1;
			speed=1.579;
		};
		class tsp_GetInMRAP_01_cargo: tsp_GetInMRAP_01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_mrap_01_getin.rtm";
			showHandGun = 1;
			speed=0.57700002;
			headBobMode=4;
			headBobStrength=-0.80000001;
		};
		class tsp_GetOutMRAP_01_cargo: tsp_GetOutMRAP_01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\passenger_mrap_01_getout.rtm";
			showHandGun = 1;
			speed=0.579;
		};
		class tsp_AinjPpneMstpSnonWrflDnon: tsp_AmovPpneMstpSrasWrflDnon_injured
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			disableWeapons=1;
			actions="tsp_InjuredManActionsRfl_norot";
			showWeaponAim=0;
			aiming="empty";
			aimingBody="empty";
			canPullTrigger=0;
			headBobMode=1;
			ConnectTo[]=
			{
				"tsp_AinjPpneMstpSnonWrflDnon_injuredHealed",
				0.2,
				"tsp_AinjPpneMstpSnonWrflDnon_rolltofront",
				0.1,
				"tsp_AinjPfalMstpSnonWrflDnon_carried_Up",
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
		class tsp_AinjPpneMstpSnonWrflDnon_injuredHealed: tsp_AinjPpneMstpSnonWrflDnon
		{
			actions="tsp_InjuredManActionsRfl_healed";
			duty=0;
			ConnectTo[]=
			{
				"tsp_AinjPpneMstpSnonWrflDnon",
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
		class tsp_AinjPpneMstpSnonWrflDnon_rolltoback: tsp_AinjPpneMstpSnonWrflDnon
		{
			interpolationSpeed=1;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemstpsnonwrfldnon_rolltoback.rtm";
			showHandGun = 1;
			speed=-2;
			interpolationRestart=2;
			duty=3;
			ConnectTo[]=
			{
				"tsp_AinjPpneMstpSnonWrflDnon",
				0.1,
				"tsp_AinjPfalMstpSnonWrflDnon_carried_Up",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinjPpneMstpSnonWrflDnon_rolltofront",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinjPpneMstpSnonWrflDnon_rolltofront: tsp_AinjPpneMstpSnonWrflDnon_rolltoback
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemstpsnonwrfldnon_rolltofront.rtm";
			showHandGun = 1;
			actions="tsp_InjuredManActionsRfl";
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon_injured",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
