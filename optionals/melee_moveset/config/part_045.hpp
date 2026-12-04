			actions="tsp_HealActionsNon";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDr_medicUp1: tsp_AinvPknlMstpSnonWnonDr_medicUp0
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondr_medicup1.rtm";
			showHandGun = 1;
			speed=0.20999999;
		};
		class tsp_AinvPknlMstpSnonWnonDr_medicUp2: tsp_AinvPknlMstpSnonWnonDr_medicUp0
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondr_medicup2.rtm";
			showHandGun = 1;
			speed=0.13;
		};
		class tsp_AinvPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon_medic: HealBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_ainvpknlmstpsnonwnondnon_medic.rtm";
			showHandGun = 1;
			actions="tsp_HealActionsNon";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			forceAim=1;
			InterpolationSpeed=2.5;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.1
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
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.1
			};
		};
		class tsp_AinvPknlMstpSnonWrflDnon_AinvPknlMstpSnonWrflDnon_medic: HealBaseRfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldnon_ainvpknlmstpsnonwrfldnon_medic.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			forceAim=1;
			InterpolationSpeed=2.5;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWrflDnon_AinvPknlMstpSnonWrflDnon_medic_Launcher: tsp_AinvPknlMstpSnonWrflDnon_AinvPknlMstpSnonWrflDnon_medic
		{
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWrflDnon_medic: HealBaseRfl
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldnon_medic0.rtm";
			showHandGun = 1;
			speed=1e+008;
			looped=1;
			soundOverride="healself";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			interpolationSpeed=2.5;
			forceAim=1;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWrflDr_medic0_old",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic1_old",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic2_old",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic3_old",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic4_old",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic5_old",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic0",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic1",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic2",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic3",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic4",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic5",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_medicEnd",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic0S",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp",
				0.5,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWrflDnon_medicUp: tsp_AinvPknlMstpSnonWrflDnon_medic
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldnon_medicups0.rtm";
			showHandGun = 1;
			actions="tsp_HealSelfActionBase";
			speed=-0.1;
			looped=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.2,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.2,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp0",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp1",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp2",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp3",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp4",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp5",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medicEnd",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.5
			};
		};
		class tsp_AinvPknlMstpSnonWrflDr_medic0S: tsp_AinvPknlMstpSnonWrflDnon_medic
		{
			VariantAfter[]={1,3,5};
			VariantsPlayer[]=
			{
				"tsp_AinvPknlMstpSnonWrflDnon_medic0",
				0.075000003,
				"tsp_AinvPknlMstpSnonWrflDnon_medic1",
				0.075000003,
				"tsp_AinvPknlMstpSnonWrflDnon_medic2",
				0.075000003,
				"tsp_AinvPknlMstpSnonWrflDnon_medic3",
				0.075000003,
				"tsp_AinvPknlMstpSnonWrflDnon_medic4",
				0.075000003,
				"tsp_AinvPknlMstpSnonWrflDnon_medic5",
				0.075000003,
				"tsp_AinvPknlMstpSnonWrflDr_medic0_old",
				0.075000003,
				"tsp_AinvPknlMstpSnonWrflDr_medic1_old",
				0.075000003,
				"tsp_AinvPknlMstpSnonWrflDr_medic2_old",
				0.075000003,
				"tsp_AinvPknlMstpSnonWrflDr_medic3_old",
				0.075000003,
				"tsp_AinvPknlMstpSnonWrflDr_medic4_old",
				0.075000003,
				"tsp_AinvPknlMstpSnonWrflDr_medic5_old",
				0.075000003,
				"tsp_AinvPknlMstpSnonWrflDr_medic0S",
				0.1
			};
			equivalentTo="tsp_AinvPknlMstpSnonWrflDr_medic0_old";
			actions="tsp_HealActionBaseDr";
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDr_medic0_old",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic1_old",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic2_old",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic3_old",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic4_old",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic5_old",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_medicEnd",
				0.2,
				"tsp_AinvPknlMstpSnonWrflDr_medic0S",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWrflDr_medic0_old: tsp_AinvPknlMstpSnonWrflDr_medic0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldr_medic0.rtm";
			showHandGun = 1;
			speed=0.11;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWrflDr_medic1_old: tsp_AinvPknlMstpSnonWrflDr_medic0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldr_medic1.rtm";
			showHandGun = 1;
			speed=0.20999999;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWrflDr_medic2_old: tsp_AinvPknlMstpSnonWrflDr_medic0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldr_medic2.rtm";
			showHandGun = 1;
			speed=0.13;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWrflDr_medic3_old: tsp_AinvPknlMstpSnonWrflDr_medic0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldr_medic3.rtm";
			showHandGun = 1;
			speed=0.22;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWrflDr_medic4_old: tsp_AinvPknlMstpSnonWrflDr_medic0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldr_medic4.rtm";
			showHandGun = 1;
			speed=0.22;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWrflDr_medic5_old: tsp_AinvPknlMstpSnonWrflDr_medic0S
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwrfldr_medic5.rtm";
			showHandGun = 1;
			speed=0.11;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDr_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWrflDnon_medic0S: tsp_AinvPknlMstpSnonWrflDnon_medic
		{
			VariantsPlayer[]=
			{
				"tsp_AinvPknlMstpSnonWrflDnon_medic0",
				0.15000001,
				"tsp_AinvPknlMstpSnonWrflDnon_medic1",
				0.15000001,
				"tsp_AinvPknlMstpSnonWrflDnon_medic2",
				0.15000001,
				"tsp_AinvPknlMstpSnonWrflDnon_medic3",
				0.15000001,
				"tsp_AinvPknlMstpSnonWrflDnon_medic4",
				0.15000001,
				"tsp_AinvPknlMstpSnonWrflDnon_medic5",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic0S",
				0.15000001
			};
			VariantAfter[]={1,3,5};
			equivalentTo="tsp_AinvPknlMstpSnonWrflDnon_medic0";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic0",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic1",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic2",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic3",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic4",
				0.1,
				"tsp_AinvPknlMstpSnonWrflDnon_medic5",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWrflDnon_medicEnd",
				0.2,
				"tsp_AinvPknlMstpSnonWrflDnon_medic0S",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWrflDnon_medicUp0S: tsp_AinvPknlMstpSnonWrflDnon_medicUp
		{
			VariantsPlayer[]=
			{
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp0",
				0.15000001,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp1",
				0.15000001,
				"tsp_AinvPknlMstpSnonWrflDnon_medicUp2",
