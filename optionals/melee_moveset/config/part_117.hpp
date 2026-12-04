		{
			actions="tsp_RifleLowStandSaluteActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_salutein.rtm";
			showHandGun = 1;
			speed=2.5;
			disableWeapons=1;
			canReload=0;
			canBlendStep=0;
			looped=0;
			interpolationRestart=2;
			rightHandIKBeg=0;
			rightHandIKCurve[]={0.1,1,0.2,0};
			rightHandIKEnd=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon_Salute",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon_SaluteOut",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPercMstpSrasWrflDnon_SaluteIn: tsp_AmovPercMstpSlowWrflDnon_SaluteIn
		{
			actions="tsp_RifleStandSaluteActions_Idle";
			ConnectTo[]=
			{
				"tsp_AidlPercMstpSrasWrflDnon_Salute",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMstpSrasWrflDnon_SaluteOut",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSlowWrflDnon_Salute: tsp_AmovPercMstpSlowWrflDnon_SaluteIn
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_salute.rtm";
			showHandGun = 1;
			speed=1e+010;
			rightHandIKCurve[]={};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon_SaluteOut",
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
		class tsp_AidlPercMstpSrasWrflDnon_Salute: tsp_AmovPercMstpSlowWrflDnon_Salute
		{
			actions="tsp_RifleStandSaluteActions_Idle";
			ConnectTo[]=
			{
				"tsp_AidlPercMstpSrasWrflDnon_SaluteOut",
				0.1
			};
		};
		class tsp_AmovPercMstpSlowWrflDnon_SaluteOut: tsp_AmovPercMstpSlowWrflDnon_SaluteIn
		{
			actions="tsp_RifleLowStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_saluteout.rtm";
			showHandGun = 1;
			rightHandIKCurve[]={0.80000001,0,0.89999998,1};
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
				"tsp_AmovPercMstpSlowWrflDnon_SaluteIn",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPercMstpSrasWrflDnon_SaluteOut: tsp_AmovPercMstpSlowWrflDnon_SaluteOut
		{
			actions="tsp_RifleStandActions_Idle";
			ConnectTo[]=
			{
				"tsp_AidlPercMstpSrasWrflDnon_AI",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMstpSrasWrflDnon_SaluteIn",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_SaluteIn: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			variantsAI[]={};
			actions="tsp_RifleStandSaluteActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_salutein.rtm";
			showHandGun = 1;
			speed=2.5;
			showWeaponAim=0;
			disableWeapons=1;
			disableWeaponsLong=1;
			looped=0;
			interpolationRestart=2;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			canBlendStep=0;
			rightHandIKCurve[]={0.1,1,0.2,0};
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon_Salute",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon_SaluteOut",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_Salute: tsp_AmovPercMstpSrasWrflDnon_SaluteIn
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_salute.rtm";
			showHandGun = 1;
			speed=1e+010;
			rightHandIKCurve[]={};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon_SaluteOut",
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
		class tsp_AmovPercMstpSrasWrflDnon_SaluteOut: tsp_AmovPercMstpSrasWrflDnon_SaluteIn
		{
			actions="tsp_RifleStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_saluteout.rtm";
			showHandGun = 1;
			rightHandIKCurve[]={0.80000001,0,0.89999998,1};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.15000001
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon_SaluteIn",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWlnrDnon",
				0.2,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_SaluteIn: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			actions="tsp_PistolStandSaluteActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_salutein.rtm";
			showHandGun = 1;
			speed=1.5;
			showWeaponAim=0;
			disableWeapons=1;
			disableWeaponsLong=1;
			looped=0;
			interpolationRestart=2;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon_SaluteIn_end",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_SaluteOut_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_SaluteIn_end: tsp_AmovPercMstpSrasWpstDnon_SaluteIn
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_salutein_end.rtm";
			showHandGun = 1;
			speed=1.2;
			//--showHandgun=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon_Salute",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_SaluteOut",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_Salute: tsp_AmovPercMstpSrasWpstDnon_SaluteIn_end
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_salute.rtm";
			showHandGun = 1;
			speed=1e+010;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon_SaluteOut",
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
		class tsp_AmovPercMstpSrasWpstDnon_SaluteOut: tsp_AmovPercMstpSrasWpstDnon_SaluteIn_end
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_saluteout.rtm";
			showHandGun = 1;
			actions="tsp_PistolStandActions";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon_SaluteOut_end",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_SaluteIn_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_SaluteOut_end: tsp_AmovPercMstpSrasWpstDnon_SaluteOut
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_saluteout_end.rtm";
			showHandGun = 1;
			speed=1.5;
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_SaluteIn",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_SaluteIn: tsp_AmovPercMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			actions="tsp_CivilStandSaluteActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_salutein.rtm";
			showHandGun = 1;
			speed=1.3;
			looped=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_Salute",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon_SaluteOut",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_Salute: tsp_AmovPercMstpSnonWnonDnon_SaluteIn
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_salute.rtm";
			showHandGun = 1;
			speed=1e+010;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_SaluteOut",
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
		class tsp_AmovPercMstpSnonWnonDnon_SaluteOut: tsp_AmovPercMstpSnonWnonDnon_SaluteIn
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_saluteout.rtm";
			showHandGun = 1;
			actions="tsp_CivilStandActions";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon_SaluteIn",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_EaseIn: CutSceneAnimationBase
		{
			actions="tsp_CivilStandSaluteActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_easein.rtm";
			showHandGun = 1;
			speed=1.6;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			looped=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_Ease",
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
		class tsp_AmovPercMstpSnonWnonDnon_Ease: tsp_AmovPercMstpSnonWnonDnon_EaseIn
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_ease.rtm";
			showHandGun = 1;
			speed=1e+010;
			looped=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_EaseOut",
				0.1
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_EaseOut: tsp_AmovPercMstpSnonWnonDnon_EaseIn
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_easeout.rtm";
			showHandGun = 1;
			speed=1.09;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.1
			};
		};
		class tsp_AmovPercMstpSlowWrflDnon_AmovPsitMstpSlowWrflDnon: tsp_AmovPercMstpSlowWrflDnon
		{
			actions="tsp_RifleLowSitActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_amovpsitmstpslowwrfldnon.rtm";
			showHandGun = 1;
			speed=0.55000001;
			looped=0;
			canBlendStep=0;
