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
		class tsp_AmovPercMstpSrasWrflDnon_diary: tsp_AmovPercMstpSrasWrflDnon_gear
		{
			actions="tsp_RifleStandActions_diary";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_AmovPercMstpSlowWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSlowWrflDnon_gear: tsp_AmovPercMstpSrasWrflDnon_gear
		{
			actions="tsp_RifleLowStandActions_gear";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_AmovPercMstpSlowWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_gear",
				0.050000001,
				"tsp_AmovPercMstpSnonWnonDnon_gear",
				0.050000001,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSlowWrflDnon_diary: tsp_AmovPercMstpSlowWrflDnon_gear
		{
			actions="tsp_RifleLowStandActions_diary";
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
		class tsp_AmovPknlMstpSlowWrflDnon_turnL: tsp_AidlPknlMstpSlowWrflDnon_G0S
		{
			duty=-0.40000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\rfl\amovpknlmstpslowwrfldnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=0.5;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSlowWrflDnon_turnR: tsp_AidlPknlMstpSlowWrflDnon_G0S
		{
			duty=-0.40000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\rfl\amovpknlmstpslowwrfldnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=0.5;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSlowWrflDnon
		{
			duty=-0.40000001;
			variantsPlayer[]=
			{
				"tsp_AidlPknlMstpSrasWrflDnon_G01_player",
				0.5,
				"tsp_AidlPknlMstpSrasWrflDnon_G02_player",
				0.5
			};
			variantAfter[]={15,15,15};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl.p3d";
			showWeaponAim=1;
			enableOptics=1;
			actions="tsp_RifleKneelActions";
			disableWeaponsLong=0;
			canPullTrigger=1;
			weaponLowered=0;
			soundEnabled=1;
			ConnectTo[]=
			{
				"tsp_AidlPknlMstpSlowWrflDnon_AI",
				0.1,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.029999999,
				"WeaponMagazineReloadKneel",
				0.1,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSlowWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AwopPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSrasWrflDnon_Putdown",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSnonWnonDnon",
				0.025,
				"tsp_AwopPknlMstpSgthWrflDnon_Start",
				0.1,
				"tsp_AwopPknlMstpSgthWrflDnon_End",
				0.1,
				"tsp_AmovPknlMstpSrasWrflDnon_AadjPknlMstpSrasWrflDup",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AadjPknlMstpSrasWrflDdown",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AadjPknlMstpSrasWrflDleft",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AadjPknlMstpSrasWrflDright",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon_gear",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMrunSlowWrflDf",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_turnR",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AidlPknlMstpSrasWrflDnon_AI",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_AinvPknlMstpSnonWrflDnon_medic",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDf",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDl",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDbl",
				0.02,
				"tsp_AovrPercMstpSrasWrflDf",
				1.02,
				"tsp_AmovPknlMwlkSrasWrflDb",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDbr",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDr",
				0.02,
				"tsp_AmovPknlMwlkSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDl",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDbl",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDb",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDbr",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDr",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDf_ldst",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDfl_ldst",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDl_ldst",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDbl_ldst",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDb_ldst",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDbr_ldst",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDr_ldst",
				0.02,
				"tsp_AmovPknlMrunSrasWrflDfr_ldst",
				0.02,
				"tsp_AmovPknlMevaSrasWrflDr",
				0.025,
				"tsp_AmovPknlMevaSrasWrflDl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMstpSlowWrflDnon_AcinPknlMwlkSlowWrflDb_2",
				0.2,
				"ReloadGM6",
				0.2,
				"DismountOptic",
				0.2,
				"MountOptic",
				0.2,
				"MountSide",
				0.2,
				"DismountSide",
				0.2,
				"tsp_AmovPknlMstpSlowWrflDnon_relax",
				10.2,
				"tsp_AmovPknlMrunSrasWrflDf",
				0.2,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp",
				0.2,
				"tsp_AinvPknlMstpSlayWrflDnon_medic",
				0.050000001,
				"tsp_AinvPknlMstpSlayWrflDnon_medicOther",
				0.050000001,
				"tsp_AmovPknlMtacSrasWrflDf",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbl",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDb",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDbr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDr",
				0.02,
				"tsp_AmovPknlMtacSrasWrflDfr",
				0.02,
				"tsp_AmovPknlMstpSlowWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AfalPknlMstpSrasWrflDnon",
				0.025,
				"tsp_AinvPknlMstpSnonWrflDr_medic1",
				0.050000001,
				"tsp_AinvPknlMstpSnonWrflDr_medic2",
				0.050000001,
				"tsp_AinvPknlMstpSnonWrflDr_medic3",
				0.050000001,
				"tsp_AinvPknlMstpSnonWrflDr_medic4",
				0.050000001,
				"tsp_AinvPknlMstpSnonWrflDr_medic5",
				0.050000001,
				"Campaign_Base",
				0.0099999998,
				"tsp_AmovPknlMlmpSrasWrflDf",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWrflDfl",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWrflDl",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWrflDbl",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWrflDb",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWrflDbr",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWrflDr",
				0.050000001,
				"tsp_AmovPknlMlmpSrasWrflDfr",
				0.050000001,
				"UnconsciousMedicFromRifleKneel",
				0.2
			};
		};
		class tsp_AidlPknlMstpSrasWrflDnon_G0S: tsp_AmovPknlMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			headBobStrength=0;
			ConnectTo[]=
			{
				"tsp_AidlPknlMstpSrasWrflDnon_G01",
				0.02,
				"tsp_AidlPknlMstpSrasWrflDnon_G02",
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
		class tsp_AidlPknlMstpSrasWrflDnon_AI: tsp_AidlPknlMstpSrasWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\rfl\amovpknlmstpslowwrfldnon.rtm";
			showHandGun = 1;
			variantAfter[]={30,30,30};
			variantsAI[]=
			{
				"tsp_AidlPknlMstpSrasWrflDnon_G01",
				0.5,
				"tsp_AidlPknlMstpSrasWrflDnon_G02",
				0.5
			};
			headBobMode=0;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPknlMstpSrasWrflDnon_G01",
				0.2,
				"tsp_AidlPknlMstpSrasWrflDnon_G02",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AidlPknlMstpSrasWrflDnon_G0S",
				0.2
			};
		};
		class tsp_AidlPknlMstpSrasWrflDnon_G01: tsp_AidlPknlMstpSrasWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\low\rfl\aidlpknlmstpslowwrfldnon_g01.rtm";
			showHandGun = 1;
			speed=-15;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPknlMstpSrasWrflDnon_G0S",
				0.2,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02
			};
			looped=0;
		};
		class tsp_AidlPknlMstpSrasWrflDnon_G02: tsp_AidlPknlMstpSrasWrflDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\low\rfl\aidlpknlmstpslowwrfldnon_g02.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AidlPknlMstpSrasWrflDnon_G0S",
				0.2,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
			ConnectTo[]={};
		};
		class tsp_AidlPknlMstpSrasWrflDnon_G01_player: tsp_AidlPknlMstpSrasWrflDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\ras\rfl\aidlpknlmstpsraswrfldnon_g01_player.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPknlMstpSrasWrflDnon_G02_player: tsp_AidlPknlMstpSrasWrflDnon_G02
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\knl\stp\ras\rfl\aidlpknlmstpsraswrfldnon_g02_player.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AadjPknlMstpSrasWrflDup: tsp_AidlPknlMstpSrasWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_aadjpknlmstpsraswrfldup.rtm";
			showHandGun = 1;
			speed=-0.25;
			actions="tsp_RifleAdjustFKneelActions";
			limitgunmovement=1;
			looped=0;
			adjstance="u";
			soundOverride="Adjust_short";
			ConnectTo[]=
			{
				"tsp_AadjPknlMstpSrasWrflDup",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPknlMstpSrasWrflDup_AmovPknlMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AadjPknlMstpSrasWrflDdown: tsp_AidlPknlMstpSrasWrflDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_aadjpknlmstpsraswrflddown.rtm";
			showHandGun = 1;
			speed=-0.25;
			actions="tsp_RifleAdjustBKneelActions";
			limitgunmovement=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_adjdown.p3d";
			looped=0;
