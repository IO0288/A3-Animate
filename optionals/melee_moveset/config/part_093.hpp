			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_offset.p3d";
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDfl",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDf",
				0.029999999,
				"tsp_AmovPercMwlkSrasWlnrDf",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
			headBobStrength=0.104478;
		};
		class tsp_AmovPknlMwlkSrasWlnrDfl: tsp_AmovPknlMwlkSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\ras\lnr\amovpknlmwlksraswlnrdfl.rtm";
			showHandGun = 1;
			actions="tsp_LauncherKneelActionsWlkFL";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDfl",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDfr",
				0.029999999,
				"tsp_AmovPercMwlkSrasWlnrDfl",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDfl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSrasWlnrDl: tsp_AmovPknlMwlkSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\ras\lnr\amovpknlmwlksraswlnrdl.rtm";
			showHandGun = 1;
			speed=0.46944901;
			actions="tsp_LauncherKneelActionsWlkL";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDl",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDfl",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDbl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDr",
				0.029999999,
				"tsp_AmovPercMwlkSrasWlnrDl",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSrasWlnrDb: tsp_AmovPknlMwlkSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\ras\lnr\amovpknlmwlksraswlnrdb.rtm";
			showHandGun = 1;
			speed=0.390625;
			actions="tsp_LauncherKneelActionsWlkB";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wrfl_Db.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDb",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDbl",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDbr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDb",
				0.029999999,
				"tsp_AmovPercMwlkSrasWlnrDb",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDb",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSrasWlnrDbl: tsp_AmovPknlMwlkSrasWlnrDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\ras\lnr\amovpknlmwlksraswlnrdbl.rtm";
			showHandGun = 1;
			actions="tsp_LauncherKneelActionsWlkBL";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDbl",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDl",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDb",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDbr",
				0.029999999,
				"tsp_AmovPercMwlkSrasWlnrDbl",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDbl",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSrasWlnrDbr: tsp_AmovPknlMwlkSrasWlnrDb
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\ras\lnr\amovpknlmwlksraswlnrdbr.rtm";
			showHandGun = 1;
			actions="tsp_LauncherKneelActionsWlkBR";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDbr",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDb",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDbl",
				0.029999999,
				"tsp_AmovPercMwlkSrasWlnrDbr",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDbr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSrasWlnrDr: tsp_AmovPknlMwlkSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\ras\lnr\amovpknlmwlksraswlnrdr.rtm";
			showHandGun = 1;
			speed=0.42168701;
			actions="tsp_LauncherKneelActionsWlkR";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDr",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDbr",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDl",
				0.029999999,
				"tsp_AmovPercMwlkSrasWlnrDr",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMwlkSrasWlnrDfr: tsp_AmovPknlMwlkSrasWlnrDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\wlk\ras\lnr\amovpknlmwlksraswlnrdfr.rtm";
			showHandGun = 1;
			actions="tsp_LauncherKneelActionsWlkFR";
			collisionShape="A3\anims_f\Data\Geom\Sdr\Pknl_Wnon.p3d";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.02,
				"tsp_AmovPknlMrunSrasWlnrDfr",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDf",
				0.025,
				"tsp_AmovPknlMwlkSrasWlnrDr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPercMwlkSlowWlnrDfl",
				0.029999999,
				"tsp_AmovPercMwlkSrasWlnrDfr",
				0.029999999,
				"tsp_AmovPknlMstpSrasWlnrDnon_relax",
				0.1,
				"tsp_AmovPknlMtacSrasWlnrDfr",
				0.025,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AmovPknlMstpSrasWlnrDnon_AmovPknlMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPknlMlmpSrasWlnrDf: tsp_AmovPknlMwlkSrasWlnrDf
		{
			actions="tsp_LauncherKneelActionsLimpF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\ras\lnr\amovpknlmlmpsraswlnrdf.rtm";
			showHandGun = 1;
			speed=0.46875;
			headBobStrength=0.2;
			soundEdge[]={0.111111,0.30158699,0.619048,0.85714298};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMlmpSrasWlnrDfl",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDfr",
				0.5,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDf",
				0.5
			};
		};
		class tsp_AmovPknlMlmpSrasWlnrDfl: tsp_AmovPknlMwlkSrasWlnrDfl
		{
			actions="tsp_LauncherKneelActionsLimpLF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\ras\lnr\amovpknlmlmpsraswlnrdfl.rtm";
			showHandGun = 1;
			speed=0.46875;
			headBobStrength=0.2;
			soundEdge[]={0.111111,0.30158699,0.619048,0.85714298};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMlmpSrasWlnrDf",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDl",
				0.5,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDfl",
				0.5
			};
		};
		class tsp_AmovPknlMlmpSrasWlnrDfr: tsp_AmovPknlMwlkSrasWlnrDfr
		{
			actions="tsp_LauncherKneelActionsLimpRF";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\ras\lnr\amovpknlmlmpsraswlnrdfr.rtm";
			showHandGun = 1;
			speed=0.46875;
			headBobStrength=0.2;
			soundEdge[]={0.111111,0.30158699,0.619048,0.85714298};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMlmpSrasWlnrDr",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDf",
				0.5,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDfr",
				0.5
			};
		};
		class tsp_AmovPknlMlmpSrasWlnrDl: tsp_AmovPknlMwlkSrasWlnrDl
		{
			actions="tsp_LauncherKneelActionsLimpL";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\ras\lnr\amovpknlmlmpsraswlnrdl.rtm";
			showHandGun = 1;
			speed=0.38462001;
			headBobStrength=0.2;
			soundEdge[]={0.090908997,0.36363599,0.62337703,0.83116901};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMlmpSrasWlnrDfl",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDbl",
				0.5,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDl",
				0.5
			};
		};
		class tsp_AmovPknlMlmpSrasWlnrDr: tsp_AmovPknlMwlkSrasWlnrDr
		{
			actions="tsp_LauncherKneelActionsLimpR";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\ras\lnr\amovpknlmlmpsraswlnrdr.rtm";
			showHandGun = 1;
			speed=0.40540999;
			headBobStrength=0.2;
			soundEdge[]={0.090908997,0.36363599,0.62337703,0.83116901};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMlmpSrasWlnrDbr",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDfr",
				0.5,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDr",
				0.5
			};
		};
		class tsp_AmovPknlMlmpSrasWlnrDbl: tsp_AmovPknlMwlkSrasWlnrDbl
		{
			actions="tsp_LauncherKneelActionsLimpLB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\ras\lnr\amovpknlmlmpsraswlnrdbl.rtm";
			showHandGun = 1;
			speed=0.42857;
			headBobStrength=0.2;
			soundEdge[]={0.086957,0.42028999,0.62318802,0.91304302};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMlmpSrasWlnrDl",
				0.5,
				"tsp_AmovPknlMlmpSrasWlnrDb",
				0.5,
				"tsp_AmovPknlMstpSrasWlnrDnon",
				0.60000002,
				"tsp_AmovPercMlmpSrasWlnrDbl",
				0.5
			};
		};
		class tsp_AmovPknlMlmpSrasWlnrDbr: tsp_AmovPknlMwlkSrasWlnrDbr
		{
			actions="tsp_LauncherKneelActionsLimpRB";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\knl\lmp\ras\lnr\amovpknlmlmpsraswlnrdbr.rtm";
			showHandGun = 1;
			speed=0.42857;
