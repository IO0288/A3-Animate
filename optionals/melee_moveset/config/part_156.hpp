				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDr_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbr_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDb_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbl_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDl_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfl_rfl",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDf_rfl: tsp_AwopPpneMstpSoptWbinDnon_rfl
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
			actions="tsp_BinocProneRflActionsWlkF";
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
				"tsp_AmovPpneMwlkSoptWbinDfr_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDr_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDfr_rfl: tsp_AmovPpneMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneRflActionsWlkFR";
			speed=0.625;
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
				"tsp_AmovPpneMwlkSoptWbinDr_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfr_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbr_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDr_rfl: tsp_AmovPpneMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.66666698;
			actions="tsp_BinocProneRflActionsWlkR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbr_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDr_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDf_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDb_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDbr_rfl: tsp_AmovPpneMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.78947401;
			actions="tsp_BinocProneRflActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDr_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDb_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbr_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfr_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbl_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDb_rfl: tsp_AmovPpneMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.43478301;
			actions="tsp_BinocProneRflActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbr_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDb_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDr_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDbl_rfl: tsp_AmovPpneMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbl.rtm";
			showHandGun = 1;
			speed=0.68181801;
			actions="tsp_BinocProneRflActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDb_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbl_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbr_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDl_rfl: tsp_AmovPpneMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondl.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneRflActionsWlkL";
			speed=0.83333302;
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
				"tsp_AmovPpneMwlkSoptWbinDfl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDl_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDf_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDb_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDfl_rfl: tsp_AmovPpneMwlkSoptWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneRflActionsWlkFL";
			speed=0.54545498;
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
				"tsp_AmovPpneMwlkSoptWbinDl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfl_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfr_rfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbl_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWbinDf_rfl: tsp_AmovPpneMwlkSoptWbinDf_rfl
		{
			enableBinocular=0;
			enableOptics=0;
			duty=0.40000001;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			limitGunMovement=0.30000001;
			soundOverride="run";
			speed=0.517241;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondf.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneRflActionsRunF";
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
				"tsp_AmovPpneMrunSnonWbinDfr_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfl_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDr_rfl",
				0.025,
				"tsp_AmovPpneMevaSnonWbinDf_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWbinDfr_rfl: tsp_AmovPpneMrunSnonWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneRflActionsRunFR";
			speed=0.625;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDr_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbr_rfl",
				0.025,
				"tsp_AmovPpneMevaSnonWbinDf_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWbinDr_rfl: tsp_AmovPpneMrunSnonWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.66666698;
			actions="tsp_BinocProneRflActionsRunR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDr_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfr_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbr_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDb_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWbinDb_rfl: tsp_AmovPpneMrunSnonWbinDf_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.43478301;
			actions="tsp_BinocProneRflActionsRunB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDb_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbr_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbl_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDl_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDr_rfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWbinDbr_rfl: tsp_AmovPpneMrunSnonWbinDb_rfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.78947401;
			actions="tsp_BinocProneRflActionsRunBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_rfl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbr_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDr_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDb_rfl",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPercMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AwopPpneMstpSoptWbinDnon_AwopPknlMstpSoptWbinDnon_rifle",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfr_rfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbl_rfl",
				0.025,
				"Unconscious",
				0.02
			};
