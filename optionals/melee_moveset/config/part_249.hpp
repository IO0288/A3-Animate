			};
		};
		class tsp_ApanPknlMrunSnonWnonDbr: tsp_ApanPknlMrunSnonWnonDb
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\knl\run\non\non\apanpknlmrunsnonwnondbr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPercMrunSnonWnonDbr",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDbr",
				0.02,
				"tsp_ApanPknlMrunSnonWnonDb",
				0.02,
				"tsp_ApanPknlMrunSnonWnonDr",
				0.02,
				"tsp_ApanPknlMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDbr",
				0.02
			};
		};
		class tsp_ApanPpneMstpSnonWnonDnon: tsp_AmovPpneMstpSnonWnonDnon
		{
			actions="tsp_CivilPanicProneActions";
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\stp\non\non\apanppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMrunSnonWnonDf",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDfl",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDfr",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDl",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDr",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDb",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDbl",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDbr",
				0.02,
				"Unconscious",
				0.02,
				"tsp_ApanPpneMsprSnonWnonDf",
				0.02,
				"tsp_ApanPpneMstpSnonWnonDnon_G01",
				0.050000001,
				"tsp_ApanPpneMstpSnonWnonDnon_G02",
				0.050000001,
				"tsp_ApanPpneMstpSnonWnonDnon_G03",
				0.050000001,
				"tsp_ApanPpneMstpSnonWnonDnon_ApanPercMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPpneMstpSnonWnonDnon_ApanPknlMstpSnonWnonDnon",
				0.02
			};
			ConnectTo[]=
			{
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.02
			};
			VariantAfter[]={15,15,15};
			VariantsAI[]=
			{
				"tsp_ApanPpneMstpSnonWnonDnon_G01",
				0.34,
				"tsp_ApanPpneMstpSnonWnonDnon_G02",
				0.33000001,
				"tsp_ApanPpneMstpSnonWnonDnon_G03",
				0.33000001
			};
			VariantsPlayer[]=
			{
				"tsp_ApanPpneMstpSnonWnonDnon_G01",
				0.34,
				"tsp_ApanPpneMstpSnonWnonDnon_G02",
				0.33000001,
				"tsp_ApanPpneMstpSnonWnonDnon_G03",
				0.33000001
			};
		};
		class tsp_ApanPpneMrunSnonWnonDf: tsp_ApanPpneMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\run\non\non\apanppnemrunsnonwnondf.rtm";
			showHandGun = 1;
			speed=0.69767398;
			duty=0.30000001;
			soundEnabled=1;
			soundOverride="crawl";
			soundEdge[]={0.2,0.69999999};
			leaning="empty";
			aiming="empty";
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1.1;
			VariantsAI[]={};
			VariantsPlayer[]={};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPpneMsprSnonWnonDf",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDfl",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDfr",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDl",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDr",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDf",
				0.02,
				"tsp_ApanPknlMrunSnonWnonDf",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDf",
				0.02,
				"tsp_ApanPercMrunSnonWnonDf",
				0.02
			};
		};
		class tsp_ApanPpneMrunSnonWnonDfl: tsp_ApanPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\run\non\non\apanppnemrunsnonwnondfl.rtm";
			showHandGun = 1;
			speed=0.26785699;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDf",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDl",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDfl",
				0.02,
				"tsp_ApanPknlMrunSnonWnonDfl",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDfl",
				0.02,
				"tsp_ApanPercMrunSnonWnonDfl",
				0.02
			};
		};
		class tsp_ApanPpneMrunSnonWnonDfr: tsp_ApanPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\run\non\non\apanppnemrunsnonwnondfr.rtm";
			showHandGun = 1;
			speed=0.375;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDf",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDr",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDfr",
				0.02,
				"tsp_ApanPknlMrunSnonWnonDfr",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDfr",
				0.02,
				"tsp_ApanPercMrunSnonWnonDfr",
				0.02
			};
		};
		class tsp_ApanPpneMrunSnonWnonDl: tsp_ApanPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\run\non\non\apanppnemrunsnonwnondl.rtm";
			showHandGun = 1;
			speed=0.23999999;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDfl",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDbl",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDl",
				0.02,
				"tsp_ApanPknlMrunSnonWnonDl",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDl",
				0.02,
				"tsp_ApanPercMrunSnonWnonDl",
				0.02
			};
		};
		class tsp_ApanPpneMrunSnonWnonDr: tsp_ApanPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\run\non\non\apanppnemrunsnonwnondr.rtm";
			showHandGun = 1;
			speed=0.34883699;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDfr",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDbr",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDr",
				0.02,
				"tsp_ApanPknlMrunSnonWnonDr",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDr",
				0.02,
				"tsp_ApanPercMrunSnonWnonDr",
				0.02
			};
		};
		class tsp_ApanPpneMrunSnonWnonDb: tsp_ApanPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\run\non\non\apanppnemrunsnonwnondb.rtm";
			showHandGun = 1;
			speed=0.243902;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDbl",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDbr",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDb",
				0.02,
				"tsp_ApanPknlMrunSnonWnonDb",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDb",
				0.02,
				"tsp_ApanPercMrunSnonWnonDb",
				0.02
			};
		};
		class tsp_ApanPpneMrunSnonWnonDbl: tsp_ApanPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\run\non\non\apanppnemrunsnonwnondbl.rtm";
			showHandGun = 1;
			speed=0.61224502;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDb",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDl",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDbl",
				0.02,
				"tsp_ApanPknlMrunSnonWnonDbl",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDbl",
				0.02,
				"tsp_ApanPercMrunSnonWnonDbl",
				0.02
			};
		};
		class tsp_ApanPpneMrunSnonWnonDbr: tsp_ApanPpneMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\run\non\non\apanppnemrunsnonwnondbr.rtm";
			showHandGun = 1;
			speed=0.73170698;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDb",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDr",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDbr",
				0.02,
				"tsp_ApanPknlMrunSnonWnonDbr",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDbr",
				0.02,
				"tsp_ApanPercMrunSnonWnonDbr",
				0.02
			};
		};
		class tsp_ApanPercMwlkSnonWnonDf: tsp_ApanPercMrunSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\erc\wlk\non\non\apanpercmwlksnonwnondf.rtm";
			showHandGun = 1;
			relSpeedMin=0.80000001;
			soundEdge[]={0.25,0.5,0.75,1};
			speed=0.34999999;
			duty=-0.60000002;
			soundOverride="Walk";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPercMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPercMrunSnonWnonDf",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDfl",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDfr",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDl",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDr",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDf",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDf",
				0.02
			};
		};
		class tsp_ApanPercMwlkSnonWnonDfl: tsp_ApanPercMwlkSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\erc\wlk\non\non\apanpercmwlksnonwnondfl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPercMrunSnonWnonDfl",
				0.02,
				"tsp_ApanPercMsprSnonWnonDfl",
				0.02,
				"tsp_ApanPercMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDf",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDl",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDfl",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDfl",
				0.02
			};
		};
		class tsp_ApanPercMwlkSnonWnonDfr: tsp_ApanPercMwlkSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\erc\wlk\non\non\apanpercmwlksnonwnondfr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPercMrunSnonWnonDfr",
				0.02,
				"tsp_ApanPercMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDf",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDr",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDfr",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDfr",
				0.02
			};
		};
		class tsp_ApanPercMwlkSnonWnonDl: tsp_ApanPercMwlkSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\erc\wlk\non\non\apanpercmwlksnonwnondl.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPercMrunSnonWnonDl",
				0.02,
				"tsp_ApanPercMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDfl",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDbl",
				0.02,
				"tsp_ApanPknlMwlkSnonWnonDl",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDl",
				0.02
			};
		};
		class tsp_ApanPercMwlkSnonWnonDr: tsp_ApanPercMwlkSnonWnonDf
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\erc\wlk\non\non\apanpercmwlksnonwnondr.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPercMrunSnonWnonDr",
				0.02,
				"tsp_ApanPercMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPercMwlkSnonWnonDfr",
				0.02,
