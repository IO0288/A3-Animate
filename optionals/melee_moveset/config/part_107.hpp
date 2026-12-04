			showHandGun = 1;
			speed=1.8;
			interpolationRestart=1;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.1,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSnonWnonDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPpneMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPpneMstpSnonWnonDnon: tsp_AmovPpneMstpSnonWnonDnon_AinvPpneMstpSnonWnonDnon
		{
			variantsPlayer[]=
			{
				"tsp_AinvPpneMstpSnonWnonDnon_G01",
				1
			};
			variantAfter[]={8,8,8};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\non\non\ainvppnemstpsnonwnondnon_g.rtm";
			showHandGun = 1;
			speed=10;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPpneMstpSnonWnonDnon_G01: tsp_AmovPpneMstpSnonWnonDnon_AinvPpneMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\non\non\ainvppnemstpsnonwnondnon_gloop.rtm";
			showHandGun = 1;
			speed=-8;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPpneMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon: tsp_AmovPpneMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			interpolationRestart=1;
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\non\non\ainvppnemstpsnonwnondnon_gout.rtm";
			showHandGun = 1;
			speed=1.25;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon
		{
			aimPrecision=3;
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			minPlayTime=0.34999999;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-0.44999999;
			interpolationRestart=1;
			soundOverride="Adjust_stand_to_kneel";
			soundEnabled=1;
			headBobStrength=0;
			duty=0.40000001;
			reverse="tsp_AmovPknlMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon";
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPercMstpSlowWrflDnon_AmovPknlMstpSlowWrflDnon: tsp_AmovPknlMstpSlowWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.5;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_amovpknlmstpslowwrfldnon.rtm";
			showHandGun = 1;
			speed=-0.75;
			soundOverride="Walk";
			interpolationRestart=1;
			soundEnabled=1;
			disableWeapons=1;
			headBobStrength=0.512438;
			reverse="tsp_AmovPknlMstpSlowWrflDnon_AmovPercMstpSlowWrflDnon";
			aimPrecision=3;
		};
		class tsp_AmovPercMstpSrasWrflDnon_AmovPknlMstpSlowWrflDnon: tsp_AmovPercMstpSlowWrflDnon_AmovPknlMstpSlowWrflDnon
		{
			actions="tsp_RifleStandActions_gear";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_gear",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_diary",
				0.02
			};
			InterpolateTo[]={};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			stamina=0;
			static=1;
			variantsPlayer[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.69;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=0.710527;
			soundOverride="Adjust_stand_to_prone";
			onLandBeg=0;
			leaningFactorBeg=1;
			interpolationRestart=1;
			duty=0.5;
			reverse="tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon";
			IgnoreMinPLayTime[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon"
			};
			leftHandIKCurve[]={0,1,0.32888901,1,0.39111099,0,0.88888901,0,0.95555598,1};
			soundEnabled=1;
			headBobStrength=0.512438;
			aimPrecision=5;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPercMstpSlowWrflDnon_AmovPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			stamina=0;
			aimPrecision=5;
			static=1;
			variantsPlayer[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.50999999;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-1.4;
			soundOverride="laydown";
			onLandBeg=0;
			leaningFactorBeg=1;
			leftHandIKBeg=0;
			reverse="tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon";
			leftHandIKCurve[]={0.292593,1,0.39629599,0,0.851852,0,0.940741,1};
			leftHandIKEnd=0;
			soundEnabled=1;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPknlMstpSlowWrflDnon_AmovPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			stamina=0;
			aimPrecision=4;
			variantsPlayer[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.41;
			reverse="tsp_AmovPpneMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon";
			leftHandIKCurve[]={0,1,0.16862699,1,0.223529,0,0.85097998,0,0.92941201,1};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\rfl\amovpknlmstpslowwrfldnon_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-1;
		};
		class tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon: tsp_AmovPercMstpSlowWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			soundEnabled=1;
			soundOverride="low_rifle";
			soundEdge[]={0.0099999998};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.55000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_amovpercmstpslowwrfldnon.rtm";
			showHandGun = 1;
			speed=-0.5;
			interpolationRestart=2;
			disableWeapons=1;
			headBobStrength=0.512438;
			reverse="tsp_AmovPercMstpSlowWrflDnon_AmovPercMstpSrasWrflDnon";
		};
		class tsp_AmovPercMstpSlowWrflDnon_AmovPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			soundEnabled=1;
			soundOverride="lift_rifle";
			soundEdge[]={0.0099999998};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.55000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\low\rfl\amovpercmstpslowwrfldnon_amovpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=3.0553899;
			interpolationRestart=2;
			disableWeapons=1;
			disableWeaponsLong=1;
			headBobStrength=0.512438;
			weaponLowered=1;
			reverse="tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon";
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSlowWrflDnon: tsp_AmovPknlMstpSlowWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.55000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_amovpknlmstpslowwrfldnon.rtm";
			showHandGun = 1;
			disableWeapons=1;
			speed=-0.64999998;
			reverse="tsp_AmovPknlMstpSlowWrflDnon_AmovPknlMstpSrasWrflDnon";
		};
		class tsp_AmovPknlMstpSlowWrflDnon_AmovPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.55000001;
			interpolationRestart=2;
			disableWeapons=1;
			disableWeaponsLong=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\rfl\amovpknlmstpslowwrfldnon_amovpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=2.2971399;
			reverse="tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSlowWrflDnon";
		};
		class tsp_AmovPercMsprSlowWrflDf_AmovPpneMstpSrasWrflDnon: tsp_TransAnimBase
		{
			stamina=0;
			variantsAI[]={};
			boundingSphere=3;
			actions="tsp_RifleProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\rfl\amovpercmsprslowwrfldf_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=1.2;
			soundOverride="laydown";
			enableDirectControl=0;
			leaningFactorBeg=1;
			duty=1;
			weaponIK=1;
			interpolationRestart=1;
			aimPrecision=6;
			leftHandIKCurve[]={0.51999998,1,0.72000003,0};
			static=1;
			relSpeedMin=1.15;
			relSpeedMax=1.15;
			ConnectTo[]=
			{
				"tsp_AmovPercMsprSlowWrflDf_AmovPpneMstpSrasWrflDnon_2",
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
		class tsp_AmovPercMsprSlowWrflDf_AmovPpneMstpSrasWrflDnon_2: tsp_AmovPercMsprSlowWrflDf_AmovPpneMstpSrasWrflDnon
		{
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\spr\low\rfl\amovpercmsprslowwrfldf_amovppnemstpsraswrfldnon_2.rtm";
			showHandGun = 1;
			speed=0.92307699;
			onLandEnd=1;
			leaningFactorBeg=0;
			leftHandIKCurve[]={0.54000002,0,0.70999998,1};
			interpolationRestart=0;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			stamina=0;
			static=1;
			relSpeedMin=1;
			variantsPlayer[]={};
			variantsAI[]={};
			boundingSphere=4;
			canBlendStep=0;
			looped=0;
			actions="tsp_RifleProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldf_amovppnemstpsraswrfldnon_start.rtm";
			showHandGun = 1;
			speed=1.03448;
			soundOverride="laydown";
			enableDirectControl=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			soundEnabled=1;
			duty=2;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			aimPrecision=5;
			leftHandIKCurve[]={0,1,0.37,0};
			ConnectTo[]=
			{
				"tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon_end",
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
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon_end: tsp_AmovPpneMstpSrasWrflDnon
		{
			stamina=0;
			static=1;
			relSpeedMin=1;
			variantsPlayer[]={};
			boundingSphere=4;
			canBlendStep=0;
			looped=0;
			minPlayTime=0.76999998;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldf_amovppnemstpsraswrfldnon_end.rtm";
			showHandGun = 1;
			speed=1.53846;
			onLandBeg=0;
			soundOverride="laydown";
			enableDirectControl=0;
			leaningFactorBeg=1;
			interpolationRestart=1;
			soundEnabled=1;
			duty=2;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			aimPrecision=5;
			leftHandIKCurve[]={0.56410301,0,0.79487199,1};
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPercMrunSlowWrflDf_AmovPpneMstpSrasWrflDnon_old: tsp_AmovPpneMstpSrasWrflDnon
		{
			stamina=0;
			variantsPlayer[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.76999998;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\run\low\rfl\amovpercmrunslowwrfldf_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_trans.p3d";
			speed=0.61855698;
			onLandBeg=0;
			soundOverride="laydown";
			enableDirectControl=0;
			leaningFactorBeg=1;
			interpolationRestart=1;
			soundEnabled=1;
			duty=2;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			leftHandIKCurve[]={0,1,0.108808,0,0.86010402,0,0.93264198,1};
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			aimPrecision=3;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.44999999;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_amovpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-0.55000001;
			interpolationRestart=1;
			enableOptics=1;
			soundEnabled=1;
			headBobStrength=0;
			duty=0.60000002;
			static=1;
			relSpeedMin=0.80000001;
			reverse="tsp_AmovPercMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon";
			soundOverride="Adjust_kneel_to_stand";
		};
		class tsp_AmovPknlMstpSlowWrflDnon_AmovPercMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon
		{
			aimPrecision=3;
			disableWeapons=1;
			disableWeaponsLong=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon",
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
		class tsp_AmovPknlMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			stamina=0;
			static=1;
			variantsPlayer[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.64999998;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_amovppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=0.82653099;
			onLandBeg=0;
			soundOverride="Adjust_kneel_to_prone";
			leaningFactorBeg=1;
			interpolationRestart=1;
			reverse="tsp_AmovPpneMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon";
			leftHandIKCurve[]={0.076922998,1,0.128205,0,0.871795,0,0.92307699,1};
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			soundEnabled=1;
			aimPrecision=4;
			duty=0.40000001;
			soundEdge[]={0.0099999998};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMsprSrasWrflDf: tsp_TransAnimBase
		{
			actions="tsp_RifleProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_amovpercmsprslowwrfldf.rtm";
			showHandGun = 1;
