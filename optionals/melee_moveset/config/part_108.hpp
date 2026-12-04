			speed=2.0699999;
			enableDirectControl=0;
			leaningFactorBeg=1;
			soundOverride="sprint";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPercMsprSrasWrflDf_2",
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
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AmovPercMsprSrasWrflDf_2: tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMsprSrasWrflDf
		{
			actions="tsp_RifleStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_amovpercmsprslowwrfldf_2.rtm";
			showHandGun = 1;
			speed=1.5;
			interpolationSpeed=0.5;
			interpolationRestart=1;
			static=1;
			relSpeedMax=1.1;
			relSpeedMin=0.5;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMrunSlowWrflDf",
				0.02,
				"tsp_AmovPercMrunSlowWrflDfl",
				0.02,
				"tsp_AmovPercMrunSlowWrflDfr",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDf",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDfl",
				0.02,
				"tsp_AmovPercMwlkSrasWrflDfr",
				0.02,
				"tsp_AmovPercMrunSrasWrflDf",
				0.02,
				"tsp_AmovPercMrunSrasWrflDfl",
				0.02,
				"tsp_AmovPercMrunSrasWrflDfr",
				0.02,
				"tsp_AmovPercMevaSrasWrflDf",
				0.02,
				"tsp_AmovPercMevaSrasWrflDfl",
				0.02,
				"tsp_AmovPercMevaSrasWrflDfr",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			blockMobileSwitching=1;
			stamina=0;
			static=1;
			relSpeedMax=1;
			relSpeedMin=0.80000001;
			variantsPlayer[]={};
			variantsAI[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_amovpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=0.60447699;
			onLandBeg=1;
			canBlendStep=0;
			soundOverride="Adjust_prone_to_stand";
			soundEnabled=1;
			leaningFactorBeg=0;
			interpolationRestart=1;
			duty=2;
			looped=0;
			leftHandIKBeg=0;
			aimPrecision=5;
			reverse="tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon";
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.018867999,1,0.049056999,0,0.63773602,0,0.70565999,1};
			minPlayTime=0.64999998;
			headBobStrength=0.512438;
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AmovPercMsprSlowWrflDf: tsp_TransAnimBase
		{
			blockMobileSwitching=1;
			stamina=0;
			variantsAI[]={};
			actions="tsp_RifleStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_amovpercmsprslowwrfldf.rtm";
			showHandGun = 1;
			speed=1;
			onLandBeg=1;
			soundOverride="standup";
			enableDirectControl=0;
			duty=2;
			interpolationRestart=1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMsprSlowWrflDf_2",
				0.0049999999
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
		class tsp_AmovPpneMstpSrasWrflDnon_AmovPercMsprSlowWrflDf_2: tsp_AmovPpneMstpSrasWrflDnon_AmovPercMsprSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_amovpercmsprslowwrfldf_2.rtm";
			showHandGun = 1;
			speed=0.1;
			onLandBeg=0;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMevaSrasWrflDf",
				0.0049999999,
				"tsp_AmovPercMevaSrasWrflDfl",
				0.0049999999,
				"tsp_AmovPercMevaSrasWrflDfr",
				0.0049999999,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.050000001
			};
		};
		class tsp_AmovPknlMstpSlowWrflDnon_AmovPercMstpSlowWrflDnon: tsp_AmovPercMstpSlowWrflDnon
		{
			aimPrecision=3;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.47;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\rfl\amovpknlmstpslowwrfldnon_amovpercmstpslowwrfldnon.rtm";
			showHandGun = 1;
			speed=-0.75;
			soundOverride="Walk";
			soundEnabled=1;
			disableWeapons=1;
			static=1;
			relSpeedMin=0.80000001;
			headBobStrength=0.512438;
			interpolationRestart=1;
			reverse="tsp_AmovPercMstpSlowWrflDnon_AmovPknlMstpSlowWrflDnon";
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon
		{
			blockMobileSwitching=1;
			stamina=0;
			static=1;
			relSpeedMax=1;
			relSpeedMin=0.5;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.70999998;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=0.987804;
			onLandBeg=1;
			soundOverride="Adjust_prone_to_stand";
			soundEnabled=1;
			leaningFactorBeg=0;
			interpolationRestart=1;
			aimPrecision=4;
			reverse="tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon";
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.03125,1,0.1,0,0.75,0,0.84375,1};
			duty=1;
		};
		class tsp_AmovPercMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			aimPrecision=2;
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			minPlayTime=0.34999999;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-0.34999999;
			interpolationRestart=1;
			duty=0.2;
			headBobStrength=0;
			reverse="tsp_AmovPknlMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon";
			soundOverride="Adjust_stand_to_kneel";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPercMstpSlowWpstDnon_AmovPknlMstpSlowWpstDnon: tsp_AmovPknlMstpSlowWpstDnon
		{
			aimPrecision=2;
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			minPlayTime=0.34999999;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\pst\amovpercmstpslowwpstdnon_amovpknlmstpslowwpstdnon.rtm";
			showHandGun = 1;
			speed=1.11111;
			disableWeapons=1;
			interpolationRestart=1;
			reverse="tsp_AmovPknlMstpSlowWpstDnon_AmovPercMstpSlowWpstDnon";
		};
		class tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon: tsp_TransAnimBase
		{
			stamina=0;
			aimPrecision=4;
			relSpeedMin=1;
			static=1;
			actions="tsp_PistolProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\pst\amovpercmsprslowwpstdf_amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=2.1818199;
			onLandEnd=1;
			soundOverride="laydown";
			//--showHandgun=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			enableDirectControl=0;
			interpolationRestart=1;
			duty=0.80000001;
			ConnectTo[]=
			{
				"tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon_2",
				0.0049999999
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
		class tsp_AmovPercMsprSlowWpstDf_AmovPpneMstpSrasWpstDnon_2: tsp_AmovPpneMstpSrasWpstDnon
		{
			stamina=0;
			static=1;
			relSpeedMin=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			minPlayTime=0.44999999;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\pst\amovpercmsprslowwpstdf_amovppnemstpsraswpstdnon_2.rtm";
			showHandGun = 1;
			speed=1.04348;
		};
		class tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWpstDnon
		{
			stamina=0;
			aimPrecision=4;
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			minPlayTime=0.34999999;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=0.818183;
			leaningFactorBeg=1;
			interpolationRestart=1;
			leftHandIKBeg=0;
			reverse="tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon";
			soundEnabled=1;
			soundOverride="Adjust_stand_to_prone";
			soundEdge[]={0.0099999998};
			ignoreMinPlayTime[]=
			{
				"tsp_AswmPercMrunSnonWnonDf",
				"tsp_AsswPercMrunSnonWnonDf",
				"tsp_AbswPercMrunSnonWnonDf",
				"Unconscious"
			};
			leftHandIKCurve[]={0.22220001,1,0.27770001,0,0.85180002,0,0.94440001,1};
			leftHandIKEnd=0;
			duty=0.40000001;
		};
		class tsp_AmovPercMstpSlowWpstDnon_AmovPpneMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\pst\amovpercmstpslowwpstdnon_amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=0.54545498;
			reverse="tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon";
		};
		class tsp_AmovPknlMstpSlowWpstDnon_AmovPpneMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon
		{
			aimPrecision=3;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\pst\amovpknlmstpslowwpstdnon_amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=0.56603801;
			reverse="tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon";
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			aimPrecision=2;
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			minPlayTime=0.34999999;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-0.37;
			interpolationRestart=1;
			duty=0.40000001;
			headBobStrength=0;
			reverse="tsp_AmovPercMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon";
			soundOverride="Adjust_kneel_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPknlMstpSlowWpstDnon_AmovPercMstpSlowWpstDnon: tsp_AmovPercMstpSlowWpstDnon
		{
			static=1;
			relSpeedMin=0.80000001;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			minPlayTime=0.34999999;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\pst\amovpknlmstpslowwpstdnon_amovpercmstpslowwpstdnon.rtm";
			showHandGun = 1;
			speed=0.96774203;
			disableWeapons=1;
			reverse="tsp_AmovPercMstpSlowWpstDnon_AmovPknlMstpSlowWpstDnon";
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AmovPercMsprSrasWpstDf: tsp_TransAnimBase
		{
			aimPrecision=2;
			actions="tsp_PistolKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_amovpercmsprslowwpstdf.rtm";
			showHandGun = 1;
			speed=3.71;
			//--showHandgun=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			enableDirectControl=0;
			soundOverride="standup";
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
		class tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWpstDnon
		{
			stamina=0;
			aimPrecision=3;
			static=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=0.83721;
			leaningFactorBeg=1;
			interpolationRestart=1;
			leftHandIKBeg=0;
			reverse="tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon";
			soundOverride="Adjust_kneel_to_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.038400002,1,0.1153,0,0.8653,0,0.92299998,1};
			leftHandIKEnd=0;
			duty=0.2;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			minPlayTime=0.34999999;
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			blockMobileSwitching=1;
			stamina=0;
			aimPrecision=4;
			static=1;
			relSpeedMax=1;
			relSpeedMin=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=0.679245;
			onLandBeg=1;
			interpolationRestart=1;
			leftHandIKBeg=0;
			reverse="tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon";
			leftHandIKCurve[]={0.030300001,1,0.0757,0,0.66659999,0,0.78780001,1};
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			duty=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.64999998;
			soundOverride="Adjust_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			blockMobileSwitching=1;
			stamina=0;
			aimPrecision=3;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=0.857144;
			canBlendStep=0;
			onLandBeg=1;
			interpolationRestart=1;
			leftHandIKBeg=0;
			reverse="tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon";
			leftHandIKCurve[]={0,1,0.058800001,0,0.745,0,0.88230002,1};
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			rightHandIKEnd=0;
			duty=0.80000001;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			minPlayTime=0.64999998;
			soundOverride="Adjust_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
