		};
		class tsp_AwopPknlMstpSgthWpstDnon_Part1: Default
		{
			actions="tsp_PistolKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\gth\pst\awoppknlmstpsgthwpstdnon_part1.rtm";
			showHandGun = 1;
			speed=1.875;
			looped=0;
			//--showHandgun=1;
			soundEnabled=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wpst.p3d";
			headBobMode=2;
			ConnectTo[]=
			{
				"tsp_AwopPknlMstpSgthWpstDnon_Part2",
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
		class tsp_AwopPknlMstpSgthWpstDnon_Part2: tsp_AwopPknlMstpSgthWpstDnon_Part1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\gth\pst\awoppknlmstpsgthwpstdnon_part2.rtm";
			showHandGun = 1;
			speed=0.58499998;
			//--showHandgun=0;
			ConnectTo[]=
			{
				"tsp_AwopPknlMstpSgthWpstDnon_Part3",
				0.02
			};
		};
		class tsp_AwopPknlMstpSgthWpstDnon_Part3: tsp_AwopPknlMstpSgthWpstDnon_Part2
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\gth\pst\awoppknlmstpsgthwpstdnon_part3.rtm";
			showHandGun = 1;
			speed=1.98;
			ConnectTo[]=
			{
				"tsp_AwopPknlMstpSgthWpstDnon_Part4",
				0.02
			};
		};
		class tsp_AwopPknlMstpSgthWpstDnon_Part4: tsp_AwopPknlMstpSgthWpstDnon_Part3
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\gth\pst\awoppknlmstpsgthwpstdnon_part4.rtm";
			showHandGun = 1;
			speed=0.64499998;
			ConnectTo[]=
			{
				"tsp_AwopPknlMstpSgthWpstDnon_Part5",
				0.02
			};
		};
		class tsp_AwopPknlMstpSgthWpstDnon_Part5: tsp_AwopPknlMstpSgthWpstDnon_Part4
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\gth\pst\awoppknlmstpsgthwpstdnon_part5.rtm";
			showHandGun = 1;
			speed=2.1900001;
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.1
			};
		};
		class tsp_AwopPpneMstpSgthWpstDnon_Part1: Default
		{
			actions="tsp_PistolProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\pst\awopppnemstpsgthwpstdnon_1.rtm";
			showHandGun = 1;
			speed=1.275;
			looped=0;
			//--showHandgun=1;
			soundEnabled=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			headBobMode=2;
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWpstDnon_Part2",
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
		class tsp_AwopPpneMstpSgthWpstDnon_Part2: tsp_AwopPpneMstpSgthWpstDnon_Part1
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\pst\awopppnemstpsgthwpstdnon_2.rtm";
			showHandGun = 1;
			speed=0.66000003;
			//--showHandgun=0;
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWpstDnon_Part3",
				0.02
			};
		};
		class tsp_AwopPpneMstpSgthWpstDnon_Part3: tsp_AwopPpneMstpSgthWpstDnon_Part2
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\pst\awopppnemstpsgthwpstdnon_4.rtm";
			showHandGun = 1;
			speed=4.0050001;
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWpstDnon_Part4",
				0.02
			};
		};
		class tsp_AwopPpneMstpSgthWpstDnon_Part4: tsp_AwopPpneMstpSgthWpstDnon_Part3
		{
			speed=0.94499999;
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWpstDnon_Part5",
				0.02
			};
		};
		class tsp_AwopPpneMstpSgthWpstDnon_Part5: tsp_AwopPpneMstpSgthWpstDnon_Part4
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\pst\awopppnemstpsgthwpstdnon_5.rtm";
			showHandGun = 1;
			speed=1.245;
			//--showHandgun=1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.1
			};
		};
		class tsp_AwopPercMstpSgthWnonDnon_start: Default
		{
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\gth\non\awoppercmstpsgthwnondnon_start.rtm";
			showHandGun = 1;
			speed=1.2;
			looped=0;
			//--showHandgun=1;
			soundEnabled=0;
			duty=0.60000002;
			headBobMode=2;
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSgthWnonDnon_throw",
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
		class tsp_AwopPercMstpSgthWnonDnon_throw: tsp_AwopPercMstpSgthWnonDnon_start
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\gth\non\awoppercmstpsgthwnondnon_throw.rtm";
			showHandGun = 1;
			speed=3;
			ConnectTo[]=
			{
				"tsp_AwopPercMstpSgthWnonDnon_end",
				0.02
			};
		};
		class tsp_AwopPercMstpSgthWnonDnon_end: tsp_AwopPercMstpSgthWnonDnon_throw
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\gth\non\awoppercmstpsgthwnondnon_end.rtm";
			showHandGun = 1;
			speed=0.97500002;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.1
			};
		};
		class tsp_AmovPercMrunSnonWnonDf_AmovPercMstpSnonWnonDnon_gthStart: Default
		{
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondf_amovpercmstpsnonwnondnon_gthstart.rtm";
			showHandGun = 1;
			speed=3;
			soundOverride="run";
			looped=0;
			soundEnabled=0;
			duty=0.60000002;
			canPullTrigger=0;
			headBobMode=2;
			ConnectTo[]=
			{
				"tsp_AmovPercMrunSnonWnonDf_AmovPercMstpSnonWnonDnon_gthThrow",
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
		class tsp_AmovPercMrunSnonWnonDf_AmovPercMstpSnonWnonDnon_gthThrow: tsp_AmovPercMrunSnonWnonDf_AmovPercMstpSnonWnonDnon_gthStart
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondf_amovpercmstpsnonwnondnon_gththrow.rtm";
			showHandGun = 1;
			speed=1.3;
			ConnectTo[]=
			{
				"tsp_AmovPercMrunSnonWnonDf_AmovPercMstpSnonWnonDnon_gthEnd",
				0.1
			};
		};
		class tsp_AmovPercMrunSnonWnonDf_AmovPercMstpSnonWnonDnon_gthEnd: tsp_AmovPercMrunSnonWnonDf_AmovPercMstpSnonWnonDnon_gthThrow
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\non\non\amovpercmrunsnonwnondf_amovpercmstpsnonwnondnon_gthend.rtm";
			showHandGun = 1;
			speed=0.89999998;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				0.1
			};
		};
		class tsp_AwopPpneMstpSgthWnonDnon_start: Default
		{
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\non\awopppnemstpsgthwnondnon_start.rtm";
			showHandGun = 1;
			speed=1.005;
			looped=0;
			//--showHandgun=1;
			soundEnabled=0;
			duty=0.60000002;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			aimingBody="empty";
			legs="Wholebody";
			headBobMode=2;
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWnonDnon_throw",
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
		class tsp_AwopPpneMstpSgthWnonDnon_throw: tsp_AwopPpneMstpSgthWnonDnon_start
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\non\awopppnemstpsgthwnondnon_throw.rtm";
			showHandGun = 1;
			speed=3;
			ConnectTo[]=
			{
				"tsp_AwopPpneMstpSgthWnonDnon_end",
				0.02
			};
		};
		class tsp_AwopPpneMstpSgthWnonDnon_end: tsp_AwopPpneMstpSgthWnonDnon_throw
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\gth\non\awopppnemstpsgthwnondnon_end.rtm";
			showHandGun = 1;
			speed=0.67500001;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.1
			};
		};
		class tsp_LadderCivilStatic: StandBase
		{
			blockMobileSwitching=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ldr\erc\stp\non\non\aldrpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1e+010;
			duty=-0.40000001;
			onLadder=1;
			actions="tsp_LadderCivilActions";
			aiming="tsp_AimingNo";
			aimingBody="tsp_AimingNo";
			legs="legsNo";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			soundOverride="ladder";
			disableWeaponsLong=1;
			disableWeapons=1;
			canReload=0;
			ConnectTo[]=
			{
				"LadderCivilTopOff",
				0.1,
				"LadderCivilDownOff",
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
				"LadderCivilUpLoop",
				0.1,
				"LadderCivilDownLoop",
				0.1
			};
		};
		class tsp_LadderCivilOn_Top: tsp_LadderCivilStatic
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_aldrpercmstpsnonwnondnon_top.rtm";
			showHandGun = 1;
			speed=2.5;
			looped=0;
			ConnectTo[]=
			{
				"LadderCivilStatic",
				1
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
		class tsp_LadderCivilOn_Bottom: tsp_LadderCivilStatic
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_aldrpercmstpsnonwnondnon_bottom.rtm";
			showHandGun = 1;
			speed=2.5;
			looped=0;
			ConnectTo[]=
			{
				"LadderCivilStatic",
				1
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
		class tsp_LadderCivilUpLoop: tsp_LadderCivilStatic
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ldr\erc\wlk\non\non\aldrpercmwlksnonwnondu.rtm";
			showHandGun = 1;
			speed=1.05;
			duty=0.40000001;
			soundOverride="ladder";
			soundEnabled=1;
			soundEdge[]={0.40000001,0.93000001};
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
				"LadderCivilStatic",
				0.1,
				"LadderCivilTopOff",
				0.1,
				"LadderCivilDownLoop",
				0.1
			};
		};
		class tsp_LadderCivilTopOff: tsp_LadderCivilUpLoop
		{
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ldr\erc\stp\non\non\aldrpercmstpsnonwnondnon_amovpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=2.5;
			looped=0;
			onLadder=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSnonWnonDnon",
				1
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
		class tsp_LadderCivilDownOff: tsp_LadderCivilTopOff
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ldr\erc\stp\non\non\aldrpercmstpsnonwnondnon_amovpercmstpsnonwnondnon_down.rtm";
			showHandGun = 1;
		};
		class tsp_LadderCivilDownLoop: tsp_LadderCivilUpLoop
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\ldr\erc\wlk\non\non\aldrpercmwlksnonwnondd.rtm";
			showHandGun = 1;
			duty=0;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"Unconscious",
				0.02,
				"LadderCivilStatic",
