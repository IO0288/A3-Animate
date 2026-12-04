		class tsp_AmovPpneMrunSnonWnonDr: tsp_AmovPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMrunSnonWnonDbr",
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
		};
		class tsp_AmovPpneMrunSnonWnonDfr: tsp_AmovPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfr.rtm";
			showHandGun = 1;
			speed=0.9375;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_AmovPercMsprSnonWnonDf",
				0.050000001,
				"tsp_AmovPpneMrunSnonWnonDf",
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
		class tsp_AmovPpneMsprSnonWnonDf: tsp_AmovPpneMrunSnonWnonDf
		{
			aimPrecision=9;
			stamina=-1;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\spr\low\pst\amovppnemsprslowwpstdf.rtm";
			showHandGun = 1;
			duty=1;
			speed=0.73054099;
			soundEdge[]={0.25,0.5,0.75,1};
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
		class tsp_AmovPincMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			variantsPlayer[]={};
			actions="IncapacitatedRifleAction";
			aimPrecision=0.5;
			enableBinocular=0;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWrflDnon_injured",
				0.1,
				"tsp_AmovPpneMstpSrasWrflDnon_healed",
				0.02
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AmovPincMstpSrasWrflDnon_turnR",
				0.02,
				"tsp_AmovPincMrunSlowWrflDf",
				0.02,
				"tsp_AmovPincMrunSlowWrflDfl",
				0.02,
				"tsp_AmovPincMrunSlowWrflDl",
				0.02,
				"tsp_AmovPincMrunSlowWrflDbl",
				0.02,
				"tsp_AmovPincMrunSlowWrflDb",
				0.02,
				"tsp_AmovPincMrunSlowWrflDbr",
				0.02,
				"tsp_AmovPincMrunSlowWrflDr",
				0.02,
				"tsp_AmovPincMrunSlowWrflDfr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AinjPpneMstpSnonWrflDnon_rolltoback",
				0.02,
				"IncapacitatedRifle_AmovPpneMstpSrasWrflDnon",
				0.2
			};
		};
		class tsp_AmovPincMstpSrasWrflDnon_turnL: tsp_AmovPincMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=0.5;
			leftHandIKCurve[]={0,1,0.050000001,0,0.94999999,0,1,1};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMstpSrasWrflDnon_turnR: tsp_AmovPincMstpSrasWrflDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\rfl\amovppnemstpsraswrfldnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=0.5;
			leftHandIKCurve[]={0,1,0.050000001,0,0.94999999,0,1,1};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWrflDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWpstDnon
		{
			actions="IncapacitatedPistolAction";
			enableBinocular=0;
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSrasWpstDnon_healed",
				0.02,
				"tsp_AmovPpneMstpSnonWpstDnon_injured",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWpstDnon_turnL",
				0.02,
				"tsp_AmovPincMstpSrasWpstDnon_turnR",
				0.02,
				"tsp_AmovPincMrunSlowWpstDf",
				0.02,
				"tsp_AmovPincMrunSlowWpstDfl",
				0.02,
				"tsp_AmovPincMrunSlowWpstDl",
				0.02,
				"tsp_AmovPincMrunSlowWpstDbl",
				0.02,
				"tsp_AmovPincMrunSlowWpstDb",
				0.02,
				"tsp_AmovPincMrunSlowWpstDbr",
				0.02,
				"tsp_AmovPincMrunSlowWpstDr",
				0.02,
				"tsp_AmovPincMrunSlowWpstDfr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSrasWpstDnon",
				0.2
			};
		};
		class tsp_AmovPincMstpSrasWpstDnon_turnL: tsp_AmovPincMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=0.5;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMstpSrasWpstDnon_turnR: tsp_AmovPincMstpSrasWpstDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\ras\pst\amovppnemstpsraswpstdnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=0.5;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWpstDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMstpSnonWnonDnon: tsp_AidlPpneMstpSnonWnonDnon_G0S
		{
			actions="IncapacitatedAction";
			enableBinocular=0;
			disableWeapons=1;
			collisionShape="A3\anims_f\Data\Geom\Sdr\geom_empty.p3d";
			ConnectTo[]=
			{
				"tsp_AmovPpneMstpSnonWnonDnon_healed",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon_injured",
				0.1
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSnonWnonDnon_turnL",
				0.02,
				"tsp_AmovPincMstpSnonWnonDnon_turnR",
				0.02,
				"tsp_AmovPincMrunSnonWnonDf",
				0.02,
				"tsp_AmovPincMrunSnonWnonDfl",
				0.02,
				"tsp_AmovPincMrunSnonWnonDl",
				0.02,
				"tsp_AmovPincMrunSnonWnonDbl",
				0.02,
				"tsp_AmovPincMrunSnonWnonDb",
				0.02,
				"tsp_AmovPincMrunSnonWnonDbr",
				0.02,
				"tsp_AmovPincMrunSnonWnonDr",
				0.02,
				"tsp_AmovPincMrunSnonWnonDfr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.2,
				"tsp_AmovPincMstpSrasWpstDnon",
				0.2,
				"tsp_AmovPincMstpSrasWrflDnon",
				0.2
			};
		};
		class tsp_AmovPincMstpSnonWnonDnon_turnL: tsp_AmovPincMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_aiturn90l.rtm";
			showHandGun = 1;
			speed=0.5;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMstpSnonWnonDnon_turnR: tsp_AmovPincMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\stp\non\non\amovppnemstpsnonwnondnon_aiturn90r.rtm";
			showHandGun = 1;
			speed=0.5;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSnonWnonDnon",
				0.02,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWrflDf: tsp_AmovPincMstpSrasWrflDnon
		{
			visibleSize=0.150123;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldf.rtm";
			showHandGun = 1;
			speed=0.600541;
			leftHandIKBeg=0;
			leftHandIKEnd=0;
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPincMrunSlowWrflDfl",
				0.025,
				"tsp_AmovPincMrunSlowWrflDfr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWrflDfl: tsp_AmovPincMrunSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldfl.rtm";
			showHandGun = 1;
			speed=0.83333302;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPincMrunSlowWrflDf",
				0.025,
				"tsp_AmovPincMrunSlowWrflDl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWrflDl: tsp_AmovPincMrunSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldl.rtm";
			showHandGun = 1;
			speed=0.625;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPincMrunSlowWrflDfl",
				0.025,
				"tsp_AmovPincMrunSlowWrflDbl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWrflDbl: tsp_AmovPincMrunSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldbl.rtm";
			showHandGun = 1;
			speed=0.70252401;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPincMrunSlowWrflDl",
				0.025,
				"tsp_AmovPincMrunSlowWrflDb",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWrflDb: tsp_AmovPincMrunSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldb.rtm";
			showHandGun = 1;
			speed=0.64692301;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPincMrunSlowWrflDbl",
				0.025,
				"tsp_AmovPincMrunSlowWrflDbr",
				0.025,
				"Unconscious",
				0.02
			};
		};
