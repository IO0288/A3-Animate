				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDr",
				0.15000001,
				"tsp_AmovPercMrunSnonWnonDfr",
				0.025,
				"tsp_AmovPknlMwlkSnonWnonDfr",
				0.029999999,
				"tsp_AmovPercMevaSnonWnonDfr",
				0.025,
				"tsp_AmovPercMrunSnonWnonDf_AmovPercMstpSnonWnonDnon_gthStart",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWnonDf: tsp_AmovPercMstpSnonWnonDnon
		{
			visiblesize=0.89999998;
			aimPrecision=4;
			stamina=-0.1;
			variantsPlayer[]={};
			actions="tsp_CivilRunActionsF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondf.rtm";
			showHandGun = 1;
			speed=1.2485;
			soundEdge[]={0,0.42857099,1};
			duty=0.1;
			soundOverride="run";
			soundEnabled=1;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			limitGunMovement=0.1;
			Walkcycles=2;
			disableWeapons=1;
			ConnectTo[]={};

			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,

				"tsp_AmovPercMsprSnonWnonDf_AmovPpneMstpSnonWnonDnon",
				0.1,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDf",
				0.025,
				"tsp_AmovPercMrunSnonWnonDfl",
				0.15000001,
				"tsp_AmovPercMrunSnonWnonDl",
				0.15000001,
				"tsp_AmovPercMrunSnonWnonDr",
				0.15000001,
				"tsp_AmovPercMrunSnonWnonDfr",
				0.15000001,
				"tsp_AmovPknlMrunSnonWnonDf",
				0.25,
				"tsp_AmovPercMevaSnonWnonDf",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWnonDfl: tsp_AmovPercMrunSnonWnonDf
		{
			actions="tsp_CivilRunActionsFL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondfl.rtm";
			showHandGun = 1;

			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,

				"tsp_AmovPercMsprSnonWnonDf_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMrunSnonWnonDf",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDfl",
				0.025,
				"tsp_AmovPercMrunSnonWnonDl",
				0.025,
				"tsp_AmovPercMrunSnonWnonDfr",
				0.025,
				"tsp_AmovPknlMrunSnonWnonDfl",
				0.029999999,
				"tsp_AmovPercMevaSnonWnonDfl",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWnonDl: tsp_AmovPercMrunSnonWnonDfl
		{
			actions="tsp_CivilRunActionsL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondl.rtm";
			showHandGun = 1;
			speed=0.70946002;
			soundEdge[]={0,0.208333,0.47916701,0.70833302,1};
			ConnectTo[]={};

			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,

				"tsp_AmovPercMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDl",
				0.025,
				"tsp_AmovPercMrunSnonWnonDfl",
				0.025,
				"tsp_AmovPercMrunSnonWnonDbl",
				0.025,
				"tsp_AmovPknlMrunSnonWnonDl",
				0.029999999,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWnonDbl: tsp_AmovPercMrunSnonWnonDl
		{
			actions="tsp_CivilRunActionsBL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondbl.rtm";
			showHandGun = 1;

			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,

				"tsp_AmovPercMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDbl",
				0.025,
				"tsp_AmovPercMrunSnonWnonDl",
				0.025,
				"tsp_AmovPercMrunSnonWnonDb",
				0.025,
				"tsp_AmovPknlMrunSnonWnonDbl",
				0.029999999,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWnonDb: tsp_AmovPercMrunSnonWnonDl
		{
			actions="tsp_CivilRunActionsB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.75;

			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,

				"tsp_AmovPercMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDb",
				0.025,
				"tsp_AmovPercMrunSnonWnonDbl",
				0.025,
				"tsp_AmovPercMrunSnonWnonDbr",
				0.025,
				"tsp_AmovPknlMrunSnonWnonDb",
				0.029999999,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWnonDbr: tsp_AmovPercMrunSnonWnonDl
		{
			actions="tsp_CivilRunActionsBR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.75;

			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,

				"tsp_AmovPercMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDbr",
				0.025,
				"tsp_AmovPercMrunSnonWnonDb",
				0.025,
				"tsp_AmovPknlMrunSnonWnonDbr",
				0.029999999,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWnonDr: tsp_AmovPercMrunSnonWnonDl
		{
			actions="tsp_CivilRunActionsR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.77205902;

			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,

				"tsp_AmovPercMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDr",
				0.025,
				"tsp_AmovPercMrunSnonWnonDfr",
				0.025,
				"tsp_AmovPercMrunSnonWnonDbr",
				0.025,
				"tsp_AmovPknlMrunSnonWnonDr",
				0.029999999,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMrunSnonWnonDfr: tsp_AmovPercMrunSnonWnonDf
		{
			actions="tsp_CivilRunActionsFR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondfr.rtm";
			showHandGun = 1;
			speed=1.2485;
			ConnectTo[]={};

			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,

				"tsp_AmovPercMsprSnonWnonDf_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPercMrunSnonWnonDf",
				0.025,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDfr",
				0.025,
				"tsp_AmovPercMrunSnonWnonDr",
				0.025,
				"tsp_AmovPercMrunSnonWnonDfl",
				0.025,
				"tsp_AmovPknlMrunSnonWnonDfr",
				0.029999999,
				"tsp_AmovPercMevaSnonWnonDfr",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSlowWrflDf: tsp_AidlPknlMstpSlowWpstDnon_G0S
		{
			static=1;
			relSpeedMin=0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\low\rfl\amovpknlmwlkslowwrfldf.rtm";
			showHandGun = 1;
			speed=0.40000001;
			duty=0.2;
			soundOverride="Walk";
			leaningFactorBeg=0.75;
			leaningFactorEnd=0.75;
			soundEnabled=1;
			visibleSize=0.60000002;
			actions="tsp_RifleKneelLowActionsWlkF";
			headBobStrength=0.05398;
			interpolationSpeed=3;
			aimPrecision=2;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.059999999,
				"tsp_AmovPercMwlkSlowWrflDf_ver2",
				0.029999999,
				"tsp_AmovPercMwlkSlowWrflDf",
				0.5,
				"tsp_AmovPknlMwlkSlowWrflDfl",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDfr",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDf",
				0.025,
				"tsp_AovrPercMstpSrasWrflDf",
				1.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDf",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDf",
				0.02
			};
			//--showHandgun=0;
			weaponIK=1;
		};
		class tsp_AmovPknlMwlkSlowWrflDfl: tsp_AmovPknlMwlkSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\low\rfl\amovpknlmwlkslowwrfldfl.rtm";
			showHandGun = 1;
			actions="tsp_RifleKneelLowActionsWlkFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDfl_ver2",
				0.029999999,
				"tsp_AmovPercMwlkSlowWrflDfl",
				0.5,
				"tsp_AmovPknlMwlkSlowWrflDf",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDl",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDfl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDfl",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDfl",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSlowWrflDl: tsp_AmovPknlMwlkSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\low\rfl\amovpknlmwlkslowwrfldl.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_RifleKneelLowActionsWlkL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDl_ver2",
				0.029999999,
				"tsp_AmovPercMwlkSlowWrflDl",
				0.5,
				"tsp_AmovPknlMwlkSlowWrflDfl",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDbl",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDl",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDl",
				0
			};
		};
		class tsp_AmovPknlMwlkSlowWrflDbl: tsp_AmovPknlMwlkSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\low\rfl\amovpknlmwlkslowwrfldbl.rtm";
			showHandGun = 1;
			speed=0.5;
			actions="tsp_RifleKneelLowActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDbl_ver2",
				0.029999999,
				"tsp_AmovPercMwlkSlowWrflDbl",
				0.5,
				"tsp_AmovPknlMwlkSlowWrflDl",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDb",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDbl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDbl",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDbl",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSlowWrflDb: tsp_AmovPknlMwlkSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\low\rfl\amovpknlmwlkslowwrfldb.rtm";
			showHandGun = 1;
			speed=0.60000002;
			actions="tsp_RifleKneelLowActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWrflDb_ver2",
				0.029999999,
				"tsp_AmovPercMwlkSlowWrflDb",
				0.5,
				"tsp_AmovPknlMwlkSlowWrflDbl",
				0.025,
				"tsp_AmovPknlMwlkSlowWrflDbr",
				0.025,
				"tsp_AmovPknlMrunSlowWrflDb",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSlowWrflDb",
				0.02,
