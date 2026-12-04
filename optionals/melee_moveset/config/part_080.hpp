			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\low\rfl\amovpknlmtacslowwrfldf.rtm";
			showHandGun = 1;
			camShakeFire=1.15;
			aimPrecision=2;
			duty=0.25;
			interpolationSpeed=3;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDfl",
				0.02,
				"tsp_AovrPercMstpSlowWrflDf",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDfr",
				0.02,
				"tsp_AmovPknlMwlkSlowWrflDf",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02,
				"tsp_AmovPknlMrunSlowWrflDf",
				0.02,
				"tsp_AmovPercMtacSlowWrflDf_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDf",
				0.5,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWrflDf",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02
			};
		};
		class tsp_AmovPknlMtacSlowWrflDfl: tsp_AmovPknlMrunSlowWrflDfl
		{
			limitgunmovement=0.80000001;
			speed=1.45;
			actions="tsp_RifleKneelLowActionsTacFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\low\rfl\amovpknlmtacslowwrfldfl.rtm";
			showHandGun = 1;
			camShakeFire=1.15;
			aimPrecision=2;
			duty=0.2;
			interpolationSpeed=3;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSlowWrflDl",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDf",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPknlMwlkSlowWrflDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02,
				"tsp_AovrPercMstpSlowWrflDf",
				0.02,
				"tsp_AmovPknlMrunSlowWrflDfl",
				0.02,
				"tsp_AmovPercMtacSlowWrflDfl_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDfl",
				0.5,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02
			};
		};
		class tsp_AmovPknlMtacSlowWrflDl: tsp_AmovPknlMrunSlowWrflDl
		{
			limitgunmovement=0.80000001;
			speed=1.6;
			actions="tsp_RifleKneelLowActionsTacL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\low\rfl\amovpknlmtacslowwrfldl.rtm";
			showHandGun = 1;
			camShakeFire=1.15;
			aimPrecision=2;
			duty=0.2;
			interpolationSpeed=3;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSlowWrflDbl",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDfl",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPknlMwlkSlowWrflDl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDl",
				0.02,
				"tsp_AovrPercMstpSlowWrflDf",
				0.02,
				"tsp_AmovPercMtacSlowWrflDl_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDl",
				0.5,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWrflDl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDl",
				0.02
			};
		};
		class tsp_AmovPknlMtacSlowWrflDbl: tsp_AmovPknlMrunSlowWrflDbl
		{
			limitgunmovement=0.80000001;
			speed=1.6;
			actions="tsp_RifleKneelLowActionsTacBL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\low\rfl\amovpknlmtacslowwrfldbl.rtm";
			showHandGun = 1;
			camShakeFire=1.15;
			aimPrecision=2;
			duty=0.2;
			interpolationSpeed=3;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSlowWrflDl",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDb",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPknlMwlkSlowWrflDbl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbl",
				0.02,
				"tsp_AovrPercMstpSlowWrflDf",
				0.02,
				"tsp_AmovPercMtacSlowWrflDbl_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDbl",
				0.5,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWrflDbl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbl",
				0.02
			};
		};
		class tsp_AmovPknlMtacSlowWrflDb: tsp_AmovPknlMrunSlowWrflDb
		{
			limitgunmovement=0.80000001;
			speed=1.6;
			actions="tsp_RifleKneelLowActionsTacB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\low\rfl\amovpknlmtacslowwrfldb.rtm";
			showHandGun = 1;
			camShakeFire=1.15;
			aimPrecision=2;
			duty=0.2;
			interpolationSpeed=3;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSlowWrflDbl",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDbr",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPknlMwlkSlowWrflDb",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDb",
				0.02,
				"tsp_AovrPercMstpSlowWrflDf",
				0.02,
				"tsp_AmovPercMtacSlowWrflDb_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDb",
				0.5,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWrflDb",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDb",
				0.02
			};
		};
		class tsp_AmovPknlMtacSlowWrflDbr: tsp_AmovPknlMrunSlowWrflDbr
		{
			limitgunmovement=0.80000001;
			speed=1.6;
			actions="tsp_RifleKneelLowActionsTacBR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\low\rfl\amovpknlmtacslowwrfldbr.rtm";
			showHandGun = 1;
			camShakeFire=1.15;
			aimPrecision=2;
			duty=0.2;
			interpolationSpeed=3;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSlowWrflDb",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDr",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPknlMwlkSlowWrflDbr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbr",
				0.02,
				"tsp_AovrPercMstpSlowWrflDf",
				0.02,
				"tsp_AmovPercMtacSlowWrflDbr_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDbr",
				0.5,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWrflDbr",
				0.02
			};
		};
		class tsp_AmovPknlMtacSlowWrflDr: tsp_AmovPknlMrunSlowWrflDr
		{
			limitgunmovement=0.80000001;
			speed=1.71429;
			actions="tsp_RifleKneelLowActionsTacR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\low\rfl\amovpknlmtacslowwrfldr.rtm";
			showHandGun = 1;
			camShakeFire=1.15;
			aimPrecision=2;
			duty=0.2;
			interpolationSpeed=3;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSlowWrflDbr",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDfr",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPknlMwlkSlowWrflDr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDr",
				0.02,
				"tsp_AovrPercMstpSlowWrflDf",
				0.02,
				"tsp_AmovPercMtacSlowWrflDr_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDr",
				0.5,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWrflDr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDr",
				0.02
			};
		};
		class tsp_AmovPknlMtacSlowWrflDfr: tsp_AmovPknlMrunSlowWrflDfr
		{
			limitgunmovement=0.80000001;
			speed=1.75;
			actions="tsp_RifleKneelLowActionsTacFR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\low\rfl\amovpknlmtacslowwrfldfr.rtm";
			showHandGun = 1;
			camShakeFire=1.15;
			aimPrecision=2;
			duty=0.2;
			interpolationSpeed=3;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSlowWrflDf",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDr",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPknlMwlkSlowWrflDfr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02,
				"tsp_AovrPercMstpSlowWrflDf",
				0.02,
				"tsp_AmovPercMtacSlowWrflDfr_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDfr",
				0.5,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMwlkSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSrasWrflDf: tsp_AmovPknlMstpSrasWrflDnon
		{
			static=1;
			relSpeedMin=0.80000001;
			variantsPlayer[]={};
			soundEdge[]={0.123,0.34599999,0.60500002,0.852};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\ras\rfl\amovpknlmwlksraswrfldf.rtm";
			showHandGun = 1;
			speed=0.34999999;
			duty=0.25;
			soundOverride="Walk";
			leaningFactorBeg=0.75;
			leaningFactorEnd=0.75;
			soundEnabled=1;
			visibleSize=0.60000002;
			actions="tsp_RifleKneelActionsWlkF";
			headBobStrength=0.074626997;
			aimPrecision=3;
			camShakeFire=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_offset.p3d";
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
				"tsp_AmovPercMwlkSrasWrflDf",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWrflDfl",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDfr",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDf",
				0.025,
				"tsp_AovrPercMstpSrasWrflDf",
				1.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDf",
				0.02,
				"tsp_AmovPknlMwlkSlowWrflDf",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSrasWrflDfl: tsp_AmovPknlMwlkSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\ras\rfl\amovpknlmwlksraswrfldfl.rtm";
			showHandGun = 1;
			actions="tsp_RifleKneelActionsWlkFL";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDfl",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWrflDf",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDl",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDfl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDfl",
				0.02,
				"tsp_AmovPknlMwlkSlowWrflDfl",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSrasWrflDl: tsp_AmovPknlMwlkSrasWrflDf
		{
			soundEdge[]={0.18000001,0.68000001};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\ras\rfl\amovpknlmwlksraswrfldl.rtm";
			showHandGun = 1;
			speed=0.56526703;
			actions="tsp_RifleKneelActionsWlkL";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDl",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWrflDfl",
				0.025,
				"tsp_AmovPknlMevaSrasWrflDr",
				0.025,
				"tsp_AmovPknlMwlkSrasWrflDbl",
				0.025,
				"tsp_AmovPknlMrunSrasWrflDl",
				0.025,
				"tsp_AmovPknlMtacSrasWrflDl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
