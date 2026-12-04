		};
		class tsp_AdvePercMrunSnonWnonDr: tsp_AdvePercMrunSnonWnonDf
		{
			actions="tsp_DivingActionsRunR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\run\non\non\advepercmrunsnonwnondr.rtm";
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
				"tsp_AdvePercMwlkSnonWnonDr",
				0.02,
				"tsp_AdvePercMtacSnonWnonDr",
				0.02,
				"tsp_AdvePercMrunSnonWnonDfr",
				0.02,
				"tsp_AdvePercMrunSnonWnonDbr",
				0.02,
				"tsp_AdvePercMrunSnonWnonDr",
				0.02,
				"tsp_AdvePercMrunSnonWnonDf",
				0.02,
				"tsp_AbdvPercMrunSnonWnonDr",
				0.02,
				"tsp_AsdvPercMrunSnonWnonDr",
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
		class tsp_AdvePercMsprSnonWnonDf: tsp_AdvePercMrunSnonWnonDf
		{
			stamina=-1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\spr\non\non\advepercmsprsnonwnondf.rtm";
			showHandGun = 1;
			actions="tsp_DivingActionsFastF";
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
				"tsp_AdvePercMrunSnonWnonDf",
				0.02,
				"tsp_AbdvPercMsprSnonWnonDf",
				0.02,
				"tsp_AsdvPercMsprSnonWnonDf",
				0.02,
				"tsp_AdvePercMrunSnonWnonDfl",
				0.02,
				"tsp_AdvePercMrunSnonWnonDfr",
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
		class tsp_AdvePercMstpSnonWrflDnon: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			variantsAI[]={};
			actions="tsp_DivingRifleActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\rfl\advepercmstpsnonwrfldnon.rtm";
			showHandGun = 1;
			InterpolationSpeed=2.5;
			speed=0.079999998;
			static=1;
			relSpeedMin=0.5;
			soundEdge[]={0.5};
			legs="legsNo";
			limitGunMovement=1;
			soundOverride="swim";
			soundEnabled=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pswm_Mnon.p3d";
			aimPrecision=2;
			ConnectTo[]=
			{
				"tsp_AdvePercMstpSnonWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AdvePercMstpSnonWrflDnon_turnL",
				0.050000001,
				"tsp_AdvePercMstpSnonWrflDnon_turnR",
				0.050000001,
				"tsp_AdvePercMrunSnonWrflDf",
				0.02,
				"tsp_AdvePercMrunSnonWrflDfr",
				0.02,
				"tsp_AdvePercMrunSnonWrflDfl",
				0.02,
				"tsp_AdvePercMrunSnonWrflDb",
				0.02,
				"tsp_AdvePercMrunSnonWrflDbr",
				0.02,
				"tsp_AdvePercMrunSnonWrflDbl",
				0.02,
				"tsp_AdvePercMrunSnonWrflDr",
				0.02,
				"tsp_AdvePercMrunSnonWrflDl",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDf",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDfr",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDfl",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDb",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDbr",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDbl",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDr",
				0.02,
				"tsp_AdvePercMwlkSnonWrflDl",
				0.02,
				"tsp_AdvePercMtacSnonWrflDf",
				0.02,
				"tsp_AdvePercMtacSnonWrflDfr",
				0.02,
				"tsp_AdvePercMtacSnonWrflDfl",
				0.02,
				"tsp_AdvePercMtacSnonWrflDb",
				0.02,
				"tsp_AdvePercMtacSnonWrflDbr",
				0.02,
				"tsp_AdvePercMtacSnonWrflDbl",
				0.02,
				"tsp_AdvePercMtacSnonWrflDr",
				0.02,
				"tsp_AdvePercMtacSnonWrflDl",
				0.02,
				"tsp_AdvePercMsprSnonWrflDf",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.029999999,
				"tsp_AdvePercMstpSnonWrflDnon_goup",
				0.02,
				"tsp_AdvePercMstpSnonWrflDnon_godown",
				0.02,
				"tsp_AdvePercMstpSnonWrflDnon_AdvePercMstpSnonWrflDnon_putDown",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.039999999,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.039999999,
				"tsp_AdvePercMstpSnonWrflDnon_relax",
				0.1,
				"Unconscious",
				0.02
			};
			enableBinocular=0;
		};
		class tsp_AdvePercMstpSnonWrflDnon_AdvePercMstpSnonWrflDnon_putDown: tsp_AdvePercMstpSnonWrflDnon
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
				"tsp_AdvePercMstpSnonWrflDnon_putDown_AdvePercMstpSnonWrflDnon",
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
		class tsp_AdvePercMstpSnonWrflDnon_putDown_AdvePercMstpSnonWrflDnon: tsp_AdvePercMstpSnonWrflDnon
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
		class tsp_AdvePercMstpSnonWrflDnon_relax: tsp_AdvePercMstpSnonWrflDnon
		{
			speed=-5;
			ConnectTo[]=
			{
				"tsp_AdvePercMstpSnonWrflDnon",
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
		class tsp_AdvePercMstpSnonWrflDnon_GetInSDV: tsp_AdvePercMstpSnonWrflDnon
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
				"tsp_AdvePercMstpSnonWrflDnon",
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
		class tsp_AdvePercMstpSnonWrflDnon_GetOutSDV: tsp_AdvePercMstpSnonWrflDnon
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
				"tsp_AdvePercMstpSnonWrflDnon",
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
		class tsp_AdvePercMstpSnonWrflDnon_goup: tsp_AdvePercMstpSnonWrflDnon
		{
			stamina=-0.1;
			disableWeaponsLong=1;
			disableWeapons=1;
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
				"tsp_AdvePercMstpSnonWrflDnon",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.2,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.2,
				"tsp_AsdvPercMstpSnonWrflDnon_goup",
				0.1,
				"tsp_AbdvPercMstpSnonWrflDnon_goup",
				0.1
			};
		};
		class tsp_AdvePercMstpSnonWrflDnon_godown: tsp_AdvePercMstpSnonWrflDnon
		{
			stamina=-0.1;
			disableWeaponsLong=1;
			disableWeapons=1;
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
				"tsp_AdvePercMstpSnonWrflDnon",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AbdvPercMstpSnonWrflDnon",
				0.2,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.2,
				"tsp_AsdvPercMstpSnonWrflDnon_godown",
				0.1,
				"tsp_AbdvPercMstpSnonWrflDnon_godown",
				0.1
			};
		};
		class tsp_AmovPercMwlkSrasWrflDf_AdvePercMrunSnonWrflDf: tsp_AmovPercMstpSrasWrflDnon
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
				"tsp_AdvePercMrunSnonWrflDf",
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
				"tsp_AdvePercMstpSnonWrflDnon",
				0.02
			};
		};
		class tsp_AdvePercMstpSnonWrflDnon_turnL: tsp_AdvePercMstpSnonWrflDnon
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
				"tsp_AdvePercMstpSnonWrflDnon",
				0.050000001,
				"tsp_AsdvPercMstpSnonWrflDnon_turnL",
				0.050000001,
				"tsp_AbdvPercMstpSnonWrflDnon_turnL",
				0.050000001
			};
		};
		class tsp_AdvePercMstpSnonWrflDnon_turnR: tsp_AdvePercMstpSnonWrflDnon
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
				"tsp_AdvePercMstpSnonWrflDnon",
				0.050000001,
				"tsp_AsdvPercMstpSnonWrflDnon_turnR",
				0.050000001,
				"tsp_AbdvPercMstpSnonWrflDnon_turnR",
				0.050000001
			};
		};
		class tsp_AdvePercMwlkSnonWrflDf: tsp_AdvePercMstpSnonWrflDnon
		{
			aimPrecision=4;
			stamina=-0.1;
			limitGunMovement=0;
			disableWeaponsLong=1;
			disableWeapons=1;
			actions="tsp_DivingRifleActionsWlkF";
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
