			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.1,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPercMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPercMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon_AinvPercMstpSrasWrflDnon
		{
			variantsPlayer[]=
			{
				"tsp_AinvPercMstpSrasWrflDnon_G01",
				1
			};
			variantAfter[]={11,11,11};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\rfl\ainvpercmstpsraswrfldnon_g.rtm";
			showHandGun = 1;
			speed=10;
			looped=1;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			leftHandIKCurve[]={0};
			disableWeaponsLong=1;
			canPullTrigger=0;
			weaponLowered=1;
		};
		class tsp_AinvPercMstpSrasWrflDnon_G01: tsp_AmovPercMstpSrasWrflDnon_AinvPercMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\rfl\ainvpercmstpsraswrfldnon_gloop.rtm";
			showHandGun = 1;
			speed=-11;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPercMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\rfl\ainvpercmstpsraswrfldnon_gout.rtm";
			showHandGun = 1;
			speed=1.25;
			leftHandIKBeg=0;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSrasWrflDnon_Putdown: tsp_AmovPknlMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\rfl\ainvpknlmstpsraswrfldnon_in.rtm";
			showHandGun = 1;
			speed=1.42857;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			enableOptics=0;
			disableWeapons=1;
			leftHandIKCurve[]={0,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSrasWrflDnon_Putdown_AmovPknlMstpSrasWrflDnon",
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
		class tsp_AinvPknlMstpSrasWrflDnon_Putdown: tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSrasWrflDnon_Putdown
		{
			static=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\rfl\ainvpknlmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-9.9999997e-006;
			looped=1;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			leftHandIKCurve[]={0};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSrasWrflDnon_Putdown_AmovPknlMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPknlMstpSrasWrflDnon_Putdown_AmovPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			static=1;
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\rfl\ainvpknlmstpsraswrfldnon_out.rtm";
			showHandGun = 1;
			speed=0.83333302;
			leftHandIKBeg=0;
			disableWeapons=1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			actions="tsp_RifleKneelActions_inv";
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\rfl\ainvpknlmstpsraswrfldnon_gin.rtm";
			showHandGun = 1;
			speed=1.85;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			soundEnabled=0;
			soundOverride="";
			leftHandIKCurve[]={0.1,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSrasWrflDnon
		{
			variantsPlayer[]=
			{
				"tsp_AinvPknlMstpSrasWrflDnon_G01",
				1
			};
			variantAfter[]={6,6,6};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\rfl\ainvpknlmstpsraswrfldnon_g.rtm";
			showHandGun = 1;
			speed=10;
			looped=1;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			leftHandIKCurve[]={0};
			weaponLowered=1;
			disableWeaponsLong=1;
			canPullTrigger=0;
		};
		class tsp_AinvPknlMstpSrasWrflDnon_G01: tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\rfl\ainvpknlmstpsraswrfldnon_gloop.rtm";
			showHandGun = 1;
			speed=-6;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPknlMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\rfl\ainvpknlmstpsraswrfldnon_gout.rtm";
			showHandGun = 1;
			speed=1.75;
			leftHandIKBeg=0;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AinvPpneMstpSrasWrflDnon_Putdown: tsp_AmovPpneMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			looped=0;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\rfl\ainvppnemstpsraswrfldnon_in.rtm";
			showHandGun = 1;
			speed=0.73170698;
			interpolationRestart=1;
			disableWeapons=1;
			leftHandIKCurve[]={0,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSrasWrflDnon_Putdown_AmovPpneMstpSrasWrflDnon",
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
		class tsp_AinvPpneMstpSrasWrflDnon_Putdown: tsp_AmovPpneMstpSrasWrflDnon_AinvPpneMstpSrasWrflDnon_Putdown
		{
			static=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\rfl\ainvppnemstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=-9.9999997e-006;
			looped=1;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			leftHandIKCurve[]={0};
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPpneMstpSrasWrflDnon_Putdown_AmovPpneMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPpneMstpSrasWrflDnon_Putdown_AmovPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\rfl\ainvppnemstpsraswrfldnon_out.rtm";
			showHandGun = 1;
			speed=0.58823502;
			leftHandIKBeg=0;
			disableWeapons=1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPpneMstpSrasWrflDnon_AinvPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			static=1;
			variantsPlayer[]={};
			looped=0;
			canBlendStep=0;
			actions="tsp_rifleproneActions_inv";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\rfl\ainvppnemstpsraswrfldnon_gin.rtm";
			showHandGun = 1;
			speed=1.11111;
			interpolationRestart=1;
			leftHandIKCurve[]={0.1,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPpneMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon_AinvPpneMstpSrasWrflDnon
		{
			variantsPlayer[]=
			{
				"tsp_AinvPpneMstpSrasWrflDnon_G01",
				1
			};
			variantAfter[]={7,7,7};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\rfl\ainvppnemstpsraswrfldnon_g.rtm";
			showHandGun = 1;
			speed=10;
			looped=1;
			disableWeaponsLong=1;
			weaponLowered=1;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPpneMstpSrasWrflDnon_G01: tsp_AmovPpneMstpSrasWrflDnon_AinvPpneMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\rfl\ainvppnemstpsraswrfldnon_gloop.rtm";
			showHandGun = 1;
			speed=-6.9499998;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPpneMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.75;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\rfl\ainvppnemstpsraswrfldnon_gout.rtm";
			showHandGun = 1;
			speed=1.85;
			leftHandIKBeg=0;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AinvPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			actions="tsp_PistolStandActions_inv";
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\pst\ainvpercmstpsraswpstdnon_gin.rtm";
			showHandGun = 1;
			speed=1.8;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.1,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPercMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPercMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSnonWnonDnon",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon_AinvPercMstpSrasWpstDnon
		{
			variantsPlayer[]=
			{
				"tsp_AinvPercMstpSrasWpstDnon_G01",
				1
			};
			variantAfter[]={7,7,7};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\pst\ainvpercmstpsraswpstdnon_g.rtm";
			showHandGun = 1;
			speed=10;
			looped=1;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			leftHandIKCurve[]={0};
			disableWeaponsLong=1;
			canPullTrigger=0;
			weaponLowered=1;
		};
		class tsp_AinvPercMstpSrasWpstDnon_G01: tsp_AmovPercMstpSrasWpstDnon_AinvPercMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\pst\ainvpercmstpsraswpstdnon_gloop.rtm";
			showHandGun = 1;
			speed=-6.9499998;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPercMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\pst\ainvpercmstpsraswpstdnon_gout.rtm";
			showHandGun = 1;
			speed=1.25;
			leftHandIKBeg=0;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
