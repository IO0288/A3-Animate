		};
		class tsp_AmovPpneMrunSnonWbinDbl_rfl: tsp_AmovPpneMrunSnonWbinDb_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbl.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneRflActionsRunBL";
			speed=0.68181801;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDb_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDl_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbr_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWbinDl_rfl: tsp_AmovPpneMrunSnonWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondl.rtm";
			showHandGun = 1;
			speed=0.83333302;
			actions="tsp_BinocProneRflActionsRunL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfl_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDb_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWbinDfl_rfl: tsp_AmovPpneMrunSnonWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfl.rtm";
			showHandGun = 1;
			speed=0.54545498;
			actions="tsp_BinocProneRflActionsRunFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDl_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfr_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbl_rfl",
				0.025,
				"tsp_AmovPpneMevaSnonWbinDf_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMevaSnonWbinDf_rfl: tsp_AmovPpneMrunSnonWbinDf_rfl
		{
			speed=0.73288602;
			duty=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\spr\low\pst\amovppnemsprslowwpstdf.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneRflActionsEvasiveF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMevaSnonWbinDf_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPpneMstpSoptWbinDnon_rfl_turnL: tsp_AwopPpneMstpSoptWbinDnon_rfl
		{
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPpneMstpSoptWbinDnon_rfl_turnR: tsp_AwopPpneMstpSoptWbinDnon_rfl_turnL
		{
		};
		class tsp_AwopPercMstpSoptWbinDnon_pst: tsp_AmovPercMstpSlowWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			actions="tsp_BinocStandPstActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\opt\bin\awoppercmstpsoptwbindnon.rtm";
			showHandGun = 1;
			disableWeaponsLong=0;
			showItemInHand=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			aimprecision=0.2;
			enableOptics=4096;
			//--showHandgun=0;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			rightHandIKEnd=0;
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_pistol",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_pst",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_pst_turnL",
				0.02,
				"tsp_AwopPercMstpSoptWbinDnon_pst_turnR",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDf_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfr_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDr_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbr_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDb_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbl_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDl_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfl_pst",
				0.02,
				"tsp_AmovPercMrunSnonWbinDf_pst",
				0.02,
				"tsp_AmovPercMrunSnonWbinDfr_pst",
				0.02,
				"tsp_AmovPercMrunSnonWbinDr_pst",
				0.02,
				"tsp_AmovPercMrunSnonWbinDbr_pst",
				0.02,
				"tsp_AmovPercMrunSnonWbinDb_pst",
				0.02,
				"tsp_AmovPercMrunSnonWbinDbl_pst",
				0.02,
				"tsp_AmovPercMrunSnonWbinDl_pst",
				0.02,
				"tsp_AmovPercMrunSnonWbinDfl_pst",
				0.02,
				"tsp_AmovPercMevaSnonWbinDf_pst",
				0.02,
				"tsp_AmovPercMevaSnonWbinDfr_pst",
				0.02,
				"tsp_AmovPercMevaSnonWbinDfl_pst",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDf_pst: tsp_AwopPercMstpSoptWbinDnon_pst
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
			actions="tsp_BinocStandPstActionsWlkF";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDfr_pst: tsp_AmovPercMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandPstActionsWlkFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDf_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDr_pst: tsp_AmovPercMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindr.rtm";
			showHandGun = 1;
			speed=0.909091;
			actions="tsp_BinocStandPstActionsWlkR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDbr_pst: tsp_AmovPercMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindbr.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_BinocStandPstActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDr_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDb_pst: tsp_AmovPercMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindb.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_BinocStandPstActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbr_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDbl_pst: tsp_AmovPercMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindbl.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_BinocStandPstActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDb_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDl_pst: tsp_AmovPercMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindl.rtm";
			showHandGun = 1;
			speed=0.88235301;
			actions="tsp_BinocStandPstActionsWlkL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_pst",
