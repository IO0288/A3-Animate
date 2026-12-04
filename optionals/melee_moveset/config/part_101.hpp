		class tsp_AmovPincMrunSlowWrflDbr: tsp_AmovPincMrunSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldbr.rtm";
			showHandGun = 1;
			speed=0.85934103;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPincMrunSlowWrflDb",
				0.025,
				"tsp_AmovPincMrunSlowWrflDr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWrflDr: tsp_AmovPincMrunSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldr.rtm";
			showHandGun = 1;
			speed=0.9375;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWrflDnon",
				0.02,
				"tsp_AmovPincMrunSlowWrflDbr",
				0.025,
				"tsp_AmovPincMrunSlowWrflDfr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWrflDfr: tsp_AmovPincMrunSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldfr.rtm";
			showHandGun = 1;
			speed=0.45519599;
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
				"tsp_AmovPincMrunSlowWrflDr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMsprSlowWrflDf: tsp_AmovPincMrunSlowWrflDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\rfl\amovppnemrunslowwrfldf.rtm";
			showHandGun = 1;
			speed=0.73054099;
			leftHandIKCurve[]={};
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
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWpstDf: tsp_AmovPincMstpSrasWpstDnon
		{
			visibleSize=0.150123;
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdf.rtm";
			showHandGun = 1;
			speed=1;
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
				"tsp_AmovPincMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPincMrunSlowWpstDl",
				0.025,
				"tsp_AmovPincMrunSlowWpstDfr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWpstDfl: tsp_AmovPincMrunSlowWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdfl.rtm";
			showHandGun = 1;
			speed=0.93000001;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPincMrunSlowWpstDl",
				0.025,
				"tsp_AmovPincMrunSlowWpstDb",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWpstDl: tsp_AmovPincMrunSlowWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdl.rtm";
			showHandGun = 1;
			speed=1.4;
			soundEnabled=1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPincMrunSlowWpstDf",
				0.025,
				"tsp_AmovPincMrunSlowWpstDfl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWpstDbl: tsp_AmovPincMrunSlowWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdbl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPincMrunSlowWpstDb",
				0.025,
				"tsp_AmovPincMrunSlowWpstDbr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWpstDb: tsp_AmovPincMrunSlowWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdb.rtm";
			showHandGun = 1;
			speed=0.73000002;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPincMrunSlowWpstDfl",
				0.025,
				"tsp_AmovPincMrunSlowWpstDbl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWpstDbr: tsp_AmovPincMrunSlowWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdbr.rtm";
			showHandGun = 1;
			speed=1.05;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPincMrunSlowWpstDbl",
				0.025,
				"tsp_AmovPincMrunSlowWpstDr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWpstDr: tsp_AmovPincMrunSlowWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdr.rtm";
			showHandGun = 1;
			speed=1.25;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPincMrunSlowWpstDbr",
				0.025,
				"tsp_AmovPincMrunSlowWpstDfr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSlowWpstDfr: tsp_AmovPincMrunSlowWpstDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\low\pst\amovppnemrunslowwpstdfr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSrasWpstDnon",
				0.02,
				"tsp_AmovPincMrunSlowWpstDf",
				0.025,
				"tsp_AmovPincMrunSlowWpstDr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSnonWnonDf: tsp_AmovPincMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondf.rtm";
			showHandGun = 1;
			speed=0.517241;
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
				"tsp_AmovPincMrunSnonWnonDfl",
				0.025,
				"tsp_AmovPincMrunSnonWnonDfr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSnonWnonDfl: tsp_AmovPincMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfl.rtm";
			showHandGun = 1;
			speed=0.54545498;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPincMrunSnonWnonDf",
				0.025,
				"tsp_AmovPincMrunSnonWnonDl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSnonWnonDl: tsp_AmovPincMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondl.rtm";
			showHandGun = 1;
			speed=0.83333302;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPincMrunSnonWnonDfl",
				0.025,
				"tsp_AmovPincMrunSnonWnonDbl",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSnonWnonDbl: tsp_AmovPincMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbl.rtm";
			showHandGun = 1;
			speed=0.68181801;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPincMrunSnonWnonDl",
				0.025,
				"tsp_AmovPincMrunSnonWnonDb",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSnonWnonDb: tsp_AmovPincMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.43478301;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPincMrunSnonWnonDbl",
				0.025,
				"tsp_AmovPincMrunSnonWnonDbr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSnonWnonDbr: tsp_AmovPincMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.78947401;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPincMrunSnonWnonDb",
				0.025,
				"tsp_AmovPincMrunSnonWnonDr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSnonWnonDr: tsp_AmovPincMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.66666698;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPincMrunSnonWnonDbr",
				0.025,
				"tsp_AmovPincMrunSnonWnonDfr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_AmovPincMrunSnonWnonDfr: tsp_AmovPincMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\mov\pne\run\non\non\amovppnemrunsnonwnondfr.rtm";
			showHandGun = 1;
			speed=0.625;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPincMstpSnonWnonDnon",
				0.02,
				"tsp_AmovPincMrunSnonWnonDf",
				0.025,
				"tsp_AmovPincMrunSnonWnonDr",
				0.025,
				"Unconscious",
				0.02
			};
		};
		class tsp_RifleReloadProneBase: Default
		{
			visibleSize=0.15000001;
			actions="tsp_RifleProneActions";
			moveset = "custom";
			file="A3\anims_f\data\anim\sdr\wop\erc\stp\rld\rfl\awoppercmstpsrldwrfldnon.rtm";
			showHandGun = 1;
			looped=0;
			speed=0.40000001;
			soundEnabled=0;
			disableWeapons=1;
			duty=-1;
			interpolationRestart=1;
			leftHandIKBeg=1;
			leftHandIKEnd=1;
			rightHandIKBeg=1;
