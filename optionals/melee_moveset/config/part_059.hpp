			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_turnR: tsp_AmovPercMstpSrasWpstDnon
		{
			duty=-0.2;
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=1.3;
			aimPrecision=3;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_turn.p3d";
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
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			aimPrecision=0.5;
			variantsPlayer[]=
			{
				"tsp_AidlPknlMstpSrasWpstDnon_G01_player",
				0.333,
				"tsp_AidlPknlMstpSrasWpstDnon_G02_player",
				0.333,
				"tsp_AidlPknlMstpSrasWpstDnon_G03_player",
				0.33399999
			};
			actions="tsp_PistolKneelActions";
			duty=-0.60000002;
			visibleSize=0.30000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wpst.p3d";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSlowWpstDnon_gear",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"PistolMagazineReloadKneel",
				0.1,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSlowWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AwopPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AwopPknlMstpSgthWpstDnon_Part1",
				0.1,
				"tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDup",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDdown",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDleft",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AadjPknlMstpSrasWpstDright",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon_gear",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSnonWnonDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPknlMstpSrasWpstDnon_AI",
				0.02,
				"tsp_AinvPknlMstpSlayWpstDnon_medicIn",
				0.02,
				"tsp_AinvPknlMstpSlayWpstDnon_medicOtherIn",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_turnL",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_turnR",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDf",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDfl",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDl",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDbl",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDb",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDbr",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDr",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDfr",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDf",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDfl",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDl",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDbl",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDb",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDbr",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDr",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDfr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AovrPercMstpSrasWpstDf",
				0.029999999,
				"tsp_AmovPercMstpSrasWpstDnon_AcinPknlMwlkSnonWpstDb_2",
				0.2,
				"tsp_AmovPknlMstpSrasWpstDnon_relax",
				0.2,
				"tsp_AinvPercMstpSrasWrflDnon",
				0.050000001,
				"tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSrasWpstDnon_Putdown",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPercMsprSrasWpstDf",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AfalPknlMstpSrasWpstDnon",
				0.025,
				"Campaign_Base",
				0.0099999998,
				"tsp_AmovPknlMlmpSrasWpstDfl",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWpstDf",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWpstDl",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWpstDbl",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWpstDb",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWpstDbr",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWpstDr",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWpstDfr",
				0.050000001,
				"UnconsciousMedicFromPistolKneel",
				0.2
			};
		};
		class tsp_AidlPknlMstpSrasWpstDnon_G0S: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AidlPknlMstpSrasWpstDnon_G01",
				0.02,
				"tsp_AidlPknlMstpSrasWpstDnon_G02",
				0.02,
				"tsp_AidlPknlMstpSrasWpstDnon_G03",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AidlPknlMstpSrasWpstDnon_G0S",
				0.2
			};
		};
		class tsp_AidlPknlMstpSrasWpstDnon_AI: tsp_AidlPknlMstpSrasWpstDnon_G0S
		{
			variantsAI[]=
			{
				"tsp_AidlPknlMstpSrasWpstDnon_G01",
				0.333,
				"tsp_AidlPknlMstpSrasWpstDnon_G02",
				0.333,
				"tsp_AidlPknlMstpSrasWpstDnon_G03",
				0.33399999
			};
		};
		class tsp_AidlPknlMstpSrasWpstDnon_G01: tsp_AidlPknlMstpSrasWpstDnon_G0S
		{
			speed=-15;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\ras\pst\aidlpknlmstpsraswpstdnon_g01.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPknlMstpSrasWpstDnon_G0S",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AidlPknlMstpSrasWpstDnon_G02: tsp_AidlPknlMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\ras\pst\aidlpknlmstpsraswpstdnon_g02.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPknlMstpSrasWpstDnon_G03: tsp_AidlPknlMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\ras\pst\aidlpknlmstpsraswpstdnon_g03.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPknlMstpSrasWpstDnon_G01_player: tsp_AidlPknlMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\ras\pst\aidlpknlmstpsraswpstdnon_g01_player.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPknlMstpSrasWpstDnon_G02_player: tsp_AidlPknlMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\ras\pst\aidlpknlmstpsraswpstdnon_g02_player.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPknlMstpSrasWpstDnon_G03_player: tsp_AidlPknlMstpSrasWpstDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\ras\pst\aidlpknlmstpsraswpstdnon_g03_player.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPknlMstpSrasWpstDnon_relax: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon",
				10.02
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
		class tsp_AmovPcrhMstpSrasWpstDnon_AadjPcrhMstpSrasWpstDup: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\crh\stp\ras\pst\amovpcrhmstpsraswpstdnon_aadjpcrhmstpsraswpstdup.rtm";
			showHandGun = 1;
			speed=2.6666701;
			limitgunmovement=1;
			aimprecision=1;
			looped=0;
			ConnectTo[]=
			{
				"tsp_AadjPcrhMstpSrasWpstDup",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPcrhMstpSrasWpstDup_AmovPcrhMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPcrhMstpSrasWpstDnon_AadjPcrhMstpSrasWpstDdown: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\crh\stp\ras\pst\amovpcrhmstpsraswpstdnon_aadjpcrhmstpsraswpstddown.rtm";
			showHandGun = 1;
			speed=2.8800001;
			limitgunmovement=1;
			aimprecision=1;
			looped=0;
			ConnectTo[]=
			{
				"tsp_AadjPcrhMstpSrasWpstDdown",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPcrhMstpSrasWpstDdown_AmovPcrhMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPcrhMstpSrasWpstDnon_AadjPcrhMstpSrasWpstDleft: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\crh\stp\ras\pst\amovpcrhmstpsraswpstdnon_aadjpcrhmstpsraswpstdleft.rtm";
			showHandGun = 1;
			speed=2.25;
			limitgunmovement=1;
			aimprecision=1;
			looped=0;
			ConnectTo[]=
			{
				"tsp_AadjPcrhMstpSrasWpstDleft",
				0.02
			};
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
		class tsp_AmovPcrhMstpSrasWpstDnon_AadjPcrhMstpSrasWpstDright: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\crh\stp\ras\pst\amovpcrhmstpsraswpstdnon_aadjpcrhmstpsraswpstdright.rtm";
			showHandGun = 1;
			speed=2.1818199;
			limitgunmovement=1;
			aimprecision=1;
			looped=0;
			ConnectTo[]=
			{
				"tsp_AadjPcrhMstpSrasWpstDright",
				0.02
			};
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
		class tsp_AadjPcrhMstpSrasWpstDup: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\crh\stp\ras\pst\aadjpcrhmstpsraswpstdup.rtm";
			showHandGun = 1;
			aimprecision=1;
			speed=0.058823001;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPcrhMstpSrasWpstDup_AmovPcrhMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPcrhMstpSrasWpstDup_AmovPcrhMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\crh\stp\ras\pst\aadjpcrhmstpsraswpstdup_amovpcrhmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=1.6381;
			limitgunmovement=1;
			looped=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPcrhMstpSrasWpstDnon_AadjPcrhMstpSrasWpstDup",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPcrhMstpSrasWpstDdown: tsp_AadjPcrhMstpSrasWpstDup
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\crh\stp\ras\pst\aadjpcrhmstpsraswpstddown.rtm";
			showHandGun = 1;
			speed=0.037500001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPcrhMstpSrasWpstDdown_AmovPcrhMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPcrhMstpSrasWpstDDown_AmovPcrhMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			interpolationrestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\crh\stp\ras\pst\aadjpcrhmstpsraswpstddown_amovpcrhmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=2;
			limitgunmovement=1;
			looped=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
