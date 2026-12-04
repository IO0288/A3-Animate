				,
				"tsp_AidlPpneMstpSrasWpstDnon_G0S",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AidlPpneMstpSrasWpstDnon_G02: tsp_AidlPpneMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\ras\pst\aidlppnemstpsraswpstdnon_g02.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPpneMstpSrasWpstDnon_G03: tsp_AidlPpneMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\ras\pst\aidlppnemstpsraswpstdnon_g03.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPpneMstpSrasWpstDnon_G01_player: tsp_AidlPpneMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\ras\pst\aidlppnemstpsraswpstdnon_g01_player.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPpneMstpSrasWpstDnon_G02_player: tsp_AidlPpneMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\ras\pst\aidlppnemstpsraswpstdnon_g02_player.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPpneMstpSrasWpstDnon_G03_player: tsp_AidlPpneMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\ras\pst\aidlppnemstpsraswpstdnon_g03_player.rtm";
			showHandGun = 1;
		};
		class tsp_AadjPpneMstpSrasWpstDup: tsp_AidlPpneMstpSrasWpstDnon_G0S
		{
			aimPrecision=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstdup.rtm";
			showHandGun = 1;
			actions="tsp_PistolAdjustFProneActions";
			speed=0.084746003;
			adjstance="u";
			ConnectTo[]=
			{
				"tsp_AadjPpneMstpSrasWpstDup",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDup_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDup_AadjPknlMstpSrasWpstDdown",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDup_turnL",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDup_turnR",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDup_f",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDup_b",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDup_r",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDup_l",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWpstDup_turnL: tsp_AadjPpneMstpSrasWpstDup
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstdup.rtm";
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
				"tsp_AadjPpneMstpSrasWpstDup",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWpstDup_turnR: tsp_AadjPpneMstpSrasWpstDup
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstdup.rtm";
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
				"tsp_AadjPpneMstpSrasWpstDup",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWpstDdown: tsp_AadjPpneMstpSrasWpstDup
		{
			aimPrecision=1.25;
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstddown.rtm";
			showHandGun = 1;
			actions="tsp_PistolAdjustBProneActions";
			speed=0.365854;
			adjstance="d";
			ConnectTo[]=
			{
				"tsp_AadjPpneMstpSrasWpstDdown",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDdown_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDdown_turnL",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDdown_turnR",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWpstDdown_turnL: tsp_AadjPpneMstpSrasWpstDdown
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstddown.rtm";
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
				"tsp_AadjPpneMstpSrasWpstDdown",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWpstDdown_turnR: tsp_AadjPpneMstpSrasWpstDdown
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstddown.rtm";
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
				"tsp_AadjPpneMstpSrasWpstDdown",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWpstDleft: tsp_AidlPpneMstpSrasWpstDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstdleft.rtm";
			showHandGun = 1;
			actions="tsp_PistolAdjustLProneActions";
			speed=0.084746003;
			adjstance="l";
			enableOptics=2;
			ConnectTo[]=
			{
				"tsp_AadjPpneMstpSrasWpstDleft",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDleft_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDleft_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDleft_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDleft_l",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDleft_r",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDleft_f",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDleft_b",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPpneMstpSrasWpstDright: tsp_AidlPpneMstpSrasWpstDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstdright.rtm";
			showHandGun = 1;
			actions="tsp_PistolAdjustRProneActions";
			speed=0.084746003;
			adjstance="r";
			enableOptics=2;
			ConnectTo[]=
			{
				"tsp_AadjPpneMstpSrasWpstDright",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDright_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDright_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDright_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDright_l",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDright_r",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDright_f",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDright_b",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AadjPpneMstpSrasWpstDup: tsp_AadjPpneMstpSrasWpstDup
		{
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\amovppnemstpsraswpstdnon_aadjppnemstpsraswpstdup.rtm";
			showHandGun = 1;
			speed=1;
			limitgunmovement=1;
			looped=0;
			variantsAI[]={};
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_prone_up";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AadjPpneMstpSrasWpstDdown: tsp_AadjPpneMstpSrasWpstDdown
		{
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\amovppnemstpsraswpstdnon_aadjppnemstpsraswpstddown.rtm";
			showHandGun = 1;
			speed=-0.5;
			limitgunmovement=1;
			looped=0;
			variantsAI[]={};
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_prone_down";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AadjPpneMstpSrasWpstDright: tsp_AadjPpneMstpSrasWpstDright
		{
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\amovppnemstpsraswpstdnon_aadjppnemstpsraswpstdright.rtm";
			showHandGun = 1;
			speed=-1;
			limitgunmovement=1;
			looped=0;
			variantsAI[]={};
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_prone_right";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AadjPpneMstpSrasWpstDleft: tsp_AadjPpneMstpSrasWpstDleft
		{
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\amovppnemstpsraswpstdnon_aadjppnemstpsraswpstdleft.rtm";
			showHandGun = 1;
			speed=-1;
			limitgunmovement=1;
			looped=0;
			variantsAI[]={};
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_prone_left";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AadjPpneMstpSrasWpstDright: tsp_AadjPpneMstpSrasWpstDright
		{
			stamina=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\amovpercmstpsraswpstdnon_aadjppnemstpsraswpstdright.rtm";
			showHandGun = 1;
			speed=-1.6;
			limitgunmovement=1;
			looped=0;
			variantsAI[]={};
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_stand_to_right_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AadjPpneMstpSrasWpstDleft: tsp_AadjPpneMstpSrasWpstDleft
		{
			stamina=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\amovpercmstpsraswpstdnon_aadjppnemstpsraswpstdleft.rtm";
			showHandGun = 1;
			speed=-1.6;
			limitgunmovement=1;
			looped=0;
			variantsAI[]={};
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_stand_to_left_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AadjPpneMstpSrasWpstDright: tsp_AadjPpneMstpSrasWpstDright
		{
			stamina=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\amovpknlmstpsraswpstdnon_aadjppnemstpsraswpstdright.rtm";
			showHandGun = 1;
			speed=-1.8;
			limitgunmovement=1;
			looped=0;
			variantsAI[]={};
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_stand_to_right_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AadjPpneMstpSrasWpstDleft: tsp_AadjPpneMstpSrasWpstDleft
		{
			stamina=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\amovpknlmstpsraswpstdnon_aadjppnemstpsraswpstdleft.rtm";
			showHandGun = 1;
			speed=-1.6;
			limitgunmovement=1;
			looped=0;
			variantsAI[]={};
			minPlayTime=0.64999998;
			canBlendStep=0;
			soundOverride="Adjust_stand_to_left_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPpneMstpSrasWpstDup_AmovPpneMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstdup_amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-1;
			limitgunmovement=1;
			soundOverride="Adjust_prone_up_back";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPpneMstpSrasWpstDdown_AmovPpneMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstddown_amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-0.34999999;
			limitgunmovement=1;
			soundOverride="Adjust_prone_up";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPpneMstpSrasWpstDleft_AmovPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			stamina=0;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstdleft_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-2;
			limitgunmovement=1;
			soundOverride="Adjust_left_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPpneMstpSrasWpstDleft_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			stamina=0;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\stp\ras\pst\aadjppnemstpsraswpstdleft_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=-1.75;
			soundOverride="Adjust_left_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AadjPpneMstpSrasWpstDright_AmovPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
