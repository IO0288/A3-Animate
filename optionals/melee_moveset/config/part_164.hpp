			duty=-0.1;
			soundOverride="Walk";
			soundEnabled=1;
			actions="tsp_BinocKneelLnrActionsWlkF";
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
				"tsp_AmovPknlMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDfr_lnr: tsp_AmovPknlMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelLnrActionsWlkFR";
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
				"tsp_AmovPknlMwlkSoptWbinDr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDr_lnr: tsp_AmovPknlMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondr.rtm";
			showHandGun = 1;
			speed=0.44999999;
			actions="tsp_BinocKneelLnrActionsWlkR";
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
				"tsp_AmovPknlMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDbr_lnr: tsp_AmovPknlMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_BinocKneelLnrActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDr_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDb_lnr: tsp_AmovPknlMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondb.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_BinocKneelLnrActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDbl_lnr: tsp_AmovPknlMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondbl.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_BinocKneelLnrActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDb_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDl_lnr: tsp_AmovPknlMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelLnrActionsWlkL";
			speed=0.44554499;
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
				"tsp_AmovPknlMwlkSoptWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDfl_lnr: tsp_AmovPknlMwlkSoptWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelLnrActionsWlkFL";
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
				"tsp_AmovPknlMwlkSoptWbinDl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_lnr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDf_lnr: tsp_AmovPknlMwlkSoptWbinDf_lnr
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
			actions="tsp_BinocKneelLnrActionsRunF";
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
				"tsp_AmovPknlMrunSnonWbinDfr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_lnr",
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
		class tsp_AmovPknlMrunSnonWbinDfr_lnr: tsp_AmovPknlMrunSnonWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelLnrActionsRunFR";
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
				"tsp_AmovPknlMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_lnr",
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
		class tsp_AmovPknlMrunSnonWbinDr_lnr: tsp_AmovPknlMrunSnonWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.77205902;
			actions="tsp_BinocKneelLnrActionsRunR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDb_lnr: tsp_AmovPknlMrunSnonWbinDf_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.75;
			actions="tsp_BinocKneelLnrActionsRunB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDb_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_lnr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDbr_lnr: tsp_AmovPknlMrunSnonWbinDb_lnr
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondbr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelLnrActionsRunBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPknlMstpSoptWbinDnon_lnr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_lnr",
				0.025,
				"tsp_AwopPknlMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_launcher",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_lnr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_lnr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_lnr",
				0.025,
				"Unconscious",
				0.02
