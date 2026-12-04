				0.02,
				"tsp_AinjPpneMrunSnonWnonDb_release",
				0.1,
				"tsp_AinjPpneMrunSnonWnonDb_still",
				0.1
			};
		};
		class tsp_AinjPpneMrunSnonWnonDb_grab: tsp_AinjPpneMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemrunsnonwnondb_grab.rtm";
			showHandGun = 1;
			ragdoll=1;
			speed=1;
			looped=0;
			actions="tsp_InjuredManDraggedActionsNon";
			interpolationSpeed=0.85000002;
			ConnectTo[]=
			{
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
				"tsp_AinjPpneMrunSnonWnonDb_still",
				0.1,
				"tsp_AinjPpneMrunSnonWnonDb_release",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinjPpneMrunSnonWnonDb_release: tsp_AinjPpneMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemrunsnonwnondb_release.rtm";
			showHandGun = 1;
			speed=1;
			looped=0;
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
		class tsp_AinjPpneMrunSnonWnonDb_death: tsp_AinjPpneMrunSnonWnonDb_release
		{
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_Adth.p3d";
			ConnectTo[]={};
		};
		class tsp_AinjPpneMrunSnonWnonDb_still: tsp_AinjPpneMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\ainjppnemrunsnonwnondb_still.rtm";
			showHandGun = 1;
			actions="tsp_InjuredManDraggedActionsNon";
			ragdoll=1;
			ConnectTo[]=
			{
				"tsp_AinjPpneMrunSnonWnonDb",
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
				"tsp_AinjPpneMrunSnonWnonDb_release",
				0.1
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_1: Default
		{
			actions="tsp_MoveWithInjuredManDraggerNon";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\amovpercmstpsnonwnondnon_acinpknlmwlksnonwnondb_1.rtm";
			showHandGun = 1;
			speed=1;
			looped=0;
			disableWeapons=1;
			aiming="empty";
			aimingBody="empty";
			duty=0.2;
			interpolationSpeed=10.05;
			showWeaponAim=0;
			canPullTrigger=0;
			limitGunMovement=0;
			disableWeaponsLong=1;
			enableDirectControl=0;
			headBobMode=2;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_2",
				0.22
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPknlMwlkSnonWnonDb_AmovPercMstpSnonWnonDnon",
				0.2,
				"tsp_AcinPknlMwlkSnonWnonDb_death",
				0.2,
				"tsp_AcinPknlMwlkSnonWnonDb_agony",
				0.2
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AcinPknlMwlkSnonWpstDb_1: tsp_AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_1
		{
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon_AcinPknlMwlkSnonWpstDb_2",
				0.22
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPknlMwlkSnonWpstDb_AmovPercMstpSrasWpstDnon",
				0.2,
				"tsp_AcinPknlMwlkSnonWpstDb_death",
				0.2,
				"tsp_AcinPknlMwlkSnonWpstDb_agony",
				0.2
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_2: tsp_AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\amovpercmstpsnonwnondnon_acinpknlmwlksnonwnondb_2.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AcinPknlMstpSnonWnonDnon",
				0.0099999998,
				"tsp_AcinPknlMwlkSnonWnonDb",
				0.0099999998
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AcinPknlMwlkSnonWpstDb_2: tsp_AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_2
		{
			actions="tsp_MoveWithInjuredManDraggerPst";
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AcinPknlMstpSnonWpstDnon",
				0.0099999998,
				"tsp_AcinPknlMwlkSnonWpstDb",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPknlMwlkSnonWpstDb_AmovPercMstpSrasWpstDnon",
				0.2,
				"tsp_AcinPknlMwlkSnonWpstDb_death",
				0.2,
				"tsp_AcinPknlMwlkSnonWpstDb_agony",
				0.2
			};
		};
		class tsp_AcinPknlMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmwlksnonwnondb_still.rtm";
			showHandGun = 1;
			speed=1e+010;
			looped=1;
			duty=-0.30000001;
			interpolationSpeed=6.0500002;
			ConnectTo[]=
			{
				"tsp_AcinPknlMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPknlMwlkSnonWnonDb_AmovPercMstpSnonWnonDnon",
				0.15000001,
				"tsp_AcinPknlMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.1,
				"tsp_AcinPknlMwlkSnonWnonDb",
				0.1,
				"tsp_AcinPknlMwlkSnonWnonDb_death",
				0.2,
				"tsp_AcinPknlMwlkSnonWnonDb_agony",
				0.2,
				"Helper_SwitchToCarrynon",
				0.1
			};
		};
		class tsp_AcinPknlMstpSnonWpstDnon: tsp_AcinPknlMstpSrasWrflDnon
		{
			actions="tsp_MoveWithInjuredManDraggerPst";
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AcinPknlMstpSnonWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPknlMwlkSnonWpstDb_AmovPercMstpSrasWpstDnon",
				0.15000001,
				"tsp_AcinPknlMstpSnonWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.1,
				"tsp_AcinPknlMwlkSnonWpstDb",
				0.1,
				"tsp_AcinPknlMwlkSnonWpstDb_death",
				0.2,
				"tsp_AcinPknlMwlkSnonWpstDb_agony",
				0.2,
				"Helper_SwitchToCarrynon_pst",
				0.1
			};
		};
		class tsp_DraggerBasenon: tsp_DraggerBase
		{
			actions="tsp_MoveWithInjuredManDraggernon";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\amovpercmstpsnonwnondnon_acinpknlmwlksnonwnondb_1.rtm";
			showHandGun = 1;
			disableWeaponsLong=1;
		};
		class tsp_AcinPknlMwlkSnonWnonDb_AmovPercMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmwlksnonwnondb_amovpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			duty=-0.5;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.15000001
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AcinPknlMwlkSnonWpstDb_AmovPercMstpSrasWpstDnon: tsp_AcinPknlMwlkSnonWnonDb_AmovPercMstpSnonWnonDnon
		{
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AcinPknlMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon: tsp_DraggerBasenon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmstpsnonwnondnon_amovpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.55000001;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.15000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AcinPknlMstpSnonWpstDnon_AmovPknlMstpSrasWpstDnon: tsp_AcinPknlMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon
		{
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon",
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
		class tsp_AcinPknlMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon: tsp_DraggerBasenon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmstpsnonwnondnon_amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.40000001;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.15000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AcinPknlMstpSnonWpstDnon_AmovPpneMstpSrasWpstDnon: tsp_AcinPknlMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon
		{
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon",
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
		class tsp_AcinPknlMwlkSnonWnonDb: tsp_AmovPercMstpSnonWnonDnon_AcinPknlMwlkSnonWnonDb_1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmwlksnonwnondb.rtm";
			showHandGun = 1;
			looped=1;
			duty=6;
			interpolationSpeed=4.0999999;
			ConnectTo[]=
			{
				"tsp_AcinPknlMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPknlMstpSnonWnonDnon",
				0.1,
				"tsp_AcinPknlMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.1,
				"tsp_AcinPknlMwlkSnonWnonDb_AmovPercMstpSnonWnonDnon",
				0.1,
				"tsp_AcinPknlMwlkSnonWnonDb_death",
				0.2,
				"tsp_AcinPknlMwlkSnonWnonDb_agony",
				0.2
			};
		};
		class tsp_AcinPknlMwlkSnonWpstDb: tsp_AcinPknlMwlkSrasWrflDb
		{
			actions="tsp_MoveWithInjuredManDraggerPst";
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AcinPknlMstpSnonWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPknlMstpSnonWpstDnon",
				0.1,
				"tsp_AcinPknlMstpSnonWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.1,
				"tsp_AcinPknlMwlkSnonWpstDb_AmovPercMstpSrasWpstDnon",
				0.1,
				"tsp_AcinPknlMwlkSnonWpstDb_death",
				0.2,
				"tsp_AcinPknlMwlkSnonWpstDb_agony",
				0.2
			};
		};
		class tsp_AcinPknlMwlkSnonWnonDb_death: tsp_AcinPknlMwlkSnonWnonDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\acinpknlmwlksnonwnondb_death.rtm";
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
		class tsp_AcinPknlMwlkSnonWpstDb_death: tsp_AcinPknlMwlkSnonWnonDb_death
		{
			//--showHandgun=1;
		};
		class tsp_AcinPknlMwlkSnonWnonDb_agony: tsp_AmovPpneMstpSnonWnonDnon_injured
		{
			actions="tsp_InjuredManActionSnon_norot";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
