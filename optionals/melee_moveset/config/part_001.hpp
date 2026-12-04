class CfgPatches {
	class tsp_melee_moveset {
        requiredVersion = 2.20;
		requiredAddons[] = {
			"A3_Anims_F", 
			"A3_Anims_F_AoW", 
			"A3_Anims_F_Bootcamp", 
			"A3_Anims_F_Config_Sdr", 
			"A3_Anims_F_Config_Sdr_WeaponSwitching", 
			"A3_Anims_F_Data", 
			"A3_Anims_F_Enoch", 
			"A3_Anims_F_EPA", 
			"A3_Anims_F_EPC", 
			"A3_Anims_F_Exp", 
			"A3_Anims_F_Exp_A", 
			"A3_Anims_F_Exp_Revive", 
			"A3_Anims_F_Heli", 
			"A3_Anims_F_Jets", 
			"A3_Anims_F_Kart", 
			"A3_Anims_F_Mark", 
			"A3_Anims_F_Mark_Deployment", 
			"A3_Anims_F_Mod",
			"tsp_melee"
		};
		units[] = {};
	};
};

//-- FUNCTIONS
class Extended_PostInit_EventHandlers {class tsp_melee_moveset_init {init = "[] spawn compileScript ['\tsp_melee_moveset\init.sqf']";};};

//(")(Aadj\w+", )(\w.\w+)
//$1$2100,
//                $1tsp_$2$3
//-- ANIMATIONS (////-- ADDED)

//-- ONLY KEEP STAND AND CROUCH???

