			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWrflDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWpstDnon_end: tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon_end
		{
			duty=1;
			actions="tsp_PistolKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_amovpknlmstpsraswpstdnon_end.rtm";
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
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMstpSrasWpstDnon: tsp_TransAnimBase
		{
			duty=1.5;
			actions="tsp_PistolProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=1.104167;
			disableWeapons=1;
			interpolationRestart=2;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			soundOverride="rifle_to_handgun_prn";
			onLandBeg=1;
			onLandEnd=1;
			leftHandIKCurve[]={0,1,0.111,0};
			rightHandIKCurve[]={0.152,1,0.199,0};
			weaponIK=1;
			soundEnabled=1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMstpSrasWpstDnon_end",
				0.0049999999
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSrasWrflDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMstpSrasWpstDnon_end: tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_amovppnemstpsraswpstdnon_end.rtm";
			showHandGun = 1;
			speed=1.682539;
			//--showHandgun=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			weaponIK=2;
			soundEnabled=0;
			leftHandIKCurve[]={0};
			rightHandIKCurve[]={0};
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWlnrDnon: tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWlnrDnon
		{
			duty=1;
			actions="tsp_LauncherKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_amovpknlmstpsraswlnrdnon.rtm";
			showHandGun = 1;
			aimprecision=0.5;
			soundOverride="rifle_to_launcher";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWlnrDnon_end",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWlnrDnon_end: tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWlnrDnon_end
		{
			duty=1;
			actions="tsp_LauncherKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_amovpknlmstpsraswlnrdnon_end.rtm";
			showHandGun = 1;
			aimprecision=0.5;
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
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_amovpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.441176;
			disableWeapons=1;
			weaponIK=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			soundOverride="rifle_to_unarmed";
			leftHandIKCurve[]={0,1,0.089000002,0};
			rightHandIKCurve[]={0.14,1,0.26800001,0};
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			minPlayTime=0.34999999;
			mask="weaponSwitching";
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSnonWnonDnon: tsp_AmovPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_amovpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.441176;
			disableWeapons=1;
			weaponIK=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			soundOverride="rifle_to_unarmed";
			leftHandIKCurve[]={0,1,0.14920001,0};
			rightHandIKCurve[]={0.14925399,1,0.26800001,0};
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			minPlayTime=0.75;
			mask="weaponSwitching";
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMstpSnonWnonDnon: tsp_TransAnimBase
		{
			actions="tsp_CivilProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.44999999;
			disableWeapons=1;
			weaponIK=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			soundOverride="rifle_to_unarmed";
			leftHandIKCurve[]={0.15000001,1,0.27000001,0};
			rightHandIKCurve[]={0.2,1,0.25,0};
			onLandBeg=1;
			onLandEnd=1;
			soundEnabled=0;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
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
		class tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWrflDnon: tsp_TransAnimBase
		{
			duty=0.5;
			actions="tsp_RifleStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_amovpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=2.6666551;
			disableWeapons=1;
			//--showHandgun=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			interpolationRestart=2;
			enableOptics=2;
			soundOverride="handgun_to_rifle";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWrflDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWrflDnon_end: tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_amovpercmstpsraswrfldnon_end.rtm";
			showHandGun = 1;
			//--showHandgun=0;
			aiming="tsp_AimingDefault";
			aimingBody="tsp_AimingUpDefault";
			interpolationSpeed=20;
			soundEnabled=0;
			speed=0.88889003;
			weaponIK=1;
			leftHandIKCurve[]={0.50943398,0,0.56603801,1};
			rightHandIKCurve[]={0.52830201,0,0.60377401,1};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWrflDnon: tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWrflDnon
		{
			duty=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			actions="tsp_RifleKneelActions";
			soundOverride="handgun_to_rifle";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWrflDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWpstDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWrflDnon_end: tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWrflDnon_end
		{
			duty=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_amovpknlmstpsraswrfldnon_end.rtm";
			showHandGun = 1;
			soundEnabled=0;
			actions="tsp_RifleKneelActions";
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
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSrasWrflDnon: tsp_TransAnimBase
		{
			duty=1.5;
			actions="tsp_RifleProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=2.5591359;
			disableWeapons=1;
			//--showHandgun=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			interpolationRestart=2;
			onLandBeg=1;
			onLandEnd=1;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			soundOverride="handgun_to_rifle";
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSrasWrflDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMstpSrasWpstDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSrasWrflDnon_end: tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_amovppnemstpsraswrfldnon_end.rtm";
			showHandGun = 1;
			speed=0.90151602;
			soundEnabled=0;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			//--showHandgun=0;
			rightHandIKCurve[]={0.70700002,0,0.78200001,1};
			leftHandIKCurve[]={0.833,0,0.90799999,1};
			weaponIK=1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon: tsp_TransAnimBase
		{
			duty=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\lnr\amovpercmstpsraswlnrdnon_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			disableWeapons=1;
			actions="tsp_PistolStandActions";
			interpolationRestart=2;
			rightHandIKEnd=0;
			rightHandIKBeg=0;
			leftHandIKEnd=0;
			leftHandIKBeg=0;
			soundOverride="launcher_to_handgun";
			speed=0.60281998;
			weaponIK=4;
			leftHandIKCurve[]={0.60000002,1,0.67142898,0};
			rightHandIKCurve[]={0.48571399,1,0.58571398,0};
			enableOptics=2;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWlnrDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon_end: tsp_TransAnimBase
		{
			duty=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\lnr\amovpercmstpsraswlnrdnon_amovpercmstpsraswpstdnon_end.rtm";
			showHandGun = 1;
			disableWeapons=1;
			actions="tsp_PistolStandActions";
			//--showHandgun=1;
			speed=1.188877;
			weaponIK=0;
			interpolationRestart=2;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			leftHandIKEnd=0;
			enableOptics=2;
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
