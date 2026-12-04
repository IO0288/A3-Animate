				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_BL",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_FL",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_non_HaloFreeFall_FL: tsp_HaloFreeFall_non_HaloFreeFall_FR
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_neutraltolf.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"HaloFreeFall_FL",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_L",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_F",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_non_HaloFreeFall_F: tsp_HaloFreeFall_non_HaloFreeFall_FR
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_neutraltof.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"HaloFreeFall_F",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_FR",
				0.02,
				"HaloFreeFall_non_HaloFreeFall_FL",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_F: tsp_HaloFreeFall_non
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_floop.rtm";
			showHandGun = 1;
			speed=0.68181801;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_FL",
				0.02,
				"HaloFreeFall_FR",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_FL: tsp_HaloFreeFall_F
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_lfloop.rtm";
			showHandGun = 1;
			speed=0.30303001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_F",
				0.02,
				"HaloFreeFall_L",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_L: tsp_HaloFreeFall_F
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_lloop.rtm";
			showHandGun = 1;
			speed=0.30303001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_FL",
				0.02,
				"HaloFreeFall_BL",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_BL: tsp_HaloFreeFall_F
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_lbloop.rtm";
			showHandGun = 1;
			speed=0.30303001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_L",
				0.02,
				"HaloFreeFall_B",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_B: tsp_HaloFreeFall_F
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_bloop.rtm";
			showHandGun = 1;
			speed=0.30303001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_BL",
				0.02,
				"HaloFreeFall_BR",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_BR: tsp_HaloFreeFall_F
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_rbloop.rtm";
			showHandGun = 1;
			speed=0.30303001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_B",
				0.02,
				"HaloFreeFall_R",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_R: tsp_HaloFreeFall_F
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_rloop.rtm";
			showHandGun = 1;
			speed=0.30303001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_BR",
				0.02,
				"HaloFreeFall_FR",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_HaloFreeFall_FR: tsp_HaloFreeFall_F
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\halo\halofreefall_rfloop.rtm";
			showHandGun = 1;
			speed=0.30303001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"HaloFreeFall_non",
				0.02,
				"HaloFreeFall_F",
				0.02,
				"HaloFreeFall_R",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_ReloadGM6: Default
		{
			actions="tsp_RifleKneelActions";
			weaponIK=1;
			canPullTrigger=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadlynx.rtm";
			showHandGun = 1;
			speed=0.17209999;
			looped=0;
			mask="handsWeapon";
			rightHandIKCurve[]={0.016000001,1,0.044,0,0.214,0,0.24699999,1,0.72299999,1,0.74800003,0,0.95599997,0,0.98900002,1};
			leftHandIKCurve[]={0,1,0.26800001,1,0.296,0,0.70099998,0,0.71499997,1,1,1};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.2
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
		class tsp_ReloadGM6Prone: tsp_ReloadGM6
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadlynxprone.rtm";
			showHandGun = 1;
			mask="BodyFullReal";
			actions="tsp_RifleProneActions";
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02
			};
		};
		class tsp_MountOptic: Default
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon_opticsmnt.rtm";
			showHandGun = 1;
			speed=0.149626;
			looped=0;
			headBobStrength=-1;
			actions="tsp_RifleKneelActions";
			disableWeapons=1;
			weaponIK=1;
			canPullTrigger=0;
			canReload=0;
			rightHandIKCurve[]={0,1,0.01754,0,0.97452998,0,1,1};
			leftHandIKCurve[]={0,1,0.01754,0,0.97452998,0,1,1};
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.2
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
		class tsp_AmovPercMstpSrasWlnrDnon_AinvPercMstpSrasWlnrDnon: tsp_AmovPercMstpSrasWlnrDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			actions="tsp_LauncherStandActions_inv";
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\lnr\ainvpercmstpsraswlnrdnon_gin.rtm";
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
				"tsp_AinvPercMstpSrasWlnrDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPercMstpSrasWlnrDnon_AmovPercMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPercMstpSrasWlnrDnon: tsp_AmovPercMstpSrasWlnrDnon_AinvPercMstpSrasWlnrDnon
		{
			variantsPlayer[]=
			{
				"tsp_AinvPercMstpSrasWlnrDnon_G01",
				1
			};
			variantAfter[]={7,7,7};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\lnr\ainvpercmstpsraswlnrdnon_g.rtm";
			showHandGun = 1;
			speed=10;
			looped=1;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			leftHandIKCurve[]={0};
			disableWeaponsLong=1;
			weaponLowered=1;
		};
		class tsp_AinvPercMstpSrasWlnrDnon_G01: tsp_AmovPercMstpSrasWlnrDnon_AinvPercMstpSrasWlnrDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\lnr\ainvpercmstpsraswlnrdnon_gloop.rtm";
			showHandGun = 1;
			speed=-7;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			looped=1;
			leftHandIKCurve[]={0};
		};
		class tsp_AinvPercMstpSrasWlnrDnon_AmovPercMstpSrasWlnrDnon: tsp_AmovPercMstpSrasWlnrDnon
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
			file="A3\anims_f\data\anim\sdr\inv\erc\stp\ras\lnr\ainvpercmstpsraswlnrdnon_gout.rtm";
			showHandGun = 1;
			speed=1.25;
			leftHandIKBeg=0;
			HeadBobMode=5;
			HeadBobStrength=-1;
			leftHandIKCurve[]={0.80000001,0,1,1};
		};
		class tsp_AmovPknlMstpSrasWlnrDnon_AinvPknlMstpSrasWlnrDnon: tsp_AmovPknlMstpSrasWlnrDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			looped=0;
			canBlendStep=0;
			actions="tsp_LauncherKneelActions_inv";
			enableOptics=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\ras\lnr\ainvpknlmstpsraswlnrdnon_gin.rtm";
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
				"tsp_AinvPknlMstpSrasWlnrDnon",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AinvPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AinvPknlMstpSlayWlnrDnon_medicOther: tsp_AmovPknlMstpSrasWlnrDnon_AinvPknlMstpSrasWlnrDnon
		{
			actions="tsp_HealSelfLauncherActionBase";
			aiming="empty";
			aimingBody="empty";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\lnr\ainvpknlmstpslaywlnrdnon_medicother.rtm";
			showHandGun = 1;
			speed=0.13274001;
			interpolationRestart=1;
			limitGunMovement=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			weaponsIK=2;
			soundOverride="healself";
			soundEnabled=1;
			minPlayTime=0.94999999;
			canReload=0;
			soundEdge[]={0.0099999998};
			rightHandIKCurve[]={0.050000001,1,0.071999997,0,0.91500002,0,0.93300003,1};
			leftHandIKCurve[]={0.0133,1,0.03311,0,0.97000003,0,0.98699999,1};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
