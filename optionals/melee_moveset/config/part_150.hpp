			};
		};
		class tsp_AmovPknlMlmpSnonWnonDbr: tsp_AmovPknlMwlkSnonWnonDbr
		{
			actions="tsp_CivilKneelActionsLimpRB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\non\non\amovpknlmlmpsnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.29703;
			headBobStrength=0.23;
			soundEdge[]={0.059999999,0.25,0.40000001,0.60000002,0.74000001,0.89999998};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.60000002,
				"tsp_AmovPknlMlmpSnonWnonDb",
				0.5,
				"tsp_AmovPknlMlmpSnonWnonDr",
				0.5,
				"tsp_AmovPercMlmpSnonWnonDbr",
				0.5
			};
		};
		class tsp_AmovPknlMlmpSnonWnonDb: tsp_AmovPknlMwlkSnonWnonDb
		{
			actions="tsp_CivilKneelActionsLimpB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\non\non\amovpknlmlmpsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.29703;
			headBobStrength=0.23;
			soundEdge[]={0.059999999,0.25,0.40000001,0.60000002,0.74000001,0.89999998};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.60000002,
				"tsp_AmovPknlMlmpSnonWnonDbl",
				0.5,
				"tsp_AmovPknlMlmpSnonWnonDbr",
				0.5,
				"tsp_AmovPercMlmpSnonWnonDb",
				0.5
			};
		};
		class tsp_AmovPknlMrunSnonWbinDf: tsp_AmovPknlMwlkSoptWbinDf
		{
			aimPrecision=5;
			stamina=-0.1;
			enableBinocular=0;
			disableWeapons=1;
			enableOptics=0;
			disableWeaponsLong=1;
			duty=0.2;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			limitGunMovement=0.30000001;
			soundOverride="run";
			speed=0.66666698;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondf.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelActionsRunF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDfr: tsp_AmovPknlMrunSnonWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelActionsRunFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDr: tsp_AmovPknlMrunSnonWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.77205902;
			actions="tsp_BinocKneelActionsRunR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDb: tsp_AmovPknlMrunSnonWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.75;
			actions="tsp_BinocKneelActionsRunB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDb",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDbr: tsp_AmovPknlMrunSnonWbinDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondbr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelActionsRunBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDbl: tsp_AmovPknlMrunSnonWbinDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondbl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelActionsRunBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDl: tsp_AmovPknlMrunSnonWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondl.rtm";
			showHandGun = 1;
			speed=0.70946002;
			actions="tsp_BinocKneelActionsRunL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSnonWbinDfl: tsp_AmovPknlMrunSnonWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\non\non\amovpknlmrunsnonwnondfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelActionsRunFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWbinDf: tsp_AmovPknlMrunSnonWbinDf
		{
			aimPrecision=8;
			stamina=-1;
			speed=1.54286;
			duty=0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\opt\bin\amovpknlmevasoptwbindf.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelActionsEvasiveF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPercMevaSnonWbinDf",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr",
				0.025,
				"Unconscious",
				0.02
			};
			soundOverride="sprint";
			soundEdge[]={0.5,1};
		};
		class tsp_AmovPknlMevaSnonWbinDfl: tsp_AmovPknlMevaSnonWbinDf
		{
			speed=1.54286;
			actions="tsp_BinocKneelActionsEvasiveFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\opt\bin\amovpknlmevasoptwbindfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMevaSnonWbinDfl",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWbinDfr: tsp_AmovPknlMevaSnonWbinDf
		{
			speed=1.54286;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\opt\bin\amovpknlmevasoptwbindfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelActionsEvasiveFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDf",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMevaSnonWbinDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMevaSnonWbinDfr",
				0.02
			};
		};
		class tsp_AmovPknlMstpSoptWbinDnon_turnL: tsp_AmovPknlMstpSoptWbinDnon
		{
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
