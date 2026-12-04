				0.02,
				"tsp_AadjPpneMstpSrasWrflDright_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWrflDright_r: tsp_AadjPpneMwlkSrasWrflDright_l
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldright_r.rtm";
			showHandGun = 1;
			speed=0.68181801;
			collisionShape="A3\anims_f\Data\Geom\Sdr\Ppne_Adjr.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWrflDright",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDright_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDright_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDright_b",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDright_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDright_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWrflDright_f: tsp_AadjPpneMwlkSrasWrflDright_l
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldright_f.rtm";
			showHandGun = 1;
			speed=0.37037;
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
				"tsp_AadjPpneMwlkSrasWrflDright_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDright_r",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDright_b",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDright_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDright_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWrflDright_b: tsp_AadjPpneMwlkSrasWrflDright_l
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\rfl\aadjppnemwlksraswrfldright_b.rtm";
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
				"tsp_AadjPpneMstpSrasWrflDright",
				0.02,
				"tsp_AadjPpneMwlkSrasWrflDright_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDright_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWrflDright_r",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDright_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWrflDright_AmovPercMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPpneMstpSrasWrflDnon_turnR",
				0.02
			};
		};
		class tsp_AmovPpneMrunSlowWpstDf: tsp_AidlPpneMstpSrasWpstDnon_G0S
		{
			stamina=-0.1;
			aimPrecision=6;
			visibleSize=0.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdf.rtm";
			showHandGun = 1;
			speed=0.443333;
			duty=0.80000001;
			showWeaponAim=0;
			disableWeapons=1;
			limitGunMovement=0;
			enableOptics=0;
			soundEnabled=1;
			soundOverride="crawl";
			soundEdge[]={0.2,0.44999999,0.69999999,0.94999999};
			legs="legsDefault";
			leaning="empty";
			aimingBody="empty";
			aiming="empty";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.029999999,
				"tsp_AmovPpneMrunSlowWpstDr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDl",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDfr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDfl",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMsprSlowWpstDf",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMsprSlowWpstDf",
				0.1,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
			disableWeaponsLong=1;
		};
		class tsp_AmovPpneMsprSlowWpstDf: tsp_AmovPpneMrunSlowWpstDf
		{
			stamina=-1;
			aimPrecision=9;
			visibleSize=0.2;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\spr\low\pst\amovppnemsprslowwpstdf.rtm";
			showHandGun = 1;
			speed=0.73288602;
			duty=1.2;
			leftHandIKBeg=0;
			leftHandIKCurve[]={};
			leftHandIKEnd=0;
			soundEdge[]={0.22,0.46000001,0.69999999,0.92000002};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDf",
				0.025,
				"tsp_AmovPpneMrunSlowWpstDfl",
				0.025,
				"tsp_AmovPpneMrunSlowWpstDfr",
				0.025,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMsprSlowWpstDf",
				0.050000001,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPpneMrunSlowWpstDfl: tsp_AmovPpneMrunSlowWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdfl.rtm";
			showHandGun = 1;
			speed=0.91383803;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.029999999,
				"tsp_AmovPpneMrunSlowWpstDr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDl",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDfr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDf",
				0.02,
				"tsp_AmovPpneMsprSlowWpstDf",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMsprSlowWpstDf",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPpneMrunSlowWpstDl: tsp_AmovPpneMrunSlowWpstDf
		{
			soundEdge[]={0.2,0.69999999};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdl.rtm";
			showHandGun = 1;
			speed=0.97736597;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.029999999,
				"tsp_AmovPpneMrunSlowWpstDf",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDbl",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDb",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDfl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPpneMrunSlowWpstDbl: tsp_AmovPpneMrunSlowWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdbl.rtm";
			showHandGun = 1;
			speed=0.902174;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.029999999,
				"tsp_AmovPpneMrunSlowWpstDfl",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDl",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDbr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDb",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPpneMrunSlowWpstDb: tsp_AmovPpneMrunSlowWpstDf
		{
			soundEdge[]={0.2,0.69999999};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdb.rtm";
			showHandGun = 1;
			speed=0.81632698;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.029999999,
				"tsp_AmovPpneMrunSlowWpstDr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDl",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDbr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDbl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPpneMrunSlowWpstDbr: tsp_AmovPpneMrunSlowWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdbr.rtm";
			showHandGun = 1;
			speed=0.85427099;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.029999999,
				"tsp_AmovPpneMrunSlowWpstDfr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDbl",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDb",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPpneMrunSlowWpstDr: tsp_AmovPpneMrunSlowWpstDf
		{
			soundEdge[]={0.2,0.69999999};
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdr.rtm";
			showHandGun = 1;
			speed=1.11524;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.029999999,
				"tsp_AmovPpneMrunSlowWpstDbr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDb",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDfr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDf",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPpneMrunSlowWpstDfr: tsp_AmovPpneMrunSlowWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdfr.rtm";
			showHandGun = 1;
			speed=0.94850999;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.029999999,
				"tsp_AmovPpneMrunSlowWpstDbr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDfl",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDr",
				0.02,
				"tsp_AmovPpneMrunSlowWpstDf",
				0.02,
				"tsp_AmovPpneMsprSlowWpstDf",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMsprSlowWpstDf",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWpstDup_f: tsp_AmovPpneMrunSlowWpstDf
		{
			actions="tsp_PistolAdjustFProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdup_front.rtm";
			showHandGun = 1;
			speed=0.80488098;
			adjstance="u";
			limitGunMovement=1;
			legs="legsDefault";
			leaning="leaningDefault";
			aiming="tsp_AimingPistol";
			aimingBody="tsp_AimingUpPistol";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDup",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDup_b",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDup_bl",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDup_br",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDup_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDup_r",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDup_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDup_fr",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDup_fl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDup_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDup_AadjPknlMstpSrasWpstDdown",
				0.02
			};
