				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDr_medic4: HealBase
		{
			actions="tsp_HealActionsNon";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondr_medic4.rtm";
			showHandGun = 1;
			speed=0.22;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDr_medic5: HealBase
		{
			actions="tsp_HealActionsNon";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondr_medic5.rtm";
			showHandGun = 1;
			speed=0.11;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medic4: HealBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medic4.rtm";
			showHandGun = 1;
			speed=0.13;
			actions="tsp_HealActionsNon";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			looped=1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDnon_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medic5: HealBase
		{
			actions="tsp_HealActionsNon";
			speed=0.43000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medic5.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDr_medic0S: tsp_AinvPknlMstpSnonWnonDnon_medic
		{
			variantsPlayer[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medic0",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDnon_medic1",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDnon_medic2",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDnon_medic3",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDnon_medic4",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDnon_medic5",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medic0",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medic1",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medic2",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medic3",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medic4",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medic5",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medic0S",
				0.1
			};
			VariantAfter[]={5,5,5};
			actions="tsp_HealActionsNonDr";
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDr_medic3",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDr_medic4",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDr_medic5",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDr_medic0",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDr_medic1",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDr_medic2",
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
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2,
				"tsp_AinvPknlMstpSnonWnonDr_medic0S",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDr_medic0: HealBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondr_medic0.rtm";
			showHandGun = 1;
			speed=0.11;
			equivalentTo="tsp_AinvPknlMstpSnonWnonDr_medic0";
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
				"tsp_AinvPknlMstpSnonWnonDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSnonWnonDr_medic0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDr_medic1: tsp_AinvPknlMstpSnonWnonDr_medic0
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondr_medic1.rtm";
			showHandGun = 1;
			speed=0.20999999;
		};
		class tsp_AinvPknlMstpSnonWnonDr_medic2: tsp_AinvPknlMstpSnonWnonDr_medic0
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondr_medic2.rtm";
			showHandGun = 1;
			speed=0.13;
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medicUp0: HealBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medicup0.rtm";
			showHandGun = 1;
			speed=0.40000001;
			enableDirectControl=0;
			variantsPlayer[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp0",
				0.166666,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp1",
				0.166666,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp2",
				0.166666,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp3",
				0.166666,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp4",
				0.166666,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp5",
				0.166666
			};
			equivalentTo="tsp_AinvPknlMstpSnonWnonDnon_medicUp0";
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
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medicUp1: tsp_AinvPknlMstpSnonWnonDnon_medicUp0
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medicup1.rtm";
			showHandGun = 1;
			speed=0.25999999;
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medicUp2: tsp_AinvPknlMstpSnonWnonDnon_medicUp0
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medicup2.rtm";
			showHandGun = 1;
			speed=0.19;
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medicUp3: tsp_AinvPknlMstpSnonWnonDnon_medicUp0
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medicup3.rtm";
			showHandGun = 1;
			speed=0.2;
		};
		class tsp_AinvPknlMstpSnonWnonDr_medicUp3: tsp_AinvPknlMstpSnonWnonDnon_medicUp0
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondr_medicup3.rtm";
			showHandGun = 1;
			speed=-0.13;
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
		class tsp_AinvPknlMstpSnonWnonDr_medicUp4: HealBase
		{
			actions="tsp_HealActionsNon";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondr_medicup4.rtm";
			showHandGun = 1;
			speed=0.22;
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
		class tsp_AinvPknlMstpSnonWnonDr_medicUp5: HealBase
		{
			actions="tsp_HealActionsNon";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondr_medicup5.rtm";
			showHandGun = 1;
			speed=-0.11;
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
		class tsp_AinvPknlMstpSnonWnonDnon_medicUp4: HealBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medicup3.rtm";
			showHandGun = 1;
			speed=-0.13;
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
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp0S",
				0.1,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_medicUp5: HealBase
		{
			actions="tsp_HealActionsNon";
			speed=0.43000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondnon_medicup5.rtm";
			showHandGun = 1;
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
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDr_medicUp0S: tsp_AinvPknlMstpSnonWnonDnon_medicUp
		{
			variantsPlayer[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp0",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp1",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp2",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp3",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp4",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp5",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp0",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp1",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp2",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp3",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp4",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp5",
				0.075000003,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp0S",
				0.1
			};
			VariantAfter[]={1,3,5};
			actions="tsp_HealActionsNonDr";
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_medicUp",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp3",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp4",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp5",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp0",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp1",
				0.0099999998,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp2",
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
				"tsp_AinvPknlMstpSnonWnonDnon_medicEnd",
				0.2,
				"tsp_AinvPknlMstpSnonWnonDr_medicUp0S",
				0.2
			};
		};
		class tsp_AinvPknlMstpSnonWnonDr_medicUp0: HealBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inj\healing\ainvpknlmstpsnonwnondr_medicup0.rtm";
			showHandGun = 1;
			speed=0.11;
			equivalentTo="tsp_AinvPknlMstpSnonWnonDr_medicUp0";
