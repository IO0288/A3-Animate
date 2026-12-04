				0.02,
				"tsp_AsdvPercMrunSnonWnonDl",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDr",
				0.02,
				"tsp_AbdvPercMrunSnonWnonDbl",
				0.02,
				"tsp_AdvePercMrunSnonWnonDbl",
				0.02,
				"tsp_AsdvPercMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWnonDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMrunSnonWnonDl: tsp_AsdvPercMrunSnonWnonDf
		{
			actions="tsp_SurfaceDivingActionsRunL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\non\asdvpercmrunsnonwnondl.rtm";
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
				"tsp_AsdvPercMwlkSnonWnonDl",
				0.02,
				"tsp_AsdvPercMtacSnonWnonDl",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDfl",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDbl",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDl",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDf",
				0.02,
				"tsp_AbdvPercMrunSnonWnonDl",
				0.02,
				"tsp_AdvePercMrunSnonWnonDl",
				0.02,
				"tsp_AsdvPercMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWnonDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMrunSnonWnonDr: tsp_AsdvPercMrunSnonWnonDf
		{
			actions="tsp_SurfaceDivingActionsRunR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\run\non\non\asdvpercmrunsnonwnondr.rtm";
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
				"tsp_AsdvPercMwlkSnonWnonDr",
				0.02,
				"tsp_AsdvPercMtacSnonWnonDr",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDfr",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDbr",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDr",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDf",
				0.02,
				"tsp_AbdvPercMrunSnonWnonDr",
				0.02,
				"tsp_AdvePercMrunSnonWnonDr",
				0.02,
				"tsp_AsdvPercMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWnonDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMsprSnonWnonDf: tsp_AsdvPercMrunSnonWnonDf
		{
			stamina=-1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\spr\non\non\advepercmsprsnonwnondf.rtm";
			showHandGun = 1;
			actions="tsp_SurfaceDivingActionsFastF";
			speed=0.14336;
			duty=0.80000001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDf",
				0.02,
				"tsp_AbdvPercMsprSnonWnonDf",
				0.02,
				"tsp_AdvePercMsprSnonWnonDf",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDfl",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDfr",
				0.02,
				"tsp_AsdvPercMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWnonDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMstpSnonWrflDnon: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			variantsAI[]={};
			actions="tsp_SurfaceDivingRifleActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\stp\non\rfl\asdvpercmstpsnonwrfldnon.rtm";
			showHandGun = 1;
			InterpolationSpeed=2.5;
			speed=0.079999998;
			static=1;
			relSpeedMin=0.5;
			soundEdge[]={0.5};
			limitGunMovement=1;
			soundOverride="swim";
			soundEnabled=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pswm_Mnon.p3d";
			aimPrecision=2;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_turnL",
				0.050000001,
				"tsp_AsdvPercMstpSnonWrflDnon_turnR",
				0.050000001,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.0099999998,
				"tsp_AsdvPercMrunSnonWrflDf",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDb",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDbr",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDbl",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDr",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDf",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDb",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDbr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDbl",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDr",
				0.02,
				"tsp_AsdvPercMwlkSnonWrflDl",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDf",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDfr",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDfl",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDb",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDbr",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDbl",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDr",
				0.02,
				"tsp_AsdvPercMtacSnonWrflDl",
				0.02,
				"tsp_AsdvPercMsprSnonWrflDf",
				0.02,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.0099999998,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.0099999998,
				"tsp_AsdvPercMstpSnonWrflDnon_goup",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_godown",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon_AsdvPercMstpSnonWrflDnon_putDown",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.039999999,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.039999999,
				"tsp_AsdvPercMstpSnonWrflDnon_relax",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AsdvPercMstpSnonWrflDnon_AsdvPercMstpSnonWrflDnon_putDown: tsp_AsdvPercMstpSnonWrflDnon
		{
			looped=0;
			static=1;
			relSpeedMin=0.5;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\rfl\advepercmstpsnonwrfldnon_invin.rtm";
			showHandGun = 1;
			speed=1.63636;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			leftHandIKCurve[]={0,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AsdvPercMstpSnonWrflDnon_putDown_AsdvPercMstpSnonWrflDnon",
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
				0.02
			};
		};
		class tsp_AsdvPercMstpSnonWrflDnon_putDown_AsdvPercMstpSnonWrflDnon: tsp_AsdvPercMstpSnonWrflDnon
		{
			looped=0;
			static=1;
			relSpeedMin=0.5;
			canBlendStep=0;
			minPlayTime=0.75;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\rfl\advepercmstpsnonwrfldnon_invout.rtm";
			showHandGun = 1;
			speed=0.470588;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AsdvPercMstpSnonWrflDnon_relax: tsp_AsdvPercMstpSnonWrflDnon
		{
			speed=-5;
			ConnectTo[]=
			{
				"tsp_AsdvPercMstpSnonWrflDnon",
				10.1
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
		class tsp_AsdvPercMstpSnonWrflDnon_GetInSDV: tsp_AsdvPercMstpSnonWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_getinsdv.rtm";
			showHandGun = 1;
			speed=0.31999999;
			duty=0.5;
			static=1;
			relSpeedMin=0.5;
			ConnectTo[]=
			{
				"tsp_AsdvPercMstpSnonWrflDnon",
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
		class tsp_AsdvPercMstpSnonWrflDnon_GetOutSDV: tsp_AsdvPercMstpSnonWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_getoutsdv.rtm";
			showHandGun = 1;
			speed=0.31999999;
			duty=0.5;
			static=1;
			relSpeedMin=0.5;
			ConnectTo[]=
			{
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.2
			};
			enableBinocular=0;
		};
		class tsp_AsdvPercMstpSnonWrflDnon_goup: tsp_AsdvPercMstpSnonWrflDnon
		{
			stamina=-0.1;
			disableWeapons=1;
			disableWeaponsLong=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\rfl\advepercmstpsnonwrfldnon_goup.rtm";
			showHandGun = 1;
			speed=0.60000002;
			duty=0.60000002;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.2,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.2,
				"tsp_AdvePercMstpSnonWrflDnon_goup",
				0.1,
				"tsp_AbdvPercMstpSnonWrflDnon_goup",
				0.1
			};
			enableBinocular=0;
		};
		class tsp_AsdvPercMstpSnonWrflDnon_godown: tsp_AsdvPercMstpSnonWrflDnon
		{
			stamina=-0.1;
			disableWeapons=1;
			disableWeaponsLong=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\rfl\advepercmstpsnonwrfldnon_godown.rtm";
			showHandGun = 1;
			speed=0.80000001;
			duty=1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.2,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.2,
				"tsp_AdvePercMstpSnonWrflDnon_godown",
				0.1,
				"tsp_AbdvPercMstpSnonWrflDnon_godown",
				0.1
			};
		};
		class tsp_AsdvPercMstpSnonWrflDnon_turnL: tsp_AsdvPercMstpSnonWrflDnon
		{
			speed=0.17142899;
			relSpeedMax=1.5;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pswm_Mrun.p3d";
			duty=-0.1;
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
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.050000001,
				"tsp_AdvePercMstpSnonWrflDnon_turnL",
				0.050000001,
				"tsp_AbdvPercMstpSnonWrflDnon_turnL",
				0.050000001
			};
			enableBinocular=0;
		};
		class tsp_AsdvPercMstpSnonWrflDnon_turnR: tsp_AsdvPercMstpSnonWrflDnon
		{
			speed=0.17142899;
			relSpeedMax=1.5;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pswm_Mrun.p3d";
			duty=-0.1;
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
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.050000001,
				"tsp_AdvePercMstpSnonWrflDnon_turnR",
				0.050000001,
				"tsp_AbdvPercMstpSnonWrflDnon_turnR",
				0.050000001
			};
			enableBinocular=0;
		};
		class tsp_AsdvPercMwlkSnonWrflDf: tsp_AsdvPercMstpSnonWrflDnon
		{
			aimPrecision=4;
			stamina=-0.1;
			limitGunMovement=0;
			disableWeaponsLong=1;
			disableWeapons=1;
