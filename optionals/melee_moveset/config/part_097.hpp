				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDr",
				0.025,
				"tsp_AmovPpneMsprSlowWrflDbr",
				0.025,
				"tsp_AmovPpneMsprSlowWrflDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDl",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDr",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPpneMsprSlowWrflDbr: tsp_AmovPpneMsprSlowWrflDf
		{
			actions="tsp_RifleProneActionsRunB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldbr.rtm";
			showHandGun = 1;
			speed=0.96303701;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDbr",
				0.025,
				"tsp_AmovPpneMsprSlowWrflDr",
				0.025,
				"tsp_AmovPpneMsprSlowWrflDb",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDl",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDr",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPpneMsprSlowWrflDb: tsp_AmovPpneMsprSlowWrflDf
		{
			actions="tsp_RifleProneActionsRunB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldb.rtm";
			showHandGun = 1;
			speed=0.79074401;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDb",
				0.025,
				"tsp_AmovPpneMsprSlowWrflDbl",
				0.025,
				"tsp_AmovPpneMsprSlowWrflDbr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDl",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDr",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPpneMsprSlowWrflDf_injured: tsp_AmovPpneMstpSrasWrflDnon_injured
		{
			speed=0.5;
			showWeaponAim=0;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\spr\low\rfl\amovppnemsprslowwrfldf.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne.p3d";
			limitGunMovement=0;
			duty=2.5999999;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon_injured",
				0.1,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPpneMsprSlowWrflDfl: tsp_AmovPpneMsprSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldfl.rtm";
			showHandGun = 1;
			speed=1.42766;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDfl",
				0.025,
				"tsp_AmovPpneMsprSlowWrflDf",
				0.025,
				"tsp_AmovPpneMsprSlowWrflDl",
				0.025,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMsprSlowWrflDf",
				0.050000001,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDl",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDr",
				0.02,
				"tsp_AmovPpneMevaSlowWrflDf",
				0.025,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPpneMsprSlowWrflDfr: tsp_AmovPpneMsprSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldfr.rtm";
			showHandGun = 1;
			speed=0.45649499;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMrunSlowWrflDfr",
				0.025,
				"tsp_AmovPpneMsprSlowWrflDf",
				0.025,
				"tsp_AmovPpneMsprSlowWrflDr",
				0.025,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMsprSlowWrflDf",
				0.050000001,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDl",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMevaSlowWrflDr",
				0.02,
				"tsp_AmovPpneMevaSlowWrflDf",
				0.025,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWrflDup_f: tsp_AmovPpneMrunSlowWrflDf
		{
			actions="tsp_RifleAdjustFProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldup_front.rtm";
			showHandGun = 1;
			speed=0.91666299;
			adjstance="u";
			limitGunMovement=1;
			legs="legsDefault";
			leaning="leaningDefault";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDup",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDup_b",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDup_bl",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDup_br",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDup_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDup_r",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDup_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDup_fl",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDup_fr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDup_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDup_AadjPknlMstpSrasWrflDdown",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
			LeftHandIKCurve[]={0};
		};
		class tsp_AadjPpneMwlkSrasWrflDup_fl: tsp_AadjPpneMwlkSrasWrflDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldup_fl.rtm";
			showHandGun = 1;
			speed=0.75000203;
		};
		class tsp_AadjPpneMwlkSrasWrflDup_fr: tsp_AadjPpneMwlkSrasWrflDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldup_fr.rtm";
			showHandGun = 1;
			speed=0.80488098;
		};
		class tsp_AadjPpneMwlkSrasWrflDup_b: tsp_AadjPpneMwlkSrasWrflDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldup_back.rtm";
			showHandGun = 1;
			speed=0.84615302;
		};
		class tsp_AadjPpneMwlkSrasWrflDup_bl: tsp_AadjPpneMwlkSrasWrflDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldup_bl.rtm";
			showHandGun = 1;
			speed=0.76743698;
		};
		class tsp_AadjPpneMwlkSrasWrflDup_br: tsp_AadjPpneMwlkSrasWrflDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldup_br.rtm";
			showHandGun = 1;
			speed=0.75000203;
		};
		class tsp_AadjPpneMwlkSrasWrflDup_l: tsp_AadjPpneMwlkSrasWrflDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldup_left.rtm";
			showHandGun = 1;
			speed=0.84615302;
		};
		class tsp_AadjPpneMwlkSrasWrflDup_r: tsp_AadjPpneMwlkSrasWrflDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldup_right.rtm";
			showHandGun = 1;
			speed=0.91666299;
		};
		class tsp_AadjPpneMwlkSrasWrflDleft_l: tsp_AmovPpneMrunSlowWrflDf
		{
			actions="tsp_RifleAdjustLProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldleft_l.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_Adjl.p3d";
			speed=0.75;
			adjstance="l";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDleft",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDleft_r",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDleft_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDleft_b",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDleft_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDleft_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWrflDleft_r: tsp_AadjPpneMwlkSrasWrflDleft_l
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldleft_r.rtm";
			showHandGun = 1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_Adjr.p3d";
			speed=0.895522;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDleft",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDleft_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDleft_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDleft_b",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDleft_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDleft_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWrflDleft_f: tsp_AadjPpneMwlkSrasWrflDleft_l
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldleft_f.rtm";
			showHandGun = 1;
			speed=0.35714;
			leftHandIKCurve[]={0};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDleft",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDleft_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDleft_r",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDleft_b",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDleft_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDleft_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWrflDleft_b: tsp_AadjPpneMwlkSrasWrflDleft_l
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldleft_b.rtm";
			showHandGun = 1;
			speed=0.36144999;
			leftHandIKCurve[]={0};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDleft",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDleft_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDleft_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDleft_r",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDleft_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDleft_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWrflDright_l: tsp_AmovPpneMrunSlowWrflDf
		{
			actions="tsp_RifleAdjustRProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldright_l.rtm";
			showHandGun = 1;
			speed=0.895522;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_Adjl.p3d";
			adjstance="r";
			leftHandIKCurve[]={0};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDright",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDright_r",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDright_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDright_b",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDright_AmovPpneMstpSrasWrflDnon",
