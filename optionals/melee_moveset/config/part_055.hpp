				"tsp_AadjPpneMstpSrasWrflDup_AmovPpneMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AadjPpneMstpSrasWrflDdown: tsp_AidlPpneMstpSrasWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_aadjppnemstpsraswrflddown.rtm";
			showHandGun = 1;
			speed=-0.5;
			actions="tsp_RifleAdjustBProneActions";
			canBlendStep=0;
			limitgunmovement=1;
			looped=0;
			adjstance="d";
			interpolationRestart=1;
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			soundOverride="Adjust_prone_down";
			ConnectTo[]=
			{
				"tsp_AadjPpneMstpSrasWrflDdown",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDdown_AmovPpneMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWrflDup: tsp_AidlPpneMstpSrasWrflDnon_G0S
		{
			aimPrecision=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldup.rtm";
			showHandGun = 1;
			canBlendStep=0;
			actions="tsp_RifleAdjustFProneActions";
			speed=0.084746003;
			adjstance="u";
			soundEnabled=0;
			ConnectTo[]=
			{
				"tsp_AadjPpneMstpSrasWrflDup",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDup_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDup_AadjPknlMstpSrasWrflDdown",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDup_turnL",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDup_turnR",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDup_l",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDup_r",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDup_f",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDup_b",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDup_fr",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDup_br",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDup_fl",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDup_bl",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWrflDup_turnL: tsp_AadjPpneMstpSrasWrflDup
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldup.rtm";
			showHandGun = 1;
			speed=0.5;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDup",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWrflDup_turnR: tsp_AadjPpneMstpSrasWrflDup
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldup.rtm";
			showHandGun = 1;
			speed=0.5;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDup",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWrflDup_AmovPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldup_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-0.87;
			actions="tsp_RifleProneActions";
			limitgunmovement=1;
			soundOverride="Adjust_prone_up_back";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.26499999,1,0.31,0,0.73500001,0,0.84500003,1};
		};
		class tsp_AadjPpneMstpSrasWrflDdown: tsp_AadjPpneMstpSrasWrflDup
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrflddown.rtm";
			showHandGun = 1;
			aimPrecision=1.25;
			speed=0.365854;
			actions="tsp_RifleAdjustBProneActions";
			adjstance="d";
			enableOptics=0;
			soundEnabled=0;
			ConnectTo[]=
			{
				"tsp_AadjPpneMstpSrasWrflDdown",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDdown_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDdown_turnL",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDdown_turnR",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWrflDdown_turnL: tsp_AadjPpneMstpSrasWrflDdown
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrflddown.rtm";
			showHandGun = 1;
			speed=0.5;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDdown",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWrflDdown_turnR: tsp_AadjPpneMstpSrasWrflDdown
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrflddown.rtm";
			showHandGun = 1;
			speed=0.5;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDdown",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWrflDleft: tsp_AidlPpneMstpSrasWrflDnon_G0S
		{
			aimPrecision=1.25;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldleft.rtm";
			showHandGun = 1;
			actions="tsp_RifleAdjustLProneActions";
			speed=0.084746003;
			adjstance="l";
			enableOptics=1;
			soundEnabled=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_Adjl.p3d";
			ConnectTo[]=
			{
				"tsp_AadjPpneMstpSrasWrflDleft",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDleft_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDleft_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDleft_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDleft_l",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDleft_r",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDleft_f",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDleft_b",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWrflDright: tsp_AidlPpneMstpSrasWrflDnon_G0S
		{
			aimPrecision=1.25;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldright.rtm";
			showHandGun = 1;
			actions="tsp_RifleAdjustRProneActions";
			speed=0.084746003;
			adjstance="r";
			enableOptics=1;
			soundEnabled=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_Adjr.p3d";
			ConnectTo[]=
			{
				"tsp_AadjPpneMstpSrasWrflDright",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDright_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDright_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDright_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDright_f",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDright_b",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDright_l",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDright_r",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AadjPpneMstpSrasWrflDright: tsp_AadjPpneMstpSrasWrflDright
		{
			stamina=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\amovpercmstpsraswrfldnon_aadjppnemstpsraswrfldright.rtm";
			showHandGun = 1;
			speed=-1.6;
			limitgunmovement=1;
			looped=0;
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_stand_to_right_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AadjPpneMstpSrasWrflDleft: tsp_AadjPpneMstpSrasWrflDleft
		{
			stamina=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\amovpercmstpsraswrfldnon_aadjppnemstpsraswrfldleft.rtm";
			showHandGun = 1;
			speed=-1.6;
			limitgunmovement=1;
			looped=0;
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_stand_to_left_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AadjPpneMstpSrasWrflDright: tsp_AadjPpneMstpSrasWrflDright
		{
			stamina=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\amovpknlmstpsraswrfldnon_aadjppnemstpsraswrfldright.rtm";
			showHandGun = 1;
			speed=-1.8;
			limitgunmovement=1;
			looped=0;
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_stand_to_right_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.16,1,0.20999999,0,0.63999999,0,0.73000002,1};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AadjPpneMstpSrasWrflDleft: tsp_AadjPpneMstpSrasWrflDleft
		{
			stamina=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\amovpknlmstpsraswrfldnon_aadjppnemstpsraswrfldleft.rtm";
			showHandGun = 1;
			speed=-1.6;
			limitgunmovement=1;
			looped=0;
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_stand_to_left_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPpneMstpSrasWrflDDown_AmovPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrflddown_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-0.5;
			actions="tsp_RifleProneActions";
			limitgunmovement=1;
			adjstance="m";
			soundOverride="Adjust_prone_up";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AadjPpneMstpSrasWrflDright: tsp_AadjPpneMstpSrasWrflDright
		{
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_aadjppnemstpsraswrfldright.rtm";
			showHandGun = 1;
			speed=-1;
			limitgunmovement=1;
			looped=0;
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_prone_right";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AadjPpneMstpSrasWrflDleft: tsp_AadjPpneMstpSrasWrflDleft
		{
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_aadjppnemstpsraswrfldleft.rtm";
			showHandGun = 1;
			speed=-1;
			limitgunmovement=1;
			looped=0;
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_prone_left";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPpneMstpSrasWrflDleft_AmovPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			stamina=0;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldleft_amovpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-2;
			limitgunmovement=1;
			soundOverride="Adjust_left_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.050000001,1,0.125,0,0.625,0,0.66000003,1};
		};
		class tsp_AadjPpneMstpSrasWrflDright_AmovPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldright_amovpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-2;
			limitgunmovement=1;
			soundOverride="Adjust_right_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.19,1,0.22,0,0.72000003,0,0.77999997,1};
		};
		class tsp_AadjPpneMstpSrasWrflDleft_AmovPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon
		{
			stamina=0;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\rfl\aadjppnemstpsraswrfldleft_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-1.75;
			limitgunmovement=1;
			soundOverride="Adjust_left_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			leftHandIKCurve[]={0.029999999,1,0.125,0,0.81,0,0.94999999,1};
		};
