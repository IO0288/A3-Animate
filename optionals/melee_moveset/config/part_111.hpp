				,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWlnrDnon: tsp_TransAnimBase
		{
			duty=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_amovpercmstpsraswlnrdnon.rtm";
			showHandGun = 1;
			disableWeapons=1;
			enableMissile=0;
			actions="tsp_LauncherStandActions";
			//--showHandgun=1;
			speed=1.923808;
			interpolationRestart=2;
			weaponIK=2;
			leftHandIKEnd=0;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			enableOptics=2;
			soundOverride="handgun_to_launcher";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWlnrDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWlnrDnon_end: tsp_TransAnimBase
		{
			duty=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_amovpercmstpsraswlnrdnon_end.rtm";
			showHandGun = 1;
			disableWeapons=1;
			enableMissile=0;
			soundEnabled=0;
			actions="tsp_LauncherStandActions";
			speed=0.505;
			interpolationRestart=2;
			rightHandIKEnd=0;
			rightHandIKBeg=0;
			leftHandIKCurve[]={0.02,0,0.15949,1};
			rightHandIKCurve[]={0.52430397,0,0.60759503,1};
			leftHandIKEnd=0;
			leftHandIKBeg=0;
			enableOptics=2;
			weaponIK=4;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWlnrDnon",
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
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWlnrDnon: tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWlnrDnon
		{
			duty=1;
			actions="tsp_LauncherKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_amovpknlmstpsraswlnrdnon.rtm";
			showHandGun = 1;
			soundOverride="handgun_to_launcher";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWlnrDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWlnrDnon_end: tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWlnrDnon_end
		{
			duty=1;
			actions="tsp_LauncherKneelActions";
			soundEnabled=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_amovpknlmstpsraswlnrdnon_end.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSnonWnonDnon: tsp_TransAnimBase
		{
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_amovpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1.03448;
			disableWeapons=1;
			//--showHandgun=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			interpolationRestart=2;
			InterpolationSpeed=2.5;
			enableOptics=2;
			soundOverride="handgun_to_unarmed";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSnonWnonDnon_end",
				0.001
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSnonWnonDnon_end: tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_amovpercmstpsnonwnondnon_end.rtm";
			showHandGun = 1;
			speed=1.25;
			soundEnabled=0;
			//--showHandgun=0;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMstpSnonWpstDnon_AmovPsitMstpSnonWpstDnon_ground",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSnonWnonDnon: tsp_TransAnimBase
		{
			actions="tsp_CivilProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.9375;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			onLandBeg=1;
			onLandEnd=1;
			soundOverride="handgun_to_unarmed";
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSnonWnonDnon_end",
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
			mask="weaponSwitching";
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSnonWnonDnon_end: tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSnonWnonDnon
		{
			mask="weaponSwitching";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_amovppnemstpsnonwnondnon_end.rtm";
			showHandGun = 1;
			speed=1.11111;
			soundEnabled=0;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon: tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon
		{
			duty=1;
			actions="tsp_RifleKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\lnr\amovpknlmstpsraswlnrdnon_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			aimprecision=0.5;
			soundOverride="launcher_to_rifle";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon_end",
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
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWlnrDnon_end",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon_end: tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWrflDnon_end
		{
			duty=1;
			actions="tsp_RifleKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\lnr\amovpknlmstpsraswlnrdnon_amovpknlmstpsraswrfldnon_end.rtm";
			showHandGun = 1;
			aimprecision=0.5;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon: tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon
		{
			duty=1;
			actions="tsp_PistolKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\lnr\amovpknlmstpsraswlnrdnon_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			soundOverride="launcher_to_handgun";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon_end",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWlnrDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon_end: tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon_end
		{
			duty=1;
			actions="tsp_PistolKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\lnr\amovpknlmstpsraswlnrdnon_amovpknlmstpsraswpstdnon_end.rtm";
			showHandGun = 1;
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
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_AmovPercMstpSnonWnonDnon: tsp_TransAnimBase
		{
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\lnr\amovpknlmstpsraswlnrdnon_amovpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.34;
			rightHandIKCurve[]={0.44999999,1,0.5,0};
			leftHandIKCurve[]={0.050000001,1,0.15000001,0};
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			soundOverride="standup";
			weaponIK=4;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.029999999
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWrflDnon: tsp_TransAnimBase_noIK
		{
			actions="tsp_RifleStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\opt\bin\awoppercmstpsoptwbindnon_amovpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=3.1578901;
			showItemInHand=1;
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=2;
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="binoc_to_rifle";
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWrflDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon_AwopPercMstpSoptWbinDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWrflDnon_end: tsp_AmovPercMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			disableWeapons=1;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\opt\bin\awoppercmstpsoptwbindnon_amovpercmstpsraswrfldnon_end.rtm";
			showHandGun = 1;
			speed=0.64516199;
			soundEdge[]={0.0099999998};
			soundOverride="binoc_to_rifle";
			rightHandIKCurve[]={0.52999997,0,0.60000002,1};
			leftHandIKCurve[]={0.41999999,0,0.56,1};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWrflDnon: tsp_TransAnimBase
		{
			actions="tsp_RifleKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\opt\bin\awoppknlmstpsoptwbindnon_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=3.1578901;
			showItemInHand=1;
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=2;
			rightHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			leftHandIKEnd=0;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="binoc_to_rifle";
			ConnectTo[]=
			{
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWrflDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon_AwopPknlMstpSoptWbinDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWrflDnon_end: tsp_AmovPknlMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			disableWeapons=1;
			looped=0;
			soundEnabled=0;
			moveset = "custom";
