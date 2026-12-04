		};
		class tsp_AadjPpneMwlkSrasWpstDup_b: tsp_AadjPpneMwlkSrasWpstDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdup_back.rtm";
			showHandGun = 1;
			speed=0.91666299;
		};
		class tsp_AadjPpneMwlkSrasWpstDup_l: tsp_AadjPpneMwlkSrasWpstDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdup_left.rtm";
			showHandGun = 1;
			speed=0.82499999;
		};
		class tsp_AadjPpneMwlkSrasWpstDup_r: tsp_AadjPpneMwlkSrasWpstDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdup_right.rtm";
			showHandGun = 1;
			speed=0.91666299;
		};
		class tsp_AadjPpneMwlkSrasWpstDup_fl: tsp_AadjPpneMwlkSrasWpstDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdup_fl.rtm";
			showHandGun = 1;
			speed=0.75000203;
		};
		class tsp_AadjPpneMwlkSrasWpstDup_fr: tsp_AadjPpneMwlkSrasWpstDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdup_fr.rtm";
			showHandGun = 1;
			speed=0.80488098;
		};
		class tsp_AadjPpneMwlkSrasWpstDup_bl: tsp_AadjPpneMwlkSrasWpstDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdup_bl.rtm";
			showHandGun = 1;
			speed=0.71738702;
		};
		class tsp_AadjPpneMwlkSrasWpstDup_br: tsp_AadjPpneMwlkSrasWpstDup_f
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdup_br.rtm";
			showHandGun = 1;
			speed=0.90908998;
		};
		class tsp_AadjPpneMwlkSrasWpstDleft_l: tsp_AmovPpneMrunSlowWpstDf
		{
			actions="tsp_PistolAdjustLProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdleft_l.rtm";
			showHandGun = 1;
			speed=0.75;
			adjstance="l";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDleft",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDleft_r",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDleft_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDleft_b",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDleft_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDleft_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWpstDleft_r: tsp_AadjPpneMwlkSrasWpstDleft_l
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdleft_r.rtm";
			showHandGun = 1;
			speed=0.895522;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDleft",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDleft_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDleft_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDleft_b",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDleft_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDleft_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWpstDleft_f: tsp_AadjPpneMwlkSrasWpstDleft_l
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdleft_f.rtm";
			showHandGun = 1;
			speed=0.35714;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDleft",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDleft_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDleft_r",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDleft_b",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDleft_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDleft_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWpstDleft_b: tsp_AadjPpneMwlkSrasWpstDleft_l
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdleft_b.rtm";
			showHandGun = 1;
			speed=0.36144999;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDleft",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDleft_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDleft_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDleft_r",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDleft_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDleft_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWpstDright_l: tsp_AmovPpneMrunSlowWpstDf
		{
			actions="tsp_PistolAdjustRProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdright_l.rtm";
			showHandGun = 1;
			speed=0.895522;
			adjstance="r";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDright",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDright_r",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDright_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDright_b",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDright_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDright_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWpstDright_r: tsp_AadjPpneMwlkSrasWpstDright_l
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdright_r.rtm";
			showHandGun = 1;
			speed=0.68181801;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDright",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDright_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDright_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDright_b",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDright_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDright_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWpstDright_f: tsp_AadjPpneMwlkSrasWpstDright_l
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdright_f.rtm";
			showHandGun = 1;
			speed=0.37037;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDright",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDright_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDright_r",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDright_b",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDright_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDright_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AadjPpneMwlkSrasWpstDright_b: tsp_AadjPpneMwlkSrasWpstDright_l
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\adj\pne\wlk\ras\pst\aadjppnemwlksraswpstdright_b.rtm";
			showHandGun = 1;
			speed=0.35714;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AadjPpneMstpSrasWpstDright",
				0.02,
				"tsp_AadjPpneMwlkSrasWpstDright_l",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDright_f",
				0.025,
				"tsp_AadjPpneMwlkSrasWpstDright_r",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDright_AmovPpneMstpSrasWpstDnon",
				0.02,
				"tsp_AadjPpneMstpSrasWpstDright_AmovPercMstpSrasWpstDnon",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWnonDf: tsp_AidlPpneMstpSnonWnonDnon_G0S
		{
			visibleSize=0.2;
			aimPrecision=6;
			stamina=-0.1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondf.rtm";
			showHandGun = 1;
			speed=0.77586198;
			duty=0.30000001;
			soundEnabled=1;
			soundOverride="crawl";
			soundEdge[]={0.2,0.69999999};
			leaning="empty";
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
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMsprSnonWnonDf",
				0.050000001,
				"tsp_AmovPpneMrunSnonWnonDfl",
				0.025,
				"tsp_AmovPpneMsprSnonWnonDf",
				0.025,
				"tsp_AmovPpneMrunSnonWnonDfr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.02
			};
			legs="legsDefault";
		};
		class tsp_AmovPpneMrunSnonWnonDfl: tsp_AmovPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfl.rtm";
			showHandGun = 1;
			speed=0.818183;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMsprSnonWnonDf",
				0.050000001,
				"tsp_AmovPpneMrunSnonWnonDf",
				0.025,
				"tsp_AmovPpneMrunSnonWnonDl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWnonDl: tsp_AmovPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondl.rtm";
			showHandGun = 1;
			speed=1.25;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDfl",
				0.025,
				"tsp_AmovPpneMrunSnonWnonDbl",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWnonDbl: tsp_AmovPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbl.rtm";
			showHandGun = 1;
			speed=1.022727;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDl",
				0.025,
				"tsp_AmovPpneMrunSnonWnonDb",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWnonDb: tsp_AmovPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.652174;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDbl",
				0.025,
				"tsp_AmovPpneMrunSnonWnonDbr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_AmovPpneMrunSnonWnonDbr: tsp_AmovPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbr.rtm";
			showHandGun = 1;
			speed=1.184211;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDb",
				0.025,
				"tsp_AmovPpneMrunSnonWnonDr",
				0.025,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_relax",
				0.1,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.02
			};
		};
