		curatorCanAttach = 1;
	};
};

//-- ANIMATIONS
class CfgMovesBasic {
    class ManActions {
		tsp_melee_fistReady[] = {"tsp_melee_fistReady", "Gesture"};
		tsp_melee_fistReady1[] = {"tsp_melee_fistReady1", "Gesture"};
		tsp_melee_fistReady2[] = {"tsp_melee_fistReady2", "Gesture"};
		tsp_melee_fistReady3[] = {"tsp_melee_fistReady3", "Gesture"};
		tsp_melee_fistBlock[] = {"tsp_melee_fistBlock", "Gesture"};
		tsp_melee_fistPunchRight[] = {"tsp_melee_fistPunchRight", "Gesture"};
		tsp_melee_fistPunchLeft[] = {"tsp_melee_fistPunchLeft", "Gesture"};
		tsp_melee_fistPunchBig[] = {"tsp_melee_fistPunchBig", "Gesture"};
		tsp_melee_fistPush[] = {"tsp_melee_fistPush", "Gesture"};
		tsp_melee_rifleReady[] = {"tsp_melee_rifleReady", "Gesture"};
		tsp_melee_rifleBlock[] = {"tsp_melee_rifleBlock", "Gesture"};
		tsp_melee_rifleBlock1[] = {"tsp_melee_rifleBlock1", "Gesture"};
		tsp_melee_rifleSlashRight[] = {"tsp_melee_rifleSlashRight", "Gesture"};
		tsp_melee_rifleSlashLeft[] = {"tsp_melee_rifleSlashLeft", "Gesture"};
		tsp_melee_rifleButt[] = {"tsp_melee_rifleButt", "Gesture"};
		tsp_melee_rifleJab[] = {"tsp_melee_rifleJab", "Gesture"};
		tsp_melee_rifleBayonet[] = {"tsp_melee_rifleBayonet", "Gesture"};
		tsp_melee_rifleBayonet1[] = {"tsp_melee_rifleBayonet1", "Gesture"};
		tsp_melee_pistolReady[] = {"tsp_melee_pistolReady", "Gesture"};
		tsp_melee_pistolBlock[] = {"tsp_melee_pistolBlock", "Gesture"};
		tsp_melee_pistolSlashRight[] = {"tsp_melee_pistolSlashRight", "Gesture"};
		tsp_melee_pistolSlashLeft[] = {"tsp_melee_pistolSlashLeft", "Gesture"};
		tsp_melee_pistolButt[] = {"tsp_melee_pistolButt", "Gesture"};
		tsp_melee_knifeDownReady[] = {"tsp_melee_knifeDownReady", "Gesture"};
		tsp_melee_knifeDownReady1[] = {"tsp_melee_knifeDownReady1", "Gesture"};
		tsp_melee_knifeDownReady2[] = {"tsp_melee_knifeDownReady2", "Gesture"};
		tsp_melee_knifeDownSlashRight[] = {"tsp_melee_knifeDownSlashRight", "Gesture"};
		tsp_melee_knifeDownStab[] = {"tsp_melee_knifeDownStab", "Gesture"};
		tsp_melee_knifeUpReady[] = {"tsp_melee_knifeUpReady", "Gesture"};
		tsp_melee_knifeUpReady1[] = {"tsp_melee_knifeUpReady1", "Gesture"};
		tsp_melee_knifeUpSlashRight[] = {"tsp_melee_knifeUpSlashRight", "Gesture"};
		tsp_melee_knifeUpStab[] = {"tsp_melee_knifeUpStab", "Gesture"};
		tsp_melee_knifeBlock[] = {"tsp_melee_knifeBlock", "Gesture"};
		tsp_melee_knifeSlashLeft[] = {"tsp_melee_knifeSlashLeft", "Gesture"};
		tsp_melee_spadeReady[] = {"tsp_melee_spadeReady", "Gesture"};
		tsp_melee_spadeBlock[] = {"tsp_melee_spadeBlock", "Gesture"};
		tsp_melee_spadeSmash[] = {"tsp_melee_spadeSmash", "Gesture"};
		tsp_melee_axeReady[] = {"tsp_melee_axeReady", "Gesture"};
		tsp_melee_axeBlock[] = {"tsp_melee_axeBlock", "Gesture"};
		tsp_melee_axeSlashRight[] = {"tsp_melee_axeSlashRight", "Gesture"};
		tsp_melee_axeSlashLeft[] = {"tsp_melee_axeSlashLeft", "Gesture"};
		tsp_melee_axeSmash[] = {"tsp_melee_axeSmash", "Gesture"};
		tsp_melee_sledgeSlam[] = {"tsp_melee_sledgeSlam", "Gesture"};
		tsp_melee_saberReady[] = {"tsp_melee_saberReady", "Gesture"};
		tsp_melee_saberBlock[] = {"tsp_melee_saberBlock", "Gesture"};
		tsp_melee_saberSlashRight[] = {"tsp_melee_saberSlashRight", "Gesture"};
		tsp_melee_saberSlashLeft[] = {"tsp_melee_saberSlashLeft", "Gesture"};
		tsp_melee_saberLunge[] = {"tsp_melee_saberLunge", "Gesture"};
	};
};
class CfgGesturesMale {
	skeletonName = "OFP2_ManSkeleton";
	class States {  //-- Gestures
		class GestureNo;
		class tsp_melee_fistReady: GestureNo {file = "tsp_melee\anim\fistReady.rtm"; mask = "meleeFist"; looped = 1; enableOptics = 0; interpolationSpeed = 5; leftHandIKCurve[] = {0}; rightHandIKCurve[] = {0};};
		class tsp_melee_fistReady1: tsp_melee_fistReady {file = "tsp_melee\anim\fistReady1.rtm";};
		class tsp_melee_fistReady2: tsp_melee_fistReady {file = "tsp_melee\anim\fistReady2.rtm";};
		class tsp_melee_fistReady3: tsp_melee_fistReady {file = "tsp_melee\anim\fistReady3.rtm";};
		class tsp_melee_fistBlock: tsp_melee_fistReady {file = "tsp_melee\anim\fistBlock.rtm";};
		class tsp_melee_fistPunchRight: tsp_melee_fistReady {file = "tsp_melee\anim\fistPunchRight.rtm"; mask = "meleeFistSpine"; speed = 2; looped = 0;};
		class tsp_melee_fistPunchLeft: tsp_melee_fistPunchRight {file = "tsp_melee\anim\fistPunchLeft.rtm";};
		class tsp_melee_fistPunchBig: tsp_melee_fistPunchRight {file = "tsp_melee\anim\fistPunchBig.rtm"; speed = 1;};
		class tsp_melee_fistPush: tsp_melee_fistPunchBig {file = "tsp_melee\anim\fistPush.rtm";};
		class tsp_melee_rifleReady: tsp_melee_fistReady {file = "tsp_melee\anim\rifleReady.rtm"; mask = "meleeRifle"; leftHandIKCurve[] = {1}; rightHandIKCurve[] = {1};};
		class tsp_melee_rifleBlock: tsp_melee_rifleReady {file = "tsp_melee\anim\rifleBlock.rtm";};
		class tsp_melee_rifleBlock1: tsp_melee_rifleBlock {file = "tsp_melee\anim\rifleBlock1.rtm";};
		class tsp_melee_rifleSlashRight: tsp_melee_rifleReady {file = "tsp_melee\anim\rifleSlashRight.rtm"; mask = "meleeRifleSpine"; speed = 2; looped = 0;};
		class tsp_melee_rifleSlashLeft: tsp_melee_rifleSlashRight {file = "tsp_melee\anim\rifleSlashLeft.rtm";};
		class tsp_melee_rifleButt: tsp_melee_rifleSlashRight {file = "tsp_melee\anim\rifleButt.rtm"; mask = "meleeRifleSpineHeavy"; speed = 1;};
		class tsp_melee_rifleJab: tsp_melee_rifleButt {file = "tsp_melee\anim\rifleJab.rtm"; speed = 1.4;};
		class tsp_melee_rifleBayonet: tsp_melee_rifleButt {file = "tsp_melee\anim\rifleBayonet.rtm";};
		class tsp_melee_rifleBayonet1: tsp_melee_rifleButt {file = "tsp_melee\anim\rifleBayonet1.rtm";};
		class tsp_melee_pistolReady: tsp_melee_rifleReady {file = "tsp_melee\anim\pistolReady.rtm"; mask = "meleePistol"; showHandgun = 1;};
		class tsp_melee_pistolBlock: tsp_melee_pistolReady {file = "tsp_melee\anim\pistolBlock.rtm"; speed = 0.5; mask = "meleePistolBlock"; canPullTrigger = 1; disableWeapons = 0;};
		class tsp_melee_pistolSlashRight: tsp_melee_pistolReady {file = "tsp_melee\anim\pistolSlashRight.rtm"; mask = "meleePistolSpine"; speed = 2; looped = 0;};
		class tsp_melee_pistolSlashLeft: tsp_melee_pistolSlashRight {file = "tsp_melee\anim\pistolSlashLeft.rtm";};
		class tsp_melee_pistolButt: tsp_melee_pistolSlashRight {file = "tsp_melee\anim\pistolButt.rtm"; mask = "meleePistolSpineHeavy"; speed = 1;};
		class tsp_melee_knifeDownReady: tsp_melee_fistReady {file = "tsp_melee\anim\knifeDownReady.rtm"; mask = "meleeKnife"; showHandgun = 1; canPullTrigger = 0;};
		class tsp_melee_knifeDownReady1: tsp_melee_knifeDownReady {file = "tsp_melee\anim\knifeDownReady1.rtm";};
		class tsp_melee_knifeDownReady2: tsp_melee_knifeDownReady {file = "tsp_melee\anim\knifeDownReady2.rtm";};
		class tsp_melee_knifeDownSlashRight: tsp_melee_knifeDownReady {file = "tsp_melee\anim\pistolSlashRight.rtm"; mask = "meleeKnifeSpine"; speed = 2; looped = 0;};
		class tsp_melee_knifeDownStab: tsp_melee_knifeDownSlashRight {file = "tsp_melee\anim\knifeDownStab.rtm"; speed = 1;};
		class tsp_melee_knifeUpReady: tsp_melee_knifeDownReady {file = "tsp_melee\anim\knifeUpReady.rtm";};
		class tsp_melee_knifeUpReady1: tsp_melee_knifeDownReady {file = "tsp_melee\anim\knifeUpReady1.rtm";};
		class tsp_melee_knifeUpSlashRight: tsp_melee_knifeDownSlashRight {file = "tsp_melee\anim\knifeUpSlashRight.rtm";};
		class tsp_melee_knifeUpStab: tsp_melee_knifeDownStab {file = "tsp_melee\anim\knifeUpStab.rtm";};
		class tsp_melee_knifeBlock: tsp_melee_knifeDownReady {file = "tsp_melee\anim\pistolBlock.rtm"; rightHandIKCurve[] = {1};};
		class tsp_melee_knifeSlashLeft: tsp_melee_knifeDownSlashRight {file = "tsp_melee\anim\pistolSlashLeft.rtm";};
		class tsp_melee_spadeReady: tsp_melee_knifeDownReady {file = "tsp_melee\anim\spadeReady.rtm";};
		class tsp_melee_spadeBlock: tsp_melee_knifeBlock {file = "tsp_melee\anim\spadeBlock.rtm";};
		class tsp_melee_spadeSmash: tsp_melee_knifeDownSlashRight {file = "tsp_melee\anim\spadeSmash.rtm"; speed = 1.5;};
		class tsp_melee_axeReady: tsp_melee_rifleReady {file = "tsp_melee\anim\axeReady.rtm"; mask = "meleeLauncher";};
		class tsp_melee_axeBlock: tsp_melee_axeReady {file = "tsp_melee\anim\axeBlock.rtm";};
		class tsp_melee_axeSlashRight: tsp_melee_axeReady {file = "tsp_melee\anim\axeSlashRight.rtm"; mask = "meleeLauncherSpine"; speed = 1.5; looped = 0;};
		class tsp_melee_axeSlashLeft: tsp_melee_axeSlashRight {file = "tsp_melee\anim\axeSlashLeft.rtm";};
		class tsp_melee_axeSmash: tsp_melee_axeSlashLeft {file = "tsp_melee\anim\axeSmash.rtm"; speed = 1.2;};
		class tsp_melee_sledgeSlam: tsp_melee_axeSmash {file = "tsp_melee\anim\sledgeSlam.rtm";};

