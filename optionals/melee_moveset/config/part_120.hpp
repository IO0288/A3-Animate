		class tsp_AwopPknlMstpSgthWrflDnon_Throw: tsp_AwopPknlMstpSgthWrflDnon_Start
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\gth\rfl\awoppknlmstpsgthwrfldnon_throw.rtm";
			showHandGun = 1;
			speed=4.9949999;
			ConnectTo[]=
			{
				"tsp_AwopPknlMstpSgthWrflDnon_End",
				0.1
			};
		};
		class tsp_AwopPknlMstpSgthWrflDnon_End: tsp_AwopPknlMstpSgthWrflDnon_Start
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\gth\rfl\awoppknlmstpsgthwrfldnon_end.rtm";
			showHandGun = 1;
			speed=1.2;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.1
			};
		};
		class tsp_AwopPpneMstpSgthWrflDnon_Fast_Start: Default
		{
			actions="tsp_RifleProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\rfl\awopppnemstpsgthwrfldnon_fast_start.rtm";
			showHandGun = 1;
			speed=-1.05;
			looped=0;
			interpolationRestart=1;
			interpolationSpeed=3;
			soundEnabled=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			headBobMode=2;
			disableWeapons=1;
			weaponIK=1;
			rightHandIKCurve[]={0,1,0.1,0};
			leftHandIKCurve[]={1};
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWrflDnon_Fast_End",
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
				0.02
			};
		};
		class tsp_AwopPpneMstpSgthWrflDnon_Fast_End: tsp_AmovPpneMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\rfl\awopppnemstpsgthwrfldnon_fast_end.rtm";
			showHandGun = 1;
			speed=-0.34999999;
			interpolationSpeed=3;
			variantsPlayer[]={};
			looped=0;
			disableWeapons=1;
			minPlayTime=0.40000001;
			rightHandIKCurve[]={0.69999999,0,0.80000001,1};
		};
		class tsp_AwopPpneMstpSgthWpstDnon_Fast_Start: Default
		{
			actions="tsp_PistolProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\pst\awopppnemstpsgthwpstdnon_fast_start.rtm";
			showHandGun = 1;
			speed=2.3076899;
			looped=0;
			interpolationRestart=1;
			interpolationSpeed=3;
			soundEnabled=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			headBobMode=2;
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWpstDnon_Fast_Start_1",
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
				0.02
			};
		};
		class tsp_AwopPpneMstpSgthWpstDnon_Fast_Start_1: tsp_AwopPpneMstpSgthWpstDnon_Fast_Start
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\pst\awopppnemstpsgthwpstdnon_fast_start_1.rtm";
			showHandGun = 1;
			speed=0.73170698;
			//--showHandgun=0;
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWpstDnon_Fast_End",
				0.1
			};
		};
		class tsp_AwopPpneMstpSgthWpstDnon_Fast_End: tsp_AwopPpneMstpSgthWpstDnon_Fast_Start_1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\pst\awopppnemstpsgthwpstdnon_fast_end.rtm";
			showHandGun = 1;
			speed=1.25;
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWpstDnon_Fast_End_1",
				0.1
			};
		};
		class tsp_AwopPpneMstpSgthWpstDnon_Fast_End_1: tsp_AmovPpneMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\pst\awopppnemstpsgthwpstdnon_fast_end_1.rtm";
			showHandGun = 1;
			speed=2.5;
			interpolationSpeed=3;
			variantsPlayer[]={};
			looped=0;
			minPlayTime=0.40000001;
		};
		class tsp_AwopPpneMstpSgthWnonDnon_Fast_Start: Default
		{
			actions="tsp_CivilProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\non\awopppnemstpsgthwnondnon_fast_start.rtm";
			showHandGun = 1;
			speed=-1.05;
			looped=0;
			interpolationRestart=1;
			interpolationSpeed=3;
			soundEnabled=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			headBobMode=2;
			weaponIK=1;
			rightHandIKCurve[]={0,1,0.1,0};
			leftHandIKCurve[]={1};
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWnonDnon_Fast_End",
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
				0.02
			};
		};
		class tsp_AwopPpneMstpSgthWnonDnon_Fast_End: tsp_AmovPpneMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\non\awopppnemstpsgthwnondnon_fast_end.rtm";
			showHandGun = 1;
			speed=-0.34999999;
			interpolationSpeed=3;
			variantsPlayer[]={};
			looped=0;
			minPlayTime=0.40000001;
			rightHandIKCurve[]={0.69999999,0,0.80000001,1};
		};
		class tsp_AwopPpneMstpSgthWrflDnon_Start: Default
		{
			actions="tsp_RifleProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\rfl\awopppnemstpsgthwrfldnon_start.rtm";
			showHandGun = 1;
			speed=0.82499999;
			looped=0;
			soundEnabled=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			headBobMode=2;
			weaponIK=1;
			rightHandIKCurve[]={0,1,0.1,0};
			leftHandIKCurve[]={1};
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWrflDnon_Throw",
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
				0.02
			};
		};
		class tsp_AwopPpneMstpSgthWrflDnon_Throw: tsp_AwopPpneMstpSgthWrflDnon_Start
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\rfl\awopppnemstpsgthwrfldnon_throw.rtm";
			showHandGun = 1;
			speed=4.5;
			rightHandIKCurve[]={0};
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWrflDnon_End",
				0.1
			};
		};
		class tsp_AwopPpneMstpSgthWrflDnon_End: tsp_AwopPpneMstpSgthWrflDnon_Start
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\rfl\awopppnemstpsgthwrfldnon_end.rtm";
			showHandGun = 1;
			speed=2.04;
			rightHandIKCurve[]={0.89999998,0,1,1};
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.1
			};
		};
		class tsp_AwopPercMstpSgthWpstDnon_Part1: Default
		{
			actions="tsp_PistolStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\gth\pst\awoppercmstpsgthwpstdnon_part1.rtm";
			showHandGun = 1;
			speed=1.875;
			looped=0;
			//--showHandgun=1;
			soundEnabled=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl.p3d";
			headBobMode=2;
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSgthWpstDnon_Part2",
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
		class tsp_AwopPercMstpSgthWpstDnon_Part2: tsp_AwopPercMstpSgthWpstDnon_Part1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\gth\pst\awoppercmstpsgthwpstdnon_part2.rtm";
			showHandGun = 1;
			speed=0.58499998;
			//--showHandgun=0;
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSgthWpstDnon_Part3",
				0.02
			};
		};
		class tsp_AwopPercMstpSgthWpstDnon_Part3: tsp_AwopPercMstpSgthWpstDnon_Part2
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\gth\pst\awoppercmstpsgthwpstdnon_part3.rtm";
			showHandGun = 1;
			speed=1.98;
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSgthWpstDnon_Part4",
				0.02
			};
		};
		class tsp_AwopPercMstpSgthWpstDnon_Part4: tsp_AwopPercMstpSgthWpstDnon_Part3
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\gth\pst\awoppercmstpsgthwpstdnon_part4.rtm";
			showHandGun = 1;
			speed=0.64499998;
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSgthWpstDnon_Part5",
				0.02
			};
		};
		class tsp_AwopPercMstpSgthWpstDnon_Part5: tsp_AwopPercMstpSgthWpstDnon_Part4
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\gth\pst\awoppercmstpsgthwpstdnon_part5.rtm";
			showHandGun = 1;
			speed=2.1900001;
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.1
			};
		};
		class tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthStart: Default
		{
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\pst\amovpercmrunslowwpstdf_amovpercmstpsraswpstdnon_gthstart.rtm";
			showHandGun = 1;
			speed=1.6900001;
			soundOverride="run";
			looped=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			canPullTrigger=0;
			headBobMode=2;
			weaponIK=2;
			ConnectTo[]=
			{
				"tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthThrow",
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
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthThrow: tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthStart
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\pst\amovpercmrunslowwpstdf_amovpercmstpsraswpstdnon_gththrow.rtm";
			showHandGun = 1;
			speed=0.73000002;
			ConnectTo[]=
			{
				"tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthArm",
				0.1
			};
		};
		class tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthArm: tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthThrow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\pst\amovpercmrunslowwpstdf_amovpercmstpsraswpstdnon_gtharm.rtm";
			showHandGun = 1;
			speed=1.1799999;
			ConnectTo[]=
			{
				"tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthEnd",
				0.1
			};
		};
		class tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthEnd: tsp_AmovPercMrunSlowWpstDf_AmovPercMstpSrasWpstDnon_gthArm
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\pst\amovpercmrunslowwpstdf_amovpercmstpsraswpstdnon_gthend.rtm";
			showHandGun = 1;
			speed=1.35;
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.1
			};
		};
		class tsp_AmovPercMwlkSrasWpstDf_AwopPercMrunSgthWnonDf_1: Default
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdf_awoppercmrunsgthwnondf_1.rtm";
			showHandGun = 1;
			speed=1.85;
			soundOverride="Walk";
			looped=0;
			//--showHandgun=1;
			soundEnabled=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl.p3d";
			headBobMode=2;
			ConnectTo[]=
			{
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthStart",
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
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthStart: Default
		{
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdf_amovpercmstpsraswpstdnon_gthstart.rtm";
			showHandGun = 1;
			speed=1.33;
			looped=0;
			duty=0.60000002;
			soundOverride="wlk";
			headBobMode=2;
			weaponIK=2;
			ConnectTo[]=
			{
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthThrow",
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
				0.02
			};
		};
		class tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthThrow: tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthStart
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdf_amovpercmstpsraswpstdnon_gththrow.rtm";
			showHandGun = 1;
			speed=0.68000001;
			ConnectTo[]=
			{
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthArm",
				0.1
			};
		};
		class tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthArm: tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthThrow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdf_amovpercmstpsraswpstdnon_gtharm.rtm";
			showHandGun = 1;
			speed=1.17;
			ConnectTo[]=
			{
				"tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthEnd",
				0.1
			};
		};
		class tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthEnd: tsp_AmovPercMwlkSrasWpstDf_AmovPercMstpSrasWpstDnon_gthArm
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\wlk\ras\pst\amovpercmwlksraswpstdf_amovpercmstpsraswpstdnon_gthend.rtm";
			showHandGun = 1;
			speed=1.35;
			//--showHandgun=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wrfl.p3d";
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.1
			};
