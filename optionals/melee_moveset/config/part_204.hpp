				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon_medic",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_AinvPknlMstpSnonWrflDnon_medic",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSlayWrflDnon",
				0.02,
				"tsp_AinvPknlMstpSlayWrflDnon_1",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_1",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDnon_2",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_3",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_4",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon_end
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			speed=1.04;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			canPullTrigger=0;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_end",
				0.0099999998
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_AmovPercMstpSrasWpstDnon_end: tsp_AmovPercMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon_end
		{
			actions="tsp_PistolStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_amovpercmstpsraswpstdnon_end.rtm";
			showHandGun = 1;
			speed=1.97;
			//--showHandgun=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			canPullTrigger=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
			actions="tsp_PistolKneelTakeActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_ainvpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1.5700001;
			disableWeapons=1;
			enableOptics=0;
			looped=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon_end",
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
		class tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon_end: tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\pst\amovpknlmstpsraswpstdnon_ainvpknlmstpsnonwnondnon_end.rtm";
			showHandGun = 1;
			speed=1.15;
			//--showHandgun=0;
			limitGunMovement=0;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_2",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDnon_healed_1",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_2: tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon_end
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1e+010;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			canPullTrigger=0;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon_medic",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_AinvPknlMstpSnonWrflDnon_medic",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSlayWrflDnon",
				0.02,
				"tsp_AinvPknlMstpSlayWrflDnon_1",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_1",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_2",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_3",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_4",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medic_1: tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon_end
		{
			actions="tsp_HealSelfActionsNon";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_medic.rtm";
			showHandGun = 1;
			speed=0.17;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			canPullTrigger=0;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_healed_1: tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon_end
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_healed1.rtm";
			showHandGun = 1;
			speed=0.17;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			canPullTrigger=0;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon_end
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			canPullTrigger=0;
			enableOptics=2;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon_end",
				0.0099999998
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_AmovPknlMstpSrasWpstDnon_end: tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSnonWnonDnon_end
		{
			actions="tsp_PistolKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_amovpknlmstpsraswpstdnon_end.rtm";
			showHandGun = 1;
			speed=1.97;
			//--showHandgun=1;
			canPullTrigger=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_healed: tsp_AmovPpneMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_healed.rtm";
			showHandGun = 1;
			speed=0.17;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			actions="tsp_CivilStandTakeActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_ainvpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1.54;
			disableWeapons=1;
			enableOptics=0;
			looped=0;
			limitGunMovement=0;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_3",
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
		class tsp_AinvPknlMstpSnonWnonDnon_3: tsp_AmovPercMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1e+010;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWrflDnon_AmovPercMstpSnonWnonDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon_medic",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_AinvPknlMstpSnonWrflDnon_medic",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSlayWrflDnon",
				0.02,
				"tsp_AinvPknlMstpSlayWrflDnon_1",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_1",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_2",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_3",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_4",
				0.02
			};
		};
		class tsp_AinvPknlMstpSlayWrflDnon_AmovPercMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon
		{
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_amovpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_4: tsp_AmovPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1e+010;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWrflDnon_AmovPknlMstpSnonWnonDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon_medic",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_AinvPknlMstpSnonWrflDnon_medic",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSlayWrflDnon",
				0.02,
				"tsp_AinvPknlMstpSlayWrflDnon_1",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_1",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_2",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_3",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_4",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medic_2: tsp_AmovPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_medic.rtm";
			showHandGun = 1;
			speed=0.17;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWrflDnon_AmovPknlMstpSnonWnonDnon",
				0.1
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_healed_2: tsp_AmovPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_healed2.rtm";
			showHandGun = 1;
			speed=0.17;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWrflDnon_AmovPknlMstpSnonWnonDnon",
				0.1
			};
		};
		class tsp_AinvPknlMstpSlayWrflDnon_AmovPknlMstpSnonWnonDnon: tsp_AmovPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon
		{
			actions="tsp_CivilKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_amovpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPpneMstpSnonWnonDnon_healed: tsp_AidlPpneMstpSnonWnonDnon_G0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_healed.rtm";
			showHandGun = 1;
			speed=0.17;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AparPercMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon: tsp_AmovPpneMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\aparpercmstpsnonwnondnon_amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=-1.5;
			looped=0;
			soundOverride="laydown";
			disableWeapons=1;
			leaningFactorEnd=0;
			canPullTrigger=0;
			interpolationRestart=1;
			minPlayTime=0.30000001;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02
			};
			ignoreMinPlayTime[]=
			{
				"Unconscious",
				"tsp_AswmPercMrunSnonWnonDf"
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AswmPercMrunSnonWnonDf",
				0.02,
				"Unconscious",
				0.02
			};
			soundEdge[]={0.0099999998};
		};
		class tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutLow: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\crg\knl\stp\non\non\acrgpknlmstpsnonwnondnon_amovpercmstpsraswrfldnon_getoutlow.rtm";
			showHandGun = 1;
			speed=1.9;
			looped=0;
			soundOverride="Walk";
			disableWeapons=1;
			leaningFactorEnd=0;
			canPullTrigger=0;
			minPlayTime=0.94999999;
			ignoreMinPlayTime[]=
			{
				"Unconscious",
				"tsp_AsdvPercMstpSnonWnonDnon",
				"tsp_AdvePercMstpSnonWnonDnon",
				"tsp_AbdvPercMstpSnonWnonDnon"
			};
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
				"tsp_AsdvPercMstpSnonWnonDnon",
				0.1,
				"tsp_AdvePercMstpSnonWnonDnon",
				0.1,
				"tsp_AbdvPercMstpSnonWnonDnon",
				0.1,
				"Unconscious",
				0.02
			};
		};
