			Stand="tsp_AmovPercMstpSrasWpstDnon";
			Up="tsp_AmovPknlMevaSrasWpstDfl";
			PlayerCrouch="tsp_AmovPknlMevaSrasWpstDfl";
			AdjustLF="tsp_AmovPercMrunSrasWpstDfl";
		};
		class tsp_PistolStandEvasiveActionsFR: tsp_PistolStandActions
		{
			turnSpeed=4;
			salute="";
			Stand="tsp_AmovPercMstpSrasWpstDnon";
			Up="tsp_AmovPknlMevaSrasWpstDfr";
			PlayerCrouch="tsp_AmovPknlMevaSrasWpstDfr";
			AdjustRF="tsp_AmovPercMrunSrasWpstDfr";
		};
		class tsp_PistolStandEvasiveActionsR: tsp_PistolStandActionsRunR
		{
			turnSpeed=4;
			PlayerProne="tsp_AadjPpneMstpSrasWpstDright";
			Down="tsp_AadjPpneMstpSrasWpstDright";
			Up="tsp_AmovPknlMevaSrasWpstDr";
			PlayerCrouch="tsp_AmovPknlMevaSrasWpstDr";
		};
		class tsp_PistolStandEvasiveActionsL: tsp_PistolStandActionsRunL
		{
			turnSpeed=4;
			PlayerProne="tsp_AadjPpneMstpSrasWpstDleft";
			Down="tsp_AadjPpneMstpSrasWpstDleft";
			Up="tsp_AmovPknlMevaSrasWpstDl";
			PlayerCrouch="tsp_AmovPknlMevaSrasWpstDl";
		};
		class tsp_PistolRunFActions: tsp_PistolStandActions
		{
			throwPrepare="tsp_AmovPercMrunSrasWpstDf";
		};
		class tsp_PistolWalkFActions: tsp_PistolStandActions
		{
			throwPrepare="tsp_AmovPercMwlkSrasWpstDf";
		};
		class tsp_PistolStandSaluteActions: tsp_PistolStandActions
		{
			stop="tsp_AmovPercMstpSrasWpstDnon_Salute";
			stopRelaxed="tsp_AmovPercMstpSrasWpstDnon_Salute";
			default="tsp_AmovPercMstpSrasWpstDnon_Salute";
			salute="tsp_AmovPercMstpSrasWpstDnon";
		};
		class tsp_PistolStandTakeActions: tsp_PistolStandActions
		{
			stop="tsp_AinvPknlMstpSnonWnonDnon_1";
			StopRelaxed="tsp_AinvPknlMstpSnonWnonDnon_1";
			default="tsp_AinvPknlMstpSnonWnonDnon_1";
			salute="";
			sitDown="";
		};
		class tsp_PistolSitActions: tsp_PistolStandActions
		{
			turnL="";
			turnR="";
			stop="tsp_AmovPsitMstpSnonWpstDnon_ground";
			StopRelaxed="tsp_AmovPsitMstpSnonWpstDnon_ground";
			default="tsp_AmovPsitMstpSnonWpstDnon_ground";
			sitDown="tsp_AmovPercMstpSrasWpstDnon";
			Diary="";
			GetOver="";
			stance="ManStanceCrouch";
		};
		class tsp_PistolKneelActions: tsp_PistolStandActions
		{
			LimpF="tsp_AmovPknlMlmpSrasWpstDf";
			LimpLF="tsp_AmovPknlMlmpSrasWpstDfl";
			LimpRF="tsp_AmovPknlMlmpSrasWpstDfr";
			LimpL="tsp_AmovPknlMlmpSrasWpstDl";
			LimpR="tsp_AmovPknlMlmpSrasWpstDr";
			LimpB="tsp_AmovPknlMlmpSrasWpstDb";
			LimpLB="tsp_AmovPknlMlmpSrasWpstDbl";
			LimpRB="tsp_AmovPknlMlmpSrasWpstDbr";
			stop="tsp_AmovPknlMstpSrasWpstDnon";
			default="tsp_AmovPknlMstpSrasWpstDnon";
			stopRelaxed="tsp_AidlPknlMstpSrasWpstDnon_AI";
			turnL="tsp_AmovPknlMstpSrasWpstDnon_turnL";
			turnR="tsp_AmovPknlMstpSrasWpstDnon_turnR";
			turnLRelaxed="tsp_AmovPknlMstpSrasWpstDnon_turnL";
			turnRRelaxed="tsp_AmovPknlMstpSrasWpstDnon_turnR";
			reloadMagazine[]=
			{
				"PistolMagazineReloadKneel_g",
				"Gesture"
			};
			throwPrepare="tsp_AwopPknlMstpSgthWpstDnon_Part2";
			WalkF="tsp_AmovPknlMwlkSrasWpstDf";
			WalkLF="tsp_AmovPknlMwlkSrasWpstDfl";
			WalkRF="tsp_AmovPknlMwlkSrasWpstDfr";
			WalkL="tsp_AmovPknlMwlkSrasWpstDl";
			WalkR="tsp_AmovPknlMwlkSrasWpstDr";
			WalkLB="tsp_AmovPknlMwlkSrasWpstDbl";
			WalkRB="tsp_AmovPknlMwlkSrasWpstDbr";
			WalkB="tsp_AmovPknlMwlkSrasWpstDb";
			PlayerWalkF="tsp_AmovPknlMwlkSrasWpstDf";
			PlayerWalkLF="tsp_AmovPknlMwlkSrasWpstDfl";
			PlayerWalkRF="tsp_AmovPknlMwlkSrasWpstDfr";
			PlayerWalkL="tsp_AmovPknlMwlkSrasWpstDl";
			PlayerWalkR="tsp_AmovPknlMwlkSrasWpstDr";
			PlayerWalkLB="tsp_AmovPknlMwlkSrasWpstDbl";
			PlayerWalkRB="tsp_AmovPknlMwlkSrasWpstDbr";
			PlayerWalkB="tsp_AmovPknlMwlkSrasWpstDb";
			SlowF="tsp_AmovPknlMrunSlowWpstDf";
			SlowLF="tsp_AmovPknlMrunSlowWpstDfl";
			SlowRF="tsp_AmovPknlMrunSlowWpstDfr";
			SlowL="tsp_AmovPknlMrunSlowWpstDl";
			SlowR="tsp_AmovPknlMrunSlowWpstDr";
			SlowLB="tsp_AmovPknlMrunSlowWpstDbl";
			SlowRB="tsp_AmovPknlMrunSlowWpstDbr";
			SlowB="tsp_AmovPknlMrunSlowWpstDb";
			PlayerSlowF="tsp_AmovPknlMrunSrasWpstDf";
			PlayerSlowLF="tsp_AmovPknlMrunSrasWpstDfl";
			PlayerSlowRF="tsp_AmovPknlMrunSrasWpstDfr";
			PlayerSlowL="tsp_AmovPknlMrunSrasWpstDl";
			PlayerSlowR="tsp_AmovPknlMrunSrasWpstDr";
			PlayerSlowLB="tsp_AmovPknlMrunSrasWpstDbl";
			PlayerSlowRB="tsp_AmovPknlMrunSrasWpstDbr";
			PlayerSlowB="tsp_AmovPknlMrunSrasWpstDb";
			FastF="tsp_AmovPknlMevaSrasWpstDf";
			FastLF="tsp_AmovPknlMevaSrasWpstDfl";
			FastRF="tsp_AmovPknlMevaSrasWpstDfr";
			FastL="tsp_AmovPknlMevaSrasWpstDl";
			FastR="tsp_AmovPknlMevaSrasWpstDr";
			FastLB="tsp_AmovPknlMrunSrasWpstDbl";
			FastRB="tsp_AmovPknlMrunSrasWpstDbr";
			FastB="tsp_AmovPknlMrunSrasWpstDb";
			TactF="tsp_AmovPknlMtacSrasWpstDf";
			TactLF="tsp_AmovPknlMtacSrasWpstDfl";
			TactRF="tsp_AmovPknlMtacSrasWpstDfr";
			TactL="tsp_AmovPknlMtacSrasWpstDl";
			TactR="tsp_AmovPknlMtacSrasWpstDr";
			TactLB="tsp_AmovPknlMtacSrasWpstDbl";
			TactRB="tsp_AmovPknlMtacSrasWpstDbr";
			TactB="tsp_AmovPknlMtacSrasWpstDb";
			PlayerTactF="tsp_AmovPknlMtacSrasWpstDf";
			PlayerTactLF="tsp_AmovPknlMtacSrasWpstDfl";
			PlayerTactRF="tsp_AmovPknlMtacSrasWpstDfr";
			PlayerTactL="tsp_AmovPknlMtacSrasWpstDl";
			PlayerTactR="tsp_AmovPknlMtacSrasWpstDr";
			PlayerTactLB="tsp_AmovPknlMtacSrasWpstDbl";
			PlayerTactRB="tsp_AmovPknlMtacSrasWpstDbr";
			PlayerTactB="tsp_AmovPknlMtacSrasWpstDb";
			up="tsp_AmovPercMstpSrasWpstDnon";
			PlayerStand="tsp_AmovPercMstpSrasWpstDnon";
			//weaponOn="tsp_AmovPknlMstpSrasWlnrDnon";
			//weaponOff="tsp_AmovPknlMstpSrasWpstDnon";
			//binocOn="tsp_AwopPknlMstpSoptWbinDnon_pst";
			//binocOff="tsp_AmovPknlMstpSrasWpstDnon";
			//handGunOn="tsp_AmovPknlMstpSrasWpstDnon";
			takeFlag="tsp_AinvPknlMstpSnonWnonDnon_2";
			Stand="tsp_AmovPknlMstpSlowWpstDnon";
			Civil="tsp_AmovPknlMstpSnonWnonDnon";
			CanNotMove="tsp_AmovPknlMstpSrasWpstDnon";
			FireNotPossible="tsp_AmovPknlMstpSrasWpstDnon";
			strokeGun="tsp_AmovPknlMstpSrasWpstDnon";
			sitDown="";
			salute="";
			turnSpeed=4.5;
			upDegree="ManPosHandGunCrouch";
			stance="ManStanceCrouch";
			Gear="tsp_AinvPknlMstpSrasWpstDnon";
			AdjustF="tsp_AadjPknlMstpSrasWpstDup";
			AdjustLF="tsp_AadjPknlMstpSrasWpstDup";
			AdjustRF="tsp_AadjPknlMstpSrasWpstDup";
			AdjustB="tsp_AadjPknlMstpSrasWpstDdown";
			AdjustLB="tsp_AadjPknlMstpSrasWpstDdown";
			AdjustRB="tsp_AadjPknlMstpSrasWpstDdown";
			AdjustL="tsp_AadjPknlMstpSrasWpstDleft";
			AdjustR="tsp_AadjPknlMstpSrasWpstDright";
			medicStop="tsp_AmovPknlMstpSrasWpstDnon";
			putDown="tsp_AmovPknlMstpSrasWpstDnon_AinvPknlMstpSrasWpstDnon_Putdown";
			StartFreefall="tsp_AfalPknlMstpSrasWpstDnon";
			Combat="tsp_AmovPknlMstpSrasWrflDnon";
			//PrimaryWeapon="tsp_AmovPknlMstpSrasWrflDnon";
			//SecondaryWeapon="tsp_AmovPknlMstpSrasWlnrDnon";
			//Binoculars="tsp_AmovPknlMstpSoptWbinDnon";
		};
		class tsp_PistolKneelActionsLimpF: tsp_PistolKneelActions
		{
			Stand="tsp_AmovPknlMlmpSlowWpstDf";
			Up="tsp_AmovPercMlmpSrasWpstDf";
		};
		class tsp_PistolKneelActionsLimpLF: tsp_PistolKneelActions
		{
			Stand="tsp_AmovPknlMlmpSlowWpstDfl";
			Up="tsp_AmovPercMlmpSrasWpstDfl";
		};
		class tsp_PistolKneelActionsLimpRF: tsp_PistolKneelActions
		{
			Stand="tsp_AmovPknlMlmpSlowWpstDfr";
			Up="tsp_AmovPercMlmpSrasWpstDfr";
		};
		class tsp_PistolKneelActionsLimpL: tsp_PistolKneelActions
		{
			Stand="tsp_AmovPknlMlmpSlowWpstDl";
			Up="tsp_AmovPercMlmpSrasWpstDl";
		};
		class tsp_PistolKneelActionsLimpR: tsp_PistolKneelActions
		{
			Stand="tsp_AmovPknlMlmpSlowWpstDr";
			Up="tsp_AmovPercMlmpSrasWpstDr";
		};
		class tsp_PistolKneelActionsLimpLB: tsp_PistolKneelActions
		{
			Stand="tsp_AmovPknlMlmpSlowWpstDbl";
			Up="tsp_AmovPercMlmpSrasWpstDbl";
		};
		class tsp_PistolKneelActionsLimpRB: tsp_PistolKneelActions
		{
			Stand="tsp_AmovPknlMlmpSlowWpstDbr";
			Up="tsp_AmovPercMlmpSrasWpstDbr";
		};
		class tsp_PistolKneelActionsLimpB: tsp_PistolKneelActions
		{
			Stand="tsp_AmovPknlMlmpSlowWpstDb";
			Up="tsp_AmovPercMlmpSrasWpstDb";
		};
		class tsp_PistolKneelActionsNoAdjust: tsp_PistolKneelActions
		{
			AdjustF="";
			AdjustLF="";
			AdjustRF="";
			AdjustB="";
			AdjustLB="";
			AdjustRB="";
			AdjustL="";
			AdjustR="";
		};
		class tsp_PistolKneelActions_gear: tsp_PistolKneelActions
		{
			Stop="tsp_AmovPknlMstpSrasWpstDnon_gear";
			StopRelaxed="tsp_AmovPknlMstpSrasWpstDnon_gear";
			Default="tsp_AmovPknlMstpSrasWpstDnon_gear";
			//handGunOn="tsp_AinvPknlMstpSrasWrflDnon";
			Civil="tsp_AmovPknlMstpSnonWnonDnon_gear";
		};
		class tsp_PistolKneelActions_explo: tsp_PistolKneelActions_gear
		{
			Stop="tsp_AmovPknlMstpSrasWpstDnon";
			StopRelaxed="tsp_AmovPknlMstpSrasWpstDnon";
		};
		class tsp_PistolKneelActionsRunF: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMrunSrasWpstDf";
			Up="tsp_AmovPercMrunSrasWpstDf";
			AdjustF="";
			Stand="tsp_AmovPknlMrunSlowWpstDf";
		};
		class tsp_PistolKneelActionsRunFL: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMrunSrasWpstDfl";
			Up="tsp_AmovPercMrunSrasWpstDfl";
			Stand="tsp_AmovPknlMrunSlowWpstDfl";
		};
		class tsp_PistolKneelActionsRunL: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMrunSrasWpstDl";
			Up="tsp_AmovPercMrunSrasWpstDl";
			AdjustL="";
			Stand="tsp_AmovPknlMrunSlowWpstDl";
		};
		class tsp_PistolKneelActionsRunBL: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMrunSrasWpstDbl";
			Up="tsp_AmovPercMrunSrasWpstDbl";
			Stand="tsp_AmovPknlMrunSlowWpstDbl";
		};
		class tsp_PistolKneelActionsRunB: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMrunSrasWpstDb";
			Up="tsp_AmovPercMrunSrasWpstDb";
			AdjustB="";
			Stand="tsp_AmovPknlMrunSlowWpstDb";
		};
		class tsp_PistolKneelActionsRunBR: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMrunSrasWpstDbr";
			Up="tsp_AmovPercMrunSrasWpstDbr";
			Stand="tsp_AmovPknlMrunSlowWpstDbr";
		};
		class tsp_PistolKneelActionsRunR: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMrunSrasWpstDr";
			Up="tsp_AmovPercMrunSrasWpstDr";
			AdjustR="";
			Stand="tsp_AmovPknlMrunSlowWpstDr";
		};
		class tsp_PistolKneelActionsRunFr: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMrunSrasWpstDfr";
			Up="tsp_AmovPercMrunSrasWpstDfr";
			Stand="tsp_AmovPknlMrunSlowWpstDfr";
		};
		class tsp_PistolKneelActionsTacF: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMTacSrasWpstDf";
			Up="tsp_AmovPercMTacSrasWpstDf";
			AdjustF="";
			Stand="tsp_AmovPknlMtacSlowWpstDf";
		};
		class tsp_PistolKneelActionsTacFL: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMTacSrasWpstDfl";
			Up="tsp_AmovPercMTacSrasWpstDfl";
			Stand="tsp_AmovPknlMtacSlowWpstDfl";
		};
		class tsp_PistolKneelActionsTacL: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMTacSrasWpstDl";
			Up="tsp_AmovPercMTacSrasWpstDl";
			AdjustL="";
			Stand="tsp_AmovPknlMtacSlowWpstDl";
		};
		class tsp_PistolKneelActionsTacBL: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMTacSrasWpstDbl";
			Up="tsp_AmovPercMTacSrasWpstDbl";
			Stand="tsp_AmovPknlMtacSlowWpstDbl";
		};
		class tsp_PistolKneelActionsTacB: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMTacSrasWpstDb";
			Up="tsp_AmovPercMTacSrasWpstDb";
			AdjustB="";
			Stand="tsp_AmovPknlMtacSlowWpstDb";
		};
		class tsp_PistolKneelActionsTacBR: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMTacSrasWpstDbr";
			Up="tsp_AmovPercMTacSrasWpstDbr";
			Stand="tsp_AmovPknlMtacSlowWpstDbr";
		};
		class tsp_PistolKneelActionsTacR: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMTacSrasWpstDr";
			Up="tsp_AmovPercMTacSrasWpstDr";
			AdjustR="";
			Stand="tsp_AmovPknlMtacSlowWpstDr";
		};
		class tsp_PistolKneelActionsTacFr: tsp_PistolKneelActionsNoAdjust
		{
			PlayerStand="tsp_AmovPercMTacSrasWpstDfr";
			Up="tsp_AmovPercMTacSrasWpstDfr";
			Stand="tsp_AmovPknlMtacSlowWpstDfr";
		};
		class tsp_PistolKneelActionsWlkF: tsp_PistolKneelActionsRunF
		{
			PlayerStand="tsp_AmovPercMwlkSrasWpstDf";
			Up="tsp_AmovPercMwlkSrasWpstDf";
			Stand="tsp_AmovPknlMwlkSlowWpstDf";
		};
		class tsp_PistolKneelActionsWlkFL: tsp_PistolKneelActionsRunF
		{
			PlayerStand="tsp_AmovPercMwlkSrasWpstDfl";
			Up="tsp_AmovPercMwlkSrasWpstDfl";
			Stand="tsp_AmovPknlMwlkSlowWpstDfl";
		};
		class tsp_PistolKneelActionsWlkL: tsp_PistolKneelActionsRunF
		{
			PlayerStand="tsp_AmovPercMwlkSrasWpstDl";
			Up="tsp_AmovPercMwlkSrasWpstDl";
			AdjustL="";
			Stand="tsp_AmovPknlMwlkSlowWpstDl";
		};
		class tsp_PistolKneelActionsWlkBL: tsp_PistolKneelActionsRunF
		{
			PlayerStand="tsp_AmovPercMwlkSrasWpstDbl";
			Up="tsp_AmovPercMwlkSrasWpstDbl";
			Stand="tsp_AmovPknlMwlkSlowWpstDbl";
		};
		class tsp_PistolKneelActionsWlkB: tsp_PistolKneelActionsRunF
		{
			PlayerStand="tsp_AmovPercMwlkSrasWpstDb";
			Up="tsp_AmovPercMwlkSrasWpstDb";
			AdjustB="";
			Stand="tsp_AmovPknlMwlkSlowWpstDb";
		};
		class tsp_PistolKneelActionsWlkBR: tsp_PistolKneelActionsRunF
		{
			PlayerStand="tsp_AmovPercMwlkSrasWpstDbr";
			Up="tsp_AmovPercMwlkSrasWpstDbr";
			Stand="tsp_AmovPknlMwlkSlowWpstDbr";
		};
		class tsp_PistolKneelActionsWlkR: tsp_PistolKneelActionsRunF
		{
			PlayerStand="tsp_AmovPercMwlkSrasWpstDr";
			Up="tsp_AmovPercMwlkSrasWpstDr";
			AdjustR="";
			Stand="tsp_AmovPknlMwlkSlowWpstDr";
		};
		class tsp_PistolKneelActionsWlkFR: tsp_PistolKneelActionsRunF
		{
			PlayerStand="tsp_AmovPercMwlkSrasWpstDfr";
			Up="tsp_AmovPercMwlkSrasWpstDfr";
			Stand="tsp_AmovPknlMwlkSlowWpstDfr";
		};
		class tsp_PistolLowKneelActions: tsp_PistolKneelActions
		{
			LimpF="tsp_AmovPknlMlmpSlowWpstDf";
			LimpLF="tsp_AmovPknlMlmpSlowWpstDfl";
			LimpRF="tsp_AmovPknlMlmpSlowWpstDfr";
			LimpL="tsp_AmovPknlMlmpSlowWpstDl";
			LimpR="tsp_AmovPknlMlmpSlowWpstDr";
			LimpB="tsp_AmovPknlMlmpSlowWpstDb";
			LimpLB="tsp_AmovPknlMlmpSlowWpstDbl";
			LimpRB="tsp_AmovPknlMlmpSlowWpstDbr";
			default="tsp_AmovPknlMstpSlowWpstDnon";
			turnL="tsp_AmovPknlMstpSlowWpstDnon_turnL";
			turnR="tsp_AmovPknlMstpSlowWpstDnon_turnR";
			stopRelaxed="tsp_AidlPknlMstpSlowWpstDnon_AI";
			Stop="tsp_AmovPknlMstpSlowWpstDnon";
			Stand="tsp_AmovPknlMstpSrasWpstDnon";
			PlayerWalkF="tsp_AmovPknlMwlkSlowWpstDf";
			PlayerWalkLF="tsp_AmovPknlMwlkSlowWpstDfl";
			PlayerWalkRF="tsp_AmovPknlMwlkSlowWpstDfr";
			PlayerWalkL="tsp_AmovPknlMwlkSlowWpstDl";
			PlayerWalkR="tsp_AmovPknlMwlkSlowWpstDr";
			PlayerWalkLB="tsp_AmovPknlMwlkSlowWpstDbl";
			PlayerWalkRB="tsp_AmovPknlMwlkSlowWpstDbr";
			PlayerWalkB="tsp_AmovPknlMwlkSlowWpstDb";
			TactF="tsp_AmovPknlMtacSlowWpstDf";
			TactLF="tsp_AmovPknlMtacSlowWpstDfl";
			TactRF="tsp_AmovPknlMtacSlowWpstDfr";
			TactL="tsp_AmovPknlMtacSlowWpstDl";
			TactR="tsp_AmovPknlMtacSlowWpstDr";
			TactLB="tsp_AmovPknlMtacSlowWpstDbl";
			TactRB="tsp_AmovPknlMtacSlowWpstDbr";
			TactB="tsp_AmovPknlMtacSlowWpstDb";
			PlayerTactF="tsp_AmovPknlMtacSlowWpstDf";
			PlayerTactLF="tsp_AmovPknlMtacSlowWpstDfl";
			PlayerTactRF="tsp_AmovPknlMtacSlowWpstDfr";
			PlayerTactL="tsp_AmovPknlMtacSlowWpstDl";
			PlayerTactR="tsp_AmovPknlMtacSlowWpstDr";
			PlayerTactLB="tsp_AmovPknlMtacSlowWpstDbl";
			PlayerTactRB="tsp_AmovPknlMtacSlowWpstDbr";
			PlayerTactB="tsp_AmovPknlMtacSlowWpstDb";
			PlayerSlowF="tsp_AmovPknlMrunSlowWpstDf";
			PlayerSlowLF="tsp_AmovPknlMrunSlowWpstDfl";
			PlayerSlowRF="tsp_AmovPknlMrunSlowWpstDfr";
			PlayerSlowL="tsp_AmovPknlMrunSlowWpstDl";
			PlayerSlowR="tsp_AmovPknlMrunSlowWpstDr";
			PlayerSlowLB="tsp_AmovPknlMrunSlowWpstDbl";
			PlayerSlowRB="tsp_AmovPknlMrunSlowWpstDbr";
			PlayerSlowB="tsp_AmovPknlMrunSlowWpstDb";
			FastL="tsp_AmovPknlMrunSlowWpstDl";
			FastR="tsp_AmovPknlMrunSlowWpstDr";
			FastLB="tsp_AmovPknlMrunSlowWpstDbl";
			FastRB="tsp_AmovPknlMrunSlowWpstDbr";
			FastB="tsp_AmovPknlMrunSlowWpstDb";
			Crouch="tsp_AmovPknlMstpSlowWpstDnon";
			PlayerStand="tsp_AmovPercMstpSlowWpstDnon";
			PlayerCrouch="tsp_AmovPknlMstpSlowWpstDnon";
			Combat="tsp_AmovPknlMstpSrasWpstDnon";
			AdjustF="";
			AdjustB="";
			AdjustL="";
			AdjustR="";
			//handGunOn="tsp_AmovPknlMstpSrasWpstDnon";
		};
		class tsp_PistolLowKneelActionsLimpF: tsp_PistolLowKneelActions
		{
			Combat="tsp_AmovPknlMlmpSrasWpstDf";
			Up="tsp_AmovPercMlmpSlowWpstDf";
		};
		class tsp_PistolLowKneelActionsLimpLF: tsp_PistolLowKneelActions
		{
			Combat="tsp_AmovPknlMlmpSrasWpstDfl";
			Up="tsp_AmovPercMlmpSlowWpstDfl";
		};
		class tsp_PistolLowKneelActionsLimpRF: tsp_PistolLowKneelActions
		{
			Combat="tsp_AmovPknlMlmpSrasWpstDfr";
			Up="tsp_AmovPercMlmpSlowWpstDfr";
		};
		class tsp_PistolLowKneelActionsLimpL: tsp_PistolLowKneelActions
		{
			Combat="tsp_AmovPknlMlmpSrasWpstDl";
			Up="tsp_AmovPercMlmpSlowWpstDl";
