				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AdvePercMrunSnonWrflDl: tsp_AdvePercMrunSnonWrflDf
		{
			actions="tsp_DivingRifleActionsRunL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldl.rtm";
			showHandGun = 1;
			speed=0.2;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDl",
				0.02,
				"tsp_AdvePercMtacSnonWrflDl",
				0.02,
				"tsp_AdvePercMrunSnonWrflDfl",
				0.02,
				"tsp_AdvePercMrunSnonWrflDbl",
				0.02,
				"tsp_AdvePercMrunSnonWrflDl",
				0.02,
				"tsp_AdvePercMrunSnonWrflDf",
				0.02,
				"tsp_AbdvPercMrunSnonWrflDl",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDl",
				0.02,
				"tsp_AdvePercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AdvePercMrunSnonWrflDr: tsp_AdvePercMrunSnonWrflDf
		{
			actions="tsp_DivingRifleActionsRunR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\rfl\advepercmrunsnonwrfldr.rtm";
			showHandGun = 1;
			speed=0.2;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDr",
				0.02,
				"tsp_AdvePercMtacSnonWrflDr",
				0.02,
				"tsp_AdvePercMrunSnonWrflDfr",
				0.02,
				"tsp_AdvePercMrunSnonWrflDbr",
				0.02,
				"tsp_AdvePercMrunSnonWrflDr",
				0.02,
				"tsp_AdvePercMrunSnonWrflDf",
				0.02,
				"tsp_AbdvPercMrunSnonWrflDr",
				0.02,
				"tsp_AsdvPercMrunSnonWrflDr",
				0.02,
				"tsp_AdvePercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AdvePercMsprSnonWrflDf: tsp_AdvePercMrunSnonWrflDf
		{
			aimPrecision=6;
			stamina=-1;
			leftHandIKCurve[]={0};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\spr\non\rfl\advepercmsprsnonwrfldf.rtm";
			showHandGun = 1;
			actions="tsp_DivingRifleActionsFastF";
			speed=0.14336;
			duty=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AdvePercMrunSnonWrflDf",
				0.02,
				"tsp_AbdvPercMsprSnonWrflDf",
				0.02,
				"tsp_AsdvPercMsprSnonWrflDf",
				0.02,
				"tsp_AdvePercMrunSnonWrflDfl",
				0.02,
				"tsp_AdvePercMrunSnonWrflDfr",
				0.02,
				"tsp_AdvePercMstpSnonWrflDnon_relax",
				0.1,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999
			};
		};
		class tsp_AsdvPercMstpSnonWnonDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			actions="tsp_SurfaceDivingActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\sdv\erc\stp\non\non\asdvpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.12;
			static=1;
			relSpeedMin=0.5;
			interpolationSpeed=1.8;
			soundEdge[]={0.5};
			showWeaponAim=0;
			disableWeapons=1;
			limitGunMovement=0;
			soundOverride="swim";
			soundEnabled=1;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			rightHandIKEnd=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pswm_Mnon.p3d";
			canPullTrigger=0;
			disableWeaponsLong=1;
			ConnectTo[]=
			{
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AsdvPercMstpSnonWnonDnon_turnL",
				0.050000001,
				"tsp_AsdvPercMstpSnonWnonDnon_turnR",
				0.050000001,
				"tsp_AsdvPercMrunSnonWnonDf",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDfr",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDfl",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDb",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDbr",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDbl",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDr",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDl",
				0.02,
				"tsp_AsdvPercMwlkSnonWnonDf",
				0.02,
				"tsp_AsdvPercMwlkSnonWnonDfr",
				0.02,
				"tsp_AsdvPercMwlkSnonWnonDfl",
				0.02,
				"tsp_AsdvPercMwlkSnonWnonDb",
				0.02,
				"tsp_AsdvPercMwlkSnonWnonDbr",
				0.02,
				"tsp_AsdvPercMwlkSnonWnonDbl",
				0.02,
				"tsp_AsdvPercMwlkSnonWnonDr",
				0.02,
				"tsp_AsdvPercMwlkSnonWnonDl",
				0.02,
				"tsp_AsdvPercMtacSnonWnonDf",
				0.02,
				"tsp_AsdvPercMtacSnonWnonDfr",
				0.02,
				"tsp_AsdvPercMtacSnonWnonDfl",
				0.02,
				"tsp_AsdvPercMtacSnonWnonDb",
				0.02,
				"tsp_AsdvPercMtacSnonWnonDbr",
				0.02,
				"tsp_AsdvPercMtacSnonWnonDbl",
				0.02,
				"tsp_AsdvPercMtacSnonWnonDr",
				0.02,
				"tsp_AsdvPercMtacSnonWnonDl",
				0.02,
				"tsp_AsdvPercMsprSnonWnonDf",
				0.02,
				"tsp_AdvePercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWnonDnon_goup",
				0.02,
				"tsp_AsdvPercMstpSnonWnonDnon_godown",
				0.02,
				"tsp_AsdvPercMstpSnonWnonDnon_AsdvPercMstpSnonWrflDnon",
				0.050000001,
				"tsp_AsdvPercMstpSnonWnonDnon_AsdvPercMstpSnonWnonDnon_putDown",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.039999999,
				"tsp_AsdvPercMstpSnonWnonDnon_relax",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AsdvPercMstpSnonWnonDnon_AsdvPercMstpSnonWnonDnon_putDown: tsp_AsdvPercMstpSnonWnonDnon
		{
			looped=0;
			static=1;
			relSpeedMin=0.5;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_invin.rtm";
			showHandGun = 1;
			speed=1.63636;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			leftHandIKCurve[]={0,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AsdvPercMstpSnonWnonDnon_putDown_AsdvPercMstpSnonWnonDnon",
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
		class tsp_AsdvPercMstpSnonWnonDnon_putDown_AsdvPercMstpSnonWnonDnon: tsp_AsdvPercMstpSnonWnonDnon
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
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_invout.rtm";
			showHandGun = 1;
			speed=0.470588;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AsdvPercMstpSnonWnonDnon_relax: tsp_AsdvPercMstpSnonWnonDnon
		{
			speed=-5;
			ConnectTo[]=
			{
				"tsp_AsdvPercMstpSnonWnonDnon",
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
		class tsp_AsdvPercMstpSnonWnonDnon_GetInSDV: tsp_AsdvPercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_getinsdv.rtm";
			showHandGun = 1;
			speed=0.31999999;
			duty=0.5;
			actions="tsp_SurfaceDivingRifleActions";
			static=1;
			relSpeedMin=0.5;
			ConnectTo[]=
			{
				"tsp_AsdvPercMstpSnonWnonDnon",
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
		class tsp_AsdvPercMstpSnonWnonDnon_GetOutSDV: tsp_AsdvPercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_getoutsdv.rtm";
			showHandGun = 1;
			speed=0.31999999;
			duty=0.5;
			actions="tsp_SurfaceDivingRifleActions";
			static=1;
			relSpeedMin=0.5;
			ConnectTo[]=
			{
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.2
			};
			enableBinocular=0;
		};
		class tsp_AsdvPercMstpSnonWnonDnon_goup: tsp_AsdvPercMstpSnonWnonDnon
		{
			stamina=-0.1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_goup.rtm";
			showHandGun = 1;
			speed=0.60000002;
			canPullTrigger=1;
			duty=0.40000001;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AdvePercMstpSnonWnonDnon",
				0.2,
				"tsp_AbdvPercMstpSnonWnonDnon",
				0.2,
				"tsp_AdvePercMstpSnonWnonDnon_goup",
				0.1,
				"tsp_AbdvPercMstpSnonWnonDnon_goup",
				0.1
			};
			enableBinocular=0;
		};
		class tsp_AsdvPercMstpSnonWnonDnon_godown: tsp_AsdvPercMstpSnonWnonDnon
		{
			stamina=-0.1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_godown.rtm";
			showHandGun = 1;
			speed=0.80000001;
			canPullTrigger=1;
			duty=0.80000001;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AbdvPercMstpSnonWnonDnon",
				0.2,
				"tsp_AdvePercMstpSnonWnonDnon",
				0.2,
				"tsp_AdvePercMstpSnonWnonDnon_godown",
				0.1,
				"tsp_AbdvPercMstpSnonWnonDnon_godown",
				0.1
			};
			enableBinocular=0;
		};
		class tsp_AsdvPercMstpSnonWnonDnon_turnL: tsp_AsdvPercMstpSnonWnonDnon
		{
			speed=0.17142899;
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
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.050000001,
				"tsp_AdvePercMstpSnonWnonDnon_turnL",
				0.050000001,
				"tsp_AbdvPercMstpSnonWnonDnon_turnL",
				0.050000001
			};
			enableBinocular=0;
		};
		class tsp_AsdvPercMstpSnonWnonDnon_turnR: tsp_AsdvPercMstpSnonWnonDnon
		{
			speed=0.17142899;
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
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.050000001,
				"tsp_AdvePercMstpSnonWnonDnon_turnR",
				0.050000001,
				"tsp_AbdvPercMstpSnonWnonDnon_turnR",
				0.050000001
			};
		};
		class tsp_AsdvPercMwlkSnonWnonDf: tsp_AsdvPercMstpSnonWnonDnon
		{
			stamina=-0.1;
			actions="tsp_SurfaceDivingActionsWlkF";
			moveset = "custom";
