			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			actions="tsp_PistolKneelActions_inv";
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\pst\ainvpknlmstpsraswpstdnon_gin.rtm";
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
				"tsp_AinvPknlMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSnonWnonDnon",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSrasWpstDnon
		{
			variantsPlayer[]=
			{
				"tsp_AinvPknlMstpSrasWpstDnon_G01",
				1
			};
			variantAfter[]={6,6,6};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\pst\ainvpknlmstpsraswpstdnon_g.rtm";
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
		class tsp_AinvPknlMstpSrasWpstDnon_G01: tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\pst\ainvpknlmstpsraswpstdnon_gloop.rtm";
			showHandGun = 1;
			speed=-6;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPknlMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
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
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\pst\ainvpknlmstpsraswpstdnon_gout.rtm";
			showHandGun = 1;
			speed=1.25;
			leftHandIKBeg=0;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AinvPpneMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			actions="tsp_PistolProneActions_inv";
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\pst\ainvppnemstpsraswpstdnon_gin.rtm";
			showHandGun = 1;
			speed=1.8;
			interpolationRestart=1;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.1,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSrasWpstDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPpneMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPpneMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWpstDnon_AinvPpneMstpSrasWpstDnon
		{
			variantsPlayer[]=
			{
				"tsp_AinvPpneMstpSrasWpstDnon_G01",
				1
			};
			variantAfter[]={8,8,8};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\pst\ainvppnemstpsraswpstdnon_g.rtm";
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
		class tsp_AinvPpneMstpSrasWpstDnon_G01: tsp_AmovPpneMstpSrasWpstDnon_AinvPpneMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\pst\ainvppnemstpsraswpstdnon_gloop.rtm";
			showHandGun = 1;
			speed=-8;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPpneMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWpstDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			interpolationRestart=1;
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\pst\ainvppnemstpsraswpstdnon_gout.rtm";
			showHandGun = 1;
			speed=1.25;
			leftHandIKBeg=0;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPercMstpSrasWpstDnon_AinvPercMstpSrasWpstDnon_Putdown: tsp_AmovPercMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\pst\ainvpercmstpsraswpstdnon_in.rtm";
			showHandGun = 1;
			speed=1.8;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			disableWeapons=1;
			leftHandIKCurve[]={0,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPercMstpSrasWpstDnon_Putdown_AmovPercMstpSrasWpstDnon",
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
		class tsp_AinvPercMstpSrasWpstDnon_Putdown_AmovPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\pst\ainvpercmstpsraswpstdnon_out.rtm";
			showHandGun = 1;
			speed=0.73170698;
			disableWeapons=1;
			leftHandIKBeg=0;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSrasWpstDnon_Putdown: tsp_AmovPknlMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\pst\ainvpknlmstpsraswpstdnon_in.rtm";
			showHandGun = 1;
			speed=1.42857;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			disableWeapons=1;
			leftHandIKCurve[]={0,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSrasWpstDnon_Putdown_AmovPknlMstpSrasWpstDnon",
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
		class tsp_AinvPknlMstpSrasWpstDnon_Putdown_AmovPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			leaningFactorBeg=0;
			leaningFactorEnd=0;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\pst\ainvpknlmstpsraswpstdnon_out.rtm";
			showHandGun = 1;
			speed=0.83333302;
			leftHandIKBeg=0;
			disableWeapons=1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPpneMstpSrasWpstDnon_AinvPpneMstpSrasWpstDnon_Putdown: tsp_AmovPpneMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\pst\ainvppnemstpsraswpstdnon_in.rtm";
			showHandGun = 1;
			speed=0.73170698;
			interpolationRestart=1;
			disableWeapons=1;
			leftHandIKCurve[]={0,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSrasWpstDnon_Putdown_AmovPpneMstpSrasWpstDnon",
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
		class tsp_AinvPpneMstpSrasWpstDnon_Putdown_AmovPpneMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWpstDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			interpolationRestart=1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\ras\pst\ainvppnemstpsraswpstdnon_out.rtm";
			showHandGun = 1;
			speed=0.58823502;
			leftHandIKBeg=0;
			disableWeapons=1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPercMstpSnonWnonDnon_AinvPercMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			actions="tsp_CivilStandActions_inv";
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\non\non\ainvpercmstpsnonwnondnon_gin.rtm";
			showHandGun = 1;
			speed=1.8;
			interpolationRestart=1;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.1,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPercMstpSnonWnonDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPercMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPercMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon_AinvPercMstpSnonWnonDnon
		{
			variantsPlayer[]=
			{
				"tsp_AinvPercMstpSnonWnonDnon_G01",
				1
			};
			variantAfter[]={6,6,6};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\non\non\ainvpercmstpsnonwnondnon_g.rtm";
			showHandGun = 1;
			speed=10;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPercMstpSnonWnonDnon_G01: tsp_AmovPercMstpSnonWnonDnon_AinvPercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\non\non\ainvpercmstpsnonwnondnon_gloop.rtm";
			showHandGun = 1;
			speed=-6;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPercMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			disableWeapons=1;
			minPlayTime=0.44999999;
			interpolationRestart=1;
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\non\non\ainvpercmstpsnonwnondnon_gout.rtm";
			showHandGun = 1;
			speed=1.25;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon: tsp_AmovPknlMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			actions="tsp_CivilKneelActions_inv";
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_gin.rtm";
			showHandGun = 1;
			speed=1.8;
			interpolationRestart=1;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.1,1,0.30000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPknlMstpSnonWnonDnon: tsp_AmovPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon
		{
			variantsPlayer[]=
			{
				"tsp_AinvPknlMstpSnonWnonDnon_G01",
				1
			};
			variantAfter[]={4,4,4};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_g.rtm";
			showHandGun = 1;
			speed=10;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_G01: tsp_AmovPknlMstpSnonWnonDnon_AinvPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_gloop.rtm";
			showHandGun = 1;
			speed=-4;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPknlMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon: tsp_AmovPknlMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.44999999;
			interpolationRestart=1;
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\non\non\ainvpknlmstpsnonwnondnon_gout.rtm";
			showHandGun = 1;
			speed=1.25;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPpneMstpSnonWnonDnon_AinvPpneMstpSnonWnonDnon: tsp_AmovPpneMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			actions="tsp_CivilProneActions_inv";
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\non\non\ainvppnemstpsnonwnondnon_gin.rtm";
