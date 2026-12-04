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
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AwopPknlMstpSoptWbinDnon_AmovPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon_turnL",
				0.02,
				"tsp_AmovPknlMstpSoptWbinDnon_turnR",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDf",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbr",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDb",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDbl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDl",
				0.02,
				"tsp_AmovPknlMwlkSoptWbinDfl",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDf",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDfr",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDr",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDbr",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDb",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDbl",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDl",
				0.02,
				"tsp_AmovPknlMrunSnonWbinDfl",
				0.02,
				"tsp_AmovPknlMevaSnonWbinDf",
				0.02,
				"tsp_AmovPknlMevaSnonWbinDfr",
				0.02,
				"tsp_AmovPknlMevaSnonWbinDfl",
				0.02,
				"tsp_AmovPknlMstpSoptWbinDnon_AinvPknlMstpSoptWbinDnon_Putdown",
				0.029999999,
				"tsp_AmovPknlMlmpSoptWbinDf",
				0.050000001,
				"tsp_AmovPknlMlmpSoptWbinDfl",
				0.050000001,
				"tsp_AmovPknlMlmpSoptWbinDl",
				0.050000001,
				"tsp_AmovPknlMlmpSoptWbinDbl",
				0.050000001,
				"tsp_AmovPknlMlmpSoptWbinDb",
				0.050000001,
				"tsp_AmovPknlMlmpSoptWbinDbr",
				0.050000001,
				"tsp_AmovPknlMlmpSoptWbinDr",
				0.050000001,
				"tsp_AmovPknlMlmpSoptWbinDfr",
				0.050000001,
				"UnconsciousMedicFromBinocKneel",
				0.2
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDf: tsp_AmovPknlMstpSoptWbinDnon
		{
			visibleSize=0.60000002;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondf.rtm";
			showHandGun = 1;
			soundEdge[]={0.25,0.5,0.75,1};
			aimPrecision=3;
			speed=0.50561899;
			duty=0.1;
			soundOverride="Walk";
			soundEnabled=1;
			actions="tsp_BinocKneelActionsWlkF";
			ConnectTo[]={};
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
				"tsp_AmovPknlMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDfr: tsp_AmovPknlMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelActionsWlkFR";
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
				"tsp_AmovPknlMwlkSoptWbinDr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDr: tsp_AmovPknlMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondr.rtm";
			showHandGun = 1;
			speed=0.44999999;
			actions="tsp_BinocKneelActionsWlkR";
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
				"tsp_AmovPknlMwlkSoptWbinDbr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDr",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDf",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDbr: tsp_AmovPknlMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_BinocKneelActionsWlkBR";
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
				"tsp_AmovPknlMwlkSoptWbinDb",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDb: tsp_AmovPknlMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondb.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_BinocKneelActionsWlkB";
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
				"tsp_AmovPknlMwlkSoptWbinDbl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDbl: tsp_AmovPknlMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondbl.rtm";
			showHandGun = 1;
			speed=0.44554499;
			actions="tsp_BinocKneelActionsWlkBL";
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
				"tsp_AmovPknlMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDl: tsp_AmovPknlMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelActionsWlkL";
			speed=0.44554499;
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
				"tsp_AmovPknlMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSoptWbinDfl: tsp_AmovPknlMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\non\non\amovpknlmwlksnonwnondfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocKneelActionsWlkFL";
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
				"tsp_AmovPknlMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMlmpSoptWbinDf: tsp_AmovPknlMwlkSoptWbinDf
		{
			actions="tsp_BinocKneelActionsLimpF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\opt\bin\amovpknlmlmpsoptwbindf.rtm";
			showHandGun = 1;
			speed=0.30000001;
			headBobStrength=0.050000001;
			soundEdge[]={0.080807999,0.20202,0.40404001,0.54545498,0.72727299,0.888888};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.60000002,
				"tsp_AmovPercMlmpSoptWbinDf",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDfl",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDfr",
				0.5
			};
		};
		class tsp_AmovPknlMlmpSoptWbinDfl: tsp_AmovPknlMwlkSoptWbinDfl
		{
			actions="tsp_BinocKneelActionsLimpLF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\opt\bin\amovpknlmlmpsoptwbindfl.rtm";
			showHandGun = 1;
			speed=0.30000001;
			headBobStrength=0.050000001;
			soundEdge[]={0.080807999,0.20202,0.40404001,0.54545498,0.72727299,0.888888};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.60000002,
				"tsp_AmovPercMlmpSoptWbinDfl",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDf",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDl",
				0.5
			};
		};
		class tsp_AmovPknlMlmpSoptWbinDfr: tsp_AmovPknlMwlkSoptWbinDfr
		{
			actions="tsp_BinocKneelActionsLimpRF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\opt\bin\amovpknlmlmpsoptwbindfr.rtm";
			showHandGun = 1;
			speed=0.30000001;
			headBobStrength=0.050000001;
			soundEdge[]={0.080807999,0.20202,0.40404001,0.54545498,0.72727299,0.888888};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.60000002,
				"tsp_AmovPercMlmpSoptWbinDfr",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDr",
				0.5
			};
		};
		class tsp_AmovPknlMlmpSoptWbinDl: tsp_AmovPknlMwlkSoptWbinDl
		{
			actions="tsp_BinocKneelActionsLimpL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\opt\bin\amovpknlmlmpsoptwbindl.rtm";
			showHandGun = 1;
			speed=0.27778;
			headBobStrength=0.050000001;
			soundEdge[]={0.084112003,0.242991,0.42056099,0.57943898,0.74766397,0.906542};
			InterpolateFrom[]={
