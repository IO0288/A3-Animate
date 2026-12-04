				"tsp_AwopPercMstpSoptWbinDnon_rfl",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPercMstpSoptWbinDnon_rfl_turnR: tsp_AwopPercMstpSoptWbinDnon_rfl_turnL
		{
		};
		class tsp_AmovPercMevaSnonWbinDf_rfl: tsp_AmovPercMrunSnonWbinDf_rfl
		{
			speed=1.54286;
			duty=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\non\non\amovpercmsprsnonwnondf.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandRflActionsEvasiveF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDf_rfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_rfl",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPercMevaSnonWbinDf_rfl",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfl_rfl",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfr_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMevaSnonWbinDfl_rfl: tsp_AmovPercMevaSnonWbinDf_rfl
		{
			speed=1.54286;
			actions="tsp_BinocStandRflActionsEvasiveFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\non\non\amovpercmsprsnonwnondfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfl_rfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_rfl",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPercMevaSnonWbinDf_rfl",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfl_rfl",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfr_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMevaSnonWbinDfr_rfl: tsp_AmovPercMevaSnonWbinDf_rfl
		{
			speed=1.54286;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\non\non\amovpercmsprsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandRflActionsEvasiveFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfr_rfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_rfl",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPercMevaSnonWbinDf_rfl",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfl_rfl",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfr_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_rfl: tsp_AmovPknlMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			actions="tsp_BinocKneelRflActions";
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
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			rightHandIKEnd=0;
			ConnectTo[]=
			{
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_rifle",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_rfl",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_rfl_turnL",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_rfl_turnR",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDf_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfr_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDr_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbr_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDb_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbl_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDl_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfl_rfl",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDf_rfl",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDfr_rfl",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDr_rfl",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDbr_rfl",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDb_rfl",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDbl_rfl",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDl_rfl",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDfl_rfl",
				0.02,
				"tsp_AmovPknlMevaSnonWbinDf_rfl",
				0.02,
				"tsp_AmovPknlMevaSnonWbinDfr_rfl",
				0.02,
				"tsp_AmovPknlMevaSnonWbinDfl_rfl",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDf_rfl: tsp_AwopPknlMstpSoptWbinDnon_rfl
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
			actions="tsp_BinocKneelRflActionsWlkF";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfr_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_rfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_rfl",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf_rfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDfr_rfl: tsp_AmovPknlMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelRflActionsWlkFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDf_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr_rfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_rfl",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr_rfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDr_rfl: tsp_AmovPknlMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondr.rtm";
			showHandGun = 1;
			speed=0.44999999;
			actions="tsp_BinocKneelRflActionsWlkR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfr_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr_rfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_rfl",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_rfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDbr_rfl: tsp_AmovPknlMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_BinocKneelRflActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDr_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb_rfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_rfl",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_rfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDb_rfl: tsp_AmovPknlMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondb.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_BinocKneelRflActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbr_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl_rfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_rfl",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_rfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDbl_rfl: tsp_AmovPknlMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondbl.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_BinocKneelRflActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDb_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_rfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_rfl",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_rfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDl_rfl: tsp_AmovPknlMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelRflActionsWlkL";
			speed=0.44554499;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbl_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_rfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_rfl",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_rfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDfl_rfl: tsp_AmovPknlMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelRflActionsWlkFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDf_rfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_rfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_rfl",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_rfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_rfl",
