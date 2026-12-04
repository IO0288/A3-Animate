				0.1,
				"LadderCivilUpLoop",
				0.1,
				"LadderCivilDownOff",
				0.1
			};
		};
		class tsp_LadderRifleStatic: tsp_LadderCivilStatic
		{
			actions="tsp_LadderRifleActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ldr\erc\stp\low\rfl\aldrpercmstpslowwrfldnon.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"LadderRifleTopOff",
				0.1,
				"LadderRifleDownOff",
				0.1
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
				"LadderRifleUpLoop",
				0.1,
				"LadderRifleDownLoop",
				0.1
			};
		};
		class tsp_LadderRifleOn: tsp_LadderCivilOn_Top
		{
			actions="tsp_LadderRifleActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_aldrpercmstpslowwrfldnon.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"LadderRifleStatic",
				1
			};
		};
		class tsp_LadderRifleTopOff: tsp_LadderCivilTopOff
		{
			actions="tsp_RifleLowStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ldr\erc\stp\low\rfl\aldrpercmstpslowwrfldnon_amovpercmstpslowwrfldnon.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon_AmovPercMstpSrasWrflDnon",
				1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon",
				1,
				"Unconscious",
				0.02
			};
		};
		class tsp_LadderRifleDownOff: tsp_LadderRifleTopOff
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ldr\erc\stp\low\rfl\aldrpercmstpslowwrfldnon_amovpercmstpslowwrfldnon_down.rtm";
			showHandGun = 1;
		};
		class tsp_LadderRifleUpLoop: tsp_LadderCivilUpLoop
		{
			actions="tsp_LadderRifleActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ldr\erc\wlk\low\rfl\aldrpercmwlkslowwrfldu.rtm";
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
				"LadderRifleStatic",
				0.1,
				"LadderRifleTopOff",
				0.1,
				"LadderRifleDownLoop",
				0.1
			};
		};
		class tsp_LadderRifleDownLoop: tsp_LadderCivilDownLoop
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ldr\erc\wlk\low\rfl\aldrpercmwlkslowwrfldd.rtm";
			showHandGun = 1;
			actions="tsp_LadderRifleActions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"LadderRifleStatic",
				0.1,
				"LadderRifleDownOff",
				0.1,
				"LadderRifleUpLoop",
				0.1
			};
		};
		class tsp_AswmPercMstpSnonWnonDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			actions="tsp_SwimmingActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\stp\non\non\aswmpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.188347;
			static=1;
			relSpeedMin=0.5;
			soundEdge[]={0.5};
			headBobStrength=0.56999999;
			InterpolationSpeed=1.5;
			duty=-0.2;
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
			collisionShape="A3\anims_f\data\geom\sdr\Sdv_Mrun.p3d";
			canPullTrigger=0;
			weaponLowered=1;
			disableWeaponsLong=1;
			ConnectTo[]=
			{
				"tsp_AswmPercMstpSnonWnonDnon",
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
				0.02,
				"tsp_AswmPercMstpSnonWnonDnon_AswmPercMrunSnonWnonDf",
				0.1,
				"tsp_AswmPercMrunSnonWnonDl",
				0.1,
				"tsp_AswmPercMrunSnonWnonDr",
				0.1,
				"tsp_AswmPercMrunSnonWnonDb",
				0.2,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.2,
				"tsp_AswmPercMstpSnonWnonDnon_putDown",
				0.2,
				"tsp_AswmPercMrunSnonWnonDfr",
				0.2,
				"tsp_AswmPercMrunSnonWnonDfl",
				0.2,
				"tsp_AswmPercMstpSnonWnonDnon_relax",
				0.2,
				"tsp_AbswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AswmPercMstpSnonWnonDnon_goup",
				0.2,
				"tsp_AswmPercMstpSnonWnonDnon_godown",
				0.2,
				"tsp_AswmPercMstpSnonWnonDnon_AswmPercMstpSnonWnonDnon_putDown",
				0.2
			};
			enableBinocular=0;
		};
		class tsp_AswmPercMstpSnonWnonDnon_AswmPercMstpSnonWnonDnon_putDown: tsp_AswmPercMstpSnonWnonDnon
		{
			looped=0;
			static=1;
			relSpeedMin=0.5;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\stp\non\non\aswmpercmstpsnonwnondnon_invin.rtm";
			showHandGun = 1;
			speed=1.63636;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			leftHandIKCurve[]={0,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AswmPercMstpSnonWnonDnon_putDown_AswmPercMstpSnonWnonDnon",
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
		class tsp_AswmPercMstpSnonWnonDnon_putDown_AswmPercMstpSnonWnonDnon: tsp_AswmPercMstpSnonWnonDnon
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
			file="A3\anims_f\data\anim\sdr\swm\erc\stp\non\non\aswmpercmstpsnonwnondnon_invout.rtm";
			showHandGun = 1;
			speed=0.470588;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AswmPercMstpSnonWnonDnon_goup: tsp_AswmPercMstpSnonWnonDnon
		{
			stamina=-0.1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_goup.rtm";
			showHandGun = 1;
			duty=0.40000001;
			speed=0.60000002;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.2,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.2
			};
		};
		class tsp_AswmPercMstpSnonWnonDnon_godown: tsp_AswmPercMstpSnonWnonDnon
		{
			stamina=-0.1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_godown.rtm";
			showHandGun = 1;
			duty=0.80000001;
			speed=0.60000002;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.2,
				"tsp_AbswPercMstpSnonWnonDnon",
				0.2
			};
		};
		class tsp_AswmPercMstpSnonWnonDnon_relax: tsp_AswmPercMstpSnonWnonDnon
		{
			speed=-5;
			ConnectTo[]=
			{
				"tsp_AswmPercMstpSnonWnonDnon",
				10.01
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
		class tsp_AswmPercMstpSnonWnonDnon_putDown: tsp_AswmPercMstpSnonWnonDnon
		{
			speed=10;
			canPullTrigger=1;
			duty=0.30000001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_AswmPercMrunSnonWnonDf: tsp_AswmPercMstpSnonWnonDnon
		{
			stamina=-0.1;
			actions="tsp_SwimmingActionsRunF";
			soundOverride="swim";
			soundEdge[]={0.15000001,0.64999998};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\run\non\non\aswmpercmrunsnonwnondf.rtm";
			showHandGun = 1;
			soundEnabled=1;
			speed=0.23834699;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.3;
			duty=0.60000002;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AswmPercMrunSnonWnonDfl",
				0.1,
				"tsp_AswmPercMrunSnonWnonDfr",
				0.1,
				"tsp_AswmPercMrunSnonWnonDl",
				0.1,
				"tsp_AswmPercMrunSnonWnonDr",
				0.1,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDf",
				0.1,
				"tsp_AswmPercMsprSnonWnonDf",
				0.1,
				"tsp_AsswPercMrunSnonWnonDf",
				0.1,
				"tsp_AbswPercMrunSnonWnonDf",
				0.1,
				"tsp_AswmPercMrunSnonWnonDf_AswmPercMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AswmPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AswmPercMwlkSnonWnonDf: tsp_AswmPercMrunSnonWnonDf
		{
			relSpeedMax=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AswmPercMwlkSnonWnonDfl",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDfr",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDl",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDr",
				0.1,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.1,
				"tsp_AswmPercMrunSnonWnonDf",
				0.1,
				"tsp_AswmPercMsprSnonWnonDf",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDf",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDf",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AswmPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AswmPercMrunSnonWnonDfl: tsp_AswmPercMrunSnonWnonDf
		{
			actions="tsp_SwimmingActionsRunFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\run\non\non\aswmpercmrunsnonwnondfl.rtm";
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
				"tsp_AswmPercMrunSnonWnonDf",
				0.1,
				"tsp_AswmPercMrunSnonWnonDfr",
				0.1,
				"tsp_AswmPercMrunSnonWnonDl",
				0.1,
				"tsp_AswmPercMrunSnonWnonDr",
				0.1,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDfl",
				0.1,
				"tsp_AswmPercMsprSnonWnonDfl",
				0.1,
				"tsp_AsswPercMrunSnonWnonDfl",
				0.1,
				"tsp_AbswPercMrunSnonWnonDfl",
				0.1,
				"tsp_AswmPercMrunSnonWnonDf_AswmPercMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AswmPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AswmPercMwlkSnonWnonDfl: tsp_AswmPercMrunSnonWnonDfl
		{
			relSpeedMax=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AswmPercMwlkSnonWnonDfl",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDfr",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDl",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDr",
				0.1,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.1,
				"tsp_AswmPercMrunSnonWnonDfl",
				0.1,
				"tsp_AswmPercMsprSnonWnonDfl",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDfl",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDfl",
				0.1,
