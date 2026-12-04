			headBobStrength=-1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon",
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
		class tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMevaSlowWpstDr: tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMevaSlowWpstDl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_amovppnemevaslowwpstdr.rtm";
			showHandGun = 1;
		};
		class tsp_AmovPercMevaSnonWnonDf: tsp_SprintCivilBaseDf
		{
			aimPrecision=7;
			actions="tsp_CivilEvasiveActions";
			speed=1.875;
			canPullTrigger=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			Walkcycles=2;
			ConnectTo[]=
			{
				"tsp_AmovPercMsprSnonWnonDf_AmovPpneMstpSnonWnonDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSnonWnonDf",
				0.02,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDf",
				0.025,
				"tsp_AmovPercMevaSnonWnonDfl",
				0.02,
				"tsp_AmovPercMevaSnonWnonDfr",
				0.02,
				"tsp_AmovPknlMevaSnonWnonDf",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMevaSnonWnonDfl: tsp_AmovPercMevaSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\non\non\amovpercmsprsnonwnondfl.rtm";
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
				"tsp_AmovPercMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDfl",
				0.025,
				"tsp_AmovPercMrunSnonWnonDfl",
				0.02,
				"tsp_AmovPercMevaSnonWnonDf",
				0.02,
				"tsp_AmovPercMevaSnonWnonDfr",
				0.02,
				"tsp_AmovPknlMevaSnonWnonDfl",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMevaSnonWnonDfr: tsp_AmovPercMevaSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\non\non\amovpercmsprsnonwnondfr.rtm";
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
				"tsp_AmovPercMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPercMwlkSnonWnonDfr",
				0.025,
				"tsp_AmovPercMrunSnonWnonDfr",
				0.02,
				"tsp_AmovPercMevaSnonWnonDf",
				0.02,
				"tsp_AmovPknlMevaSnonWnonDfr",
				0.02,
				"tsp_AmovPercMevaSnonWnonDfl",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWnonDf: tsp_SprintCivilBaseDf
		{
			visibleSize=0.60000002;
			aimPrecision=8;
			actions="tsp_CivilEvasiveKneelActions";
			speed=1.875;
			canPullTrigger=0;
			relSpeedMin=0.5;
			duty=0.80000001;
			Walkcycles=2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\non\non\amovpknlmevasnonwnondf.rtm";
			showHandGun = 1;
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
				"tsp_AmovPknlMrunSnonWnonDf",
				0.02,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPknlMwlkSnonWnonDf",
				0.025,
				"tsp_AmovPknlMevaSnonWnonDfl",
				0.02,
				"tsp_AmovPknlMevaSnonWnonDfr",
				0.02,
				"tsp_AmovPercMevaSnonWnonDf",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWnonDfl: tsp_AmovPknlMevaSnonWnonDf
		{
			speed=1.7647099;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\non\non\amovpknlmevasnonwnondfl.rtm";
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
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPknlMwlkSnonWnonDfl",
				0.025,
				"tsp_AmovPknlMrunSnonWnonDfl",
				0.02,
				"tsp_AmovPknlMevaSnonWnonDf",
				0.02,
				"tsp_AmovPknlMevaSnonWnonDfr",
				0.02,
				"tsp_AmovPercMevaSnonWnonDfl",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMevaSnonWnonDfr: tsp_AmovPknlMevaSnonWnonDf
		{
			speed=1.7647099;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\spr\non\non\amovpknlmevasnonwnondfr.rtm";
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
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.059999999,
				"tsp_AmovPknlMwlkSnonWnonDfr",
				0.025,
				"tsp_AmovPknlMrunSnonWnonDfr",
				0.02,
				"tsp_AmovPercMevaSnonWnonDfr",
				0.02,
				"tsp_AmovPknlMevaSnonWnonDf",
				0.02,
				"tsp_AmovPknlMevaSnonWnonDfl",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMevaSnonWnonDl: tsp_AidlPpneMstpSnonWnonDnon_G0S
		{
			stamina=-1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_amovppnemevasnonwnondl.rtm";
			showHandGun = 1;
			speed=0.94999999;
			duty=2;
			canBlendStep=0;
			enableOptics=0;
			enableDirectControl=0;
			headBobStrength=-1;
			soundEnabled=1;
			soundOverride="roll_unarmed";
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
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
		class tsp_AmovPpneMstpSnonWnonDnon_AmovPpneMevaSnonWnonDr: tsp_AidlPpneMstpSnonWnonDnon_G0S
		{
			stamina=-1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_amovppnemevasnonwnondr.rtm";
			showHandGun = 1;
			speed=0.94999999;
			duty=2;
			canBlendStep=0;
			enableOptics=0;
			enableDirectControl=0;
			headBobStrength=-1;
			soundEnabled=1;
			soundOverride="roll_unarmed";
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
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
		class tsp_CutSceneAnimationBase: tsp_AmovPercMstpSnonWnonDnon
		{
			affectedByFatigue=0;
			variantsPlayer[]={};
			relSpeedMin=1;
			relSpeedMax=1;
			disableWeapons=1;
			enableOptics=0;
			head="headNo";
			enableBinocular=0;
			headBobMode=5;
			headBobStrength=-1;
			forceAim=1;
			soundEnabled=1;
			blockMobileSwitching=1;
			soundEdge[]={0.0099999998};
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
		class tsp_CutSceneAnimationBaseAbuse: CutSceneAnimationBase
		{
			InterpolateTo[]={};
		};
		class tsp_AmovPercMstpSnonWnonDnon_exercisekneeBendA: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_exercisekneebenda.rtm";
			showHandGun = 1;
			speed=0.17200001;
			canPullTrigger=0;
			canReload=0;
			duty=0.55000001;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_exercisekneeBendA",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.0099999998
			};
			soundOverride="AmovPercMstpSnonWnonDnon_exercisekneeBendA";
			soundEdge[]={0.029999999};
			actions="tsp_CivilExerciseActions";
		};
		class tsp_AmovPercMstpSnonWnonDnon_exercisekneeBendB: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_exercisekneebendb.rtm";
			showHandGun = 1;
			speed=0.33000001;
			canPullTrigger=0;
			canReload=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_exercisekneeBendB",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.0099999998
			};
			actions="tsp_CivilExerciseActions";
		};
		class tsp_AmovPercMstpSnonWnonDnon_exercisePushup: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_exercisepushup.rtm";
			showHandGun = 1;
			speed=0.063559003;
			canPullTrigger=0;
			canReload=0;
			duty=0.5;
			soundOverride="AmovPercMstpSnonWnonDnon_exercisePushup";
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_exercisePushup",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.0099999998
			};
			actions="tsp_CivilExerciseActions";
		};
		class tsp_AmovPercMstpSnonWnonDnon_exerciseKata: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_exercisekata.rtm";
			showHandGun = 1;
			speed=0.029999999;
			canPullTrigger=0;
			canReload=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_exerciseKata",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.0099999998
			};
			actions="tsp_CivilExerciseActions";
		};
		class tsp_CutSceneAnimationBaseSit: CutSceneAnimationBase
		{
			boundingSphere=4;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			InterpolateTo[]={};
		};
		class tsp_CutSceneAnimationBaseZoZo: CutSceneAnimationBase
		{
			boundingSphere=8;
		};
		class tsp_AmovPercMstpSnonWnonDnon_Scared: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon_scared.rtm";
			showHandGun = 1;
			speed=0.1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_Scared",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_Scared2: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon_scared2.rtm";
			showHandGun = 1;
			speed=0.1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon_Scared2",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSlowWrflDnon_SaluteIn: tsp_AidlPercMstpSlowWrflDnon_G0S
