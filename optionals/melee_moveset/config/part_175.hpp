			disableWeapons=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			variantsAI[]={};
			variantsPlayer[]={};
			weaponsIK=0;
			//--showHandgun=0;
			canReload=0;
			soundOverride="healselfpistolkneel";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			looped=0;
			canBlendStep=0;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWpstDnon_medicOtherOut",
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
		class tsp_AinvPknlMstpSlayWpstDnon_medicOtherIn: tsp_AinvPknlMstpSlayWpstDnon_medic
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\pst\ainvpknlmstpslaywpstdnon_medicother.rtm";
			showHandGun = 1;
			speed=2;
			soundOverride="healselfpistolkneelin";
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWpstDnon_medicOther",
				0.1
			};
		};
		class tsp_AinvPknlMstpSlayWpstDnon_medicOtherOut: tsp_AmovPknlMstpSrasWpstDnon
		{
			variantsAI[]={};
			variantsPlayer[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\pst\ainvpknlmstpslaywpstdnon_medicother_end.rtm";
			showHandGun = 1;
			speed=1.875;
			soundOverride="healselfpistolkneelout";
		};
		class tsp_AinvPpneMstpSlayWpstDnon_medic: tsp_AinvPknlMstpSlayWpstDnon_medic
		{
			static=1;
			actions="tsp_HealSelfPistolActionProne";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\lay\pst\ainvppnemstpslaywpstdnon_medic.rtm";
			showHandGun = 1;
			speed=-8;
			//--showHandgun=0;
			soundOverride="healselfpistolprone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSlayWpstDnon_medicOut",
				0.1
			};
		};
		class tsp_AinvPpneMstpSlayWpstDnon_medicIn: tsp_AinvPpneMstpSlayWpstDnon_medic
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\lay\pst\ainvppnemstpslaywpstdnon_medic_in.rtm";
			showHandGun = 1;
			speed=-0.5;
			//--showHandgun=1;
			soundOverride="healselfpistolpronein";
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSlayWpstDnon_medic",
				0.1
			};
		};
		class tsp_AinvPpneMstpSlayWpstDnon_medicOut: tsp_AmovPpneMstpSrasWpstDnon
		{
			variantsAI[]={};
			variantsPlayer[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.80000001;
			soundOverride="healselfpistolproneout";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\lay\pst\ainvppnemstpslaywpstdnon_medic_out.rtm";
			showHandGun = 1;
			speed=-0.5;
		};
		class tsp_AinvPpneMstpSlayWpstDnon_medicOther: tsp_AinvPknlMstpSlayWpstDnon_medicOther
		{
			static=1;
			actions="tsp_HealSelfPistolActionProne";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\lay\pst\ainvppnemstpslaywpstdnon_medicother_mid.rtm";
			showHandGun = 1;
			speed=0.14706001;
			soundOverride="healselfpistolprone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSlayWpstDnon_medicOtherOut",
				0.1
			};
		};
		class tsp_AinvPpneMstpSlayWpstDnon_medicOtherIn: tsp_AinvPpneMstpSlayWpstDnon_medicOther
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\lay\pst\ainvppnemstpslaywpstdnon_medicother.rtm";
			showHandGun = 1;
			speed=1.5;
			//--showHandgun=1;
			soundOverride="healselfpistolpronein";
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSlayWpstDnon_medicOther",
				0.1
			};
		};
		class tsp_AinvPpneMstpSlayWpstDnon_medicOtherOut: tsp_AmovPpneMstpSrasWpstDnon
		{
			variantsAI[]={};
			variantsPlayer[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.80000001;
			soundOverride="healselfpistolproneout";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\lay\pst\ainvppnemstpslaywpstdnon_medicother_end.rtm";
			showHandGun = 1;
			speed=3;
		};
		class tsp_AinvPknlMstpSlayWnonDnon_medic: tsp_AmovPknlMstpSnonWnonDnon
		{
			actions="tsp_HealSelfCivilActionBase";
			interpolationRestart=1;
			soundOverride="healself";
			aiming="empty";
			aimingBody="empty";
			speed=-6;
			limitGunMovement=0;
			disableWeapons=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			variantsAI[]={};
			variantsPlayer[]={};
			weaponsIK=0;
			rightHandIKCurve[]={0};
			leftHandIKCurve[]={0};
			looped=0;
			canBlendStep=0;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWnonDnon_medicOut",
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
			relSpeedMin=0.99667197;
			relSpeedMax=0.99667197;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\pst\ainvpknlmstpslaywpstdnon_medic.rtm";
			showHandGun = 1;
		};
		class tsp_AinvPknlMstpSlayWnonDnon_medicIn: tsp_AinvPknlMstpSlayWpstDnon_medic
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\pst\ainvpknlmstpslaywpstdnon_medic_in.rtm";
			showHandGun = 1;
			speed=-0.5;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWnonDnon_medic",
				0.1
			};
		};
		class tsp_AinvPknlMstpSlayWnonDnon_medicOut: tsp_AmovPknlMstpSnonWnonDnon
		{
			variantsAI[]={};
			variantsPlayer[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\pst\ainvpknlmstpslaywpstdnon_medic_out.rtm";
			showHandGun = 1;
			speed=-0.5;
		};
		class tsp_AinvPpneMstpSlayWnonDnon_medic: tsp_AinvPknlMstpSlayWpstDnon_medic
		{
			static=1;
			soundOverride="healself";
			actions="tsp_HealSelfCivilActionProne";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\lay\pst\ainvppnemstpslaywpstdnon_medic.rtm";
			showHandGun = 1;
			speed=-6;
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSlayWnonDnon_medicOut",
				0.1
			};
		};
		class tsp_AinvPpneMstpSlayWnonDnon_medicIn: tsp_AinvPpneMstpSlayWpstDnon_medic
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\lay\pst\ainvppnemstpslaywpstdnon_medic_in.rtm";
			showHandGun = 1;
			speed=-0.5;
			ConnectTo[]=
			{
				"tsp_AinvPpneMstpSlayWnonDnon_medic",
				0.1
			};
		};
		class tsp_AinvPpneMstpSlayWnonDnon_medicOut: tsp_AmovPpneMstpSnonWnonDnon
		{
			variantsAI[]={};
			variantsPlayer[]={};
			looped=0;
			canBlendStep=0;
			minPlayTime=0.80000001;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\lay\pst\ainvppnemstpslaywpstdnon_medic_out.rtm";
			showHandGun = 1;
			speed=-0.5;
		};
		class tsp_AinvPknlMstpSlayWrflDnon_healed: tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSlayWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon_healed1.rtm";
			showHandGun = 1;
			speed=0.17;
			variantsPlayer[]=
			{
				"tsp_AinvPknlMstpSlayWrflDnon_healed",
				0.5,
				"tsp_AinvPknlMstpSlayWrflDnon_healed2",
				0.5
			};
			equivalentTo="tsp_AinvPknlMstpSlayWrflDnon_healed";
			variantAfter[]={0,0,0};
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			leftHandIKCurve[]={};
			rightHandIKCurve[]={};
			rightHandIKBeg=0;
			rightHandIKEnd=0;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			ConnectTo[]=
			{
				"tsp_AinvPknlMstpSlayWrflDnon_AmovPknlMstpSrasWrflDnon",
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
		class tsp_AinvPknlMstpSlayWrflDnon_healed2: tsp_AinvPknlMstpSlayWrflDnon_healed
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\rfl\ainvpknlmstpslaywrfldnon_healed2.rtm";
			showHandGun = 1;
		};
		class tsp_AinvPknlMstpSlayWnonDnon_medicOther: tsp_AmovPknlMstpSrasWrflDnon_AinvPknlMstpSlayWrflDnon
		{
			actions="tsp_HealSelfCivilActionBase";
			aiming="empty";
			aimingBody="empty";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\knl\stp\lay\non\ainvpknlmstpslaywnondnon_medicother.rtm";
			showHandGun = 1;
			speed=0.13274001;
			interpolationRestart=1;
			limitGunMovement=0;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			rightHandIKEnd=0;
			rightHandIKBeg=0;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			weaponsIK=0;
			soundOverride="healself";
			soundEnabled=1;
			minPlayTime=0.94999999;
			canReload=0;
			soundEdge[]={0.0099999998};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.0099999998
			};
		};
		class tsp_AinvPpneMstpSlayWnonDnon_medicOther: tsp_AinvPknlMstpSlayWnonDnon_medicOther
		{
			static=1;
			actions="tsp_HealSelfCivilActionProne";
			soundOverride="healselfprone";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\inv\pne\stp\lay\non\ainvppnemstpslaywnondnon_medicother.rtm";
			showHandGun = 1;
			speed=0.12876;
			minPlayTime=0.94999999;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.0099999998
			};
		};
		class tsp_AadjPercMwlkSrasWrflDf_left: tsp_AmovPercMwlkSrasWrflDf
		{
			actions="tsp_RifleAdjustLStandActionsWlkF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\wlk\ras\rfl\aadjpercmwlksraswrfldf_left.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWrflDleft",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AadjPknlMwlkSrasWrflDf_left",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDfr_left",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDfl_left",
				0.02,
				"tsp_AadjPercMtacSrasWrflDf_left",
				0.02,
				"tsp_AadjPercMrunSrasWrflDf_left",
				0.02,
				"tsp_AadjPercMevaSrasWrflDf_left",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPercMwlkSrasWrflDfl_left: tsp_AmovPercMwlkSrasWrflDfl
		{
			actions="tsp_RifleAdjustLStandActionsWlkFl";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\wlk\ras\rfl\aadjpercmwlksraswrfldfl_left.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWrflDleft",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AadjPknlMwlkSrasWrflDfl_left",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDl_left",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDf_left",
				0.02,
				"tsp_AadjPercMtacSrasWrflDfl_left",
				0.02,
				"tsp_AadjPercMrunSrasWrflDfl_left",
				0.02,
				"tsp_AadjPercMevaSrasWrflDfl_left",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPercMwlkSrasWrflDl_left: tsp_AmovPercMwlkSrasWrflDl
		{
			actions="tsp_RifleAdjustLStandActionsWlkL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\wlk\ras\rfl\aadjpercmwlksraswrfldl_left.rtm";
			showHandGun = 1;
			soundEdge[]={0.25,0.5,0.75,1};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWrflDleft",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AadjPknlMwlkSrasWrflDl_left",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDfl_left",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDbl_left",
				0.02,
				"tsp_AadjPercMtacSrasWrflDl_left",
				0.02,
				"tsp_AadjPercMrunSrasWrflDl_left",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AadjPercMwlkSrasWrflDbl_left: tsp_AmovPercMwlkSrasWrflDbl
		{
			actions="tsp_RifleAdjustLStandActionsWlkBL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\erc\wlk\ras\rfl\aadjpercmwlksraswrfldbl_left.rtm";
			showHandGun = 1;
			soundEdge[]={0.25,0.5,0.75,1};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPercMstpSrasWrflDleft",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon",
				0.02,
				"tsp_AadjPknlMwlkSrasWrflDbl_left",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDl_left",
				0.02,
				"tsp_AadjPercMwlkSrasWrflDb_left",
				0.02,
				"tsp_AadjPercMtacSrasWrflDbl_left",
				0.02,
				"tsp_AadjPercMrunSrasWrflDbl_left",
				0.02,
				"Unconscious",
