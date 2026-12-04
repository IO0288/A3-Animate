		};
		class tsp_AmovPercMwlkSlowWrflDf_v2: tsp_AmovPercMwlkSlowWrflDf_v1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\rfl\amovpercmwlkslowwrfldf_v2.rtm";
			showHandGun = 1;
			speed=0.20689701;
			leftHandIKCurve[]={1};
			VariantsPlayer[]=
			{
				"tsp_AmovPercMwlkSlowWrflDf_v1",
				0.1,
				"tsp_AmovPercMwlkSlowWrflDf_v2",
				0.80000001,
				"tsp_AmovPercMwlkSlowWrflDf_v3",
				0.1
			};
			VariantsAI[]=
			{
				"tsp_AmovPercMwlkSlowWrflDf_v1",
				0.1,
				"tsp_AmovPercMwlkSlowWrflDf_v2",
				0.80000001,
				"tsp_AmovPercMwlkSlowWrflDf_v3",
				0.1
			};
		};
		class tsp_AmovPercMwlkSlowWrflDf_v3: tsp_AmovPercMwlkSlowWrflDf_v1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\rfl\amovpercmwlkslowwrfldf_v3.rtm";
			showHandGun = 1;
			speed=0.20689701;
			leftHandIKCurve[]={1};
			VariantsPlayer[]=
			{
				"tsp_AmovPercMwlkSlowWrflDf_v1",
				0.1,
				"tsp_AmovPercMwlkSlowWrflDf_v2",
				0.1,
				"tsp_AmovPercMwlkSlowWrflDf_v3",
				0.80000001
			};
			VariantsAI[]=
			{
				"tsp_AmovPercMwlkSlowWrflDf_v1",
				0.1,
				"tsp_AmovPercMwlkSlowWrflDf_v2",
				0.1,
				"tsp_AmovPercMwlkSlowWrflDf_v3",
				0.80000001
			};
		};
		class tsp_AidlPercMwlkSrasWrflDf: tsp_AmovPercMwlkSlowWrflDf_ver2
		{
			actions="tsp_RifleStandActions_Idle";
			static=1;
			relSpeedMin=0.5;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMwlkSlowWrflDf_ver2",
				0.0099999998,
				"tsp_AmovPercMwlkSlowWrflDf",
				0.5,
				"tsp_AidlPercMrunSrasWrflDf",
				0.025,
				"tsp_AidlPercMevaSrasWrflDf",
				0.025,
				"tsp_AidlPercMwlkSrasWrflDb",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_AI",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWrflDfl_ver2: tsp_AmovPercMwlkSlowWrflDf_ver2
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\rfl\amovpercmwlkslowwrfldfl_ver2.rtm";
			showHandGun = 1;
			actions="tsp_RifleLowStandActionsWlkFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDf_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDl_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDf",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDl",
				0.5,
				"tsp_AmovPercMrunSlowWrflDfl",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDfl",
				0.029999999,
				"tsp_AmovPercMevaSlowWrflDfl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDfl_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDfl",
				0.5,
				"tsp_AmovPercMwlkSrasWrflDfl",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWrflDl_ver2: tsp_AmovPercMwlkSlowWrflDf_ver2
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\rfl\amovpercmwlkslowwrfldl_ver2.rtm";
			showHandGun = 1;
			speed=0.17679;
			actions="tsp_RifleLowStandActionsWlkL";
			SoundEdge[]={0.074380003,0.198347,0.32231399,0.44628099,0.54851198,0.68594998,0.81818199,0.93388402};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDfl_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDbl_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDfl",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDbl",
				0.5,
				"tsp_AmovPercMrunSlowWrflDl",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDl",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDl_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDl",
				0.5,
				"tsp_AmovPercMwlkSrasWrflDl",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWrflDbl_ver2: tsp_AmovPercMwlkSlowWrflDf_ver2
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\rfl\amovpercmwlkslowwrfldbl_ver2.rtm";
			showHandGun = 1;
			speed=0.197726;
			actions="tsp_RifleLowStandActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDl_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDb_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDl",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDb",
				0.5,
				"tsp_AmovPercMrunSlowWrflDbl",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDbl",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDbl_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDbl",
				0.5,
				"tsp_AmovPercMwlkSrasWrflDbl",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWrflDb_ver2: tsp_AmovPercMwlkSlowWrflDf_ver2
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\rfl\amovpercmwlkslowwrfldb_ver2.rtm";
			showHandGun = 1;
			speed=0.197726;
			actions="tsp_RifleLowStandActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDbl_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDbr_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDbl",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDbr",
				0.5,
				"tsp_AmovPercMrunSlowWrflDb",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDb",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDb_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDb",
				0.5,
				"tsp_AmovPercMwlkSrasWrflDb",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWrflDbr_ver2: tsp_AmovPercMwlkSlowWrflDf_ver2
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\rfl\amovpercmwlkslowwrfldbr_ver2.rtm";
			showHandGun = 1;
			speed=0.197726;
			actions="tsp_RifleLowStandActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDb_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDr_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDb",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDr",
				0.5,
				"tsp_AmovPercMrunSlowWrflDbr",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDbr",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDbr_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDbr",
				0.5,
				"tsp_AmovPercMwlkSrasWrflDbr",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWrflDr_ver2: tsp_AmovPercMwlkSlowWrflDf_ver2
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\rfl\amovpercmwlkslowwrfldr_ver2.rtm";
			showHandGun = 1;
			speed=0.214284;
			actions="tsp_RifleLowStandActionsWlkR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDbr_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDfr_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDbr",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDfr",
				0.5,
				"tsp_AmovPercMrunSlowWrflDr",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDr",
				0.029999999,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDr_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDr",
				0.5,
				"tsp_AmovPercMwlkSrasWrflDr",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWrflDfr_ver2: tsp_AmovPercMwlkSlowWrflDf_ver2
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\rfl\amovpercmwlkslowwrfldfr_ver2.rtm";
			showHandGun = 1;
			actions="tsp_RifleLowStandActionsWlkFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDf_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDr_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDf",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDr",
				0.5,
				"tsp_AmovPercMrunSlowWrflDfr",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDfr",
				0.029999999,
				"tsp_AmovPercMevaSlowWrflDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDfr_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDfr",
				0.5,
				"tsp_AmovPercMwlkSrasWrflDfr",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWrflDf: tsp_AmovPercMstpSlowWrflDnon
		{
			stamina=-0.1;
			aimPrecision=3;
			variantsPlayer[]={};
			visibleSize=0.90012097;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldf.rtm";
			showHandGun = 1;
			soundEdge[]={0.25,0.5,0.75,1};
			speed=0.715882;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Mrun_Slow_Wrfl.p3d";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			soundOverride="run";
			duty=0.2;
			showWeaponAim=1;
			disableWeapons=1;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			soundEnabled=1;
			limitGunMovement=0.1;
			actions="tsp_RifleLowStandActionsRunF";
			Walkcycles=2;
			headBobStrength=0.23;
			interpolationSpeed=3;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDf_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDf",
				0.5,
				"tsp_AidlPercMrunSrasWrflDf",
				0.0099999998,
				"tsp_AmovPercMrunSlowWrflDfl",
				0.025,
				"tsp_AmovPercMrunSlowWrflDfr",
				0.025,
				"tsp_AmovPercMrunSrasWrflDf",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDf",
				0.029999999,
				"tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMevaSrasWrflDf",
				0.025,
				"tsp_AmovPercMevaSlowWrflDf",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWrflDf_AmovPercMstpSrasWrflDnon_gthStart",
				0.1,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDf_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDf",
				0.5,
				"tsp_AmovPercMwlkSrasWrflDf",
				0.02,
				"tsp_AmovPercMtacSrasWrflDf",
				0.02
			};
		};
		class tsp_AidlPercMrunSrasWrflDf: tsp_AmovPercMrunSlowWrflDf
		{
			actions="tsp_RifleStandActions_Idle";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMwlkSrasWrflDf",
				0.025,
				"tsp_AmovPercMrunSlowWrflDf",
				0.0099999998,
				"tsp_AidlPercMevaSrasWrflDf",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_AI",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWrflDfl: tsp_AmovPercMrunSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldfl.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Mrun_Slow_Wrfl.p3d";
			duty=0.2;
			actions="tsp_RifleLowStandActionsRunFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDfl_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDfl",
				0.5,
