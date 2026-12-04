			};
		};
		class tsp_AmovPpneMevaSnonWbinDf_pst: tsp_AmovPpneMrunSnonWbinDf_pst
		{
			speed=0.73288602;
			duty=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\spr\low\pst\amovppnemsprslowwpstdf.rtm";
			showHandGun = 1;
			actions="tsp_BinocPronePstActionsEvasiveF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf_pst",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf_pst",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPpneMevaSnonWbinDf_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPpneMstpSoptWbinDnon_pst_turnL: tsp_AwopPpneMstpSoptWbinDnon_pst
		{
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_pst",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPpneMstpSoptWbinDnon_pst_turnR: tsp_AwopPpneMstpSoptWbinDnon_pst_turnL
		{
		};
		class tsp_AwopPercMstpSoptWbinDnon_lnr: tsp_AmovPercMstpSlowWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			actions="tsp_BinocStandLnrActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\opt\bin\awoppercmstpsoptwbindnon.rtm";
			showHandGun = 1;
			disableWeaponsLong=0;
			showItemInHand=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			aimprecision=0.2;
			enableOptics=4096;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			rightHandIKEnd=0;
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_launcher",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_lnr",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_lnr_turnL",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_lnr_turnR",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDf_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfr_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDr_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbr_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDb_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbl_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDl_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfl_lnr",
				0.02,
				"tsp_AmovPercMrunSnonWbinDf_lnr",
				0.02,
				"tsp_AmovPercMrunSnonWbinDfr_lnr",
				0.02,
				"tsp_AmovPercMrunSnonWbinDr_lnr",
				0.02,
				"tsp_AmovPercMrunSnonWbinDbr_lnr",
				0.02,
				"tsp_AmovPercMrunSnonWbinDb_lnr",
				0.02,
				"tsp_AmovPercMrunSnonWbinDbl_lnr",
				0.02,
				"tsp_AmovPercMrunSnonWbinDl_lnr",
				0.02,
				"tsp_AmovPercMrunSnonWbinDfl_lnr",
				0.02,
				"tsp_AmovPercMevaSnonWbinDf_lnr",
				0.02,
				"tsp_AmovPercMevaSnonWbinDfr_lnr",
				0.02,
				"tsp_AmovPercMevaSnonWbinDfl_lnr",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDf_lnr: tsp_AwopPercMstpSoptWbinDnon_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindf.rtm";
			showHandGun = 1;
			soundEdge[]={0.25,0.5,0.75,1};
			aimPrecision=3;
			speed=0.47619;
			duty=-0.1;
			soundOverride="Walk";
			soundEnabled=1;
			actions="tsp_BinocStandLnrActionsWlkF";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDfr_lnr: tsp_AmovPercMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandLnrActionsWlkFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_lnr",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDr_lnr: tsp_AmovPercMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindr.rtm";
			showHandGun = 1;
			speed=0.909091;
			actions="tsp_BinocStandLnrActionsWlkR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr_lnr",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDbr_lnr: tsp_AmovPercMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindbr.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_BinocStandLnrActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDr_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_lnr",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDb_lnr: tsp_AmovPercMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindb.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_BinocStandLnrActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_lnr",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDbl_lnr: tsp_AmovPercMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindbl.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_BinocStandLnrActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDb_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_lnr",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDl_lnr: tsp_AmovPercMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindl.rtm";
			showHandGun = 1;
			speed=0.88235301;
			actions="tsp_BinocStandLnrActionsWlkL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbl_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_lnr",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDfl_lnr: tsp_AmovPercMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandLnrActionsWlkFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_lnr",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDf_lnr: tsp_AmovPercMwlkSoptWbinDf_lnr
		{
			enableBinocular=0;
			enableOptics=0;
			duty=0.40000001;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			limitGunMovement=0.30000001;
			soundOverride="run";
			speed=1.2485;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondf.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandLnrActionsRunF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_lnr",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr_lnr",
				0.025,
				"tsp_AmovPercMevaSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfl_lnr",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfr_lnr",
				0.025,
