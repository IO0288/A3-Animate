    class States {  //-- Animations
        class CutSceneAnimationBase;

		//-- Kick
        class tsp_melee_fistKick: CutSceneAnimationBase {
			forceAim = 0;
			weaponIK = 0;
			canReload = 0;
			head = "headDefault";
			speed = 1.5;	
			interpolationSpeed = 5;			
			file = "tsp_melee\anim\fistKick.rtm";
			InterpolateTo[] = {"AmovPercMstpSnonWnonDnon", 1, "AmovPercMstpSnonWnonDnon", 1};
			InterpolateFrom[] = {"AmovPercMstpSnonWnonDnon", 1, "AmovPercMstpSnonWnonDnon", 1};
			leftHandIKCurve[] = {1};
			rightHandIKCurve[] = {1};
			looped = 0;
		};
        class tsp_melee_rifleKick: tsp_melee_fistKick {
			weaponIK = 1; file = "tsp_melee\anim\rifleKick.rtm"; 
			InterpolateTo[] = {"AmovPercMstpSrasWrflDnon", 1, "AmovPknlMstpSrasWrflDnon", 1};
			InterpolateFrom[] = {"AmovPercMstpSrasWrflDnon", 1, "AmovPknlMstpSrasWrflDnon", 1};
		};
        class tsp_melee_pistolKick: tsp_melee_fistKick {
			weaponIK = 0; showHandgun = 1; 
			InterpolateTo[] = {"AmovPercMstpSrasWpstDnon", 1, "AmovPknlMstpSrasWpstDnon", 1};
			InterpolateFrom[] = {"AmovPercMstpSrasWpstDnon", 1, "AmovPknlMstpSrasWpstDnon", 1};
		};
		class tsp_melee_axeKick: tsp_melee_fistKick {
			weaponIK = 4; 
			InterpolateTo[] = {"AmovPercMstpSrasWlnrDnon", 1, "AmovPknlMstpSrasWlnrDnon", 1};
			InterpolateFrom[] = {"AmovPercMstpSrasWlnrDnon", 1, "AmovPknlMstpSrasWlnrDnon", 1};
		};

		//-- Dodge
        class tsp_melee_fist_dodge_left: tsp_melee_fistKick {speed = 2; file = "tsp_melee\anim\dodgeLeft.rtm";};
        class tsp_melee_rifle_dodge_left: tsp_melee_rifleKick {speed = 2; file = "tsp_melee\anim\dodgeLeft.rtm";};
        class tsp_melee_pistol_dodge_left: tsp_melee_pistolKick {speed = 2; file = "tsp_melee\anim\dodgeLeft.rtm";};
		class tsp_melee_axe_dodge_left: tsp_melee_axeKick {speed = 2; file = "tsp_melee\anim\dodgeLeft.rtm";};
		class tsp_melee_fist_dodge_right: tsp_melee_fist_dodge_left {file = "tsp_melee\anim\dodgeRight.rtm";};
		class tsp_melee_rifle_dodge_right: tsp_melee_rifle_dodge_left {file = "tsp_melee\anim\dodgeRight.rtm";};
		class tsp_melee_pistol_dodge_right: tsp_melee_pistol_dodge_left {file = "tsp_melee\anim\dodgeRight.rtm";};
		class tsp_melee_axe_dodge_right: tsp_melee_axe_dodge_left {file = "tsp_melee\anim\dodgeRight.rtm";};

		//-- Stun
		class tsp_melee_fistStun: tsp_melee_fistKick {interpolationSpeed = 5; speed = 3; file = "tsp_melee\anim\fistStun.rtm";};
		class tsp_melee_rifleStun: tsp_melee_rifleKick {interpolationSpeed = 5;	speed = 3; file = "tsp_melee\anim\rifleStun.rtm"; leftHandIKCurve[] = {0};};
        class tsp_melee_pistolStun: tsp_melee_pistolKick {interpolationSpeed = 5; speed = 3; file = "tsp_melee\anim\fistStun.rtm"; leftHandIKCurve[] = {0};};

		//-- Special
        class tsp_melee_fistAttacker: tsp_melee_fistKick {speed = 0.35; file = "tsp_melee\anim\fistAttacker.rtm"; limitGunMovement = 0;};
        class tsp_melee_fistVictim: tsp_melee_fistAttacker {file = "tsp_melee\anim\fistVictim.rtm"; InterpolateTo[] = {"Unconscious", 1}; ignoreMinPlayTime[] = {"Unconscious"}; limitGunMovement = 0;};
        class tsp_melee_knifeDownAttacker: tsp_melee_pistolKick {speed = 0.55; file = "tsp_melee\anim\knifeDownAttacker.rtm"; limitGunMovement = 0;};
        class tsp_melee_knifeUpAttacker: tsp_melee_knifeDownAttacker {file = "tsp_melee\anim\knifeUpAttacker.rtm"; limitGunMovement = 0;};
        class tsp_melee_knifeVictim: tsp_melee_knifeDownAttacker {file = "tsp_melee\anim\knifeVictim.rtm"; InterpolateTo[] = {"Unconscious", 1}; ignoreMinPlayTime[] = {"Unconscious"}; limitGunMovement = 0;};
	};
};
