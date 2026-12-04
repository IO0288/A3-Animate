			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.60000002,
				"tsp_AmovPknlMlmpSrasWpstDbl",
				0.5,
				"tsp_AmovPknlMlmpSrasWpstDbr",
				0.5,
				"tsp_AmovPknlMlmpSlowWpstDb",
				0.5,
				"tsp_AmovPercMlmpSrasWpstDb",
				0.5
			};
		};
		class tsp_AmovPknlMrunSrasWpstDf: tsp_AidlPknlMstpSrasWpstDnon_G0S
		{
			stamina=-0.1;
			aimPrecision=5;
			soundEdge[]={0.25,0.5,0.75,1};
			visibleSize=0.60012197;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\pst\amovpknlmrunslowwpstdf.rtm";
			showHandGun = 1;
			speed=0.67733997;
			duty=0.30000001;
			soundOverride="run";
			showWeaponAim=0;
			soundEnabled=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Mrun_Slow_Wpst.p3d";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			limitGunMovement=0.5;
			actions="tsp_PistolKneelActionsRunF";
			Walkcycles=2;
			interpolationSpeed=3.05;
			headBobStrength=0.054726001;
			disableWeaponsLong=1;
			disableWeapons=1;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMrunSrasWpstDf",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWpstDf",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDfl",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDfr",
				0.025,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPercMsprSrasWpstDf",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDf",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDf",
				0.2,
				"tsp_AmovPknlMrunSlowWpstDf",
				0.025
			};
		};
		class tsp_AmovPknlMstpSlowWpstDnon_AmovPknlMrunSrasWpstDf: tsp_AmovPknlMrunSrasWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\stp\low\pst\amovpknlmstpslowwpstdnon_amovpknlmrunslowwpstdf.rtm";
			showHandGun = 1;
			speed=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPercMsprSrasWpstDf",
				0.0099999998,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPknlMrunSrasWpstDfl: tsp_AmovPknlMrunSrasWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\pst\amovpknlmrunslowwpstdfl.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelActionsRunFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMrunSrasWpstDfl",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWpstDfl",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDf",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDl",
				0.025,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPercMsprSrasWpstDf",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDfl",
				0.2,
				"tsp_AmovPknlMrunSlowWpstDfl",
				0.025
			};
		};
		class tsp_AmovPknlMrunSrasWpstDl: tsp_AmovPknlMrunSrasWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\pst\amovpknlmrunslowwpstdl.rtm";
			showHandGun = 1;
			speed=1.41345;
			actions="tsp_PistolKneelActionsRunL";
			soundEdge[]={0.5,1};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMrunSrasWpstDl",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWpstDl",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDfl",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDl",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDbl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDl",
				0.2,
				"tsp_AmovPknlMrunSlowWpstDl",
				0.025
			};
		};
		class tsp_AmovPknlMrunSrasWpstDb: tsp_AmovPknlMrunSrasWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\pst\amovpknlmrunslowwpstdb.rtm";
			showHandGun = 1;
			speed=0.81765801;
			actions="tsp_PistolKneelActionsRunB";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_Db.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMrunSrasWpstDb",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWpstDb",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDbl",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDbr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDb",
				0.2,
				"tsp_AmovPknlMrunSlowWpstDb",
				0.025
			};
		};
		class tsp_AmovPknlMrunSrasWpstDbl: tsp_AmovPknlMrunSrasWpstDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\pst\amovpknlmrunslowwpstdbl.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelActionsRunBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMrunSrasWpstDbl",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWpstDbl",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDl",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDb",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDbl",
				0.2,
				"tsp_AmovPknlMrunSlowWpstDbl",
				0.025
			};
		};
		class tsp_AmovPknlMrunSrasWpstDbr: tsp_AmovPknlMrunSrasWpstDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\pst\amovpknlmrunslowwpstdbr.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelActionsRunBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMrunSrasWpstDbr",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWpstDbr",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDb",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDbr",
				0.2,
				"tsp_AmovPknlMrunSlowWpstDbr",
				0.025
			};
		};
		class tsp_AmovPknlMrunSrasWpstDr: tsp_AmovPknlMrunSrasWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\pst\amovpknlmrunslowwpstdr.rtm";
			showHandGun = 1;
			speed=1.31375;
			actions="tsp_PistolKneelActionsRunR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMrunSrasWpstDr",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWpstDr",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDbr",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDfr",
				0.025,
				"tsp_AmovPknlMevaSrasWpstDr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDr",
				0.2,
				"tsp_AmovPknlMrunSlowWpstDr",
				0.025
			};
		};
		class tsp_AmovPknlMrunSrasWpstDfr: tsp_AmovPknlMrunSrasWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\run\low\pst\amovpknlmrunslowwpstdfr.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelActionsRunFr";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPercMrunSrasWpstDfr",
				0.029999999,
				"tsp_AmovPknlMwlkSrasWpstDfr",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDf",
				0.025,
				"tsp_AmovPknlMrunSrasWpstDr",
				0.025,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPercMsprSrasWpstDf",
				0.0099999998,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDfr",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDfr",
				0.2,
				"tsp_AmovPknlMrunSlowWpstDfr",
				0.025
			};
		};
		class tsp_AmovPknlMtacSrasWpstDf: tsp_AmovPknlMwlkSrasWpstDf
		{
			stamina=-0.1;
			aimPrecision=5;
			limitgunmovement=1;
			speed=0.767223;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\pst\amovpknlmtacsraswpstdf.rtm";
			showHandGun = 1;
			camShakeFire=1.15;
			duty=0.40000001;
			headBobStrength=0.164179;
			soundoverride="tactical";
			actions="tsp_PistolKneelActionsTacF";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDfl",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDfr",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDf",
				0.02,
				"tsp_AovrPercMstpSrasWpstDf",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDf",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSlowWpstDf",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDf",
				0.02,
				"tsp_AmovPercMtacSrasWpstDf",
				0.02
			};
			interpolationSpeed=3.05;
		};
		class tsp_AmovPknlMtacSrasWpstDfl: tsp_AmovPknlMtacSrasWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\pst\amovpknlmtacsraswpstdfl.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelActionsTacFL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWpstDl",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDf",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDfl",
				0.02,
				"tsp_AmovPknlMrunSrasWpstDfl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSlowWpstDfl",
				0.02,
				"tsp_AmovPknlMevaSrasWpstDf",
				0.02,
				"tsp_AmovPercMtacSrasWpstDfl",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWpstDl: tsp_AmovPknlMtacSrasWpstDf
		{
			speed=1.50659;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\pst\amovpknlmtacsraswpstdl.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelActionsTacL";
			soundEdge[]={0.5,1};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWpstDbl",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDfl",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPknlMwlkSrasWpstDl",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPknlMtacSlowWpstDl",
				0.02,
				"tsp_AmovPercMtacSrasWpstDl",
				0.02
			};
		};
		class tsp_AmovPknlMtacSrasWpstDb: tsp_AmovPknlMtacSrasWpstDf
		{
			speed=0.65519702;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\tac\ras\pst\amovpknlmtacsraswpstdb.rtm";
			showHandGun = 1;
			actions="tsp_PistolKneelActionsTacB";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_Db.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMtacSrasWpstDbl",
				0.02,
				"tsp_AmovPknlMtacSrasWpstDbr",
				0.02,
				"tsp_AmovPknlMstpSrasWpstDnon",
				0.02,
