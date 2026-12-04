			speed=0.1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilHiding_1",
				0.050000001
			};
		};
		class tsp_Acts_CivilIdle_1: tsp_ApanPercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\idle\acts_civilian_idle1.rtm";
			showHandGun = 1;
			speed=0.050000001;
			variantsPlayer[]={};
			variantsAI[]={};
		};
		class tsp_Acts_CivilIdle_2: tsp_Acts_CivilIdle_1
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\idle\acts_civilian_idle2.rtm";
			showHandGun = 1;
			speed=0.050000001;
		};
		class tsp_Acts_CivilInjuredArms_1: tsp_ApanPpneMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\injured\acts_civilian_injuredarms_1.rtm";
			showHandGun = 1;
			speed=0.049669001;
			variantsPlayer[]={};
			variantsAI[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilInjuredGeneral_1",
				0.050000001,
				"tsp_Acts_CivilInjuredHead_1",
				0.050000001,
				"tsp_Acts_CivilInjuredChest_1",
				0.050000001,
				"tsp_Acts_CivilInjuredLegs_1",
				0.050000001
			};
		};
		class tsp_Acts_CivilInjuredGeneral_1: tsp_Acts_CivilInjuredArms_1
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\injured\acts_civilian_injuredgeneral_1.rtm";
			showHandGun = 1;
			speed=0.048232;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilInjuredArms_1",
				0.050000001,
				"tsp_Acts_CivilInjuredHead_1",
				0.050000001,
				"tsp_Acts_CivilInjuredChest_1",
				0.050000001,
				"tsp_Acts_CivilInjuredLegs_1",
				0.050000001
			};
		};
		class tsp_Acts_CivilInjuredHead_1: tsp_Acts_CivilInjuredArms_1
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\injured\acts_civilian_injuredhead_1.rtm";
			showHandGun = 1;
			speed=0.039577998;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilInjuredArms_1",
				0.050000001,
				"tsp_Acts_CivilInjuredGeneral_1",
				0.050000001,
				"tsp_Acts_CivilInjuredChest_1",
				0.050000001,
				"tsp_Acts_CivilInjuredLegs_1",
				0.050000001
			};
		};
		class tsp_Acts_CivilInjuredChest_1: tsp_Acts_CivilInjuredArms_1
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\injured\acts_civilian_injuredchest_1.rtm";
			showHandGun = 1;
			speed=0.062762;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilInjuredArms_1",
				0.050000001,
				"tsp_Acts_CivilInjuredGeneral_1",
				0.050000001,
				"tsp_Acts_CivilInjuredHead_1",
				0.050000001,
				"tsp_Acts_CivilInjuredLegs_1",
				0.050000001
			};
		};
		class tsp_Acts_CivilInjuredLegs_1: tsp_Acts_CivilInjuredArms_1
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\injured\acts_civilian_injuredlegs_1.rtm";
			showHandGun = 1;
			speed=0.059172001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilInjuredArms_1",
				0.050000001,
				"tsp_Acts_CivilInjuredGeneral_1",
				0.050000001,
				"tsp_Acts_CivilInjuredHead_1",
				0.050000001,
				"tsp_Acts_CivilInjuredChest_1",
				0.050000001
			};
		};
		class tsp_Acts_CivilListening_1: tsp_ApanPercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\listen\acts_civilian_listening1.rtm";
			showHandGun = 1;
			speed=0.1;
			variantsPlayer[]={};
			variantsAI[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilListening_2",
				0.050000001,
				"tsp_Acts_CivilTalking_1",
				0.050000001,
				"tsp_Acts_CivilTalking_2",
				0.050000001,
				"tsp_Acts_CivilIdle_1",
				0.050000001,
				"tsp_Acts_CivilIdle_2",
				0.050000001
			};
		};
		class tsp_Acts_CivilListening_2: tsp_Acts_CivilListening_1
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\listen\acts_civilian_listening2.rtm";
			showHandGun = 1;
			speed=0.1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilTalking_1",
				0.050000001,
				"tsp_Acts_CivilTalking_2",
				0.050000001,
				"tsp_Acts_CivilListening_1",
				0.050000001,
				"tsp_Acts_CivilIdle_1",
				0.050000001,
				"tsp_Acts_CivilIdle_2",
				0.050000001
			};
		};
		class tsp_Acts_CivilShocked_1: tsp_ApanPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\shocked\acts_civilian_shocked1.rtm";
			showHandGun = 1;
			speed=0.1;
			variantsPlayer[]={};
			variantsAI[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilShocked_2",
				0.050000001
			};
		};
		class tsp_Acts_CivilShocked_2: tsp_Acts_CivilShocked_1
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\shocked\acts_civilian_shocked2.rtm";
			showHandGun = 1;
			speed=0.1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilShocked_1",
				0.050000001
			};
		};
		class tsp_Acts_CivilTalking_1: tsp_ApanPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\talking\acts_civilian_talking1.rtm";
			showHandGun = 1;
			speed=0.050000001;
			variantsPlayer[]={};
			variantsAI[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilTalking_2",
				0.050000001,
				"tsp_Acts_CivilListening_1",
				0.050000001,
				"tsp_Acts_CivilListening_2",
				0.050000001,
				"tsp_Acts_CivilIdle_1",
				0.050000001,
				"tsp_Acts_CivilIdle_2",
				0.050000001
			};
		};
		class tsp_Acts_CivilTalking_2: tsp_Acts_CivilTalking_1
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\talking\acts_civilian_talking2.rtm";
			showHandGun = 1;
			speed=0.050000001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilTalking_1",
				0.050000001,
				"tsp_Acts_CivilListening_1",
				0.050000001,
				"tsp_Acts_CivilListening_2",
				0.050000001,
				"tsp_Acts_CivilIdle_1",
				0.050000001,
				"tsp_Acts_CivilIdle_2",
				0.050000001
			};
		};
		class tsp_ApanPercMstpSlowWrflDnon_ApanPsitMstpSlowWrflDnon: tsp_AmovPercMstpSlowWrflDnon_AmovPsitMstpSlowWrflDnon
		{
			actions="tsp_CivilPanicStandActions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilShocked_2",
				0.050000001,
				"tsp_Acts_CivilShocked_1",
				0.050000001
			};
		};
		class tsp_Acts_RifleLowStand_Default: CutSceneAnimationBaseZOZO
		{
			access=3;
			canBlendStep=1;
			disableWeapons=0;
			looped=1;
			actions="tsp_RifleLowStandActions";
			moveset = "custom";
			file="A3\anims_f\data\Anim\sdr\cts\cts_RifleLowStandDefault.rtm";
			showHandGun = 1;
			speed=1000000000;
			weaponIK=1;
			leftHandIKCurve[]={1};
			leftHandIKEnd=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.1
			};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.1
			};
		};
		class tsp_Acts_PistolLowStand_Default: CutSceneAnimationBaseZOZO
		{
			//--showHandgun=1;
			looped=1;
			static=1;
			actions="tsp_PistolLowStandActions";
			speed=1e+010;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\pst\amovpercmstpslowwpstdnon.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.1
			};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWpstDnon",
				0.1
			};
		};
		class tsp_Acts_RifleLowKneel_Default: tsp_AmovPknlMstpSlowWrflDnon
		{
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				1
			};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSlowWrflDnon",
				1
			};
		};
		class tsp_Acts_PistolRaisedStand_Default: tsp_Acts_PistolLowStand_Default
		{
			//--showHandgun=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\pst\amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			actions="tsp_PistolRaisedStandCutsceneActions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.1
			};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.1
			};
		};
		class tsp_Acts_CivilStand_Default: CutSceneAnimationBaseZOZO
		{
			looped=1;
			static=1;
			canPullTrigger="";
			speed=1e+010;
			disableWeapons=0;
			showWeaponAim="";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			actions="tsp_CivilStandCutsceneActions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.1
			};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.1
			};
		};
	};
};
