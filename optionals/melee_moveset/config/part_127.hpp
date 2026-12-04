			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AbswPercMstpSnonWnonDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AbswPercMstpSnonWnonDnon_relax",
				10
			};
		};
		class tsp_AdvePercMstpSnonWnonDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			actions="tsp_DivingActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon.rtm";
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
				"tsp_AdvePercMstpSnonWnonDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AdvePercMstpSnonWnonDnon_turnL",
				0.050000001,
				"tsp_AdvePercMstpSnonWnonDnon_turnR",
				0.050000001,
				"tsp_AdvePercMrunSnonWnonDf",
				0.02,
				"tsp_AdvePercMrunSnonWnonDfr",
				0.02,
				"tsp_AdvePercMrunSnonWnonDfl",
				0.02,
				"tsp_AdvePercMrunSnonWnonDb",
				0.02,
				"tsp_AdvePercMrunSnonWnonDbr",
				0.02,
				"tsp_AdvePercMrunSnonWnonDbl",
				0.02,
				"tsp_AdvePercMrunSnonWnonDr",
				0.02,
				"tsp_AdvePercMrunSnonWnonDl",
				0.02,
				"tsp_AdvePercMwlkSnonWnonDf",
				0.02,
				"tsp_AdvePercMwlkSnonWnonDfr",
				0.02,
				"tsp_AdvePercMwlkSnonWnonDfl",
				0.02,
				"tsp_AdvePercMwlkSnonWnonDb",
				0.02,
				"tsp_AdvePercMwlkSnonWnonDbr",
				0.02,
				"tsp_AdvePercMwlkSnonWnonDbl",
				0.02,
				"tsp_AdvePercMwlkSnonWnonDr",
				0.02,
				"tsp_AdvePercMwlkSnonWnonDl",
				0.02,
				"tsp_AdvePercMtacSnonWnonDf",
				0.02,
				"tsp_AdvePercMtacSnonWnonDfr",
				0.02,
				"tsp_AdvePercMtacSnonWnonDfl",
				0.02,
				"tsp_AdvePercMtacSnonWnonDb",
				0.02,
				"tsp_AdvePercMtacSnonWnonDbr",
				0.02,
				"tsp_AdvePercMtacSnonWnonDbl",
				0.02,
				"tsp_AdvePercMtacSnonWnonDr",
				0.02,
				"tsp_AdvePercMtacSnonWnonDl",
				0.02,
				"tsp_AdvePercMsprSnonWnonDf",
				0.02,
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWnonDnon_goup",
				0.02,
				"tsp_AdvePercMstpSnonWnonDnon_godown",
				0.02,
				"tsp_AdvePercMstpSnonWnonDnon_AdvePercMstpSnonWrflDnon",
				0.050000001,
				"tsp_AdvePercMstpSnonWnonDnon_AdvePercMstpSnonWnonDnon_putDown",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.039999999,
				"tsp_AdvePercMstpSnonWnonDnon_relax",
				0.1,
				"Unconscious",
				0.02
			};
			enableBinocular=0;
		};
		class tsp_AdvePercMstpSnonWnonDnon_AdvePercMstpSnonWnonDnon_putDown: tsp_AdvePercMstpSnonWnonDnon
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
				"tsp_AdvePercMstpSnonWnonDnon_putDown_AdvePercMstpSnonWnonDnon",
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
		class tsp_AdvePercMstpSnonWnonDnon_putDown_AdvePercMstpSnonWnonDnon: tsp_AdvePercMstpSnonWnonDnon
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
		class tsp_AdvePercMstpSnonWnonDnon_relax: tsp_AdvePercMstpSnonWnonDnon
		{
			speed=-5;
			ConnectTo[]=
			{
				"tsp_AdvePercMstpSnonWnonDnon",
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
		class tsp_AdvePercMstpSnonWnonDnon_GetInSDV: tsp_AdvePercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_getinsdv.rtm";
			showHandGun = 1;
			speed=0.31999999;
			duty=0.5;
			actions="tsp_DivingRifleActions";
			static=1;
			relSpeedMin=0.5;
			ConnectTo[]=
			{
				"tsp_AdvePercMstpSnonWnonDnon",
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
		class tsp_AdvePercMstpSnonWnonDnon_GetOutSDV: tsp_AdvePercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_getoutsdv.rtm";
			showHandGun = 1;
			speed=0.31999999;
			duty=0.5;
			actions="tsp_DivingRifleActions";
			static=1;
			relSpeedMin=0.5;
			ConnectTo[]=
			{
				"tsp_AdvePercMstpSnonWnonDnon",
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
		class tsp_AdvePercMstpSnonWnonDnon_goup: tsp_AdvePercMstpSnonWnonDnon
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
				"tsp_AdvePercMstpSnonWnonDnon",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.2,
				"tsp_AbdvPercMstpSnonWnonDnon",
				0.2,
				"tsp_AsdvPercMstpSnonWnonDnon_goup",
				0.1,
				"tsp_AbdvPercMstpSnonWnonDnon_goup",
				0.1
			};
		};
		class tsp_AdvePercMstpSnonWnonDnon_godown: tsp_AdvePercMstpSnonWnonDnon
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
				"tsp_AdvePercMstpSnonWnonDnon",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AbdvPercMstpSnonWnonDnon",
				0.2,
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.2,
				"tsp_AsdvPercMstpSnonWnonDnon_godown",
				0.1,
				"tsp_AbdvPercMstpSnonWnonDnon_godown",
				0.1
			};
		};
		class tsp_AmovPercMwlkSrasWrflDf_AdvePercMrunSnonWnonDf: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\rfl\amovpercmwlksraswrfldf_advepercmrunsnonwrfldf.rtm";
			showHandGun = 1;
			interpolationSpeed=7;
			interpolationRestart=2;
			looped=0;
			soundEdge[]={0.5};
			duty=0.059999999;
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
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pswm_Mrun.p3d";
			canPullTrigger=0;
			speed=2.25;
			ConnectTo[]=
			{
				"tsp_AdvePercMrunSnonWnonDf",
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
				"tsp_AdvePercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSnonWnonDf_AdvePercMrunSnonWnonDf: tsp_AmovPercMwlkSrasWrflDf_AdvePercMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\non\non\amovpercmwlksnonwnondf_advepercmrunsnonwnondf.rtm";
			showHandGun = 1;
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
		class tsp_AdvePercMstpSnonWnonDnon_turnL: tsp_AdvePercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_turnl.rtm";
			showHandGun = 1;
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
				"tsp_AdvePercMstpSnonWnonDnon",
				0.050000001,
				"tsp_AsdvPercMstpSnonWnonDnon_turnL",
				0.050000001,
				"tsp_AbdvPercMstpSnonWnonDnon_turnL",
				0.050000001
			};
		};
		class tsp_AdvePercMstpSnonWnonDnon_turnR: tsp_AdvePercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_turnr.rtm";
			showHandGun = 1;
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
				"tsp_AdvePercMstpSnonWnonDnon",
				0.050000001,
				"tsp_AsdvPercMstpSnonWnonDnon_turnR",
				0.050000001,
				"tsp_AbdvPercMstpSnonWnonDnon_turnR",
				0.050000001
			};
		};
		class tsp_AdvePercMwlkSnonWnonDf: tsp_AdvePercMstpSnonWnonDnon
		{
			stamina=-0.1;
			actions="tsp_DivingActionsWlkF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\non\advepercmrunsnonwnondf.rtm";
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
				"tsp_AdvePercMsprSnonWnonDf",
				0.02,
				"tsp_AdvePercMrunSnonWnonDf",
				0.02,
				"tsp_AdvePercMtacSnonWnonDf",
				0.02,
				"tsp_AdvePercMwlkSnonWnonDfr",
				0.02,
				"tsp_AdvePercMwlkSnonWnonDfl",
				0.02,
				"tsp_AdvePercMwlkSnonWnonDl",
				0.02,
				"tsp_AdvePercMwlkSnonWnonDr",
				0.02,
				"tsp_AbdvPercMwlkSnonWnonDf",
				0.02,
				"tsp_AsdvPercMwlkSnonWnonDf",
				0.02,
				"tsp_AdvePercMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.029999999
			};
		};
		class tsp_AdvePercMwlkSnonWnonDfr: tsp_AdvePercMwlkSnonWnonDf
		{
			actions="tsp_DivingActionsWlkFR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\non\advepercmrunsnonwnondfr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
