				"Unconscious",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.050000001,
				"tsp_AsdvPercMstpSnonWrflDnon_turnR",
				0.050000001,
				"tsp_AdvePercMstpSnonWrflDnon_turnR",
				0.050000001
			};
		};
		class tsp_AbdvPercMwlkSnonWrflDf: tsp_AbdvPercMstpSnonWrflDnon
		{
			aimPrecision=4;
			stamina=-0.1;
			limitGunMovement=0;
			disableWeaponsLong=1;
			disableWeapons=1;
			actions="tsp_BottomDivingRifleActionsWlkF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldf.rtm";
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
				"tsp_AbdvPercMsprSnonWrflDf",
				0.02,
				"tsp_AbdvPercMrunSnonWrflDf",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDf",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDfr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDfl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDf",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AbdvPercMwlkSnonWrflDfr: tsp_AbdvPercMwlkSnonWrflDf
		{
			actions="tsp_BottomDivingRifleActionsWlkFR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldfr.rtm";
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
				"tsp_AbdvPercMrunSnonWrflDfr",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDfr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDfl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDfr",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
			enableBinocular=0;
		};
		class tsp_AbdvPercMwlkSnonWrflDfl: tsp_AbdvPercMwlkSnonWrflDf
		{
			actions="tsp_BottomDivingRifleActionsWlkFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldfl.rtm";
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
				"tsp_AbdvPercMrunSnonWrflDfl",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDfl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDfr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDfl",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AbdvPercMwlkSnonWrflDb: tsp_AbdvPercMwlkSnonWrflDf
		{
			leftHandIKCurve[]={0};
			actions="tsp_BottomDivingRifleActionsWlkB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldb.rtm";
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
				"tsp_AbdvPercMrunSnonWrflDb",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDb",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDbr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDbl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDb",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDb",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AbdvPercMwlkSnonWrflDbr: tsp_AbdvPercMwlkSnonWrflDb
		{
			actions="tsp_BottomDivingRifleActionsWlkBR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldbr.rtm";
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
				"tsp_AbdvPercMrunSnonWrflDbr",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDbr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDb",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDbl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDbr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDbr",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
			enableBinocular=0;
		};
		class tsp_AbdvPercMwlkSnonWrflDbl: tsp_AbdvPercMwlkSnonWrflDb
		{
			actions="tsp_BottomDivingRifleActionsWlkBL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldbl.rtm";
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
				"tsp_AbdvPercMrunSnonWrflDbl",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDbl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDb",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDbr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDbl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDbl",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AbdvPercMwlkSnonWrflDl: tsp_AbdvPercMwlkSnonWrflDf
		{
			actions="tsp_BottomDivingRifleActionsWlkL";
			leftHandIKCurve[]={0};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldl.rtm";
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
				"tsp_AbdvPercMrunSnonWrflDl",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDfl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDbl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AbdvPercMwlkSnonWrflDr: tsp_AbdvPercMwlkSnonWrflDf
		{
			actions="tsp_BottomDivingRifleActionsWlkR";
			leftHandIKCurve[]={0};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldr.rtm";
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
				"tsp_AbdvPercMrunSnonWrflDr",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDfr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDbr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
			enableBinocular=0;
		};
		class tsp_AbdvPercMtacSnonWrflDf: tsp_AbdvPercMstpSnonWrflDnon
		{
			aimPrecision=4;
			stamina=-0.1;
			limitGunMovement=0;
			disableWeaponsLong=1;
			disableWeapons=1;
			actions="tsp_BottomDivingRifleActionsTacF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldf.rtm";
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
				"tsp_AbdvPercMsprSnonWrflDf",
				0.02,
				"tsp_AbdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AbdvPercMrunSnonWrflDf",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDfr",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDfl",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDl",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDr",
				0.02,
				"tsp_AdvePercMtacSnonWrflDf",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDf",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AbdvPercMtacSnonWrflDfr: tsp_AbdvPercMtacSnonWrflDf
		{
			actions="tsp_BottomDivingRifleActionsTacFR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldfr.rtm";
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
				"tsp_AbdvPercMwlkSnonWrflDfr",
				0.02,
				"tsp_AbdvPercMrunSnonWrflDfr",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDf",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDfl",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDl",
				0.02,
				"tsp_AbdvPercMtacSnonWrflDr",
				0.02,
				"tsp_AdvePercMtacSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDfr",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AbdvPercMtacSnonWrflDfl: tsp_AbdvPercMtacSnonWrflDf
		{
			actions="tsp_BottomDivingRifleActionsTacFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
