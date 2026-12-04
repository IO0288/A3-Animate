		};
		class tsp_AmovPpneMstpSrasWpstDnon_AmovPercMsprSlowWpstDf: tsp_TransAnimBase
		{
			blockMobileSwitching=1;
			stamina=0;
			aimPrecision=4;
			actions="tsp_PistolProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_amovpercmsprslowwpstdf.rtm";
			showHandGun = 1;
			speed=1.3099999;
			onLandBeg=1;
			soundOverride="standup";
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			enableDirectControl=0;
			interpolationRestart=1;
			duty=2;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMsprSlowWpstDf_2",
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
		class tsp_AmovPpneMstpSrasWpstDnon_AmovPercMsprSlowWpstDf_2: tsp_AmovPpneMstpSrasWpstDnon_AmovPercMsprSlowWpstDf
		{
			actions="tsp_PistolRunFActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_amovpercmsprslowwpstdf_2.rtm";
			showHandGun = 1;
			speed=2.1700001;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMrunSrasWpstDf",
				0.02,
				"tsp_AmovPercMevaSrasWpstDf",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon: tsp_AmovPknlMstpSnonWnonDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.34999999;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_amovpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1.53846;
			duty=0.1;
			disableWeapons=1;
			reverse="tsp_AmovPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon";
			soundOverride="Adjust_stand_to_kneel";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPercMsprSnonWnonDf_AmovPpneMstpSnonWnonDnon: tsp_TransAnimBase
		{
			stamina=0;
			static=1;
			canBlendStep=0;
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\non\non\amovpercmsprsnonwnondf_amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.94999999;
			onLandEnd=1;
			soundOverride="laydown";
			canPullTrigger=0;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			enableDirectControl=0;
			interpolationRestart=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Perc_Wnon.p3d";
			duty=0.60000002;
			ConnectTo[]=
			{
				"tsp_AmovPercMsprSnonWnonDf_AmovPpneMstpSnonWnonDnon_2",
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
		class tsp_AmovPercMsprSnonWnonDf_AmovPpneMstpSnonWnonDnon_2: tsp_AmovPpneMstpSnonWnonDnon
		{
			stamina=0;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.55000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\non\non\amovpercmsprsnonwnondf_amovppnemstpsnonwnondnon_2.rtm";
			showHandGun = 1;
			speed=1.5;
			soundOverride="laydown";
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			duty=2;
			soundEdge[]={0.0099999998};
			InterpolateTo[]={};
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPercMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon: tsp_AmovPpneMstpSnonWnonDnon
		{
			stamina=0;
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.55000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\non\non\amovpercmstpsnonwnondnon_amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.88693601;
			onLandBeg=0;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=2;
			duty=0.60000002;
			disableWeapons=1;
			reverse="tsp_AmovPpneMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon";
			soundOverride="Adjust_stand_to_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPknlMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.40000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon_amovpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1.4673899;
			aiming="tsp_AimingCivil";
			duty=0.2;
			disableWeapons=1;
			reverse="tsp_AmovPercMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon";
			soundOverride="Adjust_kneel_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPknlMstpSnonWnonDnon_AmovPercMsprSnonWnonDf: tsp_TransAnimBase
		{
			canBlendStep=0;
			actions="tsp_CivilKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon_amovpercmsprsnonwnondf.rtm";
			showHandGun = 1;
			speed=2.55;
			canPullTrigger=0;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			enableDirectControl=0;
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPercMsprSnonWnonDf_2",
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
		class tsp_AmovPknlMstpSnonWnonDnon_AmovPercMsprSnonWnonDf_2: tsp_AmovPknlMstpSnonWnonDnon_AmovPercMsprSnonWnonDf
		{
			canBlendStep=0;
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon_amovpercmsprsnonwnondf_2.rtm";
			showHandGun = 1;
			speed=1.2;
			ConnectTo[]={};
		};
		class tsp_AmovPknlMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon: tsp_AmovPpneMstpSnonWnonDnon
		{
			stamina=0;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.44999999;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\non\non\amovpknlmstpsnonwnondnon_amovppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1.32353;
			onLandBeg=0;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=2;
			duty=0.1;
			disableWeapons=1;
			reverse="tsp_AmovPpneMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon";
			soundOverride="Adjust_kneel_to_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPpneMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon
		{
			blockMobileSwitching=1;
			stamina=0;
			static=1;
			relSpeedMax=1;
			relSpeedMin=0.80000001;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.55000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_amovpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.80000001;
			onLandBeg=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			leaningFactorEnd=1;
			interpolationRestart=1;
			duty=1;
			disableWeapons=1;
			reverse="tsp_AmovPercMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon";
			soundOverride="Adjust_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPpneMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon: tsp_AmovPknlMstpSnonWnonDnon
		{
			blockMobileSwitching=1;
			stamina=0;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.44999999;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_amovpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.895522;
			onLandBeg=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			leaningFactorEnd=1;
			interpolationRestart=1;
			duty=0.40000001;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1;
			disableWeapons=1;
			reverse="tsp_AmovPknlMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon";
			soundOverride="Adjust_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPpneMstpSnonWnonDnon_AmovPercMsprSnonWnonDf: tsp_TransAnimBase
		{
			blockMobileSwitching=1;
			stamina=0;
			canBlendStep=0;
			actions="tsp_CivilProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_amovpercmsprsnonwnondf.rtm";
			showHandGun = 1;
			speed=1.0599999;
			onLandBeg=1;
			soundOverride="standup";
			canPullTrigger=0;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			enableDirectControl=0;
			interpolationRestart=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMsprSnonWnonDf_2",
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
		class tsp_AmovPpneMstpSnonWnonDnon_AmovPercMsprSnonWnonDf_2: tsp_AmovPpneMstpSnonWnonDnon_AmovPercMsprSnonWnonDf
		{
			actions="tsp_CivilStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_amovpercmsprsnonwnondf_2.rtm";
			showHandGun = 1;
			speed=1.3200001;
			soundOverride="sprint";
			ConnectTo[]=
			{
				"tsp_AmovPercMevaSnonWnonDf",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon: tsp_TransAnimBase
		{
			duty=0.5;
			actions="tsp_PistolStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_amovpercmstpsraswpstdnon.rtm";
			showHandGun = 1;
			disableWeapons=1;
			interpolationRestart=2;
			soundOverride="rifle_to_handgun";
			speed=1.1875;
			leftHandIKCurve[]={0.387097,1,0.51612902,0};
			rightHandIKCurve[]={0.19903199,1,0.32258099,0};
			weaponIK=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon_end",
				0.0049999999
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWrflDnon_end",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon_end: tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_amovpercmstpsraswpstdnon_end.rtm";
			showHandGun = 1;
			speed=1.52;
			leftHandIKCurve[]={};
			rightHandIKCurve[]={};
			soundEnabled=0;
			//--showHandgun=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			weaponIK=0;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWpstDnon: tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon
		{
			duty=1;
			actions="tsp_PistolKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_amovpknlmstpsraswpstdnon.rtm";
			showHandGun = 1;
			soundOverride="rifle_to_handgun";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWpstDnon_end",
				0.02
			};
