				"tsp_AmovPercMwlkSoptWbinDfr_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDr_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbr_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDb_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbl_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDl_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfl_non",
				0.02,
				"tsp_AmovPercMrunSnonWbinDf_non",
				0.02,
				"tsp_AmovPercMrunSnonWbinDfr_non",
				0.02,
				"tsp_AmovPercMrunSnonWbinDr_non",
				0.02,
				"tsp_AmovPercMrunSnonWbinDbr_non",
				0.02,
				"tsp_AmovPercMrunSnonWbinDb_non",
				0.02,
				"tsp_AmovPercMrunSnonWbinDbl_non",
				0.02,
				"tsp_AmovPercMrunSnonWbinDl_non",
				0.02,
				"tsp_AmovPercMrunSnonWbinDfl_non",
				0.02,
				"tsp_AmovPercMevaSnonWbinDf_non",
				0.02,
				"tsp_AmovPercMevaSnonWbinDfr_non",
				0.02,
				"tsp_AmovPercMevaSnonWbinDfl_non",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDf_non: tsp_AwopPercMstpSoptWbinDnon_non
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
			actions="tsp_BinocStandCivilActionsWlkF";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfr_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_non",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDfr_non: tsp_AmovPercMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandCivilActionsWlkFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDf_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_non",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDr_non: tsp_AmovPercMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindr.rtm";
			showHandGun = 1;
			speed=0.909091;
			actions="tsp_BinocStandCivilActionsWlkR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfr_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr_non",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDbr_non: tsp_AmovPercMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindbr.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_BinocStandCivilActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDr_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_non",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDb_non: tsp_AmovPercMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindb.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_BinocStandCivilActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbr_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_non",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDbl_non: tsp_AmovPercMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindbl.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_BinocStandCivilActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDb_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_non",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDl_non: tsp_AmovPercMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindl.rtm";
			showHandGun = 1;
			speed=0.88235301;
			actions="tsp_BinocStandCivilActionsWlkL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbl_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_non",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDfl_non: tsp_AmovPercMwlkSoptWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandCivilActionsWlkFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDf_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_non",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr_non",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDf_non: tsp_AmovPercMwlkSoptWbinDf_non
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
			actions="tsp_BinocStandCivilActionsRunF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDf_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_non",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_non",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr_non",
				0.025,
				"tsp_AmovPercMevaSnonWbinDf_non",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfl_non",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfr_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDfr_non: tsp_AmovPercMrunSnonWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandCivilActionsRunFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfr_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr_non",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_non",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_non",
				0.025,
				"tsp_AmovPercMevaSnonWbinDf_non",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfl_non",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfr_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDr_non: tsp_AmovPercMrunSnonWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.77205902;
			actions="tsp_BinocStandCivilActionsRunR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDr_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_non",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_non",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_non",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDb_non: tsp_AmovPercMrunSnonWbinDf_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.75;
			actions="tsp_BinocStandCivilActionsRunB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_non",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDb_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_non",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_non",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_non",
