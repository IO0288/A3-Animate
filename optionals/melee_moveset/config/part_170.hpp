				"tsp_AmovPknlMevaSnonWbinDf_non",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl_non",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWbinDf_non: tsp_AmovPknlMrunSnonWbinDf_non
		{
			speed=1.54286;
			duty=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\non\non\amovpknlmevasnonwnondf.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelCivilActionsEvasiveF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDf_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_non",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf_non",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl_non",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWbinDfl_non: tsp_AmovPknlMevaSnonWbinDf_non
		{
			speed=1.54286;
			actions="tsp_BinocKneelCivilActionsEvasiveFL";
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
				"tsp_AwopPknlMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfl_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_non",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf_non",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl_non",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWbinDfr_non: tsp_AmovPknlMevaSnonWbinDf_non
		{
			speed=1.54286;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\non\non\amovpknlmevasnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelCivilActionsEvasiveFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfr_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_non",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf_non",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl_non",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_non_turnL: tsp_AwopPknlMstpSoptWbinDnon_non
		{
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_non",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPknlMstpSoptWbinDnon_non_turnR: tsp_AwopPknlMstpSoptWbinDnon_non_turnL
		{
		};
		class tsp_AwopPpneMstpSoptWbinDnon_non: tsp_AmovPpneMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			actions="tsp_BinocProneCivilActions";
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
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_non",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_non",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_non_turnL",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_non_turnR",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDr_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbr_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDb_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbl_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDl_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfl_non",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDf_non: tsp_AwopPpneMstpSoptWbinDnon_non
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
			actions="tsp_BinocProneCivilActionsWlkF";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl_non",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDr_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDfr_non: tsp_AmovPpneMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneCivilActionsWlkFR";
			speed=0.625;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDr_non",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfr_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbr_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDr_non: tsp_AmovPpneMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.66666698;
			actions="tsp_BinocProneCivilActionsWlkR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbr_non",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDr_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDf_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDb_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDbr_non: tsp_AmovPpneMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.78947401;
			actions="tsp_BinocProneCivilActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDr_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDb_non",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbr_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfr_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbl_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDb_non: tsp_AmovPpneMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.43478301;
			actions="tsp_BinocProneCivilActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbr_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbl_non",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDb_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDr_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDbl_non: tsp_AmovPpneMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbl.rtm";
			showHandGun = 1;
			speed=0.68181801;
			actions="tsp_BinocProneCivilActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDb_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl_non",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbl_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbr_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDl_non: tsp_AmovPpneMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondl.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneCivilActionsWlkL";
			speed=0.83333302;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbl_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl_non",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDl_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDf_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDb_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDfl_non: tsp_AmovPpneMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneCivilActionsWlkFL";
			speed=0.54545498;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl_non",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfl_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_non",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfr_non",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbl_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWbinDf_non: tsp_AmovPpneMwlkSoptWbinDf_non
		{
			enableBinocular=0;
			enableOptics=0;
			duty=0.40000001;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			limitGunMovement=0.30000001;
			soundOverride="run";