		class tsp_melee_saberReady: tsp_melee_knifeUpReady {file = "tsp_melee\anim\saberReady.rtm"; mask = "meleeSaber";};
		class tsp_melee_saberBlock: tsp_melee_saberReady {file = "tsp_melee\anim\saberBlock.rtm"; mask = "meleeSaber";};
		class tsp_melee_saberSlashRight: tsp_melee_knifeUpSlashRight {file = "tsp_melee\anim\knifeUpSlashRight.rtm"; mask = "meleeSaber";};
		class tsp_melee_saberSlashLeft: tsp_melee_knifeSlashLeft {file = "tsp_melee\anim\pistolSlashLeft.rtm"; mask = "meleeSaber";};
		class tsp_melee_saberLunge: tsp_melee_knifeUpStab {file = "tsp_melee\anim\saberLunge.rtm"; mask = "meleeSaber";};
	};
	class BlendAnims {  //-- Masks
		meleeFist[] = {
			"Neck", 0,
			"Spine", 0,
			"Spine1", 0,
			"Spine2", 0,
			"Spine3", 0,
			"LeftShoulder", 1,
			"LeftArm", 1,
			"LeftArmRoll", 1,
			"LeftForeArm", 1,
			"LeftForeArmRoll", 1,
			"LeftHand", 1,
			"LeftHandRing", 1,
			"LeftHandPinky1", 1,
			"LeftHandPinky2", 1,
			"LeftHandPinky3", 1,
			"LeftHandRing1", 1,
			"LeftHandRing2", 1,
			"LeftHandRing3", 1,
			"LeftHandMiddle1", 1,
			"LeftHandMiddle2", 1,
			"LeftHandMiddle3", 1,
			"LeftHandIndex1", 1,
			"LeftHandIndex2", 1,
			"LeftHandIndex3", 1,
			"LeftHandThumb1", 1,
			"LeftHandThumb2", 1,
			"LeftHandThumb3", 1,
			"RightShoulder", 1,
			"RightArm", 1,
			"RightArmRoll", 1,
			"RightForeArm", 1,
			"RightForeArmRoll", 1,
			"RightHand", 1,
			"RightHandRing", 1,
			"RightHandPinky1", 1,
			"RightHandPinky2", 1,
			"RightHandPinky3", 1,
			"RightHandRing1", 1,
			"RightHandRing2", 1,
			"RightHandRing3", 1,
			"RightHandMiddle1", 1,
			"RightHandMiddle2", 1,
			"RightHandMiddle3", 1,
			"RightHandIndex1", 1,
			"RightHandIndex2", 1,
			"RightHandIndex3", 1,
			"RightHandThumb1", 1,
			"RightHandThumb2", 1,
			"RightHandThumb3", 1
		};
		meleeFistSpine[] = {
			"Neck", 0.5,
			"Spine", 0.7,
			"Spine1", 0.7,
			"Spine2", 0.8,
			"Spine3", 0.9,
			"LeftShoulder", 1,
			"LeftArm", 1,
			"LeftArmRoll", 1,
			"LeftForeArm", 1,
			"LeftForeArmRoll", 1,
			"LeftHand", 1,
			"LeftHandRing", 1,
			"LeftHandPinky1", 1,
			"LeftHandPinky2", 1,
			"LeftHandPinky3", 1,
			"LeftHandRing1", 1,
			"LeftHandRing2", 1,
			"LeftHandRing3", 1,
			"LeftHandMiddle1", 1,
			"LeftHandMiddle2", 1,
			"LeftHandMiddle3", 1,
			"LeftHandIndex1", 1,
			"LeftHandIndex2", 1,
			"LeftHandIndex3", 1,
			"LeftHandThumb1", 1,
			"LeftHandThumb2", 1,
			"LeftHandThumb3", 1,
			"RightShoulder", 1,
			"RightArm", 1,
			"RightArmRoll", 1,
			"RightForeArm", 1,
			"RightForeArmRoll", 1,
			"RightHand", 1,
			"RightHandRing", 1,
			"RightHandPinky1", 1,
			"RightHandPinky2", 1,
			"RightHandPinky3", 1,
			"RightHandRing1", 1,
			"RightHandRing2", 1,
			"RightHandRing3", 1,
			"RightHandMiddle1", 1,
			"RightHandMiddle2", 1,
			"RightHandMiddle3", 1,
			"RightHandIndex1", 1,
			"RightHandIndex2", 1,
			"RightHandIndex3", 1,
			"RightHandThumb1", 1,
			"RightHandThumb2", 1,
			"RightHandThumb3", 1
		};
		meleeRifle[] = {
			"Weapon", 1,
			"Neck", 0,
			"Spine", 0,
			"Spine1", 0,
			"Spine2", 0,
			"Spine3", 0
		};
		meleeRifleSpine[] = {
			"Weapon", 1,
			"Neck", 0.5,
			"Spine", 0.7,
			"Spine1", 0.7,
			"Spine2", 0.8,
			"Spine3", 0.9
		};		
		meleeRifleSpineHeavy[] = {
			"Weapon", 1,
			"Neck", 0.5,
			"Spine", 0.85,
			"Spine1", 0.85,
			"Spine2", 0.85,
			"Spine3", 0.85
		};
		meleePistol[] = {
			"Neck", 0,
			"Spine", 0,
			"Spine1", 0,
			"Spine2", 0,
			"Spine3", 0,
			"LeftShoulder", 1,
			"LeftArm", 1,
			"LeftArmRoll", 1,
			"LeftForeArm", 1,
			"LeftForeArmRoll", 1,
			"LeftHand", 1,			
			"RightShoulder", 1,
			"RightArm", 1,
			"RightArmRoll", 1,
			"RightForeArm", 1,
			"RightForeArmRoll", 1,
			"RightHand", 1,
		};
		meleePistolBlock[] = {
			"Neck", 0,
			"Spine", 0,
			"Spine1", 0,
			"Spine2", 0,
			"Spine3", 0,
			"LeftShoulder", 1,
			"LeftArm", 1,
			"LeftArmRoll", 1,
			"LeftForeArm", 1,
			"LeftForeArmRoll", 1,
			"LeftHand", 1,
			"LeftHandRing", 1,
			"LeftHandPinky1", 1,
			"LeftHandPinky2", 1,
			"LeftHandPinky3", 1,
			"LeftHandRing1", 1,
			"LeftHandRing2", 1,
			"LeftHandRing3", 1,
			"LeftHandMiddle1", 1,
			"LeftHandMiddle2", 1,
			"LeftHandMiddle3", 1,
			"LeftHandIndex1", 1,
			"LeftHandIndex2", 1,
			"LeftHandIndex3", 1,
			"LeftHandThumb1", 1,
			"LeftHandThumb2", 1,
			"LeftHandThumb3", 1,
			"RightShoulder", 1,
			"RightArm", 1,
			"RightArmRoll", 1,
			"RightForeArm", 1,
			"RightForeArmRoll", 1,
			"RightHand", 1
		};
		meleePistolSpine[] = {
			"Neck", 0.5,
			"Spine", 0.7,
			"Spine1", 0.7,
			"Spine2", 0.8,
			"Spine3", 0.9,
			"LeftShoulder", 1,
			"LeftArm", 1,
			"LeftArmRoll", 1,
			"LeftForeArm", 1,
			"LeftForeArmRoll", 1,
			"LeftHand", 1,			
			"RightShoulder", 1,
			"RightArm", 1,
			"RightArmRoll", 1,
			"RightForeArm", 1,
			"RightForeArmRoll", 1,
			"RightHand", 1,
		};
		meleePistolSpineHeavy[] = {
			"Neck", 0.5,
			"Spine", 1,
			"Spine1", 1,
			"Spine2", 1,
			"Spine3", 1,
			"LeftShoulder", 1,
			"LeftArm", 1,
			"LeftArmRoll", 1,
			"LeftForeArm", 1,
			"LeftForeArmRoll", 1,
			"LeftHand", 1,			
			"RightShoulder", 1,
			"RightArm", 1,
			"RightArmRoll", 1,
			"RightForeArm", 1,
			"RightForeArmRoll", 1,
			"RightHand", 1,
		};
		meleeKnife[] = {
			"Neck", 0.1,
			"Spine", 0.2,
			"Spine1", 0.3,
			"Spine2", 0.4,
			"Spine3", 0.5,
			"LeftShoulder", 1,
			"LeftArm", 1,
			"LeftArmRoll", 1,
			"LeftForeArm", 1,
			"LeftForeArmRoll", 1,
			"LeftHand", 1,
			"LeftHandRing", 1,
			"LeftHandPinky1", 1,
			"LeftHandPinky2", 1,
			"LeftHandPinky3", 1,
			"LeftHandRing1", 1,
			"LeftHandRing2", 1,
			"LeftHandRing3", 1,
			"LeftHandMiddle1", 1,
			"LeftHandMiddle2", 1,
			"LeftHandMiddle3", 1,
			"LeftHandIndex1", 1,
			"LeftHandIndex2", 1,
			"LeftHandIndex3", 1,
			"LeftHandThumb1", 1,
			"LeftHandThumb2", 1,
			"LeftHandThumb3", 1,
			"RightShoulder", 1,
			"RightArm", 1,
			"RightArmRoll", 1,
			"RightForeArm", 1,
			"RightForeArmRoll", 1,
			"RightHand", 1,
			"RightHandRing", 1,
			"RightHandPinky1", 1,
			"RightHandPinky2", 1,
			"RightHandPinky3", 1,
			"RightHandRing1", 1,
			"RightHandRing2", 1,
			"RightHandRing3", 1,
			"RightHandMiddle1", 1,
			"RightHandMiddle2", 1,
			"RightHandMiddle3", 1,
			"RightHandIndex1", 1,
			"RightHandIndex2", 1,
			"RightHandIndex3", 1,
			"RightHandThumb1", 1,
			"RightHandThumb2", 1,
			"RightHandThumb3", 1
		};
		meleeKnifeSpine[] = {
			"Neck", 0.5,
			"Spine", 0.7,
			"Spine1", 0.7,
			"Spine2", 0.8,
			"Spine3", 0.9,
			"LeftShoulder", 1,
			"LeftArm", 1,
			"LeftArmRoll", 1,
			"LeftForeArm", 1,
			"LeftForeArmRoll", 1,
			"LeftHand", 1,
			"LeftHandRing", 1,
			"LeftHandPinky1", 1,
			"LeftHandPinky2", 1,
			"LeftHandPinky3", 1,
			"LeftHandRing1", 1,
			"LeftHandRing2", 1,
			"LeftHandRing3", 1,
			"LeftHandMiddle1", 1,
			"LeftHandMiddle2", 1,
			"LeftHandMiddle3", 1,
			"LeftHandIndex1", 1,
			"LeftHandIndex2", 1,
			"LeftHandIndex3", 1,
			"LeftHandThumb1", 1,
			"LeftHandThumb2", 1,
			"LeftHandThumb3", 1,
			"RightShoulder", 1,
			"RightArm", 1,
			"RightArmRoll", 1,
			"RightForeArm", 1,
			"RightForeArmRoll", 1,
			"RightHand", 1,
			"RightHandRing", 1,
			"RightHandPinky1", 1,
			"RightHandPinky2", 1,
			"RightHandPinky3", 1,
			"RightHandRing1", 1,
			"RightHandRing2", 1,
			"RightHandRing3", 1,
			"RightHandMiddle1", 1,
			"RightHandMiddle2", 1,
			"RightHandMiddle3", 1,
			"RightHandIndex1", 1,
			"RightHandIndex2", 1,
			"RightHandIndex3", 1,
			"RightHandThumb1", 1,
			"RightHandThumb2", 1,
			"RightHandThumb3", 1
		};
		meleeLauncher[] = {
			"Launcher", 1,
			"Neck", 0,
			"Spine", 0,
			"Spine1", 0,
			"Spine2", 0,
			"Spine3", 0
		};
		meleeLauncherSpine[] = {
			"Launcher", 1,
			"Neck", 0.5,
			"Spine", 1,
			"Spine1", 1,
			"Spine2", 1,
			"Spine3", 1
		};
		meleeSaber[] = {
			"Neck", 0.1,
			"Spine", 0.2,
			"Spine1", 0.3,
			"Spine2", 0.4,
			"Spine3", 0.5,
			"RightShoulder", 1,
			"RightArm", 1,
			"RightArmRoll", 1,
			"RightForeArm", 1,
			"RightForeArmRoll", 1,
			"RightHand", 1,
			"RightHandRing", 1,
			"RightHandPinky1", 1,
			"RightHandPinky2", 1,
			"RightHandPinky3", 1,
			"RightHandRing1", 1,
			"RightHandRing2", 1,
			"RightHandRing3", 1,
			"RightHandMiddle1", 1,
			"RightHandMiddle2", 1,
			"RightHandMiddle3", 1,
			"RightHandIndex1", 1,
			"RightHandIndex2", 1,
			"RightHandIndex3", 1,
			"RightHandThumb1", 1,
			"RightHandThumb2", 1,
			"RightHandThumb3", 1
		};
	};
};
class CfgMovesMaleSdr: CfgMovesBasic {
