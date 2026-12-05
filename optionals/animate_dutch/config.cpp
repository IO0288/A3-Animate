class CfgPatches {
	class tsp_animate_dutch {
        requiredVersion = 2.20;
		requiredAddons[] = {"tsp_core", "cba_common", "tsp_animate"};
		units[] = {};
	};
};

class Extended_PreInit_EventHandlers {class tsp_animate_dutch_localization {init = "[] call compileScript ['\tsp_animate_dutch\localization.sqf']";};};

class CfgVehicles {
	class Man;
	class CAManBase: Man {
		class ACE_SelfActions {
			class ACE_Animations {
				displayName = "$STR_TSP_CORE_ANIMATIONS";
				icon = "\z\ace\addons\gestures\UI\gestures_ca.paa";
				exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"};
				class ace_gestures_cat_gestures {
					displayName = "$STR_TSP_ANIMATE_DUTCH_SIGNALS"; icon = "tsp_animate\gui\signal.paa";
					condition = "stance _target != 'PRONE' && ([gestureState playa] call tsp_fnc_gesture_sanitize=='' || 'tactical' in gestureState playa)"; 
					exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"};
					class ace_gestures_Advance {displayName = "$STR_TSP_ANIMATE_DUTCH_ADVANCE"; condition = "!('freefall' in animationState ACE_player)"; statement = "[ACE_player, tsp_animate_dutch_notify_advance_2] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; [ACE_player, 'gestureAdvance'] call ace_common_fnc_doGesture"; showDisabled = 1;};
					class ace_gestures_Go {displayName = "$STR_TSP_ANIMATE_DUTCH_GO"; condition = "!('freefall' in animationState ACE_player)"; statement = "[ACE_player, tsp_animate_dutch_notify_go] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; [ACE_player, selectRandom ['gestureGo', 'gestureGoB']] call ace_common_fnc_doGesture"; showDisabled = 1;};
					class ace_gestures_Follow {displayName = "$STR_TSP_ANIMATE_DUTCH_FOLLOW"; condition = "!('freefall' in animationState ACE_player)"; statement = "[ACE_player, tsp_animate_dutch_notify_follow_me] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; [ACE_player, 'gestureFollow'] call ace_common_fnc_doGesture"; showDisabled = 1;};
					class ace_gestures_Up {displayName = "$STR_TSP_ANIMATE_DUTCH_UP"; condition = "!('freefall' in animationState ACE_player)"; statement = "[ACE_player, tsp_animate_dutch_notify_up] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; [ACE_player, 'gestureUp'] call ace_common_fnc_doGesture"; showDisabled = 1;};
					class ace_gestures_CeaseFire {displayName = "$STR_TSP_ANIMATE_DUTCH_CEASE_FIRE"; condition = "!('freefall' in animationState ACE_player)"; statement = "[ACE_player, tsp_animate_dutch_notify_cease_fire] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; [ACE_player, 'gestureCeaseFire'] call ace_common_fnc_doGesture"; showDisabled = 1;};
					class ace_gestures_Stop {displayName = "$STR_TSP_ANIMATE_DUTCH_STOP"; condition = "!('freefall' in animationState ACE_player)"; statement = "[ACE_player, tsp_animate_dutch_notify_stop_2] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; [ACE_player, 'gestureFreeze'] call ace_common_fnc_doGesture"; showDisabled = 1;};
					class ace_gestures_Forward {displayName = "$STR_TSP_ANIMATE_DUTCH_FORWARD"; condition = "true"; statement = "[ACE_player, tsp_animate_dutch_notify_forward_2] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; 'ace_gestures_forward' call ace_gestures_fnc_playSignal"; showDisabled = 1;};
					class ace_gestures_Regroup {displayName = "$STR_TSP_ANIMATE_DUTCH_REGROUP"; condition = "true"; statement = "[ACE_player, tsp_animate_dutch_notify_regroup_2] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; 'ace_gestures_regroup' call ace_gestures_fnc_playSignal"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class ace_gestures_Freeze {displayName = "$STR_TSP_ANIMATE_DUTCH_FREEZE"; condition = "true"; statement = "[ACE_player, tsp_animate_dutch_notify_freeze_2] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; 'ace_gestures_freeze' call ace_gestures_fnc_playSignal"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class ace_gestures_Cover {displayName = "$STR_TSP_ANIMATE_DUTCH_COVER"; condition = "true"; statement = "[ACE_player, tsp_animate_dutch_notify_cover] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; 'ace_gestures_cover' call ace_gestures_fnc_playSignal"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class ace_gestures_Point {displayName = "$STR_TSP_ANIMATE_DUTCH_POINT"; condition = "true"; statement = "[ACE_player, tsp_animate_dutch_notify_points] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; 'ace_gestures_point' call ace_gestures_fnc_playSignal"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class ace_gestures_Engage {displayName = "$STR_TSP_ANIMATE_DUTCH_ENGAGE"; condition = "true"; statement = "[ACE_player, tsp_animate_dutch_notify_engage_2] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; 'ace_gestures_engage' call ace_gestures_fnc_playSignal"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class ace_gestures_Hold {displayName = "$STR_TSP_ANIMATE_DUTCH_HOLD"; condition = "true"; statement = "[ACE_player, tsp_animate_dutch_notify_hold_2] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; 'ace_gestures_hold' call ace_gestures_fnc_playSignal"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class ace_gestures_Warning {displayName = "$STR_TSP_ANIMATE_DUTCH_WARNING"; condition = "true"; statement = "[ACE_player, tsp_animate_dutch_notify_warning] call tsp_fnc_notify; [ACE_player] call tsp_fnc_animate_effect; 'ace_gestures_warning' call ace_gestures_fnc_playSignal"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
				};
				class tsp_animate_doors {
					displayName = "$STR_TSP_ANIMATE_DUTCH_DOORS"; icon = "tsp_animate\gui\door.paa";
					condition = "stance _target != 'PRONE' && ([gestureState playa] call tsp_fnc_gesture_sanitize=='' || 'tactical' in gestureState playa)"; 
					exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"};
					class tsp_animate_bang {displayName = "$STR_TSP_ANIMATE_DUTCH_BANG"; condition = "tsp_cba_animate_bang"; statement = "[playa, tsp_animate_dutch_notify_bang, 5] call tsp_fnc_notify; [playa] call tsp_fnc_animate_effect; [playa, '', 'tsp_animate_bang', '', true, true, true] spawn tsp_fnc_gesture_play"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class tsp_animate_breach {displayName = "$STR_TSP_ANIMATE_DUTCH_BREACH"; condition = "tsp_cba_animate_breach"; statement = "[playa, tsp_animate_dutch_notify_breacher, 5] call tsp_fnc_notify; [playa] call tsp_fnc_animate_effect; [playa, '', 'tsp_animate_breach', '', true, true, true] spawn tsp_fnc_gesture_play"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
				};
			};
		};
	};
};
