				"tsp_AcinPercMrunSrasWrflDbr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDr",
				0.2,
				"tsp_AcinPercMrunSrasWrflDfr",
				0.2
			};
		};
		class tsp_AcinPercMstpSrasWrflDnon_agony: tsp_AcinPercMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-dead-carrier.rtm";
			showHandGun = 1;
			speed=0.20999999;
			looped=0;
			onLandEnd=1;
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
				,
				"Unconscious",
				0.02
			};
		};
		class tsp_AcinPercMrunSrasWrflDf_AmovPercMstpSlowWrflDnon: InjuredMovedBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_rfl_laydown.rtm";
			showHandGun = 1;
			speed=-6;
			actions="tsp_RifleLowStandActions";
			looped=0;
			canPullTrigger=0;
			forceAim=1;
			disableWeapons=1;
			canReload=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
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
		class tsp_AcinPknlMwlkSlowWrflDb_death2: tsp_AcinPknlMwlkSlowWrflDb_death
		{
		};
		class tsp_Helper_InjuredRfl: AgonyBaseRfl
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\injured_pickup.rtm";
			showHandGun = 1;
			speed=0;
			actions="tsp_InjuredManDraggedActionsRfl";
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			interpolationSpeed=0.5;
			canPullTrigger=0;
			disableWeapons=1;
			onLandBeg=1;
			collisionShapeSafe="";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AinjPfalMstpSnonWrflDnon_carried_Up",
				0.02
			};
		};
		class tsp_Hepler_InjuredNon: tsp_Helper_InjuredRfl
		{
			actions="tsp_InjuredManDraggedActionsNon";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinjPfalMstpSnonWnonDnon_carried_Up",
				0.1
			};
		};
		class tsp_AinjPfalMstpSnonWrflDnon_carried_Up: AgonyBaseRfl
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\injured_pickup.rtm";
			showHandGun = 1;
			speed=-15;
			actions="tsp_InjuredManCarriedActionsRfl";
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			interpolationSpeed=1;
			canPullTrigger=0;
			disableWeapons=1;
			onLandBeg=1;
			collisionShapeSafe="";
			ConnectTo[]=
			{
				"tsp_AinjPfalMstpSnonWrflDnon_carried_still",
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
		class tsp_AinjPfalMstpSnonWrflDnon_AmovPpneMstpSrasWrflDnon_injured: tsp_AinjPfalMstpSnonWrflDnon_carried_Up
		{
			speed=0.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-dead-carried.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon_injured",
				0.1
			};
		};
		class tsp_AinjPfalMstpSnonWrflDnon_carried_still: tsp_AinjPfalMstpSnonWrflDnon_carried_Up
		{
			soundEdge[]={};
			actions="tsp_InjuredManCarriedActionsRflStill";
			speed=1e+010;
			looped=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-wc-carried.rtm";
			showHandGun = 1;
			duty=0;
			onLandBeg=0;
			limitGunMovement=0;
			ConnectTo[]=
			{
				"tsp_AinjPfalMstpSnonWrflDnon_carried_Down",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinjPfalMstpSnonWrflDf_carried",
				0.1,
				"tsp_AinjPfalMstpSnonWrflDf_carried_fallwc",
				0.1,
				"tsp_AinjPfalMstpSnonWrflDf_carried_fall",
				0.1
			};
		};
		class tsp_AinjPfalMstpSnonWrflDf_carried: tsp_AinjPfalMstpSnonWrflDnon_carried_Up
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-wc-carried.rtm";
			showHandGun = 1;
			looped=1;
			speed=1.36;
			onLandBeg=0;
			limitGunMovement=0;
			actions="tsp_InjuredManCarriedActionsRflWc";
			ragdoll=1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinjPfalMstpSnonWrflDnon_carried_still",
				0.1,
				"tsp_AinjPfalMstpSnonWrflDf_carried_dead",
				0.1,
				"tsp_AinjPfalMstpSnonWrflDf_carried_fallwc",
				0.1,
				"tsp_AinjPfalMstpSnonWrflDf_carried_fall",
				0.1
			};
		};
		class tsp_AinjPfalMstpSnonWrflDf_carried_fallwc: tsp_AinjPfalMstpSnonWrflDf_carried
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\injured_laydown.rtm";
			showHandGun = 1;
			speed=-6;
			looped=0;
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
		class tsp_AinjPfalMstpSnonWrflDf_carried_fall: tsp_AinjPfalMstpSnonWrflDf_carried_fallwc
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarryrfl-dead-carried.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon_injured",
				0.1
			};
		};
		class tsp_AinjPfalMstpSnonWrflDf_carried_dead: tsp_AinjPfalMstpSnonWrflDf_carried
		{
			speed=0.20999999;
			terminal=1;
			actions="tsp_InjuredManCarriedActionsRflStill";
			ConnectTo[]=
			{
				"Unconscious",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_AinjPfalMstpSnonWrflDnon_carried_Down: AgonyBase
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\injured_laydown.rtm";
			showHandGun = 1;
			speed=-6;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			onLandEnd=1;
			collisionShapeSafe="";
			actions="tsp_InjuredManActionsRfl";
			canPullTrigger=0;
			ConnectTo[]=
			{
				"tsp_AinjPpneMstpSnonWrflDnon",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSnonWnonDnon_injured: AgonyBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			collisionShapeSafe="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			onLandBeg=1;
			onLandEnd=1;
			visibleSize=0.15000001;
			aimPrecision=3;
			aiming="tsp_AimingLying";
			aimingBody="tsp_AimingUpLying";
			leaning="tsp_AimingLying";
			legs="legsLyingAiming";
			InterpolationSpeed=2.5;
			soundOverride="crawl";
			soundEdge[]={0.2,0.69999999};
			canPullTrigger=0;
			speed=1e+010;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.5,
				"tsp_AinjPpneMstpSnonWnonDnon_rolltoback",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMsprSnonWnonDf_injured",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSnonWpstDnon_injured: tsp_AmovPpneMstpSnonWnonDnon_injured
		{
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.5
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
		class tsp_AmovPpneMsprSnonWnonDf_injured: tsp_AmovPpneMstpSnonWnonDnon_injured
		{
			actions="tsp_InjuredManActionSnon";
			speed=0.2;
			showWeaponAim=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\spr\non\non\amovppnemsprsnonwnondf.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			limitGunMovement=0;
			duty=2.5999999;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon_injured",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinjPpneMstpSnonWnonDnon: tsp_AmovPpneMstpSnonWnonDnon_injured
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			disableWeapons=1;
			actions="tsp_InjuredManActionSnon_norot";
			showWeaponAim=0;
			aiming="empty";
			aimingBody="empty";
			interpolationSpeed=0.5;
			ConnectTo[]=
			{
				"tsp_AinjPpneMstpSnonWnonDnon_injuredHealed",
				0.2,
				"tsp_AinjPpneMstpSnonWnonDnon_rolltofront",
				0.1,
				"tsp_AinjPfalMstpSnonWnonDnon_carried_Up",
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
				0.02,
				"tsp_AinjPpneMrunSnonWnonDb_grab",
				0.1
			};
		};
		class tsp_AinjPpneMstpSnonWnonDnon_injuredHealed: tsp_AinjPpneMstpSnonWnonDnon
		{
			actions="tsp_InjuredManActionSnon_healed";
			duty=0;
			speed=10000000;
			ConnectTo[]=
			{
				"tsp_AinjPpneMstpSnonWnonDnon",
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
		class tsp_AinjPpneMstpSnonWnonDnon_rolltoback: tsp_AinjPpneMstpSnonWnonDnon
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemstpsnonwnondnon_rolltoback.rtm";
			showHandGun = 1;
			speed=1;
			interpolationRestart=2;
			duty=3;
			ConnectTo[]=
			{
				"tsp_AinjPpneMstpSnonWnonDnon",
				0.1,
				"tsp_AinjPfalMstpSnonWnonDnon_carried_Up",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinjPpneMstpSnonWnonDnon_rolltofront",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinjPpneMstpSnonWnonDnon_rolltofront: tsp_AinjPpneMstpSnonWnonDnon_rolltoback
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemstpsnonwnondnon_rolltofront.rtm";
			showHandGun = 1;
			actions="tsp_InjuredManActionSnon";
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
				"tsp_AinjPpneMstpSnonWnonDnon_rolltoback",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinjPpneMrunSnonWnonDb: tsp_AinjPpneMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_InjuredManDraggedActionsNon";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
