			rightHandIKEnd=1;
			weaponIK=1;
			enableOptics=0;
			onLandBeg=1;
			onLandEnd=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={1};
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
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
		class tsp_RifleReloadProneMk20: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadmk20prone.rtm";
			showHandGun = 1;
			speed=-2.8333299;
			leftHandIKCurve[]={0,1,0.04321,0,0.92589998,0,0.969136,1};
		};
		class tsp_RifleReloadProneMk20UGL: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadmk20uglprone.rtm";
			showHandGun = 1;
			speed=0.34884;
			leftHandIKCurve[]={0,1,0.04321,0,0.92589998,0,0.969136,1};
		};
		class tsp_RifleReloadProneMX: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadmxprone.rtm";
			showHandGun = 1;
			speed=0.37;
			leftHandIKCurve[]={0.012,1,0.041000001,0,0.94099998,0,0.98199999,1};
		};
		class tsp_RifleReloadProneMXUGL: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadmxuglprone.rtm";
			showHandGun = 1;
			speed=0.55479598;
			leftHandIKCurve[]={0,1,0.04321,0,0.92589998,0,0.969136,1};
		};
		class tsp_RifleReloadProneTRGUGL: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadtrguglprone.rtm";
			showHandGun = 1;
			speed=0.30000001;
			leftHandIKCurve[]={0.014,1,0.041999999,0,0.94999999,0,0.98500001,1};
		};
		class tsp_RifleReloadProneMXCompact: tsp_RifleReloadProneMX
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadmxcompactprone.rtm";
			showHandGun = 1;
		};
		class tsp_RifleReloadProneMXSniper: tsp_RifleReloadProneMX
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadmxsniperprone.rtm";
			showHandGun = 1;
		};
		class tsp_RifleReloadProneTRG: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadtrgprone.rtm";
			showHandGun = 1;
			speed=0.30000001;
			leftHandIKCurve[]={0.037999999,1,0.075999998,0,0.91100001,0,0.94800001,1};
		};
		class tsp_RifleReloadProneKatiba: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadkatibaprone.rtm";
			showHandGun = 1;
			speed=0.278;
			leftHandIKCurve[]={0.037999999,1,0.075999998,0,0.91100001,0,0.96799999,1};
		};
		class tsp_RifleReloadProneKatibaUGL: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadkatibauglprone.rtm";
			showHandGun = 1;
			speed=0.30000001;
			leftHandIKCurve[]={0.014,1,0.041999999,0,0.94999999,0,0.98500001,1};
		};
		class tsp_RifleReloadProneM200: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadm200prone.rtm";
			showHandGun = 1;
			speed=0.189403;
			leftHandIKCurve[]={0,1,0.021500001,0,0.96129,0,1,1};
		};
		class tsp_RifleReloadProneLRR: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadlrrprone.rtm";
			showHandGun = 1;
			speed=-5.1999998;
			rightHandIKCurve[]={0,1,0.067924999,0,0.14339601,0,0.177358,1,0.73207498,1,0.75471699,0,0.94717002,0,0.98867899,1};
			leftHandIKCurve[]={0.18867899,1,0.218868,0,0.66037703,0,0.69811302,1};
		};
		class tsp_RifleReloadProneEBR: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadebrprone.rtm";
			showHandGun = 1;
			speed=0.27195001;
			rightHandIKCurve[]={0,1,0.067924999,0,0.14339601,0,0.177358,1,0.73207498,1,0.75471699,0,0.94717002,0,0.98867899,1};
			leftHandIKCurve[]={0.027000001,1,0.081,0,0.94599998,0,0.98400003,1};
		};
		class tsp_RifleReloadProneSMG_02: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadsmg_02prone.rtm";
			showHandGun = 1;
			speed=0.38;
			leftHandIKCurve[]={0.046,1,0.11,0,0.917,0,0.963,1};
		};
		class tsp_RifleReloadProneSMG_03: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadsmg_03prone.rtm";
			showHandGun = 1;
			speed=0.25999999;
			leftHandIKCurve[]={0.056000002,0,0.80000001,0,0.963,1};
			rightHandIKCurve[]={0.056000002,1,0.079999998,0,0.112,0,0.126,1,0.76999998,1,0.81,0,0.88,0,0.91000003,1};
		};
		class tsp_RifleReloadProneSDAR: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadrfbprone.rtm";
			showHandGun = 1;
			speed=0.28;
			leftHandIKCurve[]={0.016000001,1,0.090000004,0,0.94700003,0,0.97299999,1};
		};
		class tsp_RifleReloadProneDMR: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloaddmrprone.rtm";
			showHandGun = 1;
			speed=0.25;
			leftHandIKCurve[]={0.016000001,1,0.090000004,0,0.96700001,0,0.99299997,1};
		};
		class tsp_RifleReloadProneDMR02: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloaddmr02prone.rtm";
			showHandGun = 1;
			speed=0.32258099;
			leftHandIKCurve[]={0.0089999996,1,0.017999999,0,0.98199999,0,0.991,1};
			rightHandIKCurve[]={0.075999998,1,0.086999997,0,0.97799999,0,0.98900002,1};
		};
		class tsp_RifleReloadProneDMR03: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloaddmr03prone.rtm";
			showHandGun = 1;
			speed=0.32967001;
			leftHandIKCurve[]={0.0089999996,1,0.017999999,0,0.98199999,0,0.991,1};
			rightHandIKCurve[]={0.078000002,1,0.089000002,0,0.97799999,0,0.98900002,1};
		};
		class tsp_RifleReloadProneDMR04: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloaddmr04prone.rtm";
			showHandGun = 1;
			speed=0.30000001;
			leftHandIKCurve[]={0.0089999996,1,0.017999999,0,0.98199999,0,0.991,1};
			rightHandIKCurve[]={0.039999999,1,0.050999999,0,0.97899997,0,0.98900002,1};
		};
		class tsp_RifleReloadProneDMR05: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloaddmr05prone.rtm";
			showHandGun = 1;
			speed=0.285714;
			leftHandIKCurve[]={0.0089999996,1,0.017999999,0,0.98199999,0,0.991,1};
			rightHandIKCurve[]={0.048,1,0.057999998,0,0.98100001,0,0.99000001,1};
		};
		class tsp_RifleReloadProneDMR06: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloaddmr06prone.rtm";
			showHandGun = 1;
			speed=0.27026999;
			leftHandIKCurve[]={0.0089999996,1,0.017999999,0,0.98199999,0,0.991,1};
			rightHandIKCurve[]={0.035999998,1,0.045000002,0,0.98199999,0,0.991,1};
		};
		class tsp_RifleReloadProneMMG01: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadmmg01prone.rtm";
			showHandGun = 1;
			speed=0.132743;
			leftHandIKCurve[]={0.0040000002,1,0.0070000002,0,0.99199998,0,0.99599999,1};
			rightHandIKCurve[]={0.82700002,1,0.83099997,0,0.991,0,0.99599999,1};
		};
		class tsp_RifleReloadProneMMG02: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadmmg02prone.rtm";
			showHandGun = 1;
			speed=0.12987;
			leftHandIKCurve[]={0.013,1,0.017000001,0,0.99199998,0,0.99599999,1};
			rightHandIKCurve[]={0.011,1,0.014,0,0.98900002,0,0.99199998,1};
		};
		class tsp_RifleReloadProneAKM: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\gesturereloadakmprone.rtm";
			showHandGun = 1;
			speed=0.32609001;
			leftHandIKCurve[]={0.013,1,0.017000001,0,0.99199998,0,0.99599999,1};
			rightHandIKCurve[]={0.011,1,0.014,0,0.98900002,0,0.99199998,1};
		};
		class tsp_RifleReloadProneAKS: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\gesturereloadaksprone.rtm";
			showHandGun = 1;
			speed=0.34090999;
			weaponIK=1;
			leftHandIKCurve[]={0,1,0.045000002,0,0.93150002,0,0.97500002,1};
			rightHandIKCurve[]={1};
		};
		class tsp_RifleReloadProneLIM: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\gesturereloadlimprone.rtm";
			showHandGun = 1;
			speed=0.12820999;
			weaponIK=1;
			leftHandIKCurve[]={0,1,0.02,0,0.79822999,0,0.832618,1};
			rightHandIKCurve[]={0.83999997,1,0.866,0,0.97600001,0,0.99199998,1};
		};
		class tsp_RifleReloadProneSMG_05: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\gesturereloadsmg_05prone.rtm";
			showHandGun = 1;
			speed=-2.8499999;
			weaponIK=1;
			leftHandIKCurve[]={0,1,0.02,0,0.98000002,0,1,1};
		};
		class tsp_RifleReloadProneSPAR_01: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\gesturereloadspar_01prone.rtm";
			showHandGun = 1;
			speed=-2.5;
			weaponIK=1;
			leftHandIKCurve[]={0,1,0.02,0,0.98000002,0,1,1};
		};
		class tsp_RifleReloadProneSPAR_02: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\gesturereloadspar_02prone.rtm";
			showHandGun = 1;
			speed=-2.5;
			weaponIK=1;
			leftHandIKCurve[]={0,1,0.02,0,0.98000002,0,1,1};
		};
		class tsp_RifleReloadProneSPARUGL: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\gesturereloadsparuglprone.rtm";
			showHandGun = 1;
			speed=-2.2;
			weaponIK=1;
			leftHandIKCurve[]={0,1,0.02,0,0.98000002,0,1,1};
		};
		class tsp_RifleReloadProneARX: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\gesturereloadarxprone.rtm";
			showHandGun = 1;
			speed=-2.5;
			weaponIK=1;
			leftHandIKCurve[]={0,1,0.02,0,0.98000002,0,1,1};
		};
		class tsp_RifleReloadProneARX2: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\gesturereloadarx2prone.rtm";
			showHandGun = 1;
			speed=-2.5;
			weaponIK=1;
			leftHandIKCurve[]={0,1,0.02,0,0.98000002,0,1,1};
		};
		class tsp_RifleReloadProneCTAR: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\gesturereloadctarprone.rtm";
			showHandGun = 1;
			speed=0.278;
			leftHandIKCurve[]={0.037999999,1,0.075999998,0,0.91100001,0,0.96799999,1,1,1};
			weaponIK=1;
		};
		class tsp_RifleReloadProneDMR07: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\gst\gesturereloaddmr07prone.rtm";
			showHandGun = 1;
			weaponIK=1;
			speed=0.25;
			leftHandIKCurve[]={0.016000001,1,0.090000004,0,0.94700003,0,0.99299997,1};
		};
		class tsp_RifleReloadProneGM6: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadlynxprone.rtm";
			showHandGun = 1;
			speed=0.175;
			rightHandIKCurve[]={0.016000001,1,0.044,0,0.214,0,0.24699999,1,0.72299999,1,0.74800003,0,0.95599997,0,0.98900002,1};
			leftHandIKCurve[]={0,1,0.26800001,1,0.296,0,0.70099998,0,0.71499997,1,1,1};
		};
		class tsp_RifleReloadProneSMG_01: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadsmg_01prone.rtm";
			showHandGun = 1;
			speed=0.37078601;
			leftHandIKCurve[]={0.056497,1,0.084746003,0,0.92090398,0,0.966102,1};
		};
		class tsp_RifleReloadProneM4SSAS: tsp_RifleReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadm4ssas.rtm";
			showHandGun = 1;
			speed=0.105079;
			leftHandIKCurve[]={0,1,0.01754,0,0.97452998,0,1,1};
		};
		class tsp_PistolReloadProneBase: tsp_RifleReloadProneBase
		{
			actions="tsp_PistolProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\rld\pst\awoppercmstpsrldwpstdnon.rtm";
			showHandGun = 1;
			speed=0.75012398;
			//--showHandgun=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			weaponIK=0;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.1
			};
		};
		class tsp_PistolReloadProne: tsp_PistolReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadpistolprone.rtm";
			showHandGun = 1;
			speed=-2.9000001;
			leftHandIKCurve[]={0,1,0.103,0,0.88480002,0,1,1};
		};
		class tsp_PistolHeavy02ReloadProne: tsp_PistolReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadpistolheavy02prone.rtm";
			showHandGun = 1;
			speed=0.28;
		};
		class tsp_PistolReloadProneFlaregun: tsp_PistolReloadProneBase
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\gst\gesturereloadflaregun.rtm";
			showHandGun = 1;
			speed=-2.9000001;
			leftHandIKCurve[]={0,1,0.103,0,0.88480002,0,1,1};
		};
		class tsp_WeaponMagazineReloadStand: Default
		{
			visibleSize=0.69999999;
			actions="tsp_RifleStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\rld\rfl\awoppercmstpsrldwrfldnon.rtm";
			showHandGun = 1;
			looped=0;
			speed=0.40000001;
			soundEnabled=0;
			disableWeapons=1;
			duty=-1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWrflDnon",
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
		class tsp_WeaponMagazineReloadKneel: tsp_WeaponMagazineReloadStand
		{
			visibleSize=0.350124;
			actions="tsp_RifleKneelActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\knl\stp\rld\rfl\awoppknlmstpsrldwrfldnon.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl.p3d";
			ConnectTo[]=
			{
				"tsp_AmovPknlMstpSrasWrflDnon",
				0.1
			};
		};
		class tsp_WeaponMagazineReloadProne: tsp_WeaponMagazineReloadStand
		{
			actions="tsp_RifleProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\rld\rfl\awopppnemstpsrldwrfldnon.rtm";
			showHandGun = 1;
			visibleSize=0.15000001;
			aimPrecision=0.5;
			camShakeFire=0.5;
			speed=0.27000001;
			onLandBeg=1;
			onLandEnd=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			weaponIK=1;
			rightHandIKBeg=1;
			rightHandIKCurve[]={1};
			rightHandIKEnd=1;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.1
			};
		};
		class tsp_PistolMagazineReloadStand: Default
		{
			actions="tsp_PistolStandActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\rld\pst\awoppercmstpsrldwpstdnon.rtm";
			showHandGun = 1;
			looped=0;
			speed=0.75012398;
			soundEnabled=0;
			disableWeapons=1;
			//--showHandgun=1;
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			duty=-1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSrasWpstDnon",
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
