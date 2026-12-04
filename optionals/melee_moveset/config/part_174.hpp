			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			onLandBeg=1;
			onLandEnd=1;
			interpolationRestart=2;
			canPullTrigger=0;
			soundEdge[]={0.0099999998};
			soundOverride="unarmed_to_binoc";
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon_AwopPpneMstpSoptWbinDnon_end",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSnonWnonDnon_end",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMstpSnonWnonDnon_AwopPpneMstpSoptWbinDnon_end: tsp_AmovPpneMstpSoptWbinDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_awopppnemstpsoptwbindnon_end.rtm";
			showHandGun = 1;
			speed=1.29808;
			showItemInHand=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			leftHandIKCurve[]={};
			rightHandIKCurve[]={};
		};
		class tsp_AmovPercMstpSrasWrflDnon_AinvPknlMstpSlayWrflDnon: tsp_AmovPercMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			actions="tsp_RifleStandTakeActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\erc\stp\ras\rfl\amovpercmstpsraswrfldnon_ainvpknlmstpslaywrfldnon.rtm";
			showHandGun = 1;
			speed=1.5599999;
			disableWeapons=1;
			looped=0;
			interpolationRestart=2;
			leftHandIKCurve[]={0.80000001,1,0.89999998,0};
			rightHandIKCurve[]={0.37,1,0.43000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWrflDnon",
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
				0.02,
				"tsp_AinvPknlMstpSlayWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AinvPknlMstpSlayWrflDnon: tsp_AmovPercMstpSrasWrflDnon_AinvPknlMstpSlayWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon.rtm";
			showHandGun = 1;
			speed=1e+010;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			limitGunMovement=0.30000001;
			leftHandIKCurve[]={};
			rightHandIKCurve[]={};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWrflDnon_AmovPercMstpSrasWrflDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSnonWrflDnon_AinvPknlMstpSnonWrflDnon_medic",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AinvPknlMstpSlayWrflDnon_1",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_1",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_2",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_3",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_4",
				0.02
			};
		};
		class tsp_AinvPknlMstpSlayWrflDnon_AmovPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon_AinvPknlMstpSlayWrflDnon
		{
			actions="tsp_RifleStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon_amovpercmstpsraswrfldnon.rtm";
			showHandGun = 1;
			speed=1.0599999;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			leftHandIKCurve[]={0.1,0,0.2,1};
			rightHandIKCurve[]={0.56999999,0,0.63,1};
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
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AinvPknlMstpSlayWrflDnon",
				0.02
			};
		};
		class tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSlayWrflDnon: tsp_AmovPknlMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			actions="tsp_RifleKneelTakeActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\ras\rfl\amovpknlmstpsraswrfldnon_ainvpknlmstpslaywrfldnon.rtm";
			showHandGun = 1;
			speed=1.3;
			disableWeapons=1;
			enableOptics=0;
			looped=0;
			interpolationRestart=2;
			leftHandIKCurve[]={0.80000001,1,0.89999998,0};
			rightHandIKCurve[]={0.37,1,0.43000001,0};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWrflDnon_1",
				0.02,
				"tsp_AinvPknlMstpSlayWrflDnon_medic",
				0.1,
				"tsp_AinvPknlMstpSlayWrflDnon_medicOther",
				0.050000001,
				"tsp_AinvPknlMstpSlayWrflDnon_healed",
				0.1,
				"tsp_AinvPknlMstpSlayWrflDnon_healed2",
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
				"tsp_AinvPknlMstpSlayWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_AinvPknlMstpSlayWrflDnon_1: tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSlayWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon.rtm";
			showHandGun = 1;
			speed=1e+010;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			rightHandIKEnd=0;
			rightHandIKBeg=0;
			leftHandIKEnd=0;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			rightHandIKCurve[]={};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWrflDnon_AmovPknlMstpSrasWrflDnon",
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
				0.02,
				"tsp_AinvPknlMstpSlayWrflDnon",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_1",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_2",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_3",
				0.02,
				"tsp_AinvPknlMstpSnonWnonDnon_4",
				0.02
			};
		};
		class tsp_AinvPknlMstpSlayWrflDnon_medic: tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSlayWrflDnon
		{
			actions="tsp_HealSelfActionBase";
			aiming="empty";
			aimingBody="empty";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon_medic.rtm";
			showHandGun = 1;
			speed=-6;
			interpolationRestart=1;
			limitGunMovement=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			rightHandIKEnd=0;
			rightHandIKBeg=0;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			weaponsIK=1;
			soundOverride="healself";
			soundEnabled=1;
			canReload=0;
			leaning="empty";
			soundEdge[]={0.0099999998};
			rightHandIKCurve[]={0.088,1,0.114,0,0.88888001,0,0.93000001,1};
			leftHandIKCurve[]={0.052000001,1,0.061000001,0,0.954,0,0.97000003,1};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWrflDnon_medicDummyEnd",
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
			relSpeedMin=0.99667197;
			relSpeedMax=0.99667197;
		};
		class tsp_AinvPknlMstpSlayWrflDnon_medicOther: tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSlayWrflDnon
		{
			actions="tsp_HealSelfActionBase";
			aiming="empty";
			aimingBody="empty";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon_medicother.rtm";
			showHandGun = 1;
			speed=-6;
			interpolationRestart=1;
			limitGunMovement=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			rightHandIKEnd=0;
			rightHandIKBeg=0;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			weaponsIK=1;
			soundOverride="healself";
			soundEnabled=1;
			minPlayTime=0.94999999;
			canReload=0;
			soundEdge[]={0.0099999998};
			rightHandIKCurve[]={0.050000001,1,0.071999997,0,0.91500002,0,0.93300003,1};
			leftHandIKCurve[]={0.0133,1,0.03311,0,0.97000003,0,0.98699999,1};
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWrflDnon_medicDummyEnd",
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
			relSpeedMin=0.99667197;
			relSpeedMax=0.99667197;
		};
		class tsp_AinvPknlMstpSlayWrflDnon_medicDummyEnd: tsp_AmovPknlMstpSrasWrflDnon
		{
			speed=-0.0099999998;
			interpolationRestart=1;
			minPlayTime=0.1;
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
				"tsp_AinvPknlMstpSnonWrflDnon_medicEnd",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.0099999998
			};
		};
		class tsp_AinvPpneMstpSlayWrflDnon_medic: tsp_AinvPknlMstpSlayWrflDnon_medic
		{
			static=1;
			actions="tsp_HealSelfActionProne";
			soundOverride="healselfprone";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\lay\rfl\ainvppnemstpslaywrfldnon_medic.rtm";
			showHandGun = 1;
			speed=-8;
			rightHandIKCurve[]={0.107,1,0.12,0,0.84200001,0,0.86250001,1};
			leftHandIKCurve[]={0.066,1,0.089000002,0,0.81999999,0,0.84600002,1};
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSlayWrflDnon_medicDummyEnd",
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
		class tsp_AinvPpneMstpSlayWrflDnon_medicOther: tsp_AinvPknlMstpSlayWrflDnon_medic
		{
			static=1;
			actions="tsp_HealSelfActionProne";
			soundOverride="healselfprone";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\lay\rfl\ainvppnemstpslaywrfldnon_medicother.rtm";
			showHandGun = 1;
			speed=-8;
			minPlayTime=0.94999999;
			rightHandIKCurve[]={0.066,1,0.086999997,0,0.92079997,0,0.94,1};
			leftHandIKCurve[]={0.066,1,0.089000002,0,0.96499997,0,0.98750001,1};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPpneMstpSlayWrflDnon_medicDummyEnd",
				0.02
			};
		};
		class tsp_AinvPpneMstpSlayWrflDnon_medicDummyEnd: tsp_AmovPpneMstpSrasWrflDnon
		{
			speed=-0.0099999998;
			interpolationRestart=1;
			minPlayTime=0.1;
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
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AinvPknlMstpSlayWpstDnon_medic: tsp_AmovPknlMstpSrasWpstDnon
		{
			actions="tsp_HealSelfPistolActionBase";
			interpolationRestart=1;
			//--showHandgun=0;
			aiming="empty";
			aimingBody="empty";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\pst\ainvpknlmstpslaywpstdnon_medic.rtm";
			showHandGun = 1;
			speed=-6;
			limitGunMovement=0;
			disableWeapons=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			variantsAI[]={};
			variantsPlayer[]={};
			weaponsIK=0;
			soundOverride="healselfpistolkneel";
			soundEnabled=1;
			canReload=0;
			soundEdge[]={0.0099999998};
			rightHandIKCurve[]={0};
			leftHandIKCurve[]={0};
			looped=0;
			canBlendStep=0;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWpstDnon_medicOut",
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
			relSpeedMin=0.99667197;
			relSpeedMax=0.99667197;
		};
		class tsp_AinvPknlMstpSlayWpstDnon_medicIn: tsp_AinvPknlMstpSlayWpstDnon_medic
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\pst\ainvpknlmstpslaywpstdnon_medic_in.rtm";
			showHandGun = 1;
			speed=-0.5;
			//--showHandgun=1;
			soundOverride="healselfpistolkneelin";
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWpstDnon_medic",
				0.1
			};
		};
		class tsp_AinvPknlMstpSlayWpstDnon_medicOut: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsAI[]={};
			variantsPlayer[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\pst\ainvpknlmstpslaywpstdnon_medic_out.rtm";
			showHandGun = 1;
			speed=-0.5;
			soundOverride="healselfpistolkneelout";
		};
		class tsp_AinvPknlMstpSlayWpstDnon_medicOther: tsp_AmovPknlMstpSrasWpstDnon
		{
			actions="tsp_HealSelfPistolActionBase";
			interpolationRestart=1;
			aiming="empty";
			aimingBody="empty";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\pst\ainvpknlmstpslaywpstdnon_medicother_mid.rtm";
			showHandGun = 1;
			speed=0.15385;
			limitGunMovement=0;
