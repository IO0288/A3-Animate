				"UnconsciousMedicFromRifle",
				0.2
			};
		};
		class tsp_AidlPercMstpSrasWrflDnon_G0S: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			soundEnabled=1;
			ConnectTo[]=
			{
				"tsp_AidlPercMstpSrasWrflDnon_G01_player",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_G02_player",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_G03_player",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_G04_player",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMstpSrasWrflDnon_G0S",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPercMstpSrasWrflDnon_AI: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon.rtm";
			showHandGun = 1;
			variantsAI[]=
			{
				"tsp_AidlPercMstpSrasWrflDnon_G01",
				0.69999999,
				"tsp_AidlPercMstpSrasWrflDnon_G02",
				0.1,
				"tsp_AidlPercMstpSrasWrflDnon_G03",
				0.1,
				"tsp_AidlPercMstpSrasWrflDnon_G04",
				0.1
			};
			headBobMode=0;
			useIdles=1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMstpSrasWrflDnon_G01",
				0.2,
				"tsp_AidlPercMstpSrasWrflDnon_G02",
				0.2,
				"tsp_AidlPercMstpSrasWrflDnon_G03",
				0.2,
				"tsp_AidlPercMstpSrasWrflDnon_G04",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_AI",
				0.2
			};
		};
		class tsp_AidlPercMstpSrasWrflDnon_G01: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\low\rfl\aidlpercmstpslowwrfldnon_g01.rtm";
			showHandGun = 1;
			speed=-30;
			leftHandIKCurve[]={0.198,1,0.213,0,0.271,0,0.29300001,1,0.81800002,1,0.83499998,0,0.88800001,0,0.92400002,1};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPercMstpSrasWrflDnon_AI",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_G0S",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_G01",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_G02",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_G03",
				0.02,
				"tsp_AidlPercMstpSrasWrflDnon_G04",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AidlPercMstpSrasWrflDnon_G02: tsp_AidlPercMstpSrasWrflDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\low\rfl\aidlpercmstpslowwrfldnon_g02.rtm";
			showHandGun = 1;
			leftHandIKCurve[]={0.017899999,1,0.035500001,0,0.13699999,0,0.168,1,0.537,1,0.542,0,0.68000001,0,0.70599997,1};
		};
		class tsp_AidlPercMstpSrasWrflDnon_G03: tsp_AidlPercMstpSrasWrflDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\low\rfl\aidlpercmstpslowwrfldnon_g03.rtm";
			showHandGun = 1;
			leftHandIKCurve[]={0.69300002,1,0.71111,0,0.80800003,0,0.82599998,1};
		};
		class tsp_AidlPercMstpSrasWrflDnon_G04: tsp_AidlPercMstpSrasWrflDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\low\rfl\aidlpercmstpslowwrfldnon_g04.rtm";
			showHandGun = 1;
			leftHandIKCurve[]={1};
		};
		class tsp_AidlPercMstpSrasWrflDnon_G01_player: tsp_AidlPercMstpSrasWrflDnon_G04
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\rfl\aidlpercmstpsraswrfldnon_g01_player.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPercMstpSrasWrflDnon_G02_player: tsp_AidlPercMstpSrasWrflDnon_G04
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\rfl\aidlpercmstpsraswrfldnon_g02_player.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPercMstpSrasWrflDnon_G03_player: tsp_AidlPercMstpSrasWrflDnon_G04
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\rfl\aidlpercmstpsraswrfldnon_g03_player.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPercMstpSrasWrflDnon_G04_player: tsp_AidlPercMstpSrasWrflDnon_G04
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\rfl\aidlpercmstpsraswrfldnon_g04_player.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPercMstpSrasWrflDnon_turnL: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			duty=0;
			canBlendStep=0;
			variantsAI[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=1.2;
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
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_turnR: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			duty=0;
			canBlendStep=0;
			variantsAI[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=1.7;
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
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPercMstpSrasWrflDnon_turnR: tsp_AmovPercMstpSrasWrflDnon_turnR
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_aiturn90r.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActions_Idle";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Idle.p3d";
			ConnectTo[]={};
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
		class tsp_AidlPercMstpSrasWrflDnon_turnL: tsp_AmovPercMstpSrasWrflDnon_turnL
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_aiturn90l.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActions_Idle";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Idle.p3d";
			ConnectTo[]={};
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
		class tsp_AmovPercMstpSrasWrflDnon_falling: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AdvePercMstpSnonWnonDnon",
				0.02,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.029999999,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AsdvPercMstpSnonWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AadjPercMstpSrasWrflDup: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_aadjpercmstpsraswrfldup.rtm";
			showHandGun = 1;
			speed=-0.25;
			actions="tsp_RifleAdjustFStandActions";
			limitgunmovement=1;
			looped=0;
			aimPrecision=1;
			adjstance="u";
			soundOverride="Adjust_short";
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWrflDup",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWrflDup_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AadjPercMstpSrasWrflDdown",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AadjPercMstpSrasWrflDdown: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_aadjpercmstpsraswrflddown.rtm";
			showHandGun = 1;
			speed=-0.25;
			actions="tsp_RifleAdjustBStandActions";
			limitgunmovement=1;
			looped=0;
			aimPrecision=1;
			adjstance="d";
			soundOverride="Adjust_short";
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWrflDdown",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWrflDdown_AmovPercMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AadjPercMstpSrasWrflDleft: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_aadjpercmstpsraswrfldleft.rtm";
			showHandGun = 1;
			speed=-0.25;
			actions="tsp_RifleAdjustLStandActions";
			limitgunmovement=1;
			looped=0;
			aimPrecision=1;
			adjstance="l";
			soundOverride="Adjust_stand_side";
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWrflDleft",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWrflDleft_AmovPercMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AadjPercMstpSrasWrflDright: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_aadjpercmstpsraswrfldright.rtm";
			showHandGun = 1;
			speed=-0.25;
			actions="tsp_RifleAdjustRStandActions";
			limitgunmovement=1;
			looped=0;
			aimPrecision=1;
			adjstance="r";
			soundOverride="Adjust_stand_side";
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWrflDright",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWrflDright_AmovPercMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPercMstpSrasWrflDup: tsp_AidlPercMstpSrasWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\stp\ras\rfl\aadjpercmstpsraswrfldup.rtm";
			showHandGun = 1;
			speed=0.106195;
			actions="tsp_RifleAdjustFStandActions";
			aimPrecision=1;
			adjstance="u";
			soundEnabled=0;
			ConnectTo[]=
			{
				"tsp_AadjPercMstpSrasWrflDup",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWrflDup_AadjPknlMstpSrasWrflDup",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AadjPercMstpSrasWrflDleft",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AadjPercMstpSrasWrflDright",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDf_up",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDfl_up",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDfr_up",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDl_up",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDr_up",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDb_up",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDbl_up",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDbr_up",
				0.02,
				"tsp_AadjPercMrunSrasWrflDf_up",
				0.02,
				"tsp_AadjPercMrunSrasWrflDfl_up",
				0.02,
				"tsp_AadjPercMrunSrasWrflDfr_up",
				0.02,
				"tsp_AadjPercMrunSrasWrflDl_up",
				0.02,
				"tsp_AadjPercMrunSrasWrflDr_up",
				0.02,
				"tsp_AadjPercMrunSrasWrflDb_up",
				0.02,
				"tsp_AadjPercMrunSrasWrflDbl_up",
				0.02,
				"tsp_AadjPercMrunSrasWrflDbr_up",
				0.02,
				"tsp_AadjPercMtacSrasWrflDf_up",
				0.02,
				"tsp_AadjPercMtacSrasWrflDfl_up",
				0.02,
				"tsp_AadjPercMtacSrasWrflDfr_up",
				0.02,
				"tsp_AadjPercMtacSrasWrflDl_up",
				0.02,
				"tsp_AadjPercMtacSrasWrflDr_up",
				0.02,
				"tsp_AadjPercMtacSrasWrflDb_up",
				0.02,
				"tsp_AadjPercMtacSrasWrflDbl_up",
				0.02,
				"tsp_AadjPercMtacSrasWrflDbr_up",
				0.02,
				"tsp_AadjPercMevaSrasWrflDf_up",
				0.02,
				"tsp_AadjPercMevaSrasWrflDfl_up",
				0.02,
				"tsp_AadjPercMevaSrasWrflDfr_up",
				0.02,
				"tsp_AadjPercMstpSrasWrflDup_AmovPercMstpSrasWrflDnon",
				0.02,
				"Unconscious",
