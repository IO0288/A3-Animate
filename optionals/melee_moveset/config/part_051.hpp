				0.02,
				"tsp_AmovPknlMrunSlowWrflDb",
				0.02,
				"tsp_AmovPknlMrunSlowWrflDbr",
				0.02,
				"tsp_AmovPknlMrunSlowWrflDr",
				0.02,
				"tsp_AmovPknlMrunSlowWrflDfr",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AovrPercMstpSlowWrflDf",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				10.01,
				"tsp_AmovPknlMtacSlowWrflDf",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDfl",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDl",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDbl",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDb",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDbr",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDr",
				0.02,
				"tsp_AmovPknlMtacSlowWrflDfr",
				0.02,
				"tsp_AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_1",
				0.0099999998,
				"tsp_Acts_CrouchGetLowGesture",
				1,
				"tsp_AmovPknlMlmpSlowWrflDf",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWrflDfl",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWrflDl",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWrflDbl",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWrflDb",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWrflDbr",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWrflDr",
				0.050000001,
				"tsp_AmovPknlMlmpSlowWrflDfr",
				0.050000001,
				"tsp_Acts_RifleLowKneel_Default",
				1
			};
		};
		class tsp_AmovPknlMstpSlowWrflDnon_relax: tsp_AmovPknlMstpSlowWrflDnon
		{
			variantsPlayer[]={};
			actions="tsp_RifleKneelLowActions_relax";
			disableWeapons=1;
			speed=-10;
			aimPrecision=0.5;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSlowWrflDnon",
				10.01,
				"tsp_AmovPknlMstpSrasWrflDnon",
				10.2,
				"tsp_AmovPercMstpSlowWrflDnon",
				10,
				"tsp_AmovPercMstpSrasWrflDnon",
				10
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
		class tsp_AidlPknlMstpSlowWrflDnon_G0S: tsp_AmovPknlMstpSlowWrflDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AidlPknlMstpSlowWrflDnon_G01",
				0.02,
				"tsp_AidlPknlMstpSlowWrflDnon_G02",
				0.02,
				"tsp_AidlPknlMstpSlowWrflDnon_G03",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPknlMstpSlowWrflDnon_G0S",
				0.2,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPknlMstpSlowWrflDnon_AI: tsp_AidlPknlMstpSlowWrflDnon_G0S
		{
			variantsAI[]=
			{
				"tsp_AidlPknlMstpSlowWrflDnon_G01",
				0.25,
				"tsp_AidlPknlMstpSlowWrflDnon_G02",
				0.25,
				"tsp_AidlPknlMstpSlowWrflDnon_G03",
				0.25
			};
		};
		class tsp_AidlPknlMstpSlowWrflDnon_G01: tsp_AidlPknlMstpSlowWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\low\rfl\aidlpknlmstpslowwrfldnon_g01.rtm";
			showHandGun = 1;
			speed=-30;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPknlMstpSlowWrflDnon_G0S",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02
			};
			looped=0;
		};
		class tsp_AidlPknlMstpSlowWrflDnon_G02: tsp_AidlPknlMstpSlowWrflDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\low\rfl\aidlpknlmstpslowwrfldnon_g02.rtm";
			showHandGun = 1;
			leftHandIKCurve[]={0.213,1,0.23,0,0.36000001,0,0.375,1,0.76700002,1,0.778,0,0.85299999,0,0.87099999,1,0.93699998,1,0.94199997,0,0.97000003,0,0.977,1};
		};
		class tsp_AidlPknlMstpSlowWrflDnon_G03: tsp_AidlPknlMstpSlowWrflDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\low\rfl\aidlpknlmstpslowwrfldnon_g03.rtm";
			showHandGun = 1;
			leftHandIKCurve[]={0.56800002,1,0.60000002,0,0.66600001,0,0.68400002,1,0.85699999,1,0.86699998,0,0.93000001,0,0.94199997,1};
		};
		class tsp_AidlPknlMstpSlowWrflDnon_G01_combat: tsp_AidlPknlMstpSlowWrflDnon_G01
		{
			actions="tsp_RifleKneelActions";
			ConnectTo[]=
			{
				"tsp_AidlPknlMstpSrasWrflDnon_AI",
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
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AidlPknlMstpSlowWrflDnon_G02_combat: tsp_AidlPknlMstpSlowWrflDnon_G02
		{
			actions="tsp_RifleKneelActions";
			ConnectTo[]=
			{
				"tsp_AidlPknlMstpSrasWrflDnon_AI",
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
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AidlPknlMstpSlowWrflDnon_G03_combat: tsp_AidlPknlMstpSlowWrflDnon_G03
		{
			actions="tsp_RifleKneelActions";
			ConnectTo[]=
			{
				"tsp_AidlPknlMstpSrasWrflDnon_AI",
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
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPknlMstpSlowWrflDnon_gear: tsp_AidlPknlMstpSlowWrflDnon_G0S
		{
			actions="tsp_RifleKneelLowActions_gear";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_gear",
				0.050000001,
				"tsp_AmovPknlMstpSnonWnonDnon_gear",
				0.050000001,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_explo",
				0.0099999998
			};
		};
		class tsp_AmovPknlMstpSlowWrflDnon_explo: tsp_AmovPknlMstpSlowWrflDnon_gear
		{
			actions="tsp_RifleKneelLowActions_explo";
			speed=-3;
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
		class tsp_AmovPknlMstpSlowWrflDnon_diary: tsp_AmovPknlMstpSlowWrflDnon_gear
		{
			actions="tsp_RifleKneelLowActions_diary";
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
		class tsp_AmovPknlMstpSrasWrflDnon_gear_AmovPknlMstpSrasWrflDnon: tsp_AidlPknlMstpSlowWrflDnon_G0S
		{
			leftHandIKCurve[]={0.61000001,0,0.81,1};
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_gear_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=1.5;
			actions="tsp_RifleKneelActions_gear";
			canBlendStep=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_gear",
				0.050000001,
				"tsp_AmovPknlMstpSnonWnonDnon_gear",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon_gear: tsp_AidlPknlMstpSlowWrflDnon_G0S
		{
			leftHandIKCurve[]={0.31,1,0.44999999,0};
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_amovpknlmstpsraswrfldnon_gear.rtm";
			showHandGun = 1;
			speed=2.8;
			actions="tsp_RifleKneelActions_gear";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon_gear",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_gear",
				0.050000001,
				"tsp_AmovPknlMstpSnonWnonDnon_gear",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_gear: tsp_AidlPknlMstpSlowWrflDnon_G0S
		{
			leftHandIKCurve[]={0};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_gear.rtm";
			showHandGun = 1;
			speed=10;
			actions="tsp_RifleKneelActions_gear";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon_gear_AmovPknlMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_gear",
				0.050000001,
				"tsp_AmovPknlMstpSnonWnonDnon_gear",
				0.050000001,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_explo",
				0.0099999998
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_explo: tsp_AmovPknlMstpSrasWrflDnon_gear
		{
			actions="tsp_RifleKneelActions_explo";
			speed=-3;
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
		class tsp_AmovPknlMstpSrasWrflDnon_diary: tsp_AmovPknlMstpSrasWrflDnon_gear
		{
			actions="tsp_RifleKneelActions_diary";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_AmovPknlMstpSrasWrflDnon",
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
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_gear_AmovPercMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon_gear
		{
			leftHandIKCurve[]={0.61000001,0,0.81,1};
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_gear_amovpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=1.5;
			actions="tsp_RifleStandActions_gear";
			canBlendStep=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_gear",
				0.050000001,
				"tsp_AmovPercMstpSnonWnonDnon_gear",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon_gear: tsp_AmovPknlMstpSrasWrflDnon_gear
		{
			leftHandIKCurve[]={0.31,1,0.44999999,0};
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_amovpercmstpsraswrfldnon_gear.rtm";
			showHandGun = 1;
			speed=2.8;
			actions="tsp_RifleStandActions_gear";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon_gear",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_gear",
				0.050000001,
				"tsp_AmovPercMstpSnonWnonDnon_gear",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_gear: tsp_AmovPknlMstpSrasWrflDnon_gear
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_gear.rtm";
			showHandGun = 1;
			actions="tsp_RifleStandActions_gear";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon_gear_AmovPercMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
