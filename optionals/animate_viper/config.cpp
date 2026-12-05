class CfgPatches {
	class tsp_animate_viper {
        requiredVersion = 2.20;
		requiredAddons[] = {"tsp_core", "tsp_animate"};
		units[] = {};
	};
};

//-- FUNCTIONS
class Extended_PreInit_EventHandlers {class tsp_animate_viper_localization {init = "[] call compileScript ['\tsp_animate_viper\localization.sqf']";};class tsp_animate_viper_cba {init = "[] call compileScript ['\tsp_animate_viper\cba.sqf']";};};

//-- ACE Actions
class CfgVehicles {
	class Man;
	class CAManBase: Man {
		class ACE_SelfActions {
			class ACE_Animations {
				class tsp_animate_doors {
					class tsp_animate_frag {displayName = "$STR_TSP_ANIMATE_VIPER_FRAG"; condition = "tsp_cba_animate_frag"; statement = "[playa, tsp_animate_viper_notify_frag, 5] call tsp_fnc_notify; [playa] call tsp_fnc_animate_effect; [playa, '', 'tsp_animate_frag', '', true, true, true] spawn tsp_fnc_gesture_play"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class tsp_animate_ballistic {displayName = "$STR_TSP_ANIMATE_VIPER_BALLISTIC"; condition = "tsp_cba_animate_ballistic"; statement = "[playa, tsp_animate_viper_notify_ballistic, 5] call tsp_fnc_notify; [playa] call tsp_fnc_animate_effect; [playa, '', 'tsp_animate_ballistic', '', true, true, true] spawn tsp_fnc_gesture_play"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class tsp_animate_ready {displayName = "$STR_TSP_ANIMATE_VIPER_READY"; condition = "tsp_cba_animate_ready"; statement = "[playa, tsp_animate_viper_notify_ready, 5] call tsp_fnc_notify; [playa] call tsp_fnc_animate_effect; [playa, '', 'tsp_animate_ready', '', true, true, true] spawn tsp_fnc_gesture_play"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class tsp_animate_peek {displayName = "$STR_TSP_ANIMATE_VIPER_PEEK"; condition = "tsp_cba_animate_peek"; statement = "[playa, tsp_animate_viper_notify_peek, 5] call tsp_fnc_notify; [playa] call tsp_fnc_animate_effect; [playa, '', 'tsp_animate_peek', '', true, true, true] spawn tsp_fnc_gesture_play"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class tsp_animate_danger {displayName = "$STR_TSP_ANIMATE_VIPER_DANGER"; condition = "tsp_cba_animate_danger"; statement = "[playa, tsp_animate_viper_notify_danger, 5] call tsp_fnc_notify; [playa] call tsp_fnc_animate_effect; [playa, '', 'tsp_animate_danger', '', true, true, true] spawn tsp_fnc_gesture_play"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
				};
				class tsp_animate_formations {
					class tsp_animate_halt {displayName = "$STR_TSP_ANIMATE_VIPER_HALT"; condition = "tsp_cba_animate_halt"; statement = "[playa, tsp_animate_viper_notify_halt, 5] call tsp_fnc_notify; [playa] call tsp_fnc_animate_effect; [playa, '', 'tsp_animate_halt', '', true, true, true] spawn tsp_fnc_gesture_play"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class tsp_animate_column {displayName = "$STR_TSP_ANIMATE_VIPER_COLUMN"; condition = "tsp_cba_animate_column"; statement = "(group playa) setFormation 'COLUMN'; [playa, tsp_animate_viper_notify_column, 5] call tsp_fnc_notify; [playa] call tsp_fnc_animate_effect; [playa, '', 'tsp_animate_column', '', true, true, true] spawn tsp_fnc_gesture_play"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class tsp_animate_line {displayName = "$STR_TSP_ANIMATE_VIPER_LINE"; condition = "tsp_cba_animate_line"; statement = "(group playa) setFormation 'LINE'; [playa, tsp_animate_viper_notify_line, 5] call tsp_fnc_notify; [playa] call tsp_fnc_animate_effect; [playa, '', 'tsp_animate_line', '', true, true, true] spawn tsp_fnc_gesture_play"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
					class tsp_animate_wedge {displayName = "$STR_TSP_ANIMATE_VIPER_WEDGE"; condition = "tsp_cba_animate_wedge"; statement = "(group playa) setFormation 'WEDGE'; [playa, tsp_animate_viper_notify_wedge, 5] call tsp_fnc_notify; [playa] call tsp_fnc_animate_effect; [playa, '', 'tsp_animate_wedge', '', true, true, true] spawn tsp_fnc_gesture_play"; exceptions[] = {"isNotInside","isNotSitting","isNotSwimming","isNotEscorting"}; showDisabled = 1;};
				};
			};
		};
	};
};

//-- GESTURES
class CfgMovesBasic {
    class ManActions {
		tsp_animate_column[] = {"tsp_animate_column", "Gesture"};
		tsp_animate_danger[] = {"tsp_animate_danger", "Gesture"};
		tsp_animate_halt[] = {"tsp_animate_halt", "Gesture"};
		tsp_animate_line[] = {"tsp_animate_line", "Gesture"};
		tsp_animate_ready[] = {"tsp_animate_ready", "Gesture"};
		tsp_animate_wedge[] = {"tsp_animate_wedge", "Gesture"};
		tsp_animate_frag[] = {"tsp_animate_frag", "Gesture"};
		tsp_animate_ballistic[] = {"tsp_animate_ballistic", "Gesture"};
		tsp_animate_peek[] = {"tsp_animate_peek", "Gesture"};
	};
};
class CfgGesturesMale {
	skeletonName = "OFP2_ManSkeleton";
	class Default {};
	class States {
		class tsp_animate_knock;
		class tsp_animate_column: tsp_animate_knock {file = "tsp_animate_viper\column.rtm"; speed = 0.5; cancel = 1; interpolationSpeed = 3; leftHandIKCurve[] = {0}; rightHandIKCurve[] = {1}; disableWeapons = 0;};
		class tsp_animate_danger: tsp_animate_column {file = "tsp_animate_viper\danger.rtm"; speed = 1.0; cancel = 1; interpolationSpeed = 3; leftHandIKCurve[] = {0}; rightHandIKCurve[] = {1}; disableWeapons = 0;};
		class tsp_animate_halt: tsp_animate_danger {file = "tsp_animate_viper\hold.rtm"; speed = 1.0; cancel = 1; interpolationSpeed = 3; leftHandIKCurve[] = {0}; rightHandIKCurve[] = {1}; disableWeapons = 0;};
		class tsp_animate_line: tsp_animate_halt {file = "tsp_animate_viper\line.rtm"; speed = 1.0; cancel = 1; interpolationSpeed = 3; leftHandIKCurve[] = {0}; rightHandIKCurve[] = {1}; disableWeapons = 0;};
		class tsp_animate_ready: tsp_animate_line {file = "tsp_animate_viper\ready.rtm"; speed = 1.0; cancel = 1; interpolationSpeed = 3; leftHandIKCurve[] = {0}; rightHandIKCurve[] = {1}; disableWeapons = 0;};
		class tsp_animate_wedge: tsp_animate_ready {file = "tsp_animate_viper\wedge.rtm"; speed = 1.0; cancel = 1; interpolationSpeed = 3; leftHandIKCurve[] = {0}; rightHandIKCurve[] = {1}; disableWeapons = 0;};
		class tsp_animate_frag: tsp_animate_ready {file = "tsp_animate_viper\frag.rtm"; speed = 0.75; cancel = 1; interpolationSpeed = 3; leftHandIKCurve[] = {0}; rightHandIKCurve[] = {1}; disableWeapons = 0;};
		class tsp_animate_ballistic: tsp_animate_ready {file = "tsp_animate_viper\shotgunup.rtm"; speed = 1.0; cancel = 1; interpolationSpeed = 3; leftHandIKCurve[] = {0}; rightHandIKCurve[] = {1}; disableWeapons = 0;};
		class tsp_animate_peek: tsp_animate_ready {file = "tsp_animate_viper\peakdoor.rtm"; speed = 1.2; cancel = 1; interpolationSpeed = 3; leftHandIKCurve[] = {0}; rightHandIKCurve[] = {1}; disableWeapons = 0;};
	};
};

