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
		class tsp_AcinPknlMwlkSnonWpstDb_agony: tsp_AcinPknlMwlkSnonWnonDb_agony
		{
			//--showHandgun=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWpstDnon_injured",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AcinPercMrunSnonWnonDf: InjuredMovedBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-wc-carrier.rtm";
			showHandGun = 1;
			actions="tsp_MoveWithInjuredManCarrierNonStill";
			limitGunMovement=0;
			aimPrecision=6;
			static=1;
			relSpeedMin=0.5;
			duty=0.5;
			headBobStrength=0;
			speed=1.30435;
			disableWeapons=1;
			canPullTrigger=0;
			disableWeaponsLong=1;
			ConnectTo[]=
			{
				"tsp_AcinPercMrunSnonWnonDf_agony",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSnonWnonDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWnonDf_death",
				0.1,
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
		class tsp_AcinPercMrunSnonWnonDb: tsp_AcinPercMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-wc-carrier-db.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSnonWnonDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWnonDf_death",
				0.1,
				"tsp_AcinPercMrunSnonWnonDfl",
				0.2,
				"tsp_AcinPercMrunSnonWnonDl",
				0.2,
				"tsp_AcinPercMrunSnonWnonDbl",
				0.2,
				"tsp_AcinPercMrunSnonWnonDbr",
				0.2,
				"tsp_AcinPercMrunSnonWnonDr",
				0.2,
				"tsp_AcinPercMrunSnonWnonDfr",
				0.2,
				"tsp_AcinPercMrunSnonWnonDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSnonWnonDbl: tsp_AcinPercMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-wc-carrier-dbl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSnonWnonDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWnonDf_death",
				0.1,
				"tsp_AcinPercMrunSnonWnonDfl",
				0.2,
				"tsp_AcinPercMrunSnonWnonDl",
				0.2,
				"tsp_AcinPercMrunSnonWnonDb",
				0.2,
				"tsp_AcinPercMrunSnonWnonDbr",
				0.2,
				"tsp_AcinPercMrunSnonWnonDr",
				0.2,
				"tsp_AcinPercMrunSnonWnonDfr",
				0.2,
				"tsp_AcinPercMrunSnonWnonDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSnonWnonDbr: tsp_AcinPercMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-wc-carrier-dbr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSnonWnonDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWnonDf_death",
				0.1,
				"tsp_AcinPercMrunSnonWnonDfl",
				0.2,
				"tsp_AcinPercMrunSnonWnonDl",
				0.2,
				"tsp_AcinPercMrunSnonWnonDbl",
				0.2,
				"tsp_AcinPercMrunSnonWnonDb",
				0.2,
				"tsp_AcinPercMrunSnonWnonDr",
				0.2,
				"tsp_AcinPercMrunSnonWnonDfr",
				0.2,
				"tsp_AcinPercMrunSnonWnonDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSnonWnonDfl: tsp_AcinPercMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-wc-carrier-dfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSnonWnonDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWnonDf_death",
				0.1,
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
				0.2,
				"tsp_AcinPercMrunSnonWnonDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSnonWnonDfr: tsp_AcinPercMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-wc-carrier-dfr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSnonWnonDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWnonDf_death",
				0.1,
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
				"tsp_AcinPercMrunSnonWnonDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSnonWnonDl: tsp_AcinPercMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-wc-carrier-dl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSnonWnonDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWnonDf_death",
				0.1,
				"tsp_AcinPercMrunSnonWnonDfl",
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
				0.2,
				"tsp_AcinPercMrunSnonWnonDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSnonWnonDr: tsp_AcinPercMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\firemancarrynon-wc-carrier-dr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AcinPercMstpSnonWnonDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AcinPercMrunSnonWnonDf_death",
				0.1,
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
				"tsp_AcinPercMrunSnonWnonDfr",
				0.2,
				"tsp_AcinPercMrunSnonWnonDf",
				0.2
			};
		};
		class tsp_AcinPercMrunSnonWpstDf: tsp_AcinPercMrunSnonWnonDf
		{
			actions="tsp_MoveWithInjuredManCarrierPstStill";
			canReload=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_pst_df.rtm";
			showHandGun = 1;
			//--showHandgun=1;
			disableWeapons=0;
			showWeaponAim=0;
			limitGunMovement=0.5;
			canPullTrigger=1;
			disableWeaponsLong=0;
			ConnectTo[]=
			{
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
				"tsp_AcinPercMstpSnonWpstDnon",
				0.1,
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
		class tsp_AcinPercMrunSnonWpstDfl: tsp_AcinPercMrunSnonWnonDfl
		{
			actions="tsp_MoveWithInjuredManCarrierPstStill";
			canReload=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_pst_dfl.rtm";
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
		class tsp_AcinPercMrunSnonWpstDfr: tsp_AcinPercMrunSnonWnonDfr
		{
			actions="tsp_MoveWithInjuredManCarrierPstStill";
			canReload=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_pst_dfr.rtm";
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
		class tsp_AcinPercMrunSnonWpstDl: tsp_AcinPercMrunSnonWnonDl
		{
			actions="tsp_MoveWithInjuredManCarrierPstStill";
			canReload=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\carrying\carrier_pst_dl.rtm";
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
				"tsp_AcinPercMrunSnonWpstDr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDbr",
				0.2,
				"tsp_AcinPercMrunSnonWpstDbl",
				0.2,
				"tsp_AcinPercMrunSnonWpstDb",
