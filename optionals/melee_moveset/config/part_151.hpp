			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMstpSoptWbinDnon_turnR: tsp_AmovPknlMstpSoptWbinDnon_turnL
		{
		};
		class tsp_AmovPpneMstpSoptWbinDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			actions="tsp_BinocProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\pne\stp\opt\bin\awopppnemstpsoptwbindnon.rtm";
			showHandGun = 1;
			showWeaponAim=0;
			showItemInHand=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			aimprecision=0.050000001;
			enableOptics=4096;
			canPullTrigger=0;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			leftHandIKEnd=0;
			rightHandIKBeg=0;
			rightHandIKCurve[]={};
			rightHandIKEnd=0;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AwopPpneMstpSoptWbinDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPpneMevaSoptWbinDl",
				0.02,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPpneMevaSoptWbinDr",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSoptWbinDnon_turnR",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbr",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDb",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDl",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfl",
				0.02,
				"tsp_AmovPpneMstpSoptWbinDnon_AinvPpneMstpSoptWbinDnon_Putdown",
				0.029999999
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDf: tsp_AmovPpneMstpSoptWbinDnon
		{
			visibleSize=0.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondf.rtm";
			showHandGun = 1;
			soundEdge[]={0.2,0.69999999};
			aimPrecision=3;
			speed=0.47619;
			duty=0.30000001;
			soundEnabled=1;
			soundOverride="crawl";
			actions="tsp_BinocProneActionsWlkF";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPknlMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDfr: tsp_AmovPpneMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneActionsWlkFR";
			speed=0.625;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDr",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPknlMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDr: tsp_AmovPpneMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.66666698;
			actions="tsp_BinocProneActionsWlkR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbr",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDr",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPknlMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDb",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDbr: tsp_AmovPpneMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.78947401;
			actions="tsp_BinocProneActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDb",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbr",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPknlMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDb: tsp_AmovPpneMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.43478301;
			actions="tsp_BinocProneActionsWlkB";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDb",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPknlMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDbl: tsp_AmovPpneMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbl.rtm";
			showHandGun = 1;
			speed=0.68181801;
			actions="tsp_BinocProneActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDb",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbl",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPknlMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDl: tsp_AmovPpneMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondl.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneActionsWlkL";
			speed=0.83333302;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDbl",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDl",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPknlMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDb",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMwlkSoptWbinDfl: tsp_AmovPpneMwlkSoptWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfl.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneActionsWlkFL";
			speed=0.54545498;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPknlMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPpneMwlkSoptWbinDbl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWbinDf: tsp_AmovPpneMwlkSoptWbinDf
		{
			aimPrecision=6;
			stamina=-0.1;
			enableBinocular=0;
			disableWeapons=1;
			enableOptics=0;
			disableWeaponsLong=1;
			duty=0.30000001;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			limitGunMovement=0.30000001;
			soundOverride="crawl";
			soundEdge[]={0.2,0.69999999};
			speed=0.77586198;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondf.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneActionsRunF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDf",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPknlMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDr",
				0.025,
				"tsp_AmovPpneMevaSnonWbinDf",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWbinDfr: tsp_AmovPpneMrunSnonWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfr.rtm";
			showHandGun = 1;
			actions="tsp_BinocProneActionsRunFR";
			speed=0.625;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDfr",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDr",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPknlMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfl",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbr",
				0.025,
				"tsp_AmovPpneMevaSnonWbinDf",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWbinDr: tsp_AmovPpneMrunSnonWbinDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=1;
			actions="tsp_BinocProneActionsRunR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AmovPpneMwlkSoptWbinDr",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDfr",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDbr",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPercMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMstpSoptWbinDnon_AmovPknlMstpSoptWbinDnon",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDf",
				0.025,
				"tsp_AmovPpneMrunSnonWbinDb",
				0.025,