class CfgMovesBasic
{
	class Default;
	class HealBase;
	class HealBaseRfl;
	class StandBase;
	class DefaultDie;
	class Actions
	{
		class NoActions;
		class CutsceneLoop;
		class tsp_RifleBaseLowStandActions: NoActions
		{
			LimpF="tsp_AmovPercMlmpSlowWrflDf";
			LimpLF="tsp_AmovPercMlmpSlowWrflDfl";
			LimpRF="tsp_AmovPercMlmpSlowWrflDfr";
			LimpL="tsp_AmovPercMlmpSlowWrflDl";
			LimpR="tsp_AmovPercMlmpSlowWrflDr";
			LimpB="tsp_AmovPercMlmpSlowWrflDb";
			LimpLB="tsp_AmovPercMlmpSlowWrflDbl";
			LimpRB="tsp_AmovPercMlmpSlowWrflDbr";
			stop="tsp_AmovPercMstpSlowWrflDnon";
			default="tsp_AmovPercMstpSlowWrflDnon";
			StopRelaxed="tsp_AidlPercMstpSlowWrflDnon_AI";
			turnL="tsp_AmovPercMstpSlowWrflDnon_turnL";
			turnR="tsp_AmovPercMstpSlowWrflDnon_turnR";
			turnLRelaxed="tsp_AmovPercMstpSlowWrflDnon_turnL";
			turnRRelaxed="tsp_AmovPercMstpSlowWrflDnon_turnR";
			reloadMagazine[]=
			{
				"WeaponMagazineReloadStand_g",
				"Gesture"
			};
			gestureGo[]=
			{
				"GestureGoStand",
				"Gesture"
			};
			gestureGoB[]=
			{
				"GestureGoBStand",
				"Gesture"
			};
			gestureFreeze[]=
			{
				"GestureFreezeStand",
				"Gesture"
			};
			gesturePoint[]=
			{
				"GestureAttackStand",
				"Gesture"
			};
			gestureCeaseFire[]=
			{
				"GestureCeaseFire",
				"Gesture"
			};
			gestureCover[]=
			{
				"GestureCover",
				"Gesture"
			};
			gestureUp[]=
			{
				"GestureUp",
				"Gesture"
			};
			gestureNo[]=
			{
				"GestureNo",
				"Gesture"
			};
			gestureYes[]=
			{
				"GestureYes",
				"Gesture"
			};
			gestureFollow[]=
			{
				"GestureFollow",
				"Gesture"
			};
			gestureAdvance[]=
			{
				"GestureAttackStand",
				"Gesture"
			};
			gestureHi[]=
			{
				"GestureHi",
				"Gesture"
			};
			gestureHiB[]=
			{
				"GestureHiB",
				"Gesture"
			};
			gestureHiC[]=
			{
				"GestureHiC",
				"Gesture"
			};
			reloadGM6[]=
			{
				"GestureReloadGM6",
				"Gesture"
			};
			MountOptic="tsp_MountOptic";
			DismountOptic="tsp_DismountOptic";
			MountSide="tsp_MountSide";
			DismountSide="tsp_DismountSide";
			reloadMGun="tsp_AmovPercMstpSlowWrflDnon";
			reloadMortar="tsp_AmovPercMstpSlowWrflDnon";
			throwPrepare="tsp_AwopPercMstpSgthWrflDnon_Start1";
			throwGrenade[]=
			{
				"GestureThrowGrenade",
				"Gesture"
			};
			WalkF="tsp_AmovPercMwlkSlowWrflDf_ver2";
			WalkLF="tsp_AmovPercMwlkSlowWrflDfl_ver2";
			WalkRF="tsp_AmovPercMwlkSlowWrflDfr_ver2";
			WalkL="tsp_AmovPercMwlkSlowWrflDl_ver2";
			WalkR="tsp_AmovPercMwlkSlowWrflDr_ver2";
			WalkLB="tsp_AmovPercMwlkSlowWrflDbl_ver2";
			WalkRB="tsp_AmovPercMwlkSlowWrflDbr_ver2";
			WalkB="tsp_AmovPercMwlkSlowWrflDb_ver2";
			PlayerWalkF="tsp_AmovPercMwlkSlowWrflDf_ver2";
			PlayerWalkLF="tsp_AmovPercMwlkSlowWrflDfl_ver2";
			PlayerWalkRF="tsp_AmovPercMwlkSlowWrflDfr_ver2";
			PlayerWalkL="tsp_AmovPercMwlkSlowWrflDl_ver2";
			PlayerWalkR="tsp_AmovPercMwlkSlowWrflDr_ver2";
			PlayerWalkLB="tsp_AmovPercMwlkSlowWrflDbl_ver2";
			PlayerWalkRB="tsp_AmovPercMwlkSlowWrflDbr_ver2";
			PlayerWalkB="tsp_AmovPercMwlkSlowWrflDb_ver2";
			SlowF="tsp_AmovPercMrunSlowWrflDf";
			SlowLF="tsp_AmovPercMrunSlowWrflDfl";
			SlowRF="tsp_AmovPercMrunSlowWrflDfr";
			SlowL="tsp_AmovPercMrunSlowWrflDl";
			SlowR="tsp_AmovPercMrunSlowWrflDr";
			SlowLB="tsp_AmovPercMrunSlowWrflDbl";
			SlowRB="tsp_AmovPercMrunSlowWrflDbr";
			SlowB="tsp_AmovPercMrunSlowWrflDb";
			PlayerSlowF="tsp_AmovPercMrunSlowWrflDf";
			PlayerSlowLF="tsp_AmovPercMrunSlowWrflDfl";
			PlayerSlowRF="tsp_AmovPercMrunSlowWrflDfr";
			PlayerSlowL="tsp_AmovPercMrunSlowWrflDl";
			PlayerSlowR="tsp_AmovPercMrunSlowWrflDr";
			PlayerSlowLB="tsp_AmovPercMrunSlowWrflDbl";
			PlayerSlowRB="tsp_AmovPercMrunSlowWrflDbr";
			PlayerSlowB="tsp_AmovPercMrunSlowWrflDb";
			FastF="tsp_AmovPercMevaSlowWrflDf";
			FastLF="tsp_AmovPercMevaSlowWrflDfl";
			FastRF="tsp_AmovPercMevaSlowWrflDfr";
			FastL="tsp_AmovPercMrunSlowWrflDl";
			FastR="tsp_AmovPercMrunSlowWrflDr";
			FastLB="tsp_AmovPercMrunSlowWrflDbl";
			FastRB="tsp_AmovPercMrunSlowWrflDbr";
			FastB="tsp_AmovPercMrunSlowWrflDb";
			TactF="tsp_AmovPercMtacSlowWrflDf_ver2";
			TactLF="tsp_AmovPercMtacSlowWrflDfl_ver2";
			TactRF="tsp_AmovPercMtacSlowWrflDfr_ver2";
			TactL="tsp_AmovPercMtacSlowWrflDl_ver2";
			TactR="tsp_AmovPercMtacSlowWrflDr_ver2";
			TactLB="tsp_AmovPercMtacSlowWrflDbl_ver2";
			TactRB="tsp_AmovPercMtacSlowWrflDbr_ver2";
			TactB="tsp_AmovPercMtacSlowWrflDb_ver2";
			PlayerTactF="tsp_AmovPercMtacSlowWrflDf_ver2";
			PlayerTactLF="tsp_AmovPercMtacSlowWrflDfl_ver2";
			PlayerTactRF="tsp_AmovPercMtacSlowWrflDfr_ver2";
			PlayerTactL="tsp_AmovPercMtacSlowWrflDl_ver2";
			PlayerTactR="tsp_AmovPercMtacSlowWrflDr_ver2";
			PlayerTactLB="tsp_AmovPercMtacSlowWrflDbl_ver2";
			PlayerTactRB="tsp_AmovPercMtacSlowWrflDbr_ver2";
			PlayerTactB="tsp_AmovPercMtacSlowWrflDb_ver2";
			EvasiveLeft="";
			EvasiveRight="";
			down="tsp_AmovPpneMstpSrasWrflDnon";
			up="tsp_AmovPknlMstpSlowWrflDnon";
			//weaponOn="tsp_AmovPknlMstpSrasWlnrDnon";
			//weaponOff="tsp_AmovPercMstpSrasWrflDnon";
			//binocOn="tsp_AwopPercMstpSoptWbinDnon_rfl";
			//binocOff="tsp_AmovPercMstpSrasWrflDnon";
			//handGunOn="tsp_AmovPercMstpSrasWpstDnon";
			takeFlag="tsp_AinvPknlMstpSlayWrflDnon";
			putDown="tsp_AmovPknlMstpSrasWrflDnon_explo";
			medic="tsp_AinvPknlMstpSlayWrflDnon_medic";
			medicOther="tsp_AinvPknlMstpSlayWrflDnon_medicOther";
			medicUp="tsp_AinvPknlMstpSlayWrflDnon_medicUp";
			treated="tsp_AinvPknlMstpSlayWrflDnon_healed";
			PlayerStand="tsp_AmovPercMstpSlowWrflDnon";
			PlayerCrouch="tsp_AmovPknlMstpSlowWrflDnon";
			PlayerProne="tsp_AmovPpneMstpSrasWrflDnon";
			Combat="tsp_AmovPercMstpSrasWrflDnon";
			Lying="tsp_AmovPpneMstpSrasWrflDnon";
			Stand="tsp_AmovPercMstpSrasWrflDnon";
			Crouch="tsp_AmovPknlMstpSlowWrflDnon";
			CanNotMove="tsp_AmovPercMstpSrasWrflDnon";
			Civil="tsp_AmovPercMstpSnonWnonDnon";
			CivilLying="tsp_AmovPpneMstpSnonWnonDnon";
			FireNotPossible="tsp_AmovPercMstpSrasWrflDnon";
			ladderOnDown="tsp_LadderRifleOn";
			ladderOnUp="tsp_LadderRifleOn";
			strokeGun="tsp_AmovPercMstpSrasWrflDnon";
			GetInLow="tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInLow";
			GetInMedium="tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInMedium";
			GetInHigh="tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInHigh";
			GetInVertical="tsp_GetIn_Vertical_Rifle";
			GetInSDV="tsp_AmovPercMstpSnonWnonDnon_AcrgPknlMstpSnonWnonDnon_getInHigh";
			GetOutPara="tsp_AparPercMstpSnonWnonDnon_AmovPpneMstpSnonWnonDnon";
			GetOutLow="tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutLow";
			GetOutMedium="tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutMedium";
			GetOutHigh="tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutHigh";
			GetOutHighZamak="tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutHighZamak";
			GetOutHighHemtt="tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutHighHemtt";
			GetOutSDV="tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutHigh";
			GetOutHeli_Attack_01Pilot="tsp_Heli_Attack_01Pilot_AmovPercMstpSlowWrflDnon";
			GetOutHeli_Attack_01Gunner="tsp_Heli_Attack_01Gunner_AmovPercMstpSlowWrflDnon";
			GetInHelicopterCargo="tsp_GetInHelicopterCargoRfl";
			GetInMRAP_01="tsp_GetInMRAP_01Rfl";
			GetInMRAP_01_cargo="tsp_GetInMRAP_01_cargoRfl";
			GetOutMRAP_01="tsp_GetOutMRAP_01Rfl";
			GetOutMRAP_01_cargo="tsp_GetOutMRAP_01_cargoRfl";
			GetOutHelicopterCargo="tsp_GetOutHelicopterCargoRfl";
			sitDown="tsp_AmovPsitMstpSlowWrflDnon";
			getOver="tsp_AovrPercMstpSlowWrflDf";
			salute="tsp_AmovPercMstpSlowWrflDnon_salute";
			turnSpeed=8;
			limitFast=5.5;
			leanRRot=0.5;
			leanRShift=0.0099999998;
			leanLRot=0.5;
			leanLShift=0.0099999998;
			startSwim="tsp_AswmPercMrunSnonWnonDf";
			surfaceSwim="tsp_AsswPercMrunSnonWnonDf";
			bottomSwim="tsp_AbswPercMrunSnonWnonDf";
			startDive="tsp_AdvePercMrunSnonWrflDf";
			SurfaceDive="tsp_AsdvPercMrunSnonWrflDf";
			BottomDive="tsp_AbdvPercMrunSnonWrflDf";
			upDegree="ManPosStand";
			stance="ManStanceStand";
			medicStop="tsp_AinvPknlMstpSnonWrflDnon_medicEnd";
			medicStart="tsp_AinvPknlMstpSnonWrflDnon_medic0S";
			medicStartRightSide="tsp_AinvPknlMstpSnonWrflDr_medic0S";
			healedStop="tsp_AinjPpneMstpSnonWrflDnon";
			healedStart="tsp_AinjPpneMstpSnonWrflDnon_injuredHealed";
			agonyStart="tsp_AinjPpneMstpSnonWrflDnon";
			agonyStop="tsp_AmovPpneMstpSrasWrflDnon";
			Diary="";
			Surrender="tsp_AmovPercMstpSsurWnonDnon";
			Gear="tsp_AmovPercMstpSlowWrflDnon_gear";
			saluteOff="tsp_AmovPercMstpSlowWrflDnon";
			Relax="tsp_AmovPknlMstpSlowWrflDnon_relax";
			StartFreefall="tsp_AfalPercMstpSrasWrflDnon";
			//PrimaryWeapon="tsp_AmovPercMstpSrasWrflDnon";
			//SecondaryWeapon="tsp_AmovPercMstpSrasWlnrDnon";
			//Binoculars="tsp_AmovPercMstpSoptWbinDnon";
		};
		class tsp_RifleLowStandActions: tsp_RifleBaseLowStandActions
		{
			PlayerStand="";
			Diary="";
			Gear="tsp_AinvPercMstpSrasWrflDnon";
			StopRelaxed="tsp_AmovPercMstpSlowWrflDnon";
			putDown="tsp_AmovPercMstpSrasWrflDnon_AinvPercMstpSrasWrflDnon_Putdown";
			GetInBoat="tsp_GetInHeli_Transport_01Cargo";
			GetOutBoat="tsp_AcrgPknlMstpSnonWnonDnon_AmovPercMstpSrasWrflDnon_getOutLow";
			GetOutPara="tsp_AmovPknlMstpSnonWnonDnon";
		};
		class tsp_RifleLowStandActionsNoAdjust: tsp_RifleLowStandActions
		{
			AdjustF="";
			AdjustB="";
			AdjustL="";
			AdjustR="";
			AdjustLF="";
			AdjustLB="";
			AdjustRB="";
			AdjustRF="";
		};
		class tsp_RifleLowStandActions_gear: tsp_RifleLowStandActions
		{
			Stop="tsp_AmovPercMstpSlowWrflDnon_gear";
			StopRelaxed="tsp_AmovPercMstpSlowWrflDnon_gear";
			Default="tsp_AmovPercMstpSlowWrflDnon_gear";
			PlayerStand="tsp_AmovPercMstpSlowWrflDnon";
			Civil="tsp_AmovPercMstpSnonWnonDnon_gear";
			//handGunOn="tsp_AmovPercMstpSrasWpstDnon_gear";
		};
		class tsp_RifleLowStandActions_diary: tsp_RifleLowStandActions_gear
		{
			Stop="tsp_AmovPercMstpSlowWrflDnon_diary";
			StopRelaxed="tsp_AmovPercMstpSlowWrflDnon_diary";
			Default="tsp_AmovPercMstpSlowWrflDnon_diary";
		};
		class tsp_RifleLowStandActionsWlkF: tsp_RifleLowStandActionsNoAdjust
		{
			PlayerCrouch="tsp_AmovPknlMwlkSlowWrflDf";
			Up="tsp_AmovPknlMwlkSlowWrflDf";
			ThrowPrepare="tsp_AmovPercMwlkSlowWrflDf_ver2";
			Combat="tsp_AmovPercMwlkSrasWrflDf";
		};
		class tsp_RifleLowStandActionsRunF: tsp_RifleLowStandActionsNoAdjust
		{
			turnSpeed=4.5;
			PlayerCrouch="tsp_AmovPknlMrunSlowWrflDf";
			Up="tsp_AmovPknlMrunSlowWrflDf";
			ThrowPrepare="tsp_AmovPercMrunSlowWrflDf";
			Combat="tsp_AmovPercMtacSrasWrflDf";
			FireNotPossible="tsp_AmovPercMtacSrasWrflDf";
		};
		class tsp_RifleLowStandActionsWlkFL: tsp_RifleLowStandActionsNoAdjust
		{
			PlayerCrouch="tsp_AmovPknlMwlkSlowWrflDfl";
			Up="tsp_AmovPknlMwlkSlowWrflDfl";
			ThrowPrepare="tsp_AmovPercMwlkSlowWrflDfl_ver2";
			Combat="tsp_AmovPercMwlkSrasWrflDfl";
			FireNotPossible="tsp_AmovPercMwlkSrasWrflDfl";
		};
		class tsp_RifleLowStandActionsRunFL: tsp_RifleLowStandActionsNoAdjust
		{
			turnSpeed=4.5;
			PlayerCrouch="tsp_AmovPknlMrunSlowWrflDfl";
			Up="tsp_AmovPknlMrunSlowWrflDfl";
			ThrowPrepare="tsp_AmovPercMrunSlowWrflDfl";
			Combat="tsp_AmovPercMtacSrasWrflDfl";
			FireNotPossible="tsp_AmovPercMtacSrasWrflDfl";
		};
		class tsp_RifleLowStandActionsWlkL: tsp_RifleLowStandActionsNoAdjust
		{
			PlayerCrouch="tsp_AmovPknlMwlkSlowWrflDl";
			Up="tsp_AmovPknlMwlkSlowWrflDl";
			Combat="tsp_AmovPercMwlkSrasWrflDl";
			FireNotPossible="tsp_AmovPercMwlkSrasWrflDl";
		};
		class tsp_RifleLowStandActionsRunL: tsp_RifleLowStandActionsNoAdjust
		{
			turnSpeed=4.5;
			PlayerCrouch="tsp_AmovPknlMrunSlowWrflDl";
			Up="tsp_AmovPknlMrunSlowWrflDl";
			Combat="tsp_AmovPercMtacSrasWrflDl";
			FireNotPossible="tsp_AmovPercMtacSrasWrflDl";
		};
		class tsp_RifleLowStandActionsWlkBL: tsp_RifleLowStandActionsNoAdjust
		{
			PlayerCrouch="tsp_AmovPknlMwlkSlowWrflDbl";
			Up="tsp_AmovPknlMwlkSlowWrflDbl";
			Combat="tsp_AmovPercMwlkSrasWrflDbl";
			FireNotPossible="tsp_AmovPercMwlkSrasWrflDbl";
		};
		class tsp_RifleLowStandActionsRunBL: tsp_RifleLowStandActionsNoAdjust
		{
			turnSpeed=4.5;
			PlayerCrouch="tsp_AmovPknlMrunSlowWrflDbl";
			Up="tsp_AmovPknlMrunSlowWrflDbl";
			Combat="tsp_AmovPercMtacSrasWrflDbl";
			FireNotPossible="tsp_AmovPercMtacSrasWrflDbl";
		};
		class tsp_RifleLowStandActionsWlkB: tsp_RifleLowStandActionsNoAdjust
		{
			PlayerCrouch="tsp_AmovPknlMwlkSlowWrflDb";
			Up="tsp_AmovPknlMwlkSlowWrflDb";
			Combat="tsp_AmovPercMwlkSrasWrflDb";
			FireNotPossible="tsp_AmovPercMwlkSrasWrflDb";
		};
		class tsp_RifleLowStandActionsRunB: tsp_RifleLowStandActionsNoAdjust
		{
			turnSpeed=4.5;
			PlayerCrouch="tsp_AmovPknlMrunSlowWrflDb";
			Up="tsp_AmovPknlMrunSlowWrflDb";
			Combat="tsp_AmovPercMtacSrasWrflDb";
			FireNotPossible="tsp_AmovPercMtacSrasWrflDb";
		};
		class tsp_RifleLowStandActionsWlkBR: tsp_RifleLowStandActionsNoAdjust
		{
			PlayerCrouch="tsp_AmovPknlMwlkSlowWrflDbr";
			Up="tsp_AmovPknlMwlkSlowWrflDbr";
			Combat="tsp_AmovPercMwlkSrasWrflDbr";
			FireNotPossible="tsp_AmovPercMwlkSrasWrflDbr";
		};
		class tsp_RifleLowStandActionsRunBR: tsp_RifleLowStandActionsNoAdjust
		{
			turnSpeed=4.5;
			PlayerCrouch="tsp_AmovPknlMrunSlowWrflDbr";
			Up="tsp_AmovPknlMrunSlowWrflDbr";
			Combat="tsp_AmovPercMtacSrasWrflDbr";
			FireNotPossible="tsp_AmovPercMtacSrasWrflDbr";
		};
		class tsp_RifleLowStandActionsWlkR: tsp_RifleLowStandActionsNoAdjust
		{
			PlayerCrouch="tsp_AmovPknlMwlkSlowWrflDr";
			Up="tsp_AmovPknlMwlkSlowWrflDr";
			Combat="tsp_AmovPercMwlkSrasWrflDr";
			FireNotPossible="tsp_AmovPercMwlkSrasWrflDr";
		};
		class tsp_RifleLowStandActionsRunR: tsp_RifleLowStandActionsNoAdjust
		{
			turnSpeed=4.5;
			PlayerCrouch="tsp_AmovPknlMrunSlowWrflDr";
			Up="tsp_AmovPknlMrunSlowWrflDr";
			Combat="tsp_AmovPercMtacSrasWrflDr";
			FireNotPossible="tsp_AmovPercMtacSrasWrflDr";
		};
		class tsp_RifleLowStandActionsWlkFR: tsp_RifleLowStandActionsNoAdjust
		{
			PlayerCrouch="tsp_AmovPknlMwlkSlowWrflDr";
			up="tsp_AmovPknlMwlkSlowWrflDr";
			Combat="tsp_AmovPercMwlkSrasWrflDfr";
			FireNotPossible="tsp_AmovPercMwlkSrasWrflDfr";
		};
		class tsp_RifleLowStandActionsRunFR: tsp_RifleLowStandActionsNoAdjust
		{
			turnSpeed=4.5;
			PlayerCrouch="tsp_AmovPknlMrunSlowWrflDfr";
			Up="tsp_AmovPknlMrunSlowWrflDfr";
			ThrowPrepare="tsp_AmovPercMrunSlowWrflDfr";
			Combat="tsp_AmovPercMtacSrasWrflDfr";
			FireNotPossible="tsp_AmovPercMtacSrasWrflDfr";
		};
		class tsp_RifleLowStandActionsTacF: tsp_RifleLowStandActionsNoAdjust
		{
			PlayerCrouch="tsp_AmovPknlMtacSlowWrflDf";
			Up="tsp_AmovPknlMtacSlowWrflDf";
			ThrowPrepare="tsp_AmovPercMtacSlowWrflDf_ver2";
			Combat="tsp_AmovPercMTacSrasWrflDf";
		};
		class tsp_RifleLowStandActionsTacFL: tsp_RifleLowStandActionsNoAdjust
		{
			PlayerCrouch="tsp_AmovPknlMtacSlowWrflDfl";
			Up="tsp_AmovPknlMtacSlowWrflDfl";
			ThrowPrepare="tsp_AmovPercMtacSlowWrflDfl_ver2";
			Combat="tsp_AmovPercMTacSrasWrflDfl";
		};
		class tsp_RifleLowStandActionsTacL: tsp_RifleLowStandActionsNoAdjust
		{
			PlayerCrouch="tsp_AmovPknlMtacSlowWrflDl";
			Up="tsp_AmovPknlMtacSlowWrflDl";
			Combat="tsp_AmovPercMTacSrasWrflDl";
		};
		class tsp_RifleLowStandActionsTacBL: tsp_RifleLowStandActionsNoAdjust
		{
