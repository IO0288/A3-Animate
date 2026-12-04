			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsoptwbindnon_putdown_end.rtm";
			showHandGun = 1;
			speed=0.68181998;
			leftHandIKBeg=0;
			disableWeapons=1;
		};
		class tsp_AmovPpneMstpSoptWbinDnon_AinvPpneMstpSoptWbinDnon_Putdown: tsp_AmovPpneMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\non\non\ainvppnemstpsoptwbindnon_putdown.rtm";
			showHandGun = 1;
			speed=0.90908998;
			interpolationRestart=1;
			disableWeapons=1;
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSoptWbinDnon_Putdown_AmovPpneMstpSoptWbinDnon",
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
		class tsp_AinvPpneMstpSoptWbinDnon_Putdown_AmovPpneMstpSoptWbinDnon: tsp_AmovPpneMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\non\non\ainvppnemstpsoptwbindnon_putdown_end.rtm";
			showHandGun = 1;
			speed=0.52631998;
			leftHandIKBeg=0;
			disableWeapons=1;
		};
		class tsp_AmovPercMtacSrasWrflDf_AmovPercMtacSrasWlnrDf: tsp_AmovPercMtacSrasWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\rfl\amovpercmtacsraswrfldf_amovpercmtacsraswlnrdf.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActionsTacLnr";
			speed=0.83333302;
			looped=0;
			relSpeedMin=1;
			relSpeedMax=1;
			disableWeapons=1;
			interpolationRestart=2;
			minPlayTime=0.89999998;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			rightHandIKCurve[]={0.252,1,0.41100001,0};
			leftHandIKCurve[]={0.093000002,1,0.243,0};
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
				"tsp_AmovPercMtacSrasWrflDf_AmovPercMtacSrasWlnrDf_2",
				0.0099999998,
				"tsp_AmovPercMtacSrasWrflDfr_AmovPercMtacSrasWlnrDfr_2",
				0.0099999998,
				"tsp_AmovPercMtacSrasWrflDfl_AmovPercMtacSrasWlnrDfl_2",
				0.0099999998
			};
			weaponIK=1;
		};
		class tsp_AmovPercMtacSrasWrflDf_AmovPercMtacSrasWlnrDf_2: tsp_AmovPercMtacSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\rfl\amovpercmtacsraswrfldf_amovpercmtacsraswlnrdf_2.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActionsTacLnr";
			speed=0.57692301;
			looped=0;
			disableWeapons=1;
			enableMissile=1;
			interpolationRestart=2;
			minPlayTime=0.89999998;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			relSpeedMin=1;
			relSpeedMax=1;
			rightHandIKCurve[]={0.252,0,0.41100001,1};
			leftHandIKCurve[]={0.093000002,0,0.243,1};
			weaponIK=4;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWrflDfl_AmovPercMtacSrasWlnrDfl: tsp_AmovPercMtacSrasWrflDfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\rfl\amovpercmtacsraswrfldfl_amovpercmtacsraswlnrdfl.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActionsTacLnr";
			speed=0.83333302;
			looped=0;
			disableWeapons=1;
			interpolationRestart=2;
			minPlayTime=0.89999998;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			relSpeedMin=1;
			relSpeedMax=1;
			rightHandIKCurve[]={0.252,1,0.41100001,0};
			leftHandIKCurve[]={0.093000002,1,0.243,0};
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
				"tsp_AmovPercMtacSrasWrflDf_AmovPercMtacSrasWlnrDf_2",
				0.0099999998,
				"tsp_AmovPercMtacSrasWrflDfr_AmovPercMtacSrasWlnrDfr_2",
				0.0099999998,
				"tsp_AmovPercMtacSrasWrflDfl_AmovPercMtacSrasWlnrDfl_2",
				0.0099999998
			};
			weaponIK=1;
		};
		class tsp_AmovPercMtacSrasWrflDfl_AmovPercMtacSrasWlnrDfl_2: tsp_AmovPercMtacSrasWlnrDfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\rfl\amovpercmtacsraswrfldfl_amovpercmtacsraswlnrdfl_2.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActionsTacLnr";
			speed=0.57692301;
			looped=0;
			enableMissile=1;
			disableWeapons=1;
			interpolationRestart=2;
			minPlayTime=0.89999998;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1;
			rightHandIKCurve[]={0.252,0,0.41100001,1};
			leftHandIKCurve[]={0.093000002,0,0.243,1};
			weaponIK=4;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPercMtacSrasWrflDfr_AmovPercMtacSrasWlnrDfr: tsp_AmovPercMtacSrasWrflDfr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\rfl\amovpercmtacsraswrfldfr_amovpercmtacsraswlnrdfr.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActionsTacLnr";
			speed=0.83333302;
			looped=0;
			disableWeapons=1;
			interpolationRestart=2;
			minPlayTime=0.89999998;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1;
			rightHandIKCurve[]={0.252,1,0.41100001,0};
			leftHandIKCurve[]={0.093000002,1,0.243,0};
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
				"tsp_AmovPercMtacSrasWrflDf_AmovPercMtacSrasWlnrDf_2",
				0.0099999998,
				"tsp_AmovPercMtacSrasWrflDfr_AmovPercMtacSrasWlnrDfr_2",
				0.0099999998,
				"tsp_AmovPercMtacSrasWrflDfl_AmovPercMtacSrasWlnrDfl_2",
				0.0099999998
			};
			weaponIK=1;
		};
		class tsp_AmovPercMtacSrasWrflDfr_AmovPercMtacSrasWlnrDfr_2: tsp_AmovPercMtacSrasWlnrDfr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\tac\ras\rfl\amovpercmtacsraswrfldfr_amovpercmtacsraswlnrdfr_2.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActionsTacLnr";
			speed=0.57692301;
			enableMissile=1;
			looped=0;
			disableWeapons=1;
			interpolationRestart=2;
			minPlayTime=0.89999998;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1;
			rightHandIKCurve[]={0.252,0,0.41100001,1};
			leftHandIKCurve[]={0.093000002,0,0.243,1};
			weaponIK=4;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_HaloFreeFall_non: Default
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_neutralloop.rtm";
			showHandGun = 1;
			actions="tsp_ParachuteFreeFall";
			speed=0.30303001;
			disableWeapons=1;
			interpolationSpeed=1;
			aiming="empty";
			aimingBody="empty";
			leaning="empty";
			legs="empty";
			head="empty";
			soundEnabled=0;
			forceAim=1;
			weaponLowered=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non_HaloFreeFall_FR",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_R",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_BR",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_B",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_BL",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_L",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_FL",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_F",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.2,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.2,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.2,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.2,
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.2,
				"tsp_AmovPercMstpSrasWpstDnon",
				0,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.2,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.2,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.2
			};
		};
		class tsp_HaloFreeFall_non_HaloFreeFall_FR: tsp_HaloFreeFall_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_neutraltorf.rtm";
			showHandGun = 1;
			looped=0;
			speed=1.03448;
			interpolationRestart=1;
			ConnectTo[]=
			{
				"HaloFreeFall_FR",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_R",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_F",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_non_HaloFreeFall_R: tsp_HaloFreeFall_non_HaloFreeFall_FR
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_neutraltor.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"HaloFreeFall_R",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_FR",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_BR",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_non_HaloFreeFall_BR: tsp_HaloFreeFall_non_HaloFreeFall_FR
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_neutraltorb.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"HaloFreeFall_BR",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_R",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_B",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_non_HaloFreeFall_B: tsp_HaloFreeFall_non_HaloFreeFall_FR
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_neutraltob.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"HaloFreeFall_B",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_BR",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_BL",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_non_HaloFreeFall_BL: tsp_HaloFreeFall_non_HaloFreeFall_FR
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_neutraltolb.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"HaloFreeFall_BL",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_B",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_L",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_non_HaloFreeFall_L: tsp_HaloFreeFall_non_HaloFreeFall_FR
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_neutraltol.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"HaloFreeFall_L",
