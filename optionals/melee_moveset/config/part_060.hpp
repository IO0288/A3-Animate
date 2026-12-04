			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPcrhMstpSrasWpstDnon_AadjPcrhMstpSrasWpstDdown",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPcrhMstpSrasWpstDleft: tsp_AadjPcrhMstpSrasWpstDup
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\crh\stp\ras\pst\aadjpcrhmstpsraswpstdleft.rtm";
			showHandGun = 1;
			speed=0.035036001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPcrhMstpSrasWpstDleft_AmovPcrhMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPcrhMstpSrasWpstDleft_AmovPcrhMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\crh\stp\ras\pst\aadjpcrhmstpsraswpstdleft_amovpcrhmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=1.4;
			limitgunmovement=1;
			looped=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPcrhMstpSrasWpstDnon_AadjPcrhMstpSrasWpstDleft",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPcrhMstpSrasWpstDright: tsp_AadjPcrhMstpSrasWpstDup
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\crh\stp\ras\pst\aadjpcrhmstpsraswpstdright.rtm";
			showHandGun = 1;
			speed=0.036641002;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPcrhMstpSrasWpstDright_AmovPcrhMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPcrhMstpSrasWpstDright_AmovPcrhMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\crh\stp\ras\pst\aadjpcrhmstpsraswpstdright_amovpcrhmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=2.1619101;
			limitgunmovement=1;
			looped=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPcrhMstpSrasWpstDnon_AadjPcrhMstpSrasWpstDright",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDup: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_aadjpknlmstpsraswpstdup.rtm";
			showHandGun = 1;
			speed=-0.2;
			actions="tsp_PistolAdjustFKneelActions";
			limitgunmovement=1;
			aimprecision=0.5;
			looped=0;
			adjstance="u";
			soundOverride="Adjust_short";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AadjPknlMstpSrasWpstDup",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPknlMstpSrasWpstDup_AmovPknlMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDdown: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_aadjpknlmstpsraswpstddown.rtm";
			showHandGun = 1;
			speed=-0.2;
			limitgunmovement=1;
			actions="tsp_PistolAdjustBKneelActions";
			aimprecision=0.5;
			looped=0;
			adjstance="d";
			soundOverride="Adjust_short";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AadjPknlMstpSrasWpstDdown",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPknlMstpSrasWpstDdown_AmovPknlMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDleft: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_aadjpknlmstpsraswpstdleft.rtm";
			showHandGun = 1;
			speed=-0.30000001;
			limitgunmovement=1;
			actions="tsp_PistolAdjustLKneelActions";
			aimprecision=0.5;
			looped=0;
			adjstance="l";
			soundOverride="Adjust_stand_side";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AadjPknlMstpSrasWpstDleft",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPknlMstpSrasWpstDleft_AmovPknlMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDright: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_aadjpknlmstpsraswpstdright.rtm";
			showHandGun = 1;
			speed=-0.30000001;
			limitgunmovement=1;
			actions="tsp_PistolAdjustRKneelActions";
			aimprecision=0.5;
			looped=0;
			adjstance="r";
			soundOverride="Adjust_stand_side";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AadjPknlMstpSrasWpstDright",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPknlMstpSrasWpstDright_AmovPknlMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPknlMstpSrasWpstDup: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\pst\aadjpknlmstpsraswpstdup.rtm";
			showHandGun = 1;
			speed=0.058823001;
			actions="tsp_PistolAdjustFKneelActions";
			aimprecision=0.5;
			adjstance="u";
			ConnectTo[]=
			{
				"tsp_AadjPknlMstpSrasWpstDup",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSlowWpstDnon",
				0.02,
				"tsp_AadjPknlMstpSrasWpstDup_AadjPercMstpSrasWpstDup",
				0.02,
				"tsp_AadjPknlMstpSrasWpstDup_AadjPercMstpSrasWpstDdown",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDleft",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDright",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDf_up",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDfl_up",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDfr_up",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDl_up",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDr_up",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDb_up",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDbl_up",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDbr_up",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDf_up",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDfl_up",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDfr_up",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDl_up",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDr_up",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDb_up",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDbl_up",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDbr_up",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDf_up",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDfl_up",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDfr_up",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDl_up",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDr_up",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDb_up",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDbl_up",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDbr_up",
				0.02,
				"tsp_AadjPknlMevaSrasWpstDf_up",
				0.02,
				"tsp_AadjPknlMevaSrasWpstDfl_up",
				0.02,
				"tsp_AadjPknlMevaSrasWpstDfr_up",
				0.02,
				"tsp_AadjPknlMstpSrasWpstDup_AmovPknlMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPknlMstpSrasWpstDup_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\pst\aadjpknlmstpsraswpstdup_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-0.2;
			actions="tsp_PistolKneelActions";
			limitgunmovement=1;
			adjstance="m";
			soundOverride="Adjust_short";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPknlMstpSrasWpstDdown: tsp_AadjPknlMstpSrasWpstDup
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\pst\aadjpknlmstpsraswpstddown.rtm";
			showHandGun = 1;
			speed=0.048485;
			actions="tsp_PistolAdjustBKneelActions";
			adjstance="d";
			ConnectTo[]=
			{
				"tsp_AadjPknlMstpSrasWpstDdown",
				0.02,
				"tsp_AadjPknlMstpSrasWpstDdown",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSlowWpstDnon",
				0.02,
				"tsp_AadjPknlMstpSrasWpstDdown_AadjPercMstpSrasWpstDdown",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDleft",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDright",
				0.02,
				"tsp_AadjPknlMstpSrasWpstDdown_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPknlMstpSrasWpstDdown_AadjPpneMstpSrasWpstDup",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDf_down",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDfl_down",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDfr_down",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDl_down",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDr_down",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDb_down",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDbl_down",
				0.02,
				"tsp_AadjPknlMwlkSrasWpstDbr_down",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDf_down",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDfl_down",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDfr_down",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDl_down",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDr_down",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDb_down",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDbl_down",
				0.02,
				"tsp_AadjPknlMrunSrasWpstDbr_down",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDf_down",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDfl_down",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDfr_down",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDl_down",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDr_down",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDb_down",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDbl_down",
				0.02,
				"tsp_AadjPknlMtacSrasWpstDbr_down",
				0.02,
				"tsp_AadjPknlMevaSrasWpstDf_down",
				0.02,
				"tsp_AadjPknlMevaSrasWpstDfl_down",
				0.02,
				"tsp_AadjPknlMevaSrasWpstDfr_down",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPknlMstpSrasWpstDDown_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\pst\aadjpknlmstpsraswpstddown_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-0.2;
			actions="tsp_PistolKneelActions";
			limitgunmovement=1;
			adjstance="m";
			soundOverride="Adjust_short";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPknlMstpSrasWpstDleft: tsp_AadjPknlMstpSrasWpstDup
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\pst\aadjpknlmstpsraswpstdleft.rtm";
			showHandGun = 1;
			speed=0.045283001;
			actions="tsp_PistolAdjustLKneelActions";
			adjstance="l";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_AdjL.p3d";
			ConnectTo[]=
			{
				"tsp_AadjPknlMstpSrasWpstDleft",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSlowWpstDnon",
				0.02,
				"tsp_AadjPknlMstpSrasWpstDleft_AadjPercMstpSrasWpstDleft",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDup",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPpneMstpSrasWpstDleft",
