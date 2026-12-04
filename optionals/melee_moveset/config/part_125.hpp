				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMrunSnonWnonDb: tsp_AsswPercMrunSnonWnonDf
		{
			actions="tsp_SurfaceSwimmingActionsRunB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\run\non\non\aswmpercmrunsnonwnondb.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsswPercMrunSnonWnonDr",
				0.1,
				"tsp_AsswPercMrunSnonWnonDl",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDb",
				0.1,
				"tsp_AswmPercMrunSnonWnonDb",
				0.1,
				"tsp_AbswPercMrunSnonWnonDb",
				0.1,
				"tsp_AsswPercMrunSnonWnonDf_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMwlkSnonWnonDb: tsp_AsswPercMrunSnonWnonDb
		{
			relSpeedMax=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsswPercMwlkSnonWnonDf",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDl",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDr",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMrunSnonWnonDb",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDb",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDb",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMsprSnonWnonDf: tsp_AsswPercMrunSnonWnonDf
		{
			actions="tsp_SurfaceSwimmingActionsFastF";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.5;
			headbobStrength=-0.2;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsswPercMrunSnonWnonDf",
				0.1,
				"tsp_AsswPercMsprSnonWnonDfl",
				0.1,
				"tsp_AsswPercMsprSnonWnonDfr",
				0.1,
				"tsp_AbswPercMsprSnonWnonDf",
				0.1,
				"tsp_AswmPercMsprSnonWnonDf",
				0.1,
				"tsp_AbswPercMrunSnonWnonDf",
				0.1,
				"tsp_AswmPercMrunSnonWnonDf",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDf",
				0.1,
				"tsp_AsswPercMrunSnonWnonDf_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMsprSnonWnonDFl: tsp_AsswPercMrunSnonWnonDfl
		{
			actions="tsp_SurfaceSwimmingActionsFastFl";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.5;
			headbobStrength=-0.2;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsswPercMsprSnonWnonDf",
				0.1,
				"tsp_AsswPercMsprSnonWnonDfr",
				0.1,
				"tsp_AsswPercMrunSnonWnonDFl",
				0.1,
				"tsp_AbswPercMsprSnonWnonDFl",
				0.1,
				"tsp_AswmPercMsprSnonWnonDFl",
				0.1,
				"tsp_AbswPercMrunSnonWnonDFl",
				0.1,
				"tsp_AswmPercMrunSnonWnonDFl",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDFl",
				0.1,
				"tsp_AsswPercMrunSnonWnonDf_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMsprSnonWnonDFr: tsp_AsswPercMrunSnonWnonDfr
		{
			actions="tsp_SurfaceSwimmingActionsFastFr";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.5;
			headbobStrength=-0.2;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AsswPercMsprSnonWnonDfl",
				0.1,
				"tsp_AsswPercMsprSnonWnonDf",
				0.1,
				"tsp_AsswPercMrunSnonWnonDFr",
				0.1,
				"tsp_AbswPercMsprSnonWnonDFr",
				0.1,
				"tsp_AswmPercMsprSnonWnonDFr",
				0.1,
				"tsp_AbswPercMrunSnonWnonDFr",
				0.1,
				"tsp_AswmPercMrunSnonWnonDFr",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDFr",
				0.1,
				"tsp_AsswPercMrunSnonWnonDf_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMstpSnonWnonDnon_AsswPercMrunSnonWnonDf: tsp_AsswPercMstpSnonWnonDnon
		{
			actions="tsp_SurfaceSwimmingActionsRunF";
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\stp\non\non\aswmpercmstpsnonwnondnon_aswmpercmrunsnonwnondf.rtm";
			showHandGun = 1;
			speed=0.54545498;
			interpolationRestart=1;
			duty=0.1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AsswPercMrunSnonWnonDf",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMrunSnonWnonDf_AsswPercMstpSnonWnonDnon: tsp_AsswPercMrunSnonWnonDf
		{
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\run\non\non\aswmpercmrunsnonwnondf_aswmpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.91000003;
			interpolationRestart=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				10
			};
		};
		class tsp_AbswPercMstpSnonWnonDnon: tsp_AswmPercMstpSnonWnonDnon
		{
			actions="tsp_BottomSwimmingActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\stp\non\non\abswpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			headBobMode=0;
			headBobStrength=0;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AbswPercMstpSnonWnonDnon_AbswPercMrunSnonWnonDf",
				0.1,
				"tsp_AbswPercMrunSnonWnonDl",
				0.1,
				"tsp_AbswPercMrunSnonWnonDr",
				0.1,
				"tsp_AbswPercMrunSnonWnonDb",
				0.2,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.2,
				"tsp_AbswPercMstpSnonWnonDnon_putDown",
				0.2,
				"tsp_AbswPercMrunSnonWnonDfr",
				0.2,
				"tsp_AbswPercMrunSnonWnonDfl",
				0.2,
				"tsp_AbswPercMstpSnonWnonDnon_relax",
				0.2,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AbswPercMstpSnonWnonDnon_goup",
				0.2,
				"tsp_AbswPercMstpSnonWnonDnon_goDown",
				0.2,
				"tsp_AswmPercMstpSnonWnonDnon_AswmPercMstpSnonWnonDnon_putDown",
				0.2
			};
		};
		class tsp_AbswPercMstpSnonWnonDnon_relax: tsp_AbswPercMstpSnonWnonDnon
		{
			speed=-5;
			ConnectTo[]=
			{
				"tsp_AbswPercMstpSnonWnonDnon",
				10.01
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02
			};
		};
		class tsp_AbswPercMstpSnonWnonDnon_goup: tsp_AbswPercMstpSnonWnonDnon
		{
			stamina=-0.1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_goup.rtm";
			showHandGun = 1;
			duty=0.30000001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.2,
				"tsp_AbswPercMstpSnonWnonDnon",
				0.2,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.2
			};
		};
		class tsp_AbswPercMstpSnonWnonDnon_goDown: tsp_AbswPercMstpSnonWnonDnon
		{
			stamina=-0.1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_godown.rtm";
			showHandGun = 1;
			duty=0.30000001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AbswPercMstpSnonWnonDnon",
				0.2
			};
		};
		class tsp_AbswPercMstpSnonWnonDnon_putDown: tsp_AbswPercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\stp\non\non\aswmpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=10;
			canPullTrigger=1;
			duty=0.30000001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AbswPercMstpSnonWnonDnon",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_AbswPercMrunSnonWnonDf: tsp_AbswPercMstpSnonWnonDnon
		{
			stamina=-0.1;
			actions="tsp_BottomSwimmingActionsRunF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\run\non\non\aswmpercmrunsnonwnondf.rtm";
			showHandGun = 1;
			speed=0.23834699;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.3;
			duty=0.30000001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AbswPercMrunSnonWnonDfl",
				0.1,
				"tsp_AbswPercMrunSnonWnonDfr",
				0.1,
				"tsp_AbswPercMrunSnonWnonDl",
				0.1,
				"tsp_AbswPercMrunSnonWnonDr",
				0.1,
				"tsp_AbswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDf",
				0.1,
				"tsp_AbswPercMsprSnonWnonDf",
				0.1,
				"tsp_AsswPercMrunSnonWnonDf",
				0.1,
				"tsp_AswmPercMrunSnonWnonDf",
				0.1,
				"tsp_AbswPercMrunSnonWnonDf_AbswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AbswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AbswPercMwlkSnonWnonDf: tsp_AbswPercMrunSnonWnonDf
		{
			relSpeedMax=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AbswPercMwlkSnonWnonDfl",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDfr",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDl",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDr",
				0.1,
				"tsp_AbswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AbswPercMrunSnonWnonDf",
				0.1,
				"tsp_AbswPercMsprSnonWnonDf",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDf",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDf",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AbswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AbswPercMrunSnonWnonDfl: tsp_AbswPercMrunSnonWnonDf
		{
			actions="tsp_BottomSwimmingActionsRunFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\run\non\non\aswmpercmrunsnonwnondfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AbswPercMrunSnonWnonDf",
				0.1,
				"tsp_AbswPercMrunSnonWnonDfr",
				0.1,
				"tsp_AbswPercMrunSnonWnonDl",
				0.1,
				"tsp_AbswPercMrunSnonWnonDr",
				0.1,
				"tsp_AbswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDfl",
				0.1,
				"tsp_AbswPercMsprSnonWnonDfl",
				0.1,
				"tsp_AsswPercMrunSnonWnonDfl",
				0.1,
				"tsp_AswmPercMrunSnonWnonDfl",
				0.1,
				"tsp_AbswPercMrunSnonWnonDf_AbswPercMstpSnonWnonDnon",
