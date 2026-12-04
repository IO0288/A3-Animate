			};
		};
		class tsp_AmovPknlMrunSnonWbinDbl_lnr: tsp_AmovPknlMrunSnonWbinDb_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondbl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelLnrActionsRunBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDl_lnr: tsp_AmovPknlMrunSnonWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondl.rtm";
			showHandGun = 1;
			speed=0.70946002;
			actions="tsp_BinocKneelLnrActionsRunL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDfl_lnr: tsp_AmovPknlMrunSnonWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelLnrActionsRunFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_lnr",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWbinDf_lnr: tsp_AmovPknlMrunSnonWbinDf_lnr
		{
			speed=1.54286;
			duty=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\non\non\amovpknlmevasnonwnondf.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelLnrActionsEvasiveF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWbinDfl_lnr: tsp_AmovPknlMevaSnonWbinDf_lnr
		{
			speed=1.54286;
			actions="tsp_BinocKneelLnrActionsEvasiveFL";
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
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWbinDfr_lnr: tsp_AmovPknlMevaSnonWbinDf_lnr
		{
			speed=1.54286;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\non\non\amovpknlmevasnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelLnrActionsEvasiveFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_lnr_turnL: tsp_AwopPknlMstpSoptWbinDnon_lnr
		{
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_lnr_turnR: tsp_AwopPknlMstpSoptWbinDnon_lnr_turnL
		{
		};
		class tsp_AwopPpneMstpSoptWbinDnon_lnr: tsp_AmovPpneMstpSrasWlnrDnon
		{
			variantsPlayer[]={};
			actions="tsp_BinocProneLnrActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\opt\bin\awopppnemstpsoptwbindnon.rtm";
			showHandGun = 1;
			showWeaponAim=0;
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
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_launcher",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_launcher",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_lnr",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_lnr_turnL",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_lnr_turnR",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf_lnr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr_lnr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDr_lnr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbr_lnr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDb_lnr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbl_lnr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDl_lnr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfl_lnr",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDf_lnr: tsp_AwopPpneMstpSoptWbinDnon_lnr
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
			actions="tsp_BinocProneLnrActionsWlkF";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl_lnr",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDfr_lnr: tsp_AmovPpneMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneLnrActionsWlkFR";
			speed=0.625;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDr_lnr",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfr_lnr",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDr_lnr: tsp_AmovPpneMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.66666698;
			actions="tsp_BinocProneLnrActionsWlkR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDr_lnr",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDb_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDbr_lnr: tsp_AmovPpneMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.78947401;
			actions="tsp_BinocProneLnrActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDr_lnr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDb_lnr",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbr_lnr",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbl_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDb_lnr: tsp_AmovPpneMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.43478301;
			actions="tsp_BinocProneLnrActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbl_lnr",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDb_lnr",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDbl_lnr: tsp_AmovPpneMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbl.rtm";
			showHandGun = 1;
			speed=0.68181801;
			actions="tsp_BinocProneLnrActionsWlkBL";
			InterpolateFrom[]={
