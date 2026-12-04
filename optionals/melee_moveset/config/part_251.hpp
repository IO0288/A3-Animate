			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.02,
				"tsp_ApanPpneMrunSnonWnonDf",
				0.02,
				"tsp_ApanPknlMsprSnonWnonDf",
				0.02,
				"tsp_ApanPercMsprSnonWnonDf",
				0.02
			};
		};
		class tsp_ApanPercMstpSnonWnonDnon_ApanPknlMstpSnonWnonDnon: tsp_ApanPknlMstpSnonWnonDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.34999999;
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\erc\stp\non\non\apanpercmstpsnonwnondnon_apanpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.73171002;
			duty=0.1;
			disableWeapons=1;
			reverse="tsp_ApanPknlMstpSnonWnonDnon_ApanPercMstpSnonWnonDnon";
			soundOverride="Adjust_stand_to_kneel";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPknlMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_ApanPercMstpSnonWnonDnon_ApanPpneMstpSnonWnonDnon: tsp_ApanPpneMstpSnonWnonDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.55000001;
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\erc\stp\non\non\apanpercmstpsnonwnondnon_apanppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.49180001;
			onLandBeg=0;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=2;
			duty=0.60000002;
			disableWeapons=1;
			reverse="tsp_ApanPpneMstpSnonWnonDnon_ApanPercMstpSnonWnonDnon";
			soundOverride="Adjust_stand_to_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_ApanPknlMstpSnonWnonDnon_ApanPercMstpSnonWnonDnon: tsp_ApanPercMstpSnonWnonDnon
		{
			static=1;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.40000001;
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\knl\stp\non\non\apanpknlmstpsnonwnondnon_apanpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=1.03448;
			aiming="tsp_AimingCivil";
			duty=0.2;
			disableWeapons=1;
			reverse="tsp_ApanPercMstpSnonWnonDnon_ApanPknlMstpSnonWnonDnon";
			soundOverride="Adjust_kneel_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_ApanPknlMstpSnonWnonDnon_ApanPpneMstpSnonWnonDnon: tsp_ApanPpneMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.44999999;
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\knl\stp\non\non\apanpknlmstpsnonwnondnon_apanppnemstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.58824003;
			onLandBeg=0;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			interpolationRestart=2;
			duty=0.1;
			disableWeapons=1;
			reverse="tsp_ApanPpneMstpSnonWnonDnon_ApanPknlMstpSnonWnonDnon";
			soundOverride="Adjust_kneel_to_prone";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_ApanPpneMstpSnonWnonDnon_ApanPercMstpSnonWnonDnon: tsp_ApanPercMstpSnonWnonDnon
		{
			static=1;
			relSpeedMax=1;
			relSpeedMin=0.80000001;
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.55000001;
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\stp\non\non\apanppnemstpsnonwnondnon_apanpercmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.35714;
			onLandBeg=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			leaningFactorEnd=1;
			interpolationRestart=1;
			duty=1;
			disableWeapons=1;
			reverse="tsp_ApanPercMstpSnonWnonDnon_ApanPpneMstpSnonWnonDnon";
			soundOverride="Adjust_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPercMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_ApanPpneMstpSnonWnonDnon_ApanPknlMstpSnonWnonDnon: tsp_ApanPknlMstpSnonWnonDnon
		{
			variantsPlayer[]={};
			variantsAI[]={};
			canBlendStep=0;
			looped=0;
			minPlayTime=0.44999999;
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\stp\non\non\apanppnemstpsnonwnondnon_apanpknlmstpsnonwnondnon.rtm";
			showHandGun = 1;
			speed=0.25209999;
			onLandBeg=1;
			aiming="tsp_AimingCivil";
			aimingBody="tsp_AimingUpCivil";
			leaningFactorEnd=1;
			interpolationRestart=1;
			duty=0.40000001;
			static=1;
			relSpeedMin=0.5;
			relSpeedMax=1;
			disableWeapons=1;
			reverse="tsp_ApanPknlMstpSnonWnonDnon_ApanPpneMstpSnonWnonDnon";
			soundOverride="Adjust_prone_to_stand";
			soundEnabled=1;
			soundEdge[]={0.0099999998};
			ConnectTo[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPknlMstpSnonWnonDnon",
				0.02
			};
		};
		class tsp_ApanPercMstpSnonWnonDnon_G01: tsp_ApanPercMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\erc\stp\non\non\apanpercmstpsnonwnondnon_g01.rtm";
			showHandGun = 1;
			speed=0.066519998;
			minPlayTime=1;
			variantsPlayer[]={};
			variantsAI[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPercMstpSnonWnonDnon",
				0.050000001,
				"tsp_ApanPercMstpSnonWnonDnon_G02",
				0.050000001,
				"tsp_ApanPercMstpSnonWnonDnon_G03",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_ApanPercMstpSnonWnonDnon_G01",
				0.050000001
			};
		};
		class tsp_ApanPercMstpSnonWnonDnon_G02: tsp_ApanPercMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\erc\stp\non\non\apanpercmstpsnonwnondnon_g02.rtm";
			showHandGun = 1;
			speed=0.066519998;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPercMstpSnonWnonDnon",
				0.050000001,
				"tsp_ApanPercMstpSnonWnonDnon_G03",
				0.050000001,
				"tsp_ApanPercMstpSnonWnonDnon_G01",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_ApanPercMstpSnonWnonDnon_G02",
				0.050000001
			};
		};
		class tsp_ApanPercMstpSnonWnonDnon_G03: tsp_ApanPercMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\erc\stp\non\non\apanpercmstpsnonwnondnon_g03.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPercMstpSnonWnonDnon",
				0.050000001,
				"tsp_ApanPercMstpSnonWnonDnon_G02",
				0.050000001,
				"tsp_ApanPercMstpSnonWnonDnon_G01",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_ApanPercMstpSnonWnonDnon_G03",
				0.050000001
			};
			speed=0.066519998;
		};
		class tsp_ApanPknlMstpSnonWnonDnon_G01: tsp_ApanPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\knl\stp\non\non\apanpknlmstpsnonwnondnon_g01.rtm";
			showHandGun = 1;
			speed=0.066519998;
			minPlayTime=1;
			variantsPlayer[]={};
			variantsAI[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPknlMstpSnonWnonDnon",
				0.050000001,
				"tsp_ApanPknlMstpSnonWnonDnon_G02",
				0.050000001,
				"tsp_ApanPknlMstpSnonWnonDnon_G03",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_ApanPknlMstpSnonWnonDnon_G01",
				0.050000001
			};
		};
		class tsp_ApanPknlMstpSnonWnonDnon_G02: tsp_ApanPknlMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\knl\stp\non\non\apanpknlmstpsnonwnondnon_g02.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPknlMstpSnonWnonDnon_G01",
				0.050000001,
				"tsp_ApanPknlMstpSnonWnonDnon_G03",
				0.050000001,
				"tsp_ApanPknlMstpSnonWnonDnon",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_ApanPknlMstpSnonWnonDnon_G02",
				0.050000001
			};
		};
		class tsp_ApanPknlMstpSnonWnonDnon_G03: tsp_ApanPknlMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\knl\stp\non\non\apanpknlmstpsnonwnondnon_g03.rtm";
			showHandGun = 1;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPknlMstpSnonWnonDnon_G01",
				0.050000001,
				"tsp_ApanPknlMstpSnonWnonDnon_G02",
				0.050000001,
				"tsp_ApanPknlMstpSnonWnonDnon",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_ApanPknlMstpSnonWnonDnon_G03",
				0.050000001
			};
		};
		class tsp_ApanPpneMstpSnonWnonDnon_G01: tsp_ApanPpneMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\stp\non\non\apanppnemstpsnonwnondnon_g01.rtm";
			showHandGun = 1;
			speed=0.061099999;
			minPlayTime=1;
			variantsPlayer[]={};
			variantsAI[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon_G02",
				0.050000001,
				"tsp_ApanPpneMstpSnonWnonDnon_G03",
				0.050000001,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_ApanPpneMstpSnonWnonDnon_G01",
				0.050000001
			};
		};
		class tsp_ApanPpneMstpSnonWnonDnon_G02: tsp_ApanPpneMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\stp\non\non\apanppnemstpsnonwnondnon_g02.rtm";
			showHandGun = 1;
			speed=0.092024997;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon_G01",
				0.050000001,
				"tsp_ApanPpneMstpSnonWnonDnon_G03",
				0.050000001,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_ApanPpneMstpSnonWnonDnon_G02",
				0.050000001
			};
		};
		class tsp_ApanPpneMstpSnonWnonDnon_G03: tsp_ApanPpneMstpSnonWnonDnon_G01
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\pan\pne\stp\non\non\apanppnemstpsnonwnondnon_g03.rtm";
			showHandGun = 1;
			speed=0.052173998;
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_ApanPpneMstpSnonWnonDnon_G01",
				0.050000001,
				"tsp_ApanPpneMstpSnonWnonDnon_G02",
				0.050000001,
				"tsp_ApanPpneMstpSnonWnonDnon",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_ApanPpneMstpSnonWnonDnon_G03",
				0.050000001
			};
		};
		class tsp_Acts_CivilHiding_1: tsp_ApanPknlMstpSnonWnonDnon
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\hiding\acts_civilian_hiding1.rtm";
			showHandGun = 1;
			speed=0.1;
			variantsPlayer[]={};
			variantsAI[]={};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_Acts_CivilHiding_2",
				0.050000001
			};
		};
		class tsp_Acts_CivilHiding_2: tsp_Acts_CivilHiding_1
		{
			moveset = "custom";
			file="A3\anims_f_exp\data\anim\sdr\cts\civ\hiding\acts_civilian_hiding2.rtm";
			showHandGun = 1;
