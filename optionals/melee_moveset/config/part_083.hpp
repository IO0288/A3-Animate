				,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.029999999,
				"tsp_AmovPercMrunSrasWrflDbl",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWrflDbl",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDl",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDb",
				0.025,
				"tsp_AmovPknlMtacSrasWrflDbl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1
			};
		};
		class tsp_AmovPknlMrunSrasWrflDbr: tsp_AmovPknlMrunSrasWrflDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\rfl\amovpknlmrunsraswrfldbr.rtm";
			showHandGun = 1;
			actions="tsp_RifleKneelActionsRunBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.029999999,
				"tsp_AmovPercMrunSrasWrflDbr",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWrflDbr",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDb",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDr",
				0.025,
				"tsp_AmovPknlMtacSrasWrflDbr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMrunSlowWrflDbr",
				0.025
			};
		};
		class tsp_AmovPknlMrunSrasWrflDbr_ldst: tsp_AmovPknlMrunSrasWrflDbr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\rfl\amovpknlmrunsraswrfldbr_ldst.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.029999999,
				"tsp_AmovPercMrunSrasWrflDbr",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWrflDbr",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDb",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDr",
				0.025,
				"tsp_AmovPknlMtacSrasWrflDbr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1
			};
		};
		class tsp_AmovPknlMrunSrasWrflDr: tsp_AmovPknlMrunSrasWrflDfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\rfl\amovpknlmrunsraswrfldr.rtm";
			showHandGun = 1;
			speed=0.78818703;
			actions="tsp_RifleKneelActionsRunR";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_side.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSrasWrflDr",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWrflDr",
				0.025,
				"tsp_AmovPknlMevaSrasWrflDr",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDbr",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDfr",
				0.025,
				"tsp_AmovPknlMtacSrasWrflDr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.029999999,
				"tsp_AmovPknlMrunSrasWrflDl",
				0.2,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMrunSlowWrflDr",
				0.025
			};
		};
		class tsp_AmovPknlMrunSrasWrflDr_ldst: tsp_AmovPknlMrunSrasWrflDr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\rfl\amovpknlmrunsraswrfldr_ldst.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSrasWrflDr",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWrflDr",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDbr",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDfr",
				0.025,
				"tsp_AmovPknlMtacSrasWrflDr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.029999999,
				"tsp_AmovPknlMrunSrasWrflDl",
				0.2
			};
		};
		class tsp_AmovPknlMrunSrasWrflDfr: tsp_AmovPknlMrunSrasWrflDfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\rfl\amovpknlmrunsraswrfldfr.rtm";
			showHandGun = 1;
			actions="tsp_RifleKneelActionsRunFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.029999999,
				"tsp_AmovPercMrunSrasWrflDfr",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWrflDfr",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDf",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDr",
				0.025,
				"tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMevaSrasWrflDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMrunSlowWrflDfr",
				0.025
			};
		};
		class tsp_AmovPknlMrunSrasWrflDfr_ldst: tsp_AmovPknlMrunSrasWrflDfr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\ras\rfl\amovpknlmrunsraswrfldfr_ldst.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPknlMtacSrasWrflDf: tsp_AmovPknlMrunSrasWrflDf
		{
			soundOverride="walk";
			stamina=-0.1;
			duty=0.60000002;
			limitgunmovement=0.80000001;
			actions="tsp_RifleKneelActionsTacF";
			speed=0.55000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\rfl\amovpknlmtacsraswrfldf.rtm";
			showHandGun = 1;
			camShakeFire=1.15;
			aimPrecision=5;
			interpolationSpeed=4;
			headBobStrength=0.29353201;
			showWeaponAim=1;
			disableWeaponsLong=0;
			disableWeapons=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_offset.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.025,
				"tsp_AmovPercMtacSrasWrflDf",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDf",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDf",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWrflDl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDb",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDr",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDf",
				0.02,
				"tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMevaSrasWrflDf",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWrflDfl: tsp_AmovPknlMtacSrasWrflDf
		{
			actions="tsp_RifleKneelActionsTacFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\rfl\amovpknlmtacsraswrfldfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWrflDl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02,
				"tsp_AmovPercMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDfl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWrflDbl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDb",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDfl",
				0.02,
				"tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMevaSrasWrflDfl",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWrflDl: tsp_AmovPknlMtacSrasWrflDf
		{
			speed=0.61643797;
			actions="tsp_RifleKneelActionsTacL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\rfl\amovpknlmtacsraswrfldl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWrflDbl",
				0.025,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPercMtacSrasWrflDl",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDl",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDb",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDl",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWrflDb: tsp_AmovPknlMtacSrasWrflDf
		{
			speed=0.585738;
			actions="tsp_RifleKneelActionsTacB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\rfl\amovpknlmtacsraswrfldb.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_Db.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWrflDbl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbr",
				0.02,
				"tsp_AmovPercMtacSrasWrflDb",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDb",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDb",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDb",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWrflDbl: tsp_AmovPknlMtacSrasWrflDb
		{
			actions="tsp_RifleKneelActionsTacBL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\rfl\amovpknlmtacsraswrfldbl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWrflDl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDb",
				0.02,
				"tsp_AmovPercMtacSrasWrflDbl",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDbl",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDbl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDbl",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWrflDbr: tsp_AmovPknlMtacSrasWrflDb
		{
			actions="tsp_RifleKneelActionsTacBr";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\rfl\amovpknlmtacsraswrfldbr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWrflDb",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDr",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDbr",
				0.02,
				"tsp_AmovPercMtacSrasWrflDbr",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDbr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02,
