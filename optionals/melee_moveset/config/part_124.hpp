				0.2,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.2,
				"tsp_AsswPercMstpSnonWnonDnon_putDown",
				0.2,
				"tsp_AsswPercMrunSnonWnonDfr",
				0.2,
				"tsp_AsswPercMrunSnonWnonDfl",
				0.2,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.1,
				"tsp_AbswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon_goup",
				0.2,
				"tsp_AsswPercMstpSnonWnonDnon_goDown",
				0.2,
				"tsp_AswmPercMstpSnonWnonDnon_AswmPercMstpSnonWnonDnon_putDown",
				0.2
			};
		};
		class tsp_AsswPercMstpSnonWnonDnon_goup: tsp_AsswPercMstpSnonWnonDnon
		{
			stamina=-0.1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_goup.rtm";
			showHandGun = 1;
			duty=0.1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.2
			};
		};
		class tsp_AsswPercMstpSnonWnonDnon_goDown: tsp_AsswPercMstpSnonWnonDnon
		{
			stamina=-0.1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\dve\erc\stp\non\non\advepercmstpsnonwnondnon_godown.rtm";
			showHandGun = 1;
			duty=0.1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.2,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.2,
				"tsp_AbswPercMstpSnonWnonDnon",
				0.2
			};
		};
		class tsp_AsswPercMstpSnonWnonDnon_relax: tsp_AsswPercMstpSnonWnonDnon
		{
			speed=-5;
			ConnectTo[]=
			{
				"tsp_AsswPercMstpSnonWnonDnon",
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
		class tsp_AsswPercMstpSnonWnonDnon_putDown: tsp_AsswPercMstpSnonWnonDnon
		{
			speed=10;
			canPullTrigger=1;
			duty=0.1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_AsswPercMrunSnonWnonDf: tsp_AsswPercMstpSnonWnonDnon
		{
			soundEnabled=1;
			soundOverride="swim";
			soundEdge[]={0.1,0.60000002};
			stamina=0;
			actions="tsp_SurfaceSwimmingActionsRunF";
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
				"tsp_AsswPercMrunSnonWnonDfl",
				0.1,
				"tsp_AsswPercMrunSnonWnonDfr",
				0.1,
				"tsp_AsswPercMrunSnonWnonDl",
				0.1,
				"tsp_AsswPercMrunSnonWnonDr",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDf",
				0.1,
				"tsp_AsswPercMsprSnonWnonDf",
				0.1,
				"tsp_AswmPercMrunSnonWnonDf",
				0.1,
				"tsp_AbswPercMrunSnonWnonDf",
				0.1,
				"tsp_AsswPercMrunSnonWnonDf_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMwlkSnonWnonDf: tsp_AsswPercMrunSnonWnonDf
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
				"tsp_AsswPercMwlkSnonWnonDfl",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDfr",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDl",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDr",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMrunSnonWnonDf",
				0.1,
				"tsp_AsswPercMsprSnonWnonDf",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDf",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDf",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMrunSnonWnonDfl: tsp_AsswPercMrunSnonWnonDf
		{
			actions="tsp_SurfaceSwimmingActionsRunFL";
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
				"tsp_AsswPercMrunSnonWnonDf",
				0.1,
				"tsp_AsswPercMrunSnonWnonDfr",
				0.1,
				"tsp_AsswPercMrunSnonWnonDl",
				0.1,
				"tsp_AsswPercMrunSnonWnonDr",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDfl",
				0.1,
				"tsp_AsswPercMsprSnonWnonDfl",
				0.1,
				"tsp_AswmPercMrunSnonWnonDfl",
				0.1,
				"tsp_AbswPercMrunSnonWnonDfl",
				0.1,
				"tsp_AsswPercMrunSnonWnonDf_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMwlkSnonWnonDfl: tsp_AsswPercMrunSnonWnonDfl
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
				"tsp_AsswPercMwlkSnonWnonDfl",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDfr",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDl",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDr",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMrunSnonWnonDfl",
				0.1,
				"tsp_AsswPercMsprSnonWnonDfl",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDfl",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDfl",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMrunSnonWnonDfr: tsp_AsswPercMrunSnonWnonDf
		{
			actions="tsp_SurfaceSwimmingActionsRunFR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\run\non\non\aswmpercmrunsnonwnondfr.rtm";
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
				"tsp_AsswPercMrunSnonWnonDf",
				0.1,
				"tsp_AsswPercMrunSnonWnonDfr",
				0.1,
				"tsp_AsswPercMrunSnonWnonDl",
				0.1,
				"tsp_AsswPercMrunSnonWnonDr",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDfr",
				0.1,
				"tsp_AsswPercMsprSnonWnonDfr",
				0.1,
				"tsp_AswmPercMrunSnonWnonDfr",
				0.1,
				"tsp_AbswPercMrunSnonWnonDfr",
				0.1,
				"tsp_AsswPercMrunSnonWnonDf_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMwlkSnonWnonDfr: tsp_AsswPercMrunSnonWnonDfr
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
				"tsp_AsswPercMwlkSnonWnonDfr",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDf",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDl",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDr",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMrunSnonWnonDfr",
				0.1,
				"tsp_AsswPercMsprSnonWnonDfr",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDfr",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDfr",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMrunSnonWnonDl: tsp_AsswPercMrunSnonWnonDf
		{
			actions="tsp_SurfaceSwimmingActionsRunL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\run\non\non\aswmpercmrunsnonwnondl.rtm";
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
				"tsp_AsswPercMrunSnonWnonDfl",
				0.1,
				"tsp_AsswPercMrunSnonWnonDb",
				0.1,
				"tsp_AsswPercMrunSnonWnonDl",
				0.1,
				"tsp_AsswPercMrunSnonWnonDr",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDl",
				0.1,
				"tsp_AswmPercMrunSnonWnonDl",
				0.1,
				"tsp_AbswPercMrunSnonWnonDl",
				0.1,
				"tsp_AsswPercMrunSnonWnonDf_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMwlkSnonWnonDl: tsp_AsswPercMrunSnonWnonDl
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
				"tsp_AsswPercMwlkSnonWnonDfl",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDb",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDr",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMrunSnonWnonDl",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDl",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDl",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMrunSnonWnonDr: tsp_AsswPercMrunSnonWnonDf
		{
			actions="tsp_SurfaceSwimmingActionsRunR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\swm\erc\run\non\non\aswmpercmrunsnonwnondr.rtm";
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
				"tsp_AsswPercMrunSnonWnonDf",
				0.1,
				"tsp_AsswPercMrunSnonWnonDfr",
				0.1,
				"tsp_AsswPercMrunSnonWnonDr",
				0.1,
				"tsp_AsswPercMrunSnonWnonDb",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDr",
				0.1,
				"tsp_AswmPercMrunSnonWnonDr",
				0.1,
				"tsp_AbswPercMrunSnonWnonDr",
				0.1,
				"tsp_AsswPercMrunSnonWnonDf_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				1.5,
				"tsp_AsswPercMstpSnonWnonDnon_relax",
				0.2
			};
		};
		class tsp_AsswPercMwlkSnonWnonDr: tsp_AsswPercMrunSnonWnonDr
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
				"tsp_AsswPercMwlkSnonWnonDfr",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDb",
				0.1,
				"tsp_AsswPercMwlkSnonWnonDl",
				0.1,
				"tsp_AsswPercMstpSnonWnonDnon",
				0.1,
				"tsp_AsswPercMrunSnonWnonDr",
				0.1,
				"tsp_AswmPercMwlkSnonWnonDr",
				0.1,
				"tsp_AbswPercMwlkSnonWnonDr",
				0.1,
