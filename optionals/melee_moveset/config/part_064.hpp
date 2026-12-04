				0.2,
				"tsp_AmovPknlMtacSlowWpstDf",
				0.02
			};
		};
		class tsp_AmovPknlMstpSlowWpstDnon_gear_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			speed=2.3076899;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\pst\amovpknlmstpslowwpstdnon_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			looped=0;
			canBlendStep=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon",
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
		class tsp_AmovPknlMstpSrasWpstDnon_gear_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSlowWpstDnon
		{
			variantsPlayer[]={};
			leftHandIKCurve[]={0.61000001,0,0.81,1};
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_gear_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=1.5;
			actions="tsp_PistolKneelActions";
			canBlendStep=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon_gear",
				0.050000001,
				"tsp_AmovPknlMstpSnonWnonDnon_gear",
				0.050000001,
				"tsp_AmovPknlMstpSlowWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon_gear: tsp_AmovPknlMstpSlowWpstDnon
		{
			variantsPlayer[]={};
			leftHandIKCurve[]={0.31,1,0.44999999,0};
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_amovpknlmstpsraswpstdnon_gear.rtm";
			showHandGun = 1;
			speed=2.8;
			actions="tsp_PistolKneelActions_gear";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon_gear",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon_gear",
				0.050000001,
				"tsp_AmovPknlMstpSnonWnonDnon_gear",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_gear: tsp_AmovPknlMstpSlowWpstDnon
		{
			variantsPlayer[]={};
			leftHandIKCurve[]={0};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_gear.rtm";
			showHandGun = 1;
			speed=10;
			actions="tsp_PistolKneelActions_gear";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon_gear_AmovPknlMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon_gear",
				0.050000001,
				"tsp_AmovPknlMstpSnonWnonDnon_gear",
				0.050000001,
				"tsp_AinvPknlMstpSrasWrflDnon",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_explo",
				0.0099999998
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_explo: tsp_AmovPknlMstpSrasWpstDnon_gear
		{
			actions="tsp_PistolKneelActions_explo";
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
		class tsp_AmovPercMstpSrasWpstDnon_gear_AmovPercMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon_gear
		{
			leftHandIKCurve[]={0.61000001,0,0.81,1};
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_gear_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=1.5;
			actions="tsp_PistolStandActions_gear";
			canBlendStep=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_gear",
				0.050000001,
				"tsp_AmovPercMstpSnonWnonDnon_gear",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon_gear: tsp_AmovPknlMstpSrasWpstDnon_gear
		{
			leftHandIKCurve[]={0.31,1,0.44999999,0};
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_amovpercmstpsraswpstdnon_gear.rtm";
			showHandGun = 1;
			speed=2.8;
			actions="tsp_PistolStandActions_gear";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon_gear",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_gear",
				0.050000001,
				"tsp_AmovPercMstpSnonWnonDnon_gear",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWpstDnon_gear: tsp_AmovPknlMstpSrasWpstDnon_gear
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon_gear.rtm";
			showHandGun = 1;
			actions="tsp_PistolStandActions_gear";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon_gear_AmovPercMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_gear",
				0.050000001,
				"tsp_AmovPercMstpSnonWnonDnon_gear",
				0.050000001,
				"tsp_AinvPercMstpSrasWrflDnon",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSlowWpstDnon_gear: tsp_AmovPknlMstpSrasWpstDnon_gear
		{
			speed=6;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_amovpknlmstpslowwpstdnon.rtm";
			showHandGun = 1;
			looped=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon_gear",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_gear",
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
		class tsp_AmovPknlMstpSrasWpstDnon_turnL: tsp_AmovPknlMstpSrasWpstDnon
		{
			duty=-0.40000001;
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=1.3;
			aimPrecision=4;
			boundingSphere=4;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_turnR: tsp_AmovPknlMstpSrasWpstDnon
		{
			duty=-0.40000001;
			boundingSphere=8;
			variantsPlayer[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=1.3;
			aimPrecision=4;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]=
			{
				"tsp_AidlPpneMstpSrasWpstDnon_G01_player",
				0.333,
				"tsp_AidlPpneMstpSrasWpstDnon_G02_player",
				0.333,
				"tsp_AidlPpneMstpSrasWpstDnon_G03_player",
				0.33399999
			};
			actions="tsp_PistolProneActions";
			duty=-1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon.rtm";
			showHandGun = 1;
			visibleSize=0.15000001;
			onLandBeg=1;
			onLandEnd=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			InterpolationSpeed=2.5;
			soundOverride="crawl";
			soundEdge[]={0.2,0.69999999};
			aimprecision=1.25;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.02,
				"PistolMagazineReloadProne",
				0.1,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AwopPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMevaSlowWpstDl",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMevaSlowWpstDr",
				0.02,
				"tsp_AwopPpneMstpSgthWpstDnon_Part1",
				0.1,
				"tsp_AmovPpneMstpSrasWpstDnon_healed",
				0.02,
				"tsp_AmovPpneMstpSnonWpstDnon_injured",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_turnR",
				0.02,
				"tsp_AidlPpneMstpSrasWpstDnon_AI",
				0.1,
				"tsp_AinvPpneMstpSlayWpstDnon_medicIn",
				0.02,
				"tsp_AinvPpneMstpSlayWpstDnon_medicOtherIn",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDf",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDfl",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDl",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDbl",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDb",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDbr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDfr",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMsprSlowWpstDf",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSrasWpstDnon_AadjPpneMstpSrasWpstDup",
				0.0099999998,
				"tsp_AmovPpneMstpSrasWpstDnon_AadjPpneMstpSrasWpstDdown",
				0.0099999998,
				"tsp_AmovPpneMstpSrasWpstDnon_AadjPpneMstpSrasWpstDleft",
				0.0099999998,
				"tsp_AmovPpneMstpSrasWpstDnon_AadjPpneMstpSrasWpstDright",
				0.0099999998,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"PistolReloadProne",
				0.02,
				"PistolHeavy02ReloadProne",
				0.02,
				"PistolReloadProneFlaregun",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AinvPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AinvPpneMstpSrasWpstDnon_Putdown",
				0.02,
				"tsp_AwopPpneMstpSgthWpstDnon_Fast_Start",
				0.02,
				"tsp_AfalPpneMstpSrasWpstDnon",
				0.025,
				"Campaign_Base",
				0.5
			};
		};
		class tsp_AidlPpneMstpSrasWpstDnon_G0S: tsp_AmovPpneMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AidlPpneMstpSrasWpstDnon_G01",
				0.02,
				"tsp_AidlPpneMstpSrasWpstDnon_G02",
				0.02,
				"tsp_AidlPpneMstpSrasWpstDnon_G03",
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
				"tsp_AidlPpneMstpSrasWpstDnon_G0S",
				0.2
			};
		};
		class tsp_AidlPpneMstpSrasWpstDnon_AI: tsp_AidlPpneMstpSrasWpstDnon_G0S
		{
			variantsAI[]=
			{
				"tsp_AidlPpneMstpSrasWpstDnon_G01",
				0.333,
				"tsp_AidlPpneMstpSrasWpstDnon_G02",
				0.333,
				"tsp_AidlPpneMstpSrasWpstDnon_G03",
				0.33399999
			};
		};
		class tsp_AidlPpneMstpSrasWpstDnon_G01: tsp_AidlPpneMstpSrasWpstDnon_G0S
		{
			speed=-15;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\pne\stp\ras\pst\aidlppnemstpsraswpstdnon_g01.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
