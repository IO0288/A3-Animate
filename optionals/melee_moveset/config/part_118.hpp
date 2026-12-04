			variantsPlayer[]={};
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=1;
			interpolationSpeed=1.8;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Psit.p3d";
			leftHandIKBeg=0;
			leftHandIKCurve[]={0,1,0.213,0};
			leftHandIKEnd=0;
			soundOverride="laydown";
			soundEnabled=1;
			disableWeapons=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSlowWrflDnon",
				1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPsitMstpSlowWrflDnon_AmovPercMstpSlowWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPsitMstpSlowWrflDnon: tsp_AmovPercMstpSlowWrflDnon_AmovPsitMstpSlowWrflDnon
		{
			blockMobileSwitching=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\low\rfl\amovpsitmstpslowwrfldnon.rtm";
			showHandGun = 1;
			speed=1e+010;
			looped=1;
			leftHandIKCurve[]={0};
			equivalentTo="tsp_AmovPsitMstpSlowWrflDnon";
			variantsPlayer[]=
			{
				"tsp_AmovPsitMstpSlowWrflDnon",
				0.25,
				"tsp_AmovPsitMstpSlowWrflDnon_WeaponCheck1",
				0.25,
				"tsp_AmovPsitMstpSlowWrflDnon_WeaponCheck2",
				0.25,
				"tsp_AmovPsitMstpSlowWrflDnon_Smoking",
				0.25
			};
			variantAfter[]={10,15,25};
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSlowWrflDnon_WeaponCheck1",
				0.1,
				"tsp_AmovPsitMstpSlowWrflDnon_WeaponCheck2",
				0.1,
				"tsp_AmovPsitMstpSlowWrflDnon_Smoking",
				0.1,
				"tsp_AmovPsitMstpSlowWrflDnon_AmovPercMstpSlowWrflDnon",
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
				"tsp_Acts_AidlPsitMstpSsurWnonDnon_loop",
				0.1
			};
		};
		class tsp_AmovPsitMstpSlowWrflDnon_WeaponCheck1: tsp_AmovPsitMstpSlowWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\low\rfl\amovpsitmstpslowwrfldnon_weaponcheck1.rtm";
			showHandGun = 1;
			speed=0.15000001;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPsitMstpSlowWrflDnon",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPsitMstpSlowWrflDnon_WeaponCheck2: tsp_AmovPsitMstpSlowWrflDnon_WeaponCheck1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\low\rfl\amovpsitmstpslowwrfldnon_weaponcheck2.rtm";
			showHandGun = 1;
			speed=0.13;
		};
		class tsp_AmovPsitMstpSlowWrflDnon_Smoking: tsp_AmovPsitMstpSlowWrflDnon_WeaponCheck1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\low\rfl\amovpsitmstpslowwrfldnon_smoking.rtm";
			showHandGun = 1;
			speed=0.039999999;
		};
		class tsp_AmovPsitMstpSlowWrflDnon_AmovPercMstpSlowWrflDnon: tsp_AmovPercMstpSlowWrflDnon
		{
			looped=0;
			canBlendStep=0;
			variantsPlayer[]={};
			leftHandIKCurve[]={0,0,0.213,1};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\low\rfl\amovpsitmstpslowwrfldnon_amovpercmstpslowwrfldnon.rtm";
			showHandGun = 1;
			speed=0.55000001;
			minPlayTime=0.40000001;
		};
		class tsp_AmovPercMstpSlowWrflDnon_AmovPsitMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			actions="tsp_RifleSitActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_amovpsitmstpslowwrfldnon.rtm";
			showHandGun = 1;
			speed=0.55000001;
			looped=0;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=2;
			interpolationSpeed=1.8;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Psit.p3d";
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			leftHandIKEnd=0;
			soundOverride="laydown";
			soundEnabled=1;
			disableWeapons=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSrasWrflDnon",
				1,
				"tsp_AmovPsitMstpSrasWrflDnon_WeaponCheck1",
				1,
				"tsp_AmovPsitMstpSrasWrflDnon_WeaponCheck2",
				1,
				"tsp_AmovPsitMstpSrasWrflDnon_Smoking",
				1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPsitMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPsitMstpSrasWrflDnon: tsp_AmovPercMstpSlowWrflDnon_AmovPsitMstpSrasWrflDnon
		{
			blockMobileSwitching=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\low\rfl\amovpsitmstpslowwrfldnon.rtm";
			showHandGun = 1;
			speed=1e+010;
			looped=1;
			equivalentTo="tsp_AmovPsitMstpSrasWrflDnon";
			variantsPlayer[]=
			{
				"tsp_AmovPsitMstpSrasWrflDnon",
				0.25,
				"tsp_AmovPsitMstpSrasWrflDnon_WeaponCheck1",
				0.25,
				"tsp_AmovPsitMstpSrasWrflDnon_WeaponCheck2",
				0.25,
				"tsp_AmovPsitMstpSrasWrflDnon_Smoking",
				0.25
			};
			variantsAI[]=
			{
				""
			};
			variantAfter[]={10,15,25};
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSrasWrflDnon_WeaponCheck1",
				0.1,
				"tsp_AmovPsitMstpSrasWrflDnon_WeaponCheck2",
				0.1,
				"tsp_AmovPsitMstpSrasWrflDnon_Smoking",
				0.1,
				"tsp_AmovPsitMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon",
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
				0.02
			};
		};
		class tsp_AmovPsitMstpSrasWrflDnon_trans: tsp_AmovPsitMstpSrasWrflDnon
		{
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon",
				0.050000001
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
		class tsp_AmovPsitMstpSrasWrflDnon_WeaponCheck1: tsp_AmovPsitMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\low\rfl\amovpsitmstpslowwrfldnon_weaponcheck1.rtm";
			showHandGun = 1;
			speed=0.15000001;
			variantAfter[]={1,1,1};
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSrasWrflDnon",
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
				"tsp_AmovPsitMstpSrasWrflDnon_trans",
				0.050000001
			};
		};
		class tsp_AmovPsitMstpSrasWrflDnon_WeaponCheck2: tsp_AmovPsitMstpSrasWrflDnon_WeaponCheck1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\low\rfl\amovpsitmstpslowwrfldnon_weaponcheck2.rtm";
			showHandGun = 1;
			speed=0.13;
		};
		class tsp_AmovPsitMstpSrasWrflDnon_Smoking: tsp_AmovPsitMstpSrasWrflDnon_WeaponCheck1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\low\rfl\amovpsitmstpslowwrfldnon_smoking.rtm";
			showHandGun = 1;
			speed=0.039999999;
		};
		class tsp_AmovPsitMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon: tsp_AmovPsitMstpSrasWrflDnon
		{
			actions="tsp_RifleLowStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\low\rfl\amovpsitmstpslowwrfldnon_amovpercmstpslowwrfldnon.rtm";
			showHandGun = 1;
			speed=0.55000001;
			looped=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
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
				"tsp_AmovPercMstpSlowWrflDnon_AmovPsitMstpSrasWrflDnon",
				0.1
			};
		};
		class tsp_AmovPercMstpSnonWpstDnon_AmovPsitMstpSnonWpstDnon_ground: CutSceneAnimationBase
		{
			actions="tsp_PistolSitActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_amovpsitmstpsnonwnondnon_ground.rtm";
			showHandGun = 1;
			speed=0.69999999;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			looped=0;
			interpolationRestart=1;
			interpolationSpeed=1.8;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Psit.p3d";
			soundOverride="laydown";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSnonWpstDnon_ground",
				0.02,
				"tsp_AmovPsitMstpSnonWpstDnon_smoking",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPsitMstpSnonWpstDnon_AmovPercMstpSnonWpstDnon_ground",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPsitMstpSnonWpstDnon_ground: tsp_AmovPercMstpSnonWpstDnon_AmovPsitMstpSnonWpstDnon_ground
		{
			variantAfter[]={10,15,25};
			variantsPlayer[]=
			{
				"tsp_AmovPsitMstpSnonWpstDnon_ground",
				0.75,
				"tsp_AmovPsitMstpSnonWpstDnon_smoking",
				0.25
			};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\non\non\amovpsitmstpsnonwnondnon_ground.rtm";
			showHandGun = 1;
			speed=1e+010;
			looped=1;
			equivalentTo="tsp_AmovPsitMstpSnonWpstDnon_ground";
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSnonWpstDnon_smoking",
				0.02,
				"tsp_AmovPsitMstpSnonWpstDnon_AmovPercMstpSnonWpstDnon_ground",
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
				"tsp_Acts_AidlPsitMstpSsurWnonDnon_loop",
				0.1
			};
		};
		class tsp_AmovPsitMstpSnonWpstDnon_smoking: tsp_AmovPsitMstpSnonWpstDnon_ground
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\low\rfl\amovpsitmstpslowwrfldnon_smoking.rtm";
			showHandGun = 1;
			speed=0.039999999;
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSnonWpstDnon_ground",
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
		class tsp_AmovPsitMstpSnonWpstDnon_AmovPercMstpSnonWpstDnon_ground: tsp_AmovPercMstpSnonWpstDnon_AmovPsitMstpSnonWpstDnon_ground
		{
			actions="tsp_PistolStandActions";
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\sit\stp\non\non\amovpsitmstpsnonwnondnon_amovpercmstpsnonwnondnon_ground.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWpstDnon_AmovPsitMstpSnonWpstDnon_ground",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_AmovPsitMstpSnonWnonDnon_ground: CutSceneAnimationBase
		{
			actions="tsp_CivilSitActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_amovpsitmstpsnonwnondnon_ground.rtm";
			showHandGun = 1;
			speed=0.69999999;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			looped=0;
			soundOverride="laydown";
			interpolationRestart=2;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Psit.p3d";
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSnonWnonDnon_ground",
				1,
				"tsp_AmovPsitMstpSnonWnonDnon_smoking",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPsitMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon_ground",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSnonWnonDnon_AmovPsitMstpSnonWnonDnon_ground: tsp_AidlPpneMstpSnonWnonDnon_G0S
		{
			blockMobileSwitching=1;
			actions="tsp_CivilSitActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_amovpsitmstpsnonwnondnon_ground.rtm";
			showHandGun = 1;
			speed=0.55000001;
			looped=0;
			interpolationRestart=2;
			ConnectTo[]=
			{
				"tsp_AmovPsitMstpSnonWnonDnon_ground",
				1,
				"tsp_AmovPsitMstpSnonWnonDnon_smoking",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPsitMstpSnonWnonDnon_ground_AmovPpneMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
