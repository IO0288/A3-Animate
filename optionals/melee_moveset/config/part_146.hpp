		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandActionsWlkFR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPercMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDr: tsp_AmovPercMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindr.rtm";
			showHandGun = 1;
			speed=0.909091;
			actions="tsp_BinocStandActionsWlkR";
			soundEdge[]={0.5,1};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr",
				0.025,
				"tsp_AmovPercMrunSnonWbinDr",
				0.025,
				"tsp_AmovPercMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDf",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDbr: tsp_AmovPercMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindbr.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_BinocStandActionsWlkBR";
			soundEdge[]={0.5,1};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbr",
				0.025,
				"tsp_AmovPercMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbr",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDb: tsp_AmovPercMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindb.rtm";
			showHandGun = 1;
			speed=1;
			soundEdge[]={0.5,1};
			actions="tsp_BinocStandActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDb",
				0.025,
				"tsp_AmovPercMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDb",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDb",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDbl: tsp_AmovPercMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindbl.rtm";
			showHandGun = 1;
			speed=1;
			soundEdge[]={0.5,1};
			actions="tsp_BinocStandActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDb",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDbl",
				0.025,
				"tsp_AmovPercMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDbl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDbl",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDl: tsp_AmovPercMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindl.rtm";
			showHandGun = 1;
			speed=0.88235301;
			soundEdge[]={0.5,1};
			actions="tsp_BinocStandActionsWlkL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDbl",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDl",
				0.025,
				"tsp_AmovPercMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDl",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDb",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMwlkSoptWbinDfl: tsp_AmovPercMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\wlk\opt\bin\awoppercmwlksoptwbindfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocStandActionsWlkFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPercMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPercMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPercMstpSoptWbinDnon_AmovPpneMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPknlMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPknlMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPercMwlkSoptWbinDbl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMlmpSoptWbinDf: tsp_AmovPercMwlkSoptWbinDf
		{
			actions="tsp_BinocStandActionsLimpF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\opt\bin\amovpercmlmpsoptwbindf.rtm";
			showHandGun = 1;
			speed=0.30000001;
			headBobStrength=0.050000001;
			soundEdge[]={0.080807999,0.222222,0.40404001,0.53535402,0.74747503,0.88888901};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.60000002,
				"tsp_AmovPercMlmpSoptWbinDfl",
				0.5,
				"tsp_AmovPercMlmpSoptWbinDfr",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDf",
				0.5
			};
		};
		class tsp_AmovPercMlmpSoptWbinDfl: tsp_AmovPercMwlkSoptWbinDfl
		{
			actions="tsp_BinocStandActionsLimpLF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\opt\bin\amovpercmlmpsoptwbindfl.rtm";
			showHandGun = 1;
			speed=0.30000001;
			headBobStrength=0.050000001;
			soundEdge[]={0.080807999,0.222222,0.40404001,0.53535402,0.74747503,0.88888901};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.60000002,
				"tsp_AmovPercMlmpSoptWbinDf",
				0.5,
				"tsp_AmovPercMlmpSoptWbinDl",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDfl",
				0.5
			};
		};
		class tsp_AmovPercMlmpSoptWbinDfr: tsp_AmovPercMwlkSoptWbinDfr
		{
			actions="tsp_BinocStandActionsLimpRF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\opt\bin\amovpercmlmpsoptwbindfr.rtm";
			showHandGun = 1;
			speed=0.30000001;
			headBobStrength=0.050000001;
			soundEdge[]={0.080807999,0.222222,0.40404001,0.53535402,0.74747503,0.88888901};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.60000002,
				"tsp_AmovPercMlmpSoptWbinDr",
				0.5,
				"tsp_AmovPercMlmpSoptWbinDf",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDfr",
				0.5
			};
		};
		class tsp_AmovPercMlmpSoptWbinDl: tsp_AmovPercMwlkSoptWbinDl
		{
			actions="tsp_BinocStandActionsLimpL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\opt\bin\amovpercmlmpsoptwbindl.rtm";
			showHandGun = 1;
			speed=0.29703;
			headBobStrength=0.050000001;
			soundEdge[]={0.090000004,0.23999999,0.41999999,0.57999998,0.77999997,0.92000002};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.60000002,
				"tsp_AmovPercMlmpSoptWbinDfl",
				0.5,
				"tsp_AmovPercMlmpSoptWbinDbl",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDl",
				0.5
			};
		};
		class tsp_AmovPercMlmpSoptWbinDr: tsp_AmovPercMwlkSoptWbinDr
		{
			actions="tsp_BinocStandActionsLimpR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\opt\bin\amovpercmlmpsoptwbindr.rtm";
			showHandGun = 1;
			speed=0.28571001;
			headBobStrength=0.050000001;
			soundEdge[]={0.090000004,0.23999999,0.41999999,0.57999998,0.77999997,0.92000002};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.60000002,
				"tsp_AmovPercMlmpSoptWbinDbr",
				0.5,
				"tsp_AmovPercMlmpSoptWbinDfr",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDr",
				0.5
			};
		};
		class tsp_AmovPercMlmpSoptWbinDbl: tsp_AmovPercMwlkSoptWbinDbl
		{
			actions="tsp_BinocStandActionsLimpLB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\opt\bin\amovpercmlmpsoptwbindbl.rtm";
			showHandGun = 1;
			speed=0.29703;
			headBobStrength=0.050000001;
			soundEdge[]={0.079999998,0.25,0.40000001,0.60000002,0.75,0.92000002};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.60000002,
				"tsp_AmovPercMlmpSoptWbinDl",
				0.5,
				"tsp_AmovPercMlmpSoptWbinDb",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDbl",
				0.5
			};
		};
		class tsp_AmovPercMlmpSoptWbinDbr: tsp_AmovPercMwlkSoptWbinDbr
		{
			actions="tsp_BinocStandActionsLimpRB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\opt\bin\amovpercmlmpsoptwbindbr.rtm";
			showHandGun = 1;
			speed=0.29703;
			headBobStrength=0.050000001;
			soundEdge[]={0.079999998,0.25,0.40000001,0.60000002,0.75,0.92000002};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.60000002,
				"tsp_AmovPercMlmpSoptWbinDb",
				0.5,
				"tsp_AmovPercMlmpSoptWbinDr",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDbr",
				0.5
			};
		};
		class tsp_AmovPercMlmpSoptWbinDb: tsp_AmovPercMwlkSoptWbinDb
		{
			actions="tsp_BinocStandActionsLimpB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\lmp\opt\bin\amovpercmlmpsoptwbindb.rtm";
			showHandGun = 1;
			speed=0.29703;
			headBobStrength=0.050000001;
			soundEdge[]={0.079999998,0.25,0.40000001,0.60000002,0.75,0.92000002};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.60000002,
				"tsp_AmovPercMlmpSoptWbinDbl",
				0.5,
				"tsp_AmovPercMlmpSoptWbinDbr",
				0.5,
				"tsp_AmovPknlMlmpSoptWbinDb",
				0.5
			};
		};
		class tsp_AmovPercMrunSnonWbinDf: tsp_AmovPercMwlkSoptWbinDf
		{
			aimPrecision=4;
			stamina=-0.1;
			enableBinocular=0;
			disableWeapons=1;
			enableOptics=0;
			disableWeaponsLong=1;
			duty=0.1;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			limitGunMovement=0.30000001;
			soundOverride="run";
			soundEdge[]={0.5,1};
			speed=1.2485;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondf.rtm";
