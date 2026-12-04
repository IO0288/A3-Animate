				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AidlPercMstpSrasWlnrDnon_G02: tsp_AidlPercMstpSrasWlnrDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\lnr\aidlpercmstpsraswlnrdnon_g02.rtm";
			showHandGun = 1;
		};
		class tsp_AovrPercMstpSrasWlnrDf: tsp_AmovPercMstpSrasWlnrDnon
		{
			soundEnabled=1;
			soundOverride="overstep";
			soundEdge[]={0.15000001,0.40000001};
			visibleSize=0.89999998;
			stamina=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ovr\erc\stp\ras\lnr\aovrpercmstpsraswlnrdf.rtm";
			showHandGun = 1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			speed=0.40000001;
			minPlayTime=0.69;
			duty=2;
			static=1;
			relSpeedMin=0.80000001;
			relSpeedMax=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wovr.p3d";
			enableOptics=0;
			enableMissile=0;
			limitGunMovement=0.30000001;
			headBobStrength=0.512438;
			interpolationspeed=3;
			interpolationrestart=1;
		};
		class tsp_AidlPercMstpSrasWlnrDnon_S: tsp_AmovPercMstpSrasWlnrDnon
		{
			variantsAI[]=
			{
				"tsp_AidlPercMstpSrasWlnrDnon_1",
				0.333,
				"tsp_AidlPercMstpSrasWlnrDnon_2",
				0.333,
				"tsp_AidlPercMstpSrasWlnrDnon_3",
				0.33399999
			};
			variantAfter[]={0,0,0};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02,
				"tsp_AidlPercMstpSrasWlnrDnon_3",
				0.02,
				"tsp_AidlPercMstpSrasWlnrDnon_1",
				0.02,
				"tsp_AidlPercMstpSrasWlnrDnon_2",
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
		class tsp_AidlPercMstpSrasWlnrDnon_3: tsp_AidlPercMstpSrasWlnrDnon_S
		{
			variantAfter[]={1,1,1};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\lnr\aidlpercmstpsraswlnrdnon01.rtm";
			showHandGun = 1;
			speed=0.30000001;
			looped=0;
			ConnectTo[]=
			{
				"tsp_AidlPercMstpSrasWlnrDnon_S",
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
				"tsp_AmovPercMstpSrasWlnrDnon",
				0.02
			};
		};
		class tsp_AidlPercMstpSrasWlnrDnon_1: tsp_AidlPercMstpSrasWlnrDnon_3
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\lnr\aidlpercmstpsraswlnrdnon02.rtm";
			showHandGun = 1;
		};
		class tsp_AidlPercMstpSrasWlnrDnon_2: tsp_AidlPercMstpSrasWlnrDnon_3
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\idl\erc\stp\ras\lnr\aidlpercmstpsraswlnrdnon03.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPercMstpSlowWlnrDnon: tsp_AmovPercMstpSrasWlnrDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\lnr\amovpercmstpslowwlnrdnon.rtm";
			showHandGun = 1;
			disableWeapons=1;
			disableWeaponsLong=1;
			enableMissile=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl.p3d";
			actions="tsp_LauncherStandLowStpActions";
			aimPrecision=1;
			weaponLowered=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWlnrDnon_AmovPercMstpSrasWlnrDnon",
				0.0099999998,
				"tsp_AswmPercMstpSnonWnonDnon",
				0.30000001,
				"tsp_AovrPercMstpSlowWlnrDf",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWlnrDnon_turnL",
				0.0099999998,
				"tsp_AmovPercMstpSlowWlnrDnon_turnR",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDf",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDfl",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDl",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDbl",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDb",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDbr",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDr",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDfr",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDf",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDfr",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDr",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDbr",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDb",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDbl",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDl",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDfl",
				0.02,
				"HaloFreeFall_non",
				10.2
			};
		};
		class tsp_AovrPercMstpSlowWlnrDf: tsp_AmovPercMstpSlowWlnrDnon
		{
			soundEnabled=1;
			soundOverride="";
			soundEdge[]={0.1,0.40000001};
			visibleSize=0.89999998;
			stamina=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ovr\erc\stp\low\lnr\aovrpercmstpslowwlnrdf.rtm";
			showHandGun = 1;
			speed=0.5;
			looped=0;
			duty=2;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wovr.p3d";
			enableOptics=0;
			limitGunMovement=0.30000001;
			headBobStrength=0.512438;
			forceAim=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWlnrDnon",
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
		class tsp_AmovPercMstpSlowWlnrDnon_turnL: tsp_AmovPercMstpSlowWlnrDnon
		{
			speed=0.30000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\lnr\amovpercmstpslowwlnrdnon_aiturn90l.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_turn.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"ReloadRPG",
				0.2,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSlowWlnrDnon_turnR: tsp_AmovPercMstpSlowWlnrDnon_turnL
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\lnr\amovpercmstpslowwlnrdnon_aiturn90r.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl_turn.p3d";
		};
		class tsp_AmovPercMwlkSlowWlnrDf: tsp_AmovPercMstpSlowWlnrDnon
		{
			static=1;
			relSpeedMin=0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\lnr\amovpercmwlkslowwlnrdf.rtm";
			showHandGun = 1;
			speed=0.555556;
			canPullTrigger=1;
			duty=-0.2;
			soundOverride="Walk";
			soundEnabled=1;
			limitGunMovement=0.60000002;
			aimPrecision=1.5;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDf",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDf",
				0.029999999,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDfr",
				0.025,
				"tsp_AmovPercMwlkSlowWlnrDfl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWlnrDfr: tsp_AmovPercMwlkSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\lnr\amovpercmwlkslowwlnrdfr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDfl",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDfl",
				0.029999999,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDf",
				0.025,
				"tsp_AmovPercMwlkSlowWlnrDr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWlnrDr: tsp_AmovPercMwlkSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\lnr\amovpercmwlkslowwlnrdr.rtm";
			showHandGun = 1;
			speed=0.58823502;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDl",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDl",
				0.029999999,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDfr",
				0.025,
				"tsp_AmovPercMwlkSlowWlnrDbr",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWlnrDbr: tsp_AmovPercMwlkSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\lnr\amovpercmwlkslowwlnrdbr.rtm";
			showHandGun = 1;
			speed=0.54545498;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDbl",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDbl",
				0.029999999,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDr",
				0.025,
				"tsp_AmovPercMwlkSlowWlnrDb",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWlnrDb: tsp_AmovPercMwlkSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\lnr\amovpercmwlkslowwlnrdb.rtm";
			showHandGun = 1;
			speed=0.54545498;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDb",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDb",
				0.029999999,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDbr",
				0.025,
				"tsp_AmovPercMwlkSlowWlnrDbl",
				0.025
			};
		};
		class tsp_AmovPercMwlkSlowWlnrDbl: tsp_AmovPercMwlkSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\lnr\amovpercmwlkslowwlnrdbl.rtm";
			showHandGun = 1;
			speed=0.54545498;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDbr",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDbr",
				0.029999999,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDb",
				0.025,
				"tsp_AmovPercMwlkSlowWlnrDl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWlnrDl: tsp_AmovPercMwlkSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\lnr\amovpercmwlkslowwlnrdl.rtm";
			showHandGun = 1;
			speed=0.52631599;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDr",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDr",
				0.029999999,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDbl",
				0.025,
				"tsp_AmovPercMwlkSlowWlnrDfl",
				0.025,
				"tsp_AmovPercMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPercMwlkSlowWlnrDfl: tsp_AmovPercMwlkSlowWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\low\lnr\amovpercmwlkslowwlnrdfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"tsp_AmovPercMrunSlowWlnrDfr",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDfr",
				0.029999999,
				"tsp_AmovPercMstpSlowWlnrDnon",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDf",
				0.025,
