			};
		};
		class tsp_PistolMagazineReloadKneel: tsp_PistolMagazineReloadStand
		{
			actions="tsp_PistolKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\rld\pst\awoppknlmstpsrldwpstdnon.rtm";
			showHandGun = 1;
			speed=0.31999999;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl.p3d";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.1
			};
		};
		class tsp_PistolMagazineReloadProne: tsp_PistolMagazineReloadStand
		{
			actions="tsp_PistolProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\rld\pst\awopppnemstpsrldwpstdnon.rtm";
			showHandGun = 1;
			visibleSize=0.15000001;
			aimPrecision=0.5;
			camShakeFire=0.5;
			speed=0.60000002;
			onLandBeg=1;
			onLandEnd=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.1
			};
		};
		class tsp_LauncherReloadKneel: Default
		{
			actions="tsp_LauncherKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\rld\lnr\awoppknlmstpsrldwlnrdnon.rtm";
			showHandGun = 1;
			looped=0;
			speed=0.25;
			soundEnabled=0;
			disableWeapons=1;
			aiming="tsp_AimingLauncher";
			aimingBody="tsp_AimingUpLauncher";
			duty=-1;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWlnrDnon",
				1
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
		class tsp_LauncherReloadStand: tsp_LauncherReloadKneel
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\rld\lnr\awoppercmstpsrldwlnrdnon.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActions";
			speed=0.40000001;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02
			};
		};
		class tsp_TransAnimBase: Default
		{
			stamina=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\trigger.rtm";
			showHandGun = 1;
			visibleSize=0.34999999;
			relSpeedMin=0.5;
			static=1;
			looped=0;
			leaningFactorBeg=1;
			leaningFactorEnd=1;
			leftHandIKBeg=1;
			leftHandIKCurve[]={1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			headBobStrength=0.164179;
			headBobMode=2;
			interpolationSpeed=3;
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
		class tsp_TransAnimBase_noIK: tsp_TransAnimBase
		{
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			rightHandIKEnd=0;
		};
		class tsp_AadjPpneMstpSrasWrflDup_AadjPknlMstpSrasWrflDdown: tsp_AadjPknlMstpSrasWrflDdown
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			reverse="tsp_AadjPknlMstpSrasWrflDdown_AadjPpneMstpSrasWrflDup";
			actions="tsp_RifleAdjustBKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldup_aadjpknlmstpsraswrflddown.rtm";
			showHandGun = 1;
			speed=-0.64999998;
			leaningFactorBeg=1;
			leaningFactorEnd=1;
			interpolationRestart=1;
			enableOptics=1;
			soundOverride="Adjust_kneel_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			weaponIK=1;
			headBobStrength=0.512438;
			duty=0.2;
			aimprecision=0.5;
			adjstance="d";
			leftHandIKCurve[]={0.050000001,1,0.1,0,0.88800001,0,0.954,1};
		};
		class tsp_AadjPknlMstpSrasWrflDdown_AadjPpneMstpSrasWrflDup: tsp_AadjPpneMstpSrasWrflDup
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			reverse="tsp_AadjPpneMstpSrasWrflDup_AadjPknlMstpSrasWrflDdown";
			actions="tsp_RifleAdjustFProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\rfl\aadjpknlmstpsraswrflddown_aadjppnemstpsraswrfldup.rtm";
			showHandGun = 1;
			speed=-0.55000001;
			leaningFactorBeg=1;
			interpolationRestart=1;
			enableOptics=1;
			soundOverride="Adjust_stand_to_kneel";
			weaponIK=1;
			headBobStrength=0.512438;
			duty=0.2;
			aimprecision=0.2;
			adjstance="u";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.050000001,1,0.1,0,0.88800001,0,0.954,1};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSlowWpstDnon: tsp_TransAnimBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_amovpknlmstpslowwpstdnon.rtm";
			showHandGun = 1;
			speed=1.03448;
			//--showHandgun=1;
			showWeaponAim=0;
			disableWeapons=1;
			actions="tsp_PistolLowKneelActions";
			interpolationRestart=2;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSlowWpstDnon",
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
				"tsp_AmovPknlMstpSlowWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMstpSlowWpstDnon_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSlowWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\pst\amovpknlmstpslowwpstdnon_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelActions";
			showWeaponAim=1;
			disableWeapons=0;
			speed=2.3076899;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AwopPknlMstpSoptWbinDnon",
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
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDf",
				0.0099999998,
				"tsp_AmovPknlMrunSrasWpstDfl",
				0.0099999998,
				"tsp_AmovPknlMrunSrasWpstDfr",
				0.0099999998,
				"tsp_AmovPknlMrunSrasWpstDl",
				0.0099999998,
				"tsp_AmovPknlMrunSrasWpstDr",
				0.0099999998,
				"tsp_AmovPknlMrunSrasWpstDbl",
				0.0099999998,
				"tsp_AmovPknlMrunSrasWpstDbr",
				0.0099999998,
				"tsp_AmovPknlMrunSrasWpstDb",
				0.0099999998
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSnonWnonDnon: tsp_TransAnimBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_amovpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			actions="tsp_CivilKneelActions";
			disableWeaponsLong=1;
			showWeaponAim=0;
			enableBinocular=1;
			enableOptics=-1;
			limitGunMovement=0.1;
			//--showHandgun=1;
			speed=0.96774203;
			soundOverride="handgun_to_unarmed";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSnonWnonDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSnonWnonDnon_end: tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_amovpknlmstpsnonwnondnon_end.rtm";
			showHandGun = 1;
			//--showHandgun=0;
			soundEnabled=0;
			speed=1.30435;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AmovPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			//--showHandgun=0;
			speed=1.7647099;
			soundOverride="unarmed_to_handgun";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSnonWnonDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AmovPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon_end: tsp_AmovPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon_amovpknlmstpsraswpstdnon_end.rtm";
			showHandGun = 1;
			//--showHandgun=1;
			speed=1.07143;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AmovPercMstpSlowWpstDnon_AmovPercMstpSrasWpstDnon: tsp_TransAnimBase
		{
			static=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\pst\amovpercmstpslowwpstdnon_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			actions="tsp_PistolStandActions";
			speed=2.7272699;
			soundEnabled=1;
			soundOverride="lift_handgun";
			soundEdge[]={0.0099999998};
			//--showHandgun=1;
			interpolationRestart=2;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSlowWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSlowWpstDnon: tsp_TransAnimBase
		{
			static=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_amovpercmstpslowwpstdnon.rtm";
			showHandGun = 1;
			actions="tsp_PistolLowStandActions";
			soundEnabled=1;
			soundOverride="low_handgun";
			soundEdge[]={0.0099999998};
			speed=1.30435;
			showWeaponAim=0;
			disableWeapons=1;
			//--showHandgun=1;
			interpolationRestart=2;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSlowWlnrDnon_AmovPercMstpSrasWlnrDnon: tsp_TransAnimBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\lnr\amovpercmstpslowwlnrdnon_amovpercmstpsraswlnrdnon.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActions";
			speed=3;
			interpolationRestart=2;
			leaningFactorBeg=0.5;
			leaningFactorEnd=0.5;
			weaponIK=4;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.0099999998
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
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSlowWlnrDnon",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSlowWlnrDnon: tsp_TransAnimBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\lnr\amovpercmstpsraswlnrdnon_amovpercmstpslowwlnrdnon.rtm";
			showHandGun = 1;
			actions="tsp_LauncherStandActions";
			speed=3;
			interpolationRestart=2;
			leaningFactorBeg=0.5;
			leaningFactorEnd=0.5;
			weaponIK=4;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.0099999998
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
				"tsp_AmovPercMstpSlowWlnrDnon_AmovPercMstpSrasWlnrDnon",
				0.02
