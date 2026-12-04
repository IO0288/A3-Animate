			file="A3\anims_f\data\anim\sdr\wop\knl\stp\opt\bin\awoppknlmstpsoptwbindnon_amovpknlmstpsraswrfldnon_end.rtm";
			showHandGun = 1;
			speed=0.64516199;
			showItemInHand=0;
			rightHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={0.52999997,0,0.60000002,1};
			leftHandIKCurve[]={0.41999999,0,0.56,1};
			weaponIK=1;
		};
		class tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWrflDnon: tsp_TransAnimBase
		{
			actions="tsp_RifleProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\opt\bin\awopppnemstpsoptwbindnon_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=0.992064;
			showItemInHand=1;
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			onLandBeg=1;
			onLandEnd=1;
			interpolationRestart=2;
			rightHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			leftHandIKEnd=0;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="binoc_to_rifle_2";
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWrflDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon_AwopPpneMstpSoptWbinDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWrflDnon_end: tsp_AmovPpneMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			disableWeapons=1;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\opt\bin\awopppnemstpsoptwbindnon_amovppnemstpsraswrfldnon_end.rtm";
			showHandGun = 1;
			speed=0.541125;
			showItemInHand=0;
			rightHandIKCurve[]={0.61000001,0,0.73000002,1};
			leftHandIKCurve[]={0.68000001,0,0.75,1};
			weaponIK=1;
		};
		class tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWpstDnon: tsp_TransAnimBase_noIK
		{
			actions="tsp_PistolStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\opt\bin\awoppercmstpsoptwbindnon_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=1.66667;
			showItemInHand=1;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			interpolationRestart=2;
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="binoc_to_handgun";
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWpstDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_AwopPercMstpSoptWbinDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWpstDnon_end: tsp_AmovPercMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			disableWeapons=1;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\opt\bin\awoppercmstpsoptwbindnon_amovpercmstpsraswpstdnon_end.rtm";
			showHandGun = 1;
			speed=1.15385;
		};
		class tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWpstDnon: tsp_TransAnimBase
		{
			actions="tsp_PistolKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\opt\bin\awoppknlmstpsoptwbindnon_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=1.66667;
			showItemInHand=1;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			interpolationRestart=2;
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="binoc_to_handgun";
			ConnectTo[]=
			{
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWpstDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_AwopPknlMstpSoptWbinDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWpstDnon_end: tsp_AmovPknlMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\opt\bin\awoppknlmstpsoptwbindnon_amovpknlmstpsraswpstdnon_end.rtm";
			showHandGun = 1;
			speed=1.15385;
			showItemInHand=0;
		};
		class tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWpstDnon: tsp_TransAnimBase
		{
			actions="tsp_PistolProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\opt\bin\awopppnemstpsoptwbindnon_amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=1.77632;
			showItemInHand=1;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			onLandBeg=1;
			onLandEnd=1;
			interpolationRestart=2;
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="binoc_to_handgun";
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWpstDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon_AwopPpneMstpSoptWbinDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWpstDnon_end: tsp_AmovPpneMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\opt\bin\awopppnemstpsoptwbindnon_amovppnemstpsraswpstdnon_end.rtm";
			showHandGun = 1;
			speed=1.27359;
			showItemInHand=0;
		};
		class tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSnonWnonDnon: tsp_TransAnimBase_noIK
		{
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\opt\bin\awoppercmstpsoptwbindnon_amovpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1.665;
			showItemInHand=1;
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=2;
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="binoc_to_unarmed";
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSnonWnonDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon_AwopPercMstpSoptWbinDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSnonWnonDnon_end: tsp_AmovPercMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\opt\bin\awoppercmstpsoptwbindnon_amovpercmstpsnonwnondnon_end.rtm";
			showHandGun = 1;
			speed=1.665;
		};
		class tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSnonWnonDnon: tsp_TransAnimBase
		{
			actions="tsp_CivilKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\opt\bin\awoppknlmstpsoptwbindnon_amovpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1.665;
			showItemInHand=1;
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=2;
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="binoc_to_unarmed";
			ConnectTo[]=
			{
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSnonWnonDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon_AwopPknlMstpSoptWbinDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSnonWnonDnon_end: tsp_AmovPknlMstpSnonWnonDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\opt\bin\awoppknlmstpsoptwbindnon_amovpknlmstpsnonwnondnon_end.rtm";
			showHandGun = 1;
			speed=1.665;
			showItemInHand=0;
		};
		class tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSnonWnonDnon: tsp_TransAnimBase
		{
			actions="tsp_CivilProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\opt\bin\awopppnemstpsoptwbindnon_amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1.32353;
			showItemInHand=1;
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			onLandBeg=1;
			onLandEnd=1;
			interpolationRestart=2;
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="binoc_to_unarmed";
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSnonWnonDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon_AwopPpneMstpSoptWbinDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSnonWnonDnon_end: tsp_AmovPpneMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\opt\bin\awopppnemstpsoptwbindnon_amovppnemstpsnonwnondnon_end.rtm";
			showHandGun = 1;
			speed=1.8;
			showItemInHand=0;
		};
		class tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon: tsp_TransAnimBase
		{
			actions="tsp_RifleStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_amovpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=0.42857099;
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			canPullTrigger=0;
			soundOverride="unarmed_to_rifle";
			rightHandIKCurve[]={0.51999998,0,0.57800001,1};
			leftHandIKCurve[]={0.77999997,0,0.884,1};
			weaponIK=1;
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
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AmovPknlMstpSnonWnonDnon_AmovPknlMstpSrasWrflDnon: tsp_TransAnimBase
		{
			actions="tsp_RifleKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=0.46153;
			disableWeapons=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			canPullTrigger=0;
			soundOverride="unarmed_to_rifle";
			rightHandIKCurve[]={0.515625,0,0.59375,1};
			leftHandIKCurve[]={0.85000002,0,0.92000002,1};
			weaponIK=1;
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
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMstpSrasWrflDnon: tsp_TransAnimBase
		{
			actions="tsp_RifleProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=0.842188;
			disableWeapons=1;
			weaponIK=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			soundOverride="unarmed_to_rifle";
			leftHandIKCurve[]={0.83999997,0,1,1};
			rightHandIKCurve[]={0.60000002,0,0.72000003,1};
			onLandBeg=1;
			onLandEnd=1;
			canPullTrigger=0;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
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
				0.02
			};
			mask="weaponSwitching";
		};
		class tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon: tsp_TransAnimBase
		{
			actions="tsp_PistolStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=1.7647099;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			interpolationRestart=2;
			InterpolationSpeed=2.5;
			canPullTrigger=0;
			enableOptics=2;
			soundOverride="unarmed_to_handgun";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSnonWnonDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
			mask="weaponSwitching";
