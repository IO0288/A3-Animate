			headBobMode=4;
		};
		class tsp_Acts_Abuse_Lacey5: tsp_Acts_Abuse_Lacey
		{
			headBobMode=5;
		};
		class tsp_Acts_BootKoreShootingRange_Adams: CutSceneAnimationBase
		{
			speed=0.0251;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_bootkoreshootingrange_adams.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.42677799,0.56568998,0.694561,0.70878702,0.815063,0.95313799};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0,1,0.676,1,0.67799997,0,0.90200001,0,0.903,1};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
		};
		class tsp_Acts_BootKoreShootingRange_Lacey: CutSceneAnimationBase
		{
			speed=0.13510001;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_bootkoreshootingrange_lacey.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.216038,0.24434,0.26226401,0.28113201,0.30000001,0.31886801,0.332075,0.34999999,0.36603799,0.383019,0.40283,0.420755,0.95849103};
			legs="legsNo";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]={};
		};
		class tsp_Acts_BootKoreShootingRange_Lacey1: tsp_Acts_BootKoreShootingRange_Lacey
		{
			soundEdge="";
			soundOverride="walk";
			rightHandIKCurve[]={};
			weaponIK=0;
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_bootkoreshootingrange_lacey_001.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_BootKoreShootingRange_Lacey2",
				0.001
			};
			head="headNo";
			headBobMode=1;
			headBobStrength=-1;
			enableDirectControl=0;
			aiming="tsp_AimingNo";
			aimingBody="tsp_AimingNo";
			interpolationRestart=1;
			interpolationSpeed=0;
		};
		class tsp_Acts_BootKoreShootingRange_Lacey2: tsp_Acts_BootKoreShootingRange_Lacey
		{
			weaponIK=1;
			leftHandIKCurve[]={0,0,0.98199999,0,0.98299998,1};
			rightHandIKCurve[]={};
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_bootkoreshootingrange_lacey_002.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_BootKoreShootingRange_Lacey3",
				0.001
			};
			soundEdge[]={0.101124,0.15730301,0.21348301,0.26685399,0.320225,0.37359601,0.42415699,0.47191,0.51966298,0.57865202,0.62921399,0.679775,0.72752798,0.77809,0.82584298,0.87921399,0.92696601,0.985955};
			speed=0.084299996;
			headBobStrength=-1;
			headBobMode=1;
			enableDirectControl=0;
			head="headNo";
			aiming="tsp_AimingNo";
			aimingBody="tsp_AimingNo";
		};
		class tsp_Acts_BootKoreShootingRange_Lacey3: tsp_Acts_BootKoreShootingRange_Lacey
		{
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_bootkoreshootingrange_lacey_003.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_BootKoreShootingRange_Lacey4",
				0.001
			};
			soundEdge[]={0.41666701};
			speed=0.83329999;
			headBobMode=1;
			headBobStrength=-1;
			enableDirectControl=0;
			head="headNo";
			aiming="tsp_AimingNo";
			aimingBody="tsp_AimingNo";
		};
		class tsp_Acts_BootKoreShootingRange_Lacey4: tsp_Acts_BootKoreShootingRange_Lacey
		{
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_bootkoreshootingrange_lacey_004.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
			soundEdge[]={0.95180702};
			headBobMode=1;
			headBobStrength=-1;
			head="headNo";
			enableDirectControl=0;
			speed=0.051600002;
			aiming="tsp_AimingNo";
			aimingBody="tsp_AimingNo";
			limitGunMovement=0;
		};
		class tsp_Acts_Ending_Adams1: CutSceneAnimationBase
		{
			speed=0.12549999;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_ending_adams1.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.12970699,0.24686199,0.36401701,0.46443501,0.58995801,0.73640198,0.857741,0.99581599};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={1};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]=
			{
				"tsp_Acts_Ending_Adams2",
				0.001
			};
		};
		class tsp_Acts_Ending_Adams2: tsp_Acts_Ending_Adams1
		{
			ConnectTo[]=
			{
				"tsp_Acts_Ending_Adams3",
				0.001
			};
			soundEdge[]={0.223776,0.37762201,0.55944097,0.74125898,0.95804203};
			speed=0.043499999;
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_ending_adams2.rtm";
			showHandGun = 1;
		};
		class tsp_Acts_Ending_Adams3: tsp_Acts_Ending_Adams1
		{
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
			speed=0.2098;
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_ending_adams3.rtm";
			showHandGun = 1;
		};
		class tsp_Acts_Ending_Lacey1: CutSceneAnimationBase
		{
			speed=0.13330001;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_ending_lacey1.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.164444,0.29333299,0.426667,0.57777798,0.73777801,0.89777797};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=5;
			headBobStrength=-1;
			preload=1;
			enableDirectControl=0;
			ConnectTo[]=
			{
				"tsp_Acts_Ending_Lacey2",
				0.001
			};
			aiming="tsp_AimingNo";
			aimingBody="tsp_AimingUpNo";
		};
		class tsp_Acts_Ending_Lacey2: tsp_Acts_Ending_Lacey1
		{
			speed=0.039299998;
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_ending_lacey2.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_Ending_Lacey3",
				0.001
			};
		};
		class tsp_Acts_Ending_Lacey3: tsp_Acts_Ending_Lacey1
		{
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_ending_lacey3.rtm";
			showHandGun = 1;
			speed=0.36149999;
			headBobMode=5;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
			soundEdge[]={0.31325299,0.79518098};
		};
		class tsp_Acts_FarmIncident_Adams1: CutSceneAnimationBase
		{
			speed=0.25209999;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_farmincident_adams1.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.15966401,0.33613399,0.51260501,0.73368901,0.92436999};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=0;
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]=
			{
				"tsp_Acts_FarmIncident_Adams2",
				0.001
			};
		};
		class tsp_Acts_FarmIncident_Adams2: tsp_Acts_FarmIncident_Adams1
		{
			ConnectTo[]=
			{
				"tsp_Acts_FarmIncident_Adams3",
				0.001
			};
			soundEdge[]={0.168539,0.46067399};
			speed=0.33700001;
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_farmincident_adams2.rtm";
			showHandGun = 1;
		};
		class tsp_Acts_FarmIncident_Adams3: tsp_Acts_FarmIncident_Adams1
		{
			leftHandIKCurve[]={0,1,0.237,1,0.23830099,0,0.29699999,0,0.29805601,1,0.36700001,1,0.368,0,0.41499999,0,0.416127,1,0.50400001,1,0.505,0,0.58399999,0,0.58531302,1,0.71700001,1,0.718503,0,0.89399999,0,0.89499998,1};
			weaponIK=1;
			rightHandIKCurve[]={1};
			InterpolateTo[]={};
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_farmincident_adams3.rtm";
			showHandGun = 1;
			speed=0.021600001;
		};
		class tsp_Acts_FarmIncident_Commander: CutSceneAnimationBase
		{
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0,1,0.368,1,0.369443,0,0.38800001,0,0.38947999,1,0.699,1,0.69999999,0,0.72399998,0,0.72510999,1};
			speed=0.0188;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_farmincident_commander.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.60763103,0.72714198,0.74730003,0.820014,0.83441299,0.87401003,0.89200902,0.94600397};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
		};
		class tsp_Acts_FarmIncident_Lacey1: CutSceneAnimationBase
		{
			speed=0.29409999;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_farmincident_lacey1.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.14705899,0.36274499,0.54901999,0.76470602,0.97058803};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={0};
			headBobMode=1;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]=
			{
				"tsp_Acts_FarmIncident_Lacey2",
				0.001
			};
			enableDirectControl=0;
		};
		class tsp_Acts_FarmIncident_Lacey2: tsp_Acts_FarmIncident_Lacey1
		{
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_farmincident_lacey2.rtm";
			showHandGun = 1;
			ConnectTo[]=
			{
				"tsp_Acts_FarmIncident_Lacey3",
				0.001
			};
			soundEdge[]={0.29069799,0.593023};
			speed=0.3488;
		};
		class tsp_Acts_FarmIncident_Lacey3: tsp_Acts_FarmIncident_Lacey1
		{
			leftHandIKCurve[]={0,1,0.28299999,1,0.28400001,0,0.336,0,0.33700001,1,0.86000001,1,0.861,0,0.93300003,0,0.93400002,1,1,1};
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_farmincident_lacey3.rtm";
			showHandGun = 1;
			weaponIK=1;
			rightHandIKCurve[]={1};
			ConnectTo[]=
			{
				"tsp_Acts_FarmIncident_Lacey4",
				0.001
			};
			speed=0.0261;
		};
		class tsp_Acts_FarmIncident_Lacey4: tsp_Acts_FarmIncident_Lacey1
		{
			leftHandIKCurve[]={0};
			weaponIK=1;
			ConnectTo[]=
			{
				"tsp_AmovPercMstpSlowWrflDnon",
				0.001
			};
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_farmincident_lacey4.rtm";
			showHandGun = 1;
			speed=0.1163;
			soundEdge[]={0.186047,0.33333299,0.48062,0.58914697};
		};
		class tsp_Acts_HeliCargo_in: CutSceneAnimationBase
		{
			speed=0.26789999;
			looped=0;
			actions="tsp_Acts_Helicargo_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_helicargo_in.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={1};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			ConnectTo[]=
			{
				"tsp_Acts_HeliCargo_loop",
				0.001
			};
		};
		class tsp_Acts_HeliCargo_loop: CutSceneAnimationBase
		{
			speed=0.080200002;
			looped=1;
			actions="tsp_Acts_Helicargo_actions";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_helicargo_loop.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
			soundEdge[]={0.89999998};
			legs="legsDefault";
			collisionShape="A3\Anims_F\Data\Geom\Sdr\geom_empty.p3d";
			canBlendStep=0;
			boundingSphere=30;
			weaponIK=1;
			rightHandIKCurve[]={1};
			leftHandIKCurve[]={1};
			headBobMode=5;
			headBobStrength=-0.5;
			preload=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_HeliCargoHopInSignal",
				0.001,
				"tsp_Acts_HeliCargoPointing",
				0.001,
				"tsp_Acts_HeliCargoTalking_in",
				0.001,
				"tsp_Acts_HeliCargo_out",
				0.001
			};
			ConnectTo[]=
			{
				"tsp_Acts_HeliCargo_loop",
				0.001
			};
		};
		class tsp_Acts_HeliCargo_out: CutSceneAnimationBase
		{
			speed=0.26789999;
			looped=0;
			actions="StaticCutsceneLoopPlayerWalk";
			moveset = "custom";
			file="A3\anims_f_bootcamp\data\anim\sdr\cts\acts_helicargo_out.rtm";
			showHandGun = 1;
			soundEnabled=1;
			soundOverride="walk";
