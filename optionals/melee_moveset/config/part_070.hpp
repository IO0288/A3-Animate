			};
			variantAfter[]={30,30,30};
			actions="tsp_CivilProneActions";
			duty=-1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			legs="Wholebody";
			onLandBeg=1;
			onLandEnd=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			aimingBody="empty";
			soundOverride="crawl";
			soundEdge[]={0.2,0.69999999};
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMsprSnonWnonDf",
				0.050000001,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AwopPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMevaSnonWnonDl",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMevaSnonWnonDr",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPsitMstpSnonWnonDnon_ground",
				0.1,
				"tsp_AwopPpneMstpSgthWnonDnon_start",
				0.1,
				"tsp_AmovPpneMstpSnonWnonDnon_healed",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_injured",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_turnR",
				0.02,
				"tsp_AinvPpneMstpSlayWnonDnon_medicIn",
				0.02,
				"tsp_AinvPpneMstpSlayWnonDnon_medicOther",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDf",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDfl",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDl",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDbl",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDb",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDbr",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDr",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDfr",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AinvPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AinvPpneMstpSnonWnonDnon_Putdown",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AwopPpneMstpSgthWnonDnon_Fast_Start",
				0.02,
				"HaloFreeFall_non",
				0.2,
				"tsp_AfalPpneMstpSnonWnonDnon",
				0.025,
				"tsp_AswmPercMrunSnonWnonDf",
				0.050000001,
				"Campaign_Base",
				0.5
			};
		};
		class tsp_AidlPpneMstpSnonWnonDnon_G0S: tsp_AmovPpneMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AidlPpneMstpSnonWnonDnon_G0S",
				0.02,
				"tsp_AidlPpneMstpSnonWnonDnon_G01",
				0.02,
				"tsp_AidlPpneMstpSnonWnonDnon_G02",
				0.02,
				"tsp_AidlPpneMstpSnonWnonDnon_G03",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPpneMstpSrasWrflDnon_G0S",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPpneMstpSnonWnonDnon_AI: tsp_AidlPpneMstpSnonWnonDnon_G0S
		{
			headBobMode=0;
			useIdles=1;
		};
		class tsp_AidlPpneMstpSnonWnonDnon_G01: tsp_AidlPpneMstpSnonWnonDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\non\non\aidlppnemstpsnonwnondnon_g01.rtm";
			showHandGun = 1;
			speed=-45;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPpneMstpSnonWnonDnon_G0S",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AidlPpneMstpSnonWnonDnon_G02: tsp_AidlPpneMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\non\non\aidlppnemstpsnonwnondnon_g02.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPpneMstpSnonWnonDnon_G03: tsp_AidlPpneMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\non\non\aidlppnemstpsnonwnondnon_g03.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPpneMstpSnonWnonDnon_relax: tsp_AidlPpneMstpSnonWnonDnon_G0S
		{
			speed=-10;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
				10.02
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
		class tsp_AmovPpneMstpSnonWnonDnon_turnL: tsp_AidlPpneMstpSnonWnonDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=0.5;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSnonWnonDnon_turnR: tsp_AidlPpneMstpSnonWnonDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=0.5;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_AinvPercMstpSnonWnonDnon_Putdown: tsp_AmovPercMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\non\non\ainvpercmstpsnonwnondnon_in.rtm";
			showHandGun = 1;
			speed=1.66667;
			interpolationRestart=1;
			enableOptics=0;
			ConnectTo[]=
			{
				"tsp_AinvPercMstpSnonWnonDnon_Putdown_AmovPercMstpSnonWnonDnon",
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
		class tsp_AinvPercMstpSnonWnonDnon_Putdown_AmovPercMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			interpolationRestart=1;
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\non\non\ainvpercmstpsnonwnondnon_out.rtm";
			showHandGun = 1;
			speed=1.2;
			leftHandIKEnd=1;
		};
		class tsp_AmovPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon_Putdown: tsp_AmovPknlMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_in.rtm";
			showHandGun = 1;
			speed=1.30435;
			interpolationRestart=1;
			enableOptics=0;
			leftHandIKCurve[]={0};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_Putdown_AmovPknlMstpSnonWnonDnon",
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
		class tsp_AinvPknlMstpSnonWnonDnon_Putdown_AmovPknlMstpSnonWnonDnon: tsp_AmovPknlMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			interpolationRestart=1;
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_out.rtm";
			showHandGun = 1;
			speed=0.90899998;
			leftHandIKEnd=1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPpneMstpSnonWnonDnon_AinvPpneMstpSnonWnonDnon_Putdown: tsp_AmovPpneMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\non\non\ainvppnemstpsnonwnondnon_in.rtm";
			showHandGun = 1;
			speed=2.7272699;
			interpolationRestart=1;
			enableOptics=0;
			leftHandIKCurve[]={0};
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSnonWnonDnon_Putdown_AmovPpneMstpSnonWnonDnon",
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
		class tsp_AinvPpneMstpSnonWnonDnon_Putdown_AmovPpneMstpSnonWnonDnon: tsp_AmovPpneMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			interpolationRestart=1;
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\non\non\ainvppnemstpsnonwnondnon_out.rtm";
			showHandGun = 1;
			speed=0.85714298;
			leftHandIKEnd=1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPercMwlkSlowWrflDf_ver2: tsp_AmovPercMstpSlowWrflDnon
		{
			static=1;
			relSpeedMin=0.80000001;
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\rfl\amovpercmwlkslowwrfldf_ver2.rtm";
			showHandGun = 1;
			speed=0.27535999;
			duty=-0.30000001;
			soundOverride="Walk";
			leaningFactorBeg=0.75;
			leaningFactorEnd=0.75;
			soundEnabled=1;
			limitGunMovement=0.60000002;
			actions="tsp_RifleLowStandActionsWlkF";
			soundEdge[]={0.1,0.26666701,0.43333301,0.61111099,0.77777803,0.944444};
			Walkcycles=2;
			headBobStrength=0.23;
			aimPrecision=2;
			interpolationSpeed=3;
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
				"tsp_AidlPercMwlkSrasWrflDf",
				0.0099999998,
				"tsp_AmovPercMwlkSlowWrflDfl_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDfr_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDfl",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDfr",
				0.5,
				"tsp_AmovPercMrunSlowWrflDf",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDf",
				0.029999999,
				"tsp_AmovPercMevaSlowWrflDf",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDf_ver2",
				0.02,
				"tsp_AmovPercMtacSlowWrflDf",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDf_v1",
				0.2,
				"tsp_AmovPercMwlkSrasWrflDf",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWrflDf_v1: tsp_AmovPercMwlkSlowWrflDf_ver2
		{
			VariantsPlayer[]=
			{
				"tsp_AmovPercMwlkSlowWrflDf_v1",
				0.80000001,
				"tsp_AmovPercMwlkSlowWrflDf_v2",
				0.1,
				"tsp_AmovPercMwlkSlowWrflDf_v3",
				0.1
			};
			VariantsAI[]=
			{
				"tsp_AmovPercMwlkSlowWrflDf_v1",
				0.30000001,
				"tsp_AmovPercMwlkSlowWrflDf_v2",
				0.34999999,
				"tsp_AmovPercMwlkSlowWrflDf_v3",
				0.34999999
			};
			variantAfter[]={0,10,30};
			interpolationSpeed=3;
			equivalentTo="tsp_AmovPercMwlkSlowWrflDf_v1";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMwlkSlowWrflDf_v1",
				0.2,
				"tsp_AmovPercMwlkSlowWrflDf_v2",
				0.2,
				"tsp_AmovPercMwlkSlowWrflDf_v3",
				0.2,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AidlPercMwlkSrasWrflDf",
				0.0099999998,
				"tsp_AmovPercMwlkSlowWrflDfl_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDfr_ver2",
				0.025,
				"tsp_AmovPercMwlkSlowWrflDfl",
				0.5,
				"tsp_AmovPercMwlkSlowWrflDfr",
				0.5,
				"tsp_AmovPercMrunSlowWrflDf",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDf",
				0.029999999,
				"tsp_AmovPercMevaSlowWrflDf",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPercMtacSlowWrflDf_ver2",
				0.2,
				"tsp_AmovPercMtacSlowWrflDf",
				0.5
			};
