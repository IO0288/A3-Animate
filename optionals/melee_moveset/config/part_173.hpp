			rightHandIKCurve[]={};
			leftHandIKEnd=0;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			interpolationSpeed=3;
		};
		class tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_non: tsp_AwopPercMstpSoptWbinDnon_non
		{
			blockMobileSwitching=1;
			variantsPlayer[]={};
			actions="tsp_BinocStandCivilActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\opt\bin\awopppnemstpsoptwbindnon_awoppercmstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=0.55000001;
			onLandBeg=1;
			canPullTrigger=0;
			minPlayTime=0.55000001;
			canBlendStep=0;
			looped=0;
			showItemInHand=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=1;
			interpolationSpeed=3;
		};
		class tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_non: tsp_AwopPknlMstpSoptWbinDnon_non
		{
			blockMobileSwitching=1;
			variantsPlayer[]={};
			minPlayTime=0.55000001;
			canBlendStep=0;
			looped=0;
			actions="tsp_BinocKneelCivilActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\opt\bin\awopppnemstpsoptwbindnon_awoppknlmstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=0.92000002;
			onLandBeg=1;
			canPullTrigger=0;
			showItemInHand=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=1;
			interpolationSpeed=3;
			rightHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			leftHandIKEnd=0;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AwopPercMstpSoptWbinDnon: tsp_TransAnimBase_noIK
		{
			actions="tsp_BinocStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_awoppercmstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=1.08108;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			interpolationRestart=2;
			soundEdge[]={0.0099999998};
			soundOverride="rifle_to_binoc";
			rightHandIKCurve[]={0.050000001,1,0.11,0};
			leftHandIKCurve[]={0.5,1,0.63,0};
			weaponIK=1;
			canPullTrigger=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon_AwopPercMstpSoptWbinDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWrflDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AwopPercMstpSoptWbinDnon_end: tsp_AmovPercMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_awoppercmstpsoptwbindnon_end.rtm";
			showHandGun = 1;
			speed=2.1052599;
			showItemInHand=1;
			rightHandIKCurve[]={0};
			leftHandIKCurve[]={0};
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AwopPknlMstpSoptWbinDnon: tsp_TransAnimBase
		{
			actions="tsp_BinocKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_awoppknlmstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=1.08108;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			interpolationRestart=2;
			leftHandIKBeg=0;
			soundEdge[]={0.0099999998};
			soundOverride="rifle_to_binoc";
			rightHandIKCurve[]={0.050000001,1,0.11,0};
			leftHandIKCurve[]={0.5,1,0.63,0};
			weaponIK=1;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			canPullTrigger=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon_AwopPknlMstpSoptWbinDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWrflDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AwopPknlMstpSoptWbinDnon_end: tsp_AmovPknlMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			soundEnabled=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_awoppknlmstpsoptwbindnon_end.rtm";
			showHandGun = 1;
			speed=2.1052599;
			showItemInHand=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			leftHandIKCurve[]={};
			rightHandIKCurve[]={};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AwopPpneMstpSoptWbinDnon: tsp_TransAnimBase
		{
			actions="tsp_BinocProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_awopppnemstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=0.530505;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			onLandBeg=1;
			onLandEnd=1;
			interpolationRestart=2;
			leftHandIKBeg=0;
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			soundOverride="rifle_to_launcher";
			rightHandIKCurve[]={0.15000001,1,0.25999999,0};
			leftHandIKCurve[]={0.41999999,1,0.56,0};
			weaponIK=1;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			canPullTrigger=0;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon_AwopPpneMstpSoptWbinDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWrflDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AwopPpneMstpSoptWbinDnon_end: tsp_AmovPpneMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_awopppnemstpsoptwbindnon_end.rtm";
			showHandGun = 1;
			speed=1.4311301;
			showItemInHand=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			leftHandIKCurve[]={};
			rightHandIKCurve[]={};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AwopPercMstpSoptWbinDnon: tsp_TransAnimBase_noIK
		{
			actions="tsp_BinocStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_awoppercmstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=1.03448;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			interpolationRestart=2;
			weaponIK=0;
			//--showHandgun=1;
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="handgun_to_binoc";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon_AwopPercMstpSoptWbinDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWpstDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AwopPercMstpSoptWbinDnon_end: tsp_AmovPercMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_awoppercmstpsoptwbindnon_end.rtm";
			showHandGun = 1;
			speed=1.25;
			showItemInHand=1;
			rightHandIKCurve[]={0};
			leftHandIKCurve[]={0};
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AwopPknlMstpSoptWbinDnon: tsp_TransAnimBase
		{
			actions="tsp_BinocKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_awoppknlmstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=1.03448;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			interpolationRestart=2;
			//--showHandgun=1;
			canPullTrigger=0;
			soundEnabled=1;
			soundOverride="handgun_to_binoc";
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon_AwopPknlMstpSoptWbinDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWpstDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AwopPknlMstpSoptWbinDnon_end: tsp_AmovPknlMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			soundOverride=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_awoppknlmstpsoptwbindnon_end.rtm";
			showHandGun = 1;
			speed=1.25;
			showItemInHand=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			leftHandIKCurve[]={};
			rightHandIKCurve[]={};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AwopPpneMstpSoptWbinDnon: tsp_TransAnimBase
		{
			actions="tsp_BinocProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_awopppnemstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=0.9375;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			onLandBeg=1;
			onLandEnd=1;
			interpolationRestart=2;
			//--showHandgun=1;
			soundEdge[]={0.0099999998};
			soundOverride="handgun_to_binoc";
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon_AwopPpneMstpSoptWbinDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWpstDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AwopPpneMstpSoptWbinDnon_end: tsp_AmovPpneMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_awopppnemstpsoptwbindnon_end.rtm";
			showHandGun = 1;
			speed=1.0465111;
			showItemInHand=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			leftHandIKCurve[]={};
			rightHandIKCurve[]={};
		};
		class tsp_AmovPercMstpSnonWnonDnon_AwopPercMstpSoptWbinDnon: tsp_TransAnimBase_noIK
		{
			actions="tsp_BinocStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_awoppercmstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=2.04545;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			interpolationRestart=2;
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="unarmed_to_binoc";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_AwopPercMstpSoptWbinDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSnonWnonDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_AwopPercMstpSoptWbinDnon_end: tsp_AmovPercMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_awoppercmstpsoptwbindnon_end.rtm";
			showHandGun = 1;
			speed=2.04545;
			showItemInHand=1;
			rightHandIKCurve[]={0};
			leftHandIKCurve[]={0};
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
		};
		class tsp_AmovPknlMstpSnonWnonDnon_AwopPknlMstpSoptWbinDnon: tsp_TransAnimBase
		{
			actions="tsp_BinocKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon_awoppknlmstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=2.04545;
			disableWeapons=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			interpolationRestart=2;
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="unarmed_to_binoc";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon_AwopPknlMstpSoptWbinDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSnonWnonDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSnonWnonDnon_AwopPknlMstpSoptWbinDnon_end: tsp_AmovPknlMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon_awoppknlmstpsoptwbindnon_end.rtm";
			showHandGun = 1;
			speed=2.04545;
			showItemInHand=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			leftHandIKCurve[]={};
			rightHandIKCurve[]={};
		};
		class tsp_AmovPpneMstpSnonWnonDnon_AwopPpneMstpSoptWbinDnon: tsp_TransAnimBase
		{
			actions="tsp_BinocProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_awopppnemstpsoptwbindnon.rtm";
			showHandGun = 1;
			speed=1.37755;
			disableWeapons=1;
