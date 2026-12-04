		class tsp_AidlPercMstpSrasWpstDnon_G02_player: tsp_AidlPercMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\pst\aidlpercmstpsraswpstdnon_g02_player.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPercMstpSrasWpstDnon_G03_player: tsp_AidlPercMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\pst\aidlpercmstpsraswpstdnon_g03_player.rtm";
			showHandGun = 1;
		};
		class tsp_AovrPercMstpSrasWpstDf: tsp_AidlPercMstpSrasWpstDnon_G0S
		{
			soundEnabled=1;
			soundOverride="overstep";
			soundEdge[]={0.2,0.44999999};
			visibleSize=0.89999998;
			stamina=0;
			looped=0;
			speed=0.347368;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ovr\erc\stp\ras\pst\aovrpercmstpsraswpstdf.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wovr.p3d";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1;
			duty=1;
			canBlendStep=0;
			enableOptics=0;
			headBobStrength=0.23;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.0099999998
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
		class tsp_AmovPercMstpSrasWpstDnon_falling: tsp_AmovPercMstpSrasWpstDnon
		{
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AdvePercMstpSnonWnonDnon",
				0.02,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.029999999,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDup: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\pst\amovpercmstpsraswpstdnon_aadjpercmstpsraswpstdup.rtm";
			showHandGun = 1;
			speed=-0.2;
			actions="tsp_PistolAdjustFStandActions";
			limitgunmovement=1;
			aimprecision=1;
			looped=0;
			adjstance="u";
			soundOverride="Adjust_short";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWpstDup",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWpstDup_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDdown: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\pst\amovpercmstpsraswpstdnon_aadjpercmstpsraswpstddown.rtm";
			showHandGun = 1;
			speed=-0.2;
			actions="tsp_PistolAdjustBStandActions";
			limitgunmovement=1;
			aimprecision=1;
			looped=0;
			adjstance="d";
			soundOverride="Adjust_short";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWpstDdown",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWpstDdown_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDleft: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\pst\amovpercmstpsraswpstdnon_aadjpercmstpsraswpstdleft.rtm";
			showHandGun = 1;
			speed=-0.30000001;
			actions="tsp_PistolAdjustLStandActions";
			limitgunmovement=1;
			aimprecision=1;
			looped=0;
			adjstance="l";
			soundEnabled=1;
			soundOverride="Adjust_stand_side";
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWpstDleft",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWpstDleft_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDright: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\pst\amovpercmstpsraswpstdnon_aadjpercmstpsraswpstdright.rtm";
			showHandGun = 1;
			speed=-0.30000001;
			actions="tsp_PistolAdjustRStandActions";
			limitgunmovement=1;
			aimprecision=1;
			looped=0;
			adjstance="r";
			soundEnabled=1;
			soundOverride="Adjust_stand_side";
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWpstDright",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWpstDright_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPercMstpSrasWpstDup: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\pst\aadjpercmstpsraswpstdup.rtm";
			showHandGun = 1;
			speed=0.037500001;
			actions="tsp_PistolAdjustFStandActions";
			aimPrecision=1;
			adjstance="u";
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWpstDup",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWpstDup_AadjPknlMstpSrasWpstDup",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDleft",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDright",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDf_up",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDfl_up",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDfr_up",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDl_up",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDr_up",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDb_up",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDbl_up",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDbr_up",
				0.02,
				"tsp_AadjPercMrunSrasWpstDf_up",
				0.02,
				"tsp_AadjPercMrunSrasWpstDfl_up",
				0.02,
				"tsp_AadjPercMrunSrasWpstDfr_up",
				0.02,
				"tsp_AadjPercMrunSrasWpstDl_up",
				0.02,
				"tsp_AadjPercMrunSrasWpstDr_up",
				0.02,
				"tsp_AadjPercMrunSrasWpstDb_up",
				0.02,
				"tsp_AadjPercMrunSrasWpstDbl_up",
				0.02,
				"tsp_AadjPercMrunSrasWpstDbr_up",
				0.02,
				"tsp_AadjPercMtacSrasWpstDf_up",
				0.02,
				"tsp_AadjPercMtacSrasWpstDfl_up",
				0.02,
				"tsp_AadjPercMtacSrasWpstDfr_up",
				0.02,
				"tsp_AadjPercMtacSrasWpstDl_up",
				0.02,
				"tsp_AadjPercMtacSrasWpstDr_up",
				0.02,
				"tsp_AadjPercMtacSrasWpstDb_up",
				0.02,
				"tsp_AadjPercMtacSrasWpstDbl_up",
				0.02,
				"tsp_AadjPercMtacSrasWpstDbr_up",
				0.02,
				"tsp_AadjPercMevaSrasWpstDf_up",
				0.02,
				"tsp_AadjPercMevaSrasWpstDfl_up",
				0.02,
				"tsp_AadjPercMevaSrasWpstDfr_up",
				0.02,
				"tsp_AadjPercMstpSrasWpstDup_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPercMstpSrasWpstDup_AmovPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			actions="tsp_PistolStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\pst\aadjpercmstpsraswpstdup_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-0.2;
			limitgunmovement=1;
			adjstance="m";
			soundEnabled=1;
			soundOverride="Adjust_short";
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPercMstpSrasWpstDdown: tsp_AadjPercMstpSrasWpstDup
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\pst\aadjpercmstpsraswpstddown.rtm";
			showHandGun = 1;
			speed=0.032432001;
			actions="tsp_PistolAdjustBStandActions";
			adjstance="d";
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWpstDdown",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWpstDdown_AadjPknlMstpSrasWpstDdown",
				0.02,
				"tsp_AadjPercMstpSrasWpstDdown_AadjPknlMstpSrasWpstDup",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDleft",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDright",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDf_down",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDfl_down",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDfr_down",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDl_down",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDr_down",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDb_down",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDbl_down",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDbr_down",
				0.02,
				"tsp_AadjPercMrunSrasWpstDf_down",
				0.02,
				"tsp_AadjPercMrunSrasWpstDfl_down",
				0.02,
				"tsp_AadjPercMrunSrasWpstDfr_down",
				0.02,
				"tsp_AadjPercMrunSrasWpstDl_down",
				0.02,
				"tsp_AadjPercMrunSrasWpstDr_down",
				0.02,
				"tsp_AadjPercMrunSrasWpstDb_down",
				0.02,
				"tsp_AadjPercMrunSrasWpstDbl_down",
				0.02,
				"tsp_AadjPercMrunSrasWpstDbr_down",
				0.02,
				"tsp_AadjPercMtacSrasWpstDf_down",
				0.02,
				"tsp_AadjPercMtacSrasWpstDfl_down",
				0.02,
				"tsp_AadjPercMtacSrasWpstDfr_down",
				0.02,
				"tsp_AadjPercMtacSrasWpstDl_down",
				0.02,
				"tsp_AadjPercMtacSrasWpstDr_down",
				0.02,
				"tsp_AadjPercMtacSrasWpstDb_down",
				0.02,
				"tsp_AadjPercMtacSrasWpstDbl_down",
				0.02,
				"tsp_AadjPercMtacSrasWpstDbr_down",
				0.02,
				"tsp_AadjPercMevaSrasWpstDf_down",
				0.02,
				"tsp_AadjPercMevaSrasWpstDfl_down",
				0.02,
				"tsp_AadjPercMevaSrasWpstDfr_down",
				0.02,
				"tsp_AadjPercMstpSrasWpstDdown_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPercMstpSrasWpstDDown_AmovPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\pst\aadjpercmstpsraswpstddown_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-0.2;
			actions="tsp_PistolStandActions";
			limitgunmovement=1;
			adjstance="m";
			soundEnabled=1;
			soundOverride="Adjust_short";
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPercMstpSrasWpstDleft: tsp_AadjPercMstpSrasWpstDup
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\pst\aadjpercmstpsraswpstdleft.rtm";
			showHandGun = 1;
			speed=0.037795;
			actions="tsp_PistolAdjustLStandActions";
			adjstance="l";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_AdjL.p3d";
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWpstDleft",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWpstDleft_AadjPknlMstpSrasWpstDleft",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPpneMstpSrasWpstDleft",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDup",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AadjPercMstpSrasWpstDdown",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDf_left",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDfl_left",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDfr_left",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDl_left",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDr_left",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDb_left",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDbl_left",
				0.02,
				"tsp_AadjPercMwlkSrasWpstDbr_left",
				0.02,
				"tsp_AadjPercMrunSrasWpstDf_left",
				0.02,
				"tsp_AadjPercMrunSrasWpstDfl_left",
				0.02,
				"tsp_AadjPercMrunSrasWpstDfr_left",
				0.02,
				"tsp_AadjPercMrunSrasWpstDl_left",
				0.02,
				"tsp_AadjPercMrunSrasWpstDr_left",
				0.02,
				"tsp_AadjPercMrunSrasWpstDb_left",
				0.02,
				"tsp_AadjPercMrunSrasWpstDbl_left",
				0.02,
				"tsp_AadjPercMrunSrasWpstDbr_left",
