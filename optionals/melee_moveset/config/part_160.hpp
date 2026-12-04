			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.77205902;
			actions="tsp_BinocKneelPstActionsRunR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDb_pst: tsp_AmovPknlMrunSnonWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.75;
			actions="tsp_BinocKneelPstActionsRunB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDb_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDbr_pst: tsp_AmovPknlMrunSnonWbinDb_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondbr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelPstActionsRunBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDbl_pst: tsp_AmovPknlMrunSnonWbinDb_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondbl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelPstActionsRunBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDl_pst: tsp_AmovPknlMrunSnonWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondl.rtm";
			showHandGun = 1;
			speed=0.70946002;
			actions="tsp_BinocKneelPstActionsRunL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDfl_pst: tsp_AmovPknlMrunSnonWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelPstActionsRunFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_pst",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf_pst",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWbinDf_pst: tsp_AmovPknlMrunSnonWbinDf_pst
		{
			speed=1.54286;
			duty=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\non\non\amovpknlmevasnonwnondf.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelPstActionsEvasiveF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDf_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf_pst",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWbinDfl_pst: tsp_AmovPknlMevaSnonWbinDf_pst
		{
			speed=1.54286;
			actions="tsp_BinocKneelPstActionsEvasiveFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\non\non\amovpknlmevasnonwnondfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf_pst",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWbinDfr_pst: tsp_AmovPknlMevaSnonWbinDf_pst
		{
			speed=1.54286;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\non\non\amovpknlmevasnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelPstActionsEvasiveFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf_pst",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_pst_turnL: tsp_AwopPknlMstpSoptWbinDnon_pst
		{
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_pst",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_pst_turnR: tsp_AwopPknlMstpSoptWbinDnon_pst_turnL
		{
		};
		class tsp_AwopPpneMstpSoptWbinDnon_pst: tsp_AmovPpneMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			actions="tsp_BinocPronePstActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\opt\bin\awopppnemstpsoptwbindnon.rtm";
			showHandGun = 1;
			showWeaponAim=0;
			//--showHandgun=0;
			showItemInHand=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			aimprecision=0.050000001;
			enableOptics=4096;
			canPullTrigger=0;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			rightHandIKEnd=0;
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_pistol",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_pistol",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWrflDnon",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_pst",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_pst_turnL",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_pst_turnR",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf_pst",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr_pst",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDr_pst",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbr_pst",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDb_pst",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbl_pst",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDl_pst",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfl_pst",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDf_pst: tsp_AwopPpneMstpSoptWbinDnon_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondf.rtm";
			showHandGun = 1;
			soundEdge[]={0.25,0.5,0.75,1};
			aimPrecision=3;
			speed=0.47619;
			duty=-0.1;
			soundOverride="Walk";
			soundEnabled=1;
			actions="tsp_BinocPronePstActionsWlkF";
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
				"tsp_AmovPpneMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf_pst",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDfr_pst: tsp_AmovPpneMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocPronePstActionsWlkFR";
			speed=0.625;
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
				"tsp_AmovPpneMwlkSoptWbinDr_pst",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbr_pst",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDr_pst: tsp_AmovPpneMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.66666698;
