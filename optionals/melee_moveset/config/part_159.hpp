				0.02
			};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_pst: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			actions="tsp_BinocKneelPstActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\opt\bin\awoppknlmstpsoptwbindnon.rtm";
			showHandGun = 1;
			showWeaponAim=0;
			showItemInHand=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			aimprecision=0.15000001;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			enableOptics=4096;
			canPullTrigger=0;
			//--showHandgun=0;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			rightHandIKEnd=0;
			ConnectTo[]=
			{
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_pistol",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_pst",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_pst_turnL",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_pst_turnR",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDf_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfr_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDr_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbr_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDb_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbl_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDl_pst",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfl_pst",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDf_pst",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDfr_pst",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDr_pst",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDbr_pst",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDb_pst",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDbl_pst",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDl_pst",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDfl_pst",
				0.02,
				"tsp_AmovPknlMevaSnonWbinDf_pst",
				0.02,
				"tsp_AmovPknlMevaSnonWbinDfr_pst",
				0.02,
				"tsp_AmovPknlMevaSnonWbinDfl_pst",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDf_pst: tsp_AwopPknlMstpSoptWbinDnon_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondf.rtm";
			showHandGun = 1;
			soundEdge[]={0.25,0.5,0.75,1};
			aimPrecision=3;
			speed=0.50561899;
			duty=-0.1;
			soundOverride="Walk";
			soundEnabled=1;
			actions="tsp_BinocKneelPstActionsWlkF";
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
				"tsp_AmovPknlMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDfr_pst: tsp_AmovPknlMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelPstActionsWlkFR";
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
				"tsp_AmovPknlMwlkSoptWbinDr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDr_pst: tsp_AmovPknlMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondr.rtm";
			showHandGun = 1;
			speed=0.44999999;
			actions="tsp_BinocKneelPstActionsWlkR";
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
				"tsp_AmovPknlMwlkSoptWbinDbr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDbr_pst: tsp_AmovPknlMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_BinocKneelPstActionsWlkBR";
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
				"tsp_AmovPknlMwlkSoptWbinDb_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDb_pst: tsp_AmovPknlMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondb.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_BinocKneelPstActionsWlkB";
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
				"tsp_AmovPknlMwlkSoptWbinDbl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDbl_pst: tsp_AmovPknlMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondbl.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_BinocKneelPstActionsWlkBL";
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
				"tsp_AmovPknlMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDl_pst: tsp_AmovPknlMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelPstActionsWlkL";
			speed=0.44554499;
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
				"tsp_AmovPknlMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDfl_pst: tsp_AmovPknlMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelPstActionsWlkFL";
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
				"tsp_AmovPknlMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDf_pst: tsp_AmovPknlMwlkSoptWbinDf_pst
		{
			enableBinocular=0;
			enableOptics=0;
			duty=0.40000001;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			limitGunMovement=0.30000001;
			soundOverride="run";
			speed=0.66666698;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondf.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelPstActionsRunF";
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
				"tsp_AmovPknlMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_pst",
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
		class tsp_AmovPknlMrunSnonWbinDfr_pst: tsp_AmovPknlMrunSnonWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelPstActionsRunFR";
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
				"tsp_AmovPknlMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_pst",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_pst",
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
		class tsp_AmovPknlMrunSnonWbinDr_pst: tsp_AmovPknlMrunSnonWbinDf_pst
		{
