				0.02,
				"tsp_AmovPercMwlkSoptWbinDbl_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDfl_pst: tsp_AmovPercMwlkSoptWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandPstActionsWlkFL";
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
				"tsp_AmovPercMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDf_pst: tsp_AmovPercMwlkSoptWbinDf_pst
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
			actions="tsp_BinocStandPstActionsRunF";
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
				"tsp_AmovPercMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDfr_pst: tsp_AmovPercMrunSnonWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandPstActionsRunFR";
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
				"tsp_AmovPercMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDr_pst: tsp_AmovPercMrunSnonWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.77205902;
			actions="tsp_BinocStandPstActionsRunR";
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
				"tsp_AmovPercMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDb_pst: tsp_AmovPercMrunSnonWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.75;
			actions="tsp_BinocStandPstActionsRunB";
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
				"tsp_AmovPercMrunSnonWbinDbr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDbr_pst: tsp_AmovPercMrunSnonWbinDb_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondbr.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandPstActionsRunBR";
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
				"tsp_AmovPercMrunSnonWbinDr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDbl_pst: tsp_AmovPercMrunSnonWbinDb_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondbl.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandPstActionsRunBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDl_pst: tsp_AmovPercMrunSnonWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondl.rtm";
			showHandGun = 1;
			speed=0.70946002;
			actions="tsp_BinocStandPstActionsRunL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWbinDfl_pst: tsp_AmovPercMrunSnonWbinDf_pst
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandPstActionsRunFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPercMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPercMstpSoptWbinDnon_pst_turnL: tsp_AwopPercMstpSoptWbinDnon_pst
		{
			speed=0.5;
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
				"Unconscious",
				0.02
			};
		};
		class tsp_AwopPercMstpSoptWbinDnon_pst_turnR: tsp_AwopPercMstpSoptWbinDnon_pst_turnL
		{
		};
		class tsp_AmovPercMevaSnonWbinDf_pst: tsp_AmovPercMrunSnonWbinDf_pst
		{
			speed=1.54286;
			duty=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\non\non\amovpercmsprsnonwnondf.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandPstActionsEvasiveF";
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
				"tsp_AmovPercMrunSnonWbinDf_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMevaSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMevaSnonWbinDfl_pst: tsp_AmovPercMevaSnonWbinDf_pst
		{
			speed=1.54286;
			actions="tsp_BinocStandPstActionsEvasiveFL";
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
				"tsp_AwopPercMstpSoptWbinDnon_pst",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfl_pst",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMevaSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfr_pst",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMevaSnonWbinDfr_pst: tsp_AmovPercMevaSnonWbinDf_pst
		{
			speed=1.54286;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\non\non\amovpercmsprsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandPstActionsEvasiveFR";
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
				"tsp_AmovPercMrunSnonWbinDfr_pst",
				0.025,
				"tsp_AwopPercMstpSoptWbinDnon_AwopPpneMstpSoptWbinDnon_pistol",
				0.025,
				"tsp_AmovPercMevaSnonWbinDf_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfl_pst",
				0.025,
				"tsp_AmovPercMevaSnonWbinDfr_pst",
				0.025,
				"Unconscious",
