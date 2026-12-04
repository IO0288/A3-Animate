			actions="tsp_SurfaceDivingRifleActionsWlkF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\rfl\asdvpercmrunsnonwrfldf.rtm";
			showHandGun = 1;
			speed=0.122414;
			relSpeedMax=1.5;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pswm_Mrun.p3d";
			duty=-0.2;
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
				"tsp_AsdvPercMsprSnonWrflDf",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDf",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDf",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDf",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999
			};
			enableBinocular=0;
		};
		class tsp_AsdvPercMwlkSnonWrflDfr: tsp_AsdvPercMwlkSnonWrflDf
		{
			actions="tsp_SurfaceDivingRifleActionsWlkFR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\rfl\asdvpercmrunsnonwrfldfr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDfr",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMwlkSnonWrflDfl: tsp_AsdvPercMwlkSnonWrflDf
		{
			actions="tsp_SurfaceDivingRifleActionsWlkFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\rfl\asdvpercmrunsnonwrfldfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDfl",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMwlkSnonWrflDb: tsp_AsdvPercMwlkSnonWrflDf
		{
			actions="tsp_SurfaceDivingRifleActionsWlkB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\rfl\asdvpercmrunsnonwrfldb.rtm";
			showHandGun = 1;
			speed=0.1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDb",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDb",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDbr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDbl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDb",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDb",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMwlkSnonWrflDbr: tsp_AsdvPercMwlkSnonWrflDb
		{
			actions="tsp_SurfaceDivingRifleActionsWlkBR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\rfl\asdvpercmrunsnonwrfldbr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDbr",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDbr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDb",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDbl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDbr",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDbr",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMwlkSnonWrflDbl: tsp_AsdvPercMwlkSnonWrflDb
		{
			actions="tsp_SurfaceDivingRifleActionsWlkBL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\rfl\asdvpercmrunsnonwrfldbl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDbl",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDbl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDb",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDbr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDbl",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDbl",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMwlkSnonWrflDl: tsp_AsdvPercMwlkSnonWrflDf
		{
			actions="tsp_SurfaceDivingRifleActionsWlkL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\rfl\asdvpercmrunsnonwrfldl.rtm";
			showHandGun = 1;
			speed=0.1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDl",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDbl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDl",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMwlkSnonWrflDr: tsp_AsdvPercMwlkSnonWrflDf
		{
			actions="tsp_SurfaceDivingRifleActionsWlkR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\rfl\asdvpercmrunsnonwrfldr.rtm";
			showHandGun = 1;
			speed=0.1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDr",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDbr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDr",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMtacSnonWrflDf: tsp_AsdvPercMstpSnonWrflDnon
		{
			aimPrecision=4;
			stamina=-0.1;
			limitGunMovement=0;
			disableWeaponsLong=1;
			disableWeapons=1;
			leftHandIKCurve[]={0};
			actions="tsp_SurfaceDivingRifleActionsTacF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\rfl\asdvpercmrunsnonwrfldf.rtm";
			showHandGun = 1;
			speed=0.122414;
			relSpeedMax=1.5;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pswm_Mrun.p3d";
			duty=-0.2;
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
				"tsp_AsdvPercMsprSnonWrflDf",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDf",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDl",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDr",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDf",
				0.02,
				"tsp_AdvePercMtacSnonWrflDf",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999
			};
			enableBinocular=0;
		};
		class tsp_AsdvPercMtacSnonWrflDfr: tsp_AsdvPercMtacSnonWrflDf
		{
			actions="tsp_SurfaceDivingRifleActionsTacFR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\rfl\asdvpercmrunsnonwrfldfr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDf",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDl",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDr",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDfr",
				0.02,
				"tsp_AdvePercMtacSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMtacSnonWrflDfl: tsp_AsdvPercMtacSnonWrflDf
		{
			actions="tsp_SurfaceDivingRifleActionsTacFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\rfl\asdvpercmrunsnonwrfldfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDf",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDl",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDr",
				0.02,
