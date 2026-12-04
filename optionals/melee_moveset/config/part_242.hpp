			moveset = "custom";
			file="A3\anims_f_mark\data\anim\sdr\cts\acts_aidlpsitmstpssurwnondnon_1.rtm";
			showHandGun = 1;
			VariantsPlayer[]=
			{
				"tsp_Acts_AidlPsitMstpSsurWnonDnon01",
				0.2,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon02",
				0.2,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon03",
				0.2,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon04",
				0.2,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon05",
				0.2
			};
			VariantsAI[]=
			{
				"tsp_Acts_AidlPsitMstpSsurWnonDnon01",
				0.2,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon02",
				0.2,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon03",
				0.2,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon04",
				0.2,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon05",
				0.2
			};
			VariantAfter[]={20,20,20};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon01",
				0.001,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon02",
				0.001,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon03",
				0.001,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon04",
				0.001,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon05",
				0.001,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon_out",
				0.1,
				"Unconscious",
				0.02
			};
			canReload=0;
		};
		class tsp_Acts_AidlPsitMstpSsurWnonDnon01: tsp_Acts_AidlPsitMstpSsurWnonDnon_loop
		{
			equivalentTo="tsp_Acts_AidlPsitMstpSsurWnonDnon_loop";
			speed=0.075000003;
			VariantsPlayer[]={};
			VariantsAI[]={};
			interpolationSpeed=0.5;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_AidlPsitMstpSsurWnonDnon_loop",
				0.001,
				"Unconscious",
				0.02
			};
		};
		class tsp_Acts_AidlPsitMstpSsurWnonDnon02: tsp_Acts_AidlPsitMstpSsurWnonDnon01
		{
			moveset = "custom";
			file="A3\anims_f_mark\data\anim\sdr\cts\acts_aidlpsitmstpssurwnondnon_2.rtm";
			showHandGun = 1;
			speed=0.15000001;
		};
		class tsp_Acts_AidlPsitMstpSsurWnonDnon03: tsp_Acts_AidlPsitMstpSsurWnonDnon01
		{
			moveset = "custom";
			file="A3\anims_f_mark\data\anim\sdr\cts\acts_aidlpsitmstpssurwnondnon_3.rtm";
			showHandGun = 1;
			speed=0.059999999;
		};
		class tsp_Acts_AidlPsitMstpSsurWnonDnon04: tsp_Acts_AidlPsitMstpSsurWnonDnon01
		{
			moveset = "custom";
			file="A3\anims_f_mark\data\anim\sdr\cts\acts_aidlpsitmstpssurwnondnon_4.rtm";
			showHandGun = 1;
			speed=0.050000001;
		};
		class tsp_Acts_AidlPsitMstpSsurWnonDnon05: tsp_Acts_AidlPsitMstpSsurWnonDnon01
		{
			moveset = "custom";
			file="A3\anims_f_mark\data\anim\sdr\cts\acts_aidlpsitmstpssurwnondnon_5.rtm";
			showHandGun = 1;
			speed=0.050000001;
		};
		class tsp_Acts_AidlPsitMstpSsurWnonDnon_out: CutSceneAnimationBase
		{
			moveset = "custom";
			file="A3\anims_f_mark\data\anim\sdr\cts\acts_aidlpsitmstpssurwnondnon_out.rtm";
			showHandGun = 1;
			ConnectTo[]={};
			speed=0.1875;
			looped=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.001
			};
		};
		class tsp_Acts_AidlPercMstpSlowWrflDnon_warmup_loop: CutSceneAnimationBase
		{
			actions="tsp_Acts_WarmUp_actions";
			moveset = "custom";
			file="A3\anims_f_mark\data\anim\sdr\cts\acts_aidlpercmstpslowwrfldnon_warmup01.rtm";
			showHandGun = 1;
			VariantsPlayer[]=
			{
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup01",
				0.2,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup02",
				0.2,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup03",
				0.2,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup04",
				0.2,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup05",
				0.2
			};
			VariantsAI[]=
			{
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup01",
				0.2,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup02",
				0.2,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup03",
				0.2,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup04",
				0.2,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup05",
				0.2
			};
			VariantAfter[]={15,15,15};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup01",
				0.001,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup02",
				0.001,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup03",
				0.001,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup04",
				0.001,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup05",
				0.001
			};
			weaponIK=1;
			leftHandIKCurve[]={1};
			rightHandIKCurve[]={1};
		};
		class tsp_Acts_AidlPercMstpSlowWrflDnon_warmup01: tsp_Acts_AidlPercMstpSlowWrflDnon_warmup_loop
		{
			speed=0.153846;
			VariantsPlayer[]={};
			VariantsAI[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_AidlPercMstpSlowWrflDnon_warmup_loop",
				0.001,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_Acts_AidlPercMstpSlowWrflDnon_warmup02: tsp_Acts_AidlPercMstpSlowWrflDnon_warmup01
		{
			speed=0.115385;
			moveset = "custom";
			file="A3\anims_f_mark\data\anim\sdr\cts\acts_aidlpercmstpslowwrfldnon_warmup02.rtm";
			showHandGun = 1;
		};
		class tsp_Acts_AidlPercMstpSlowWrflDnon_warmup03: tsp_Acts_AidlPercMstpSlowWrflDnon_warmup01
		{
			speed=0.085713997;
			moveset = "custom";
			file="A3\anims_f_mark\data\anim\sdr\cts\acts_aidlpercmstpslowwrfldnon_warmup03.rtm";
			showHandGun = 1;
			leftHandIKCurve[]={0,1,0.2,1,0.22,0,0.69999999,0,0.71428603,1,0.788571,1,0.80000001,0,0.88,0,0.89428598,1};
		};
		class tsp_Acts_AidlPercMstpSlowWrflDnon_warmup04: tsp_Acts_AidlPercMstpSlowWrflDnon_warmup01
		{
			speed=0.065217003;
			moveset = "custom";
			file="A3\anims_f_mark\data\anim\sdr\cts\acts_aidlpercmstpslowwrfldnon_warmup04.rtm";
			showHandGun = 1;
			leftHandIKCurve[]={0,1,0.030435,1,0.036956999,0,0.569565,0,0.576087,1};
		};
		class tsp_Acts_AidlPercMstpSlowWrflDnon_warmup05: tsp_Acts_AidlPercMstpSlowWrflDnon_warmup01
		{
			speed=0.068181999;
			moveset = "custom";
			file="A3\anims_f_mark\data\anim\sdr\cts\acts_aidlpercmstpslowwrfldnon_warmup05.rtm";
			showHandGun = 1;
		};
		class tsp_AfdsPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			actions="tsp_FiringDrillsRifleStandActions";
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSrasWrflDnon_AfdsPercMstpSlowWrflDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSrasWrflDnon_AfdsPercMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSrasWrflDnon_AfdsPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSrasWrflDnon_AfdsPpneMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSrasWrflDnon_AfdsPercMstpSnonWnonDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSrasWrflDnon_AwopPercMstpSoptWbinDnon",
				0.0099999998,
				"tsp_AfdsPpneMstpSrasWrflDnon_AwopPpneMstpSoptWbinDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AfdsPercMstpSrasWrflDnon_turnR",
				0.02,
				"tsp_AfdsPercMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AfdsPercMstpSrasWrflDnon_inv",
				0.050000001
			};
		};
		class tsp_AfdsPercMstpSlowWrflDnon: tsp_AmovPercMstpSlowWrflDnon
		{
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSlowWrflDnon_AfdsPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSlowWrflDnon_AfdsPknlMstpSlowWrflDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSlowWrflDnon_AfdsPpneMstpSrasWrflDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AfdsPercMstpSlowWrflDnon_inv",
				0.050000001,
				"tsp_AfdsPercMstpSlowWrflDnon_turnL",
				0.02,
				"tsp_AfdsPercMstpSlowWrflDnon_turnR",
				0.02
			};
			actions="tsp_FiringDrillsRifleLowStandActions";
		};
		class tsp_AfdsPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon
		{
			actions="tsp_FiringDrillsRifleKneelActions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AfdsPknlMstpSrasWrflDnon_turnR",
				0.02,
				"tsp_AfdsPknlMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AfdsPknlMstpSrasWrflDnon_inv",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSrasWrflDnon_AfdsPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSrasWrflDnon_AfdsPknlMstpSlowWrflDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSrasWrflDnon_AfdsPpneMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSrasWrflDnon_AfdsPknlMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSrasWrflDnon_AwopPknlMstpSoptWbinDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSrasWpstDnon_AfdsPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSrasWpstDnon_AfdsPercMstpSlowWpstDnon",
				0.02,
				"tsp_AfdsPercMstpSrasWpstDnon_AfdsPknlMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSrasWpstDnon_AfdsPpneMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSrasWpstDnon_AfdsPercMstpSnonWnonDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSrasWpstDnon_AwopPercMstpSoptWbinDnon",
				0.0099999998
			};
			actions="tsp_FiringDrillsPistolStandActions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AfdsPercMstpSrasWpstDnon_turnR",
				0.02,
				"tsp_AfdsPercMstpSrasWpstDnon_turnL",
				0.02,
				"tsp_AfdsPercMstpSrasWpstDnon_inv",
				0.050000001
			};
		};
		class tsp_AfdsPercMstpSlowWpstDnon: tsp_AmovPercMstpSlowWpstDnon
		{
			actions="tsp_FiringDrillsPistolLowStandActions";
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSlowWpstDnon_AfdsPercMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSlowWpstDnon_AfdsPknlMstpSlowWpstDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSlowWpstDnon",
				0.050000001,
				"tsp_AfdsPercMstpSlowWpstDnon_AfdsPpneMstpSrasWpstDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSlowWpstDnon",
				0.02,
				"tsp_AfdsPercMstpSlowWpstDnon_turnL",
				0.02,
				"tsp_AfdsPercMstpSlowWpstDnon_turnR",
				0.02,
				"tsp_AfdsPercMstpSlowWpstDnon_inv",
				0.050000001
			};
		};
		class tsp_AfdsPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSrasWpstDnon_AfdsPercMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSrasWpstDnon_AfdsPknlMstpSlowWpstDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSrasWpstDnon_AfdsPpneMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSrasWpstDnon_AfdsPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSrasWpstDnon_AwopPknlMstpSoptWbinDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AfdsPknlMstpSrasWpstDnon_turnL",
				0.02,
				"tsp_AfdsPknlMstpSrasWpstDnon_turnR",
				0.02,
				"tsp_AfdsPknlMstpSrasWpstDnon_inv",
				0.050000001
			};
			actions="tsp_FiringDrillsPistolKneelActions";
		};
		class tsp_AfdsPknlMstpSlowWpstDnon: tsp_AmovPknlMstpSlowWpstDnon
		{
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWpstDnon",
				0.02,
				"tsp_AfdsPknlMstpSlowWpstDnon_turnL",
				0.02,
				"tsp_AfdsPknlMstpSlowWpstDnon_turnR",
				0.02,
				"tsp_AfdsPknlMstpSlowWpstDnon_inv",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSlowWpstDnon_AfdsPknlMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdspPknlMstpSlowWpstDnon_AfdspPercMstpSlowWpstDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSlowWpstDnon_AfdsPpneMstpSrasWpstDnon",
				0.0099999998
			};
			actions="tsp_FiringDrillsPistolLowKneelActions";
		};
		class tsp_AfdsPpneMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWpstDnon
		{
			actions="tsp_FiringDrillsPistolProneActions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AfdsPpneMstpSrasWpstDnon_turnL",
				0.02,
				"tsp_AfdsPpneMstpSrasWpstDnon_turnR",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AfdsPpneMstpSrasWpstDnon_inv",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_AfdsPpneMstpSrasWpstDnon_AfdsPercMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdsPpneMstpSrasWpstDnon_AfdsPknlMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdsPpneMstpSrasWpstDnon_AfdsPpneMstpSrasWrflDnon",
				0.0099999998,
