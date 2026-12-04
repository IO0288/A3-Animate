				"tsp_AfdsPpneMstpSrasWpstDnon_AwopPpneMstpSoptWbinDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPknlMstpSlowWrflDnon: tsp_AmovPknlMstpSlowWrflDnon
		{
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSlowWrflDnon",
				0.02,
				"tsp_AfdsPknlMstpSlowWrflDnon_turnR",
				0.02,
				"tsp_AfdsPknlMstpSlowWrflDnon_turnL",
				0.02,
				"tsp_AfdsPknlMstpSlowWrflDnon_inv",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSlowWrflDnon_AfdsPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSlowWrflDnon_AfdsPpneMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSlowWrflDnon_AfdsPercMstpSlowWrflDnon",
				0.0099999998
			};
			actions="tsp_FiringDrillsRifleLowKneelActions";
		};
		class tsp_AfdsPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon
		{
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSrasWrflDnon",
				0.02,
				"tsp_AfdsPpneMstpSrasWrflDnon_turnR",
				0.02,
				"tsp_AfdsPpneMstpSrasWrflDnon_turnL",
				0.02,
				"tsp_AfdsPpneMstpSrasWrflDnon_inv",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_AfdsPpneMstpSrasWrflDnon_AfdsPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPpneMstpSrasWrflDnon_AfdsPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPpneMstpSrasWrflDnon_AfdsPpneMstpSrasWpstDnon",
				0.0099999998
			};
			actions="tsp_FiringDrillsRifleProneActions";
		};
		class tsp_AfdsPercMstpSnonWnonDnon: tsp_AmovPercMstpSnonWnonDnon
		{
			actions="tsp_FiringDrillsCivilStandActions";
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPercMstpSnonWnonDnon",
				0.02,
				"tsp_AfdsPercMstpSnonWnonDnon_turnL",
				0.02,
				"tsp_AfdsPercMstpSnonWnonDnon_turnR",
				0.02,
				"tsp_AfdsPercMstpSnonWnonDnon_inv",
				0.050000001
			};
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSnonWnonDnon_AfdsPknlMstpSnonWnonDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSnonWnonDnon_AfdsPpneMstpSnonWnonDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSnonWnonDnon_AfdsPercMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSnonWnonDnon_AfdsPercMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSnonWnonDnon_AwopPercMstpSoptWbinDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPknlMstpSnonWnonDnon: tsp_AmovPknlMstpSnonWnonDnon
		{
			actions="tsp_FiringDrillsCivilKneelActions";
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSnonWnonDnon_AfdsPercMstpSnonWnonDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSnonWnonDnon_AfdsPpneMstpSnonWnonDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSnonWnonDnon_AfdsPknlMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSnonWnonDnon_AfdsPknlMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSnonWnonDnon_AwopPknlMstpSoptWbinDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSnonWnonDnon",
				0.02,
				"tsp_AfdsPknlMstpSnonWnonDnon_turnL",
				0.02,
				"tsp_AfdsPknlMstpSnonWnonDnon_turnR",
				0.02,
				"tsp_AfdsPknlMstpSnonWnonDnon_inv",
				0.050000001
			};
		};
		class tsp_AfdsPpneMstpSnonWnonDnon: tsp_AmovPpneMstpSnonWnonDnon
		{
			actions="tsp_FiringDrillsCivilProneActions";
			ConnectTo[]=
			{
				"tsp_AfdsPpneMstpSnonWnonDnon_AfdsPercMstpSnonWnonDnon",
				0.0099999998,
				"tsp_AfdsPpneMstpSnonWnonDnon_AfdsPknlMstpSnonWnonDnon",
				0.0099999998,
				"tsp_AfdsPpneMstpSnonWnonDnon_AfdsPpneMstpSrasWrflDnon",
				0.0099999998,
				"tsp_AfdsPpneMstpSnonWnonDnon_AfdsPpneMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AfdsPpneMstpSnonWnonDnon_AwopPpneMstpSoptWbinDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSnonWnonDnon",
				0.02,
				"tsp_AfdsPpneMstpSnonWnonDnon_turnL",
				0.02,
				"tsp_AfdsPpneMstpSnonWnonDnon_turnR",
				0.02,
				"tsp_AfdsPpneMstpSnonWnonDnon_inv",
				0.050000001
			};
		};
		class tsp_AfdsPercMstpSoptWbinDnon: tsp_AmovPercMstpSoptWbinDnon
		{
			actions="tsp_FiringDrillsBinocStandActions";
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSoptWbinDnon_AfdsPknlMstpSoptWbinDnon",
				0.0099999998,
				"tsp_AfdsPercMstpSoptWbinDnon_AfdsPpneMstpSoptWbinDnon",
				0.0099999998,
				"tsp_AwopPercMstpSoptWbinDnon_AfdsPercMstpSnonWnonDnon",
				0.0099999998,
				"tsp_AwopPercMstpSoptWbinDnon_AfdsPercMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AwopPercMstpSoptWbinDnon_AfdsPercMstpSrasWrflDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AfdsPercMstpSoptWbinDnon_turnL",
				0.02,
				"tsp_AfdsPercMstpSoptWbinDnon_turnR",
				0.02,
				"tsp_AmovPercMstpSoptWbinDnon",
				0.02
			};
		};
		class tsp_AfdsPknlMstpSoptWbinDnon: tsp_AmovPknlMstpSoptWbinDnon
		{
			actions="tsp_FiringDrillsBinocKneelActions";
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSoptWbinDnon_AfdsPercMstpSoptWbinDnon",
				0.0099999998,
				"tsp_AfdsPknlMstpSoptWbinDnon_AfdsPpneMstpSoptWbinDnon",
				0.0099999998,
				"tsp_AwopPknlMstpSoptWbinDnon_AfdsPknlMstpSnonWnonDnon",
				0.0099999998,
				"tsp_AwopPknlMstpSoptWbinDnon_AfdsPknlMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AwopPknlMstpSoptWbinDnon_AfdsPknlMstpSrasWrflDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPknlMstpSoptWbinDnon",
				0.02,
				"tsp_AfdsPknlMstpSoptWbinDnon_turnL",
				0.02,
				"tsp_AfdsPknlMstpSoptWbinDnon_turnR",
				0.02
			};
		};
		class tsp_AfdsPpneMstpSoptWbinDnon: tsp_AmovPpneMstpSoptWbinDnon
		{
			actions="tsp_FiringDrillsBinocProneActions";
			ConnectTo[]=
			{
				"tsp_AfdsPpneMstpSoptWbinDnon_AfdsPknlMstpSoptWbinDnon",
				0.0099999998,
				"tsp_AfdsPpneMstpSoptWbinDnon_AfdsPercMstpSoptWbinDnon",
				0.0099999998,
				"tsp_AwopPpneMstpSoptWbinDnon_AfdsPpneMstpSnonWnonDnon",
				0.0099999998,
				"tsp_AwopPpneMstpSoptWbinDnon_AfdsPpneMstpSrasWpstDnon",
				0.0099999998,
				"tsp_AwopPpneMstpSoptWbinDnon_AfdsPpneMstpSrasWrflDnon",
				0.0099999998
			};
			InterpolateFrom[]={
				#include "\tsp_melee_moveset\customInterp.hpp"
			};
			InterpolateTo[]=
			{
				#include "\tsp_melee_moveset\customInterp.hpp"
				,
				"tsp_AmovPpneMstpSoptWbinDnon",
				0.02,
				"tsp_AfdsPpneMstpSoptWbinDnon_turnL",
				0.02,
				"tsp_AfdsPpneMstpSoptWbinDnon_turnR",
				0.02
			};
		};
		class tsp_AfdsPercMstpSrasWrflDnon_AfdsPercMstpSlowWrflDnon: tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSlowWrflDnon
		{
			actions="tsp_FiringDrillsRifleLowStandActions";
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSlowWrflDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPercMstpSlowWrflDnon_AfdsPercMstpSrasWrflDnon: tsp_AmovPercMstpSlowWrflDnon_AmovPercMstpSrasWrflDnon
		{
			actions="tsp_FiringDrillsRifleStandActions";
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPercMstpSrasWrflDnon_AfdsPercMstpSrasWpstDnon: tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon
		{
			actions="tsp_FiringDrillsPistolStandActions";
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSrasWrflDnon_AfdsPercMstpSrasWpstDnon_end",
				0.0099999998
			};
		};
		class tsp_AfdsPercMstpSrasWrflDnon_AfdsPercMstpSrasWpstDnon_end: tsp_AmovPercMstpSrasWrflDnon_AmovPercMstpSrasWpstDnon_end
		{
			actions="tsp_FiringDrillsPistolStandActions";
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSrasWpstDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPercMstpSrasWpstDnon_AfdsPercMstpSrasWrflDnon: tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWrflDnon
		{
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSrasWpstDnon_AfdsPercMstpSrasWrflDnon_end",
				0.0099999998
			};
			actions="tsp_FiringDrillsRifleStandActions";
		};
		class tsp_AfdsPknlMstpSrasWrflDnon_AfdsPknlMstpSrasWpstDnon: tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWpstDnon
		{
			actions="tsp_FiringDrillsPistolKneelActions";
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSrasWrflDnon_AfdsPknlMstpSrasWpstDnon_end",
				0.0099999998
			};
		};
		class tsp_AfdsPknlMstpSrasWrflDnon_AfdsPknlMstpSrasWpstDnon_end: tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSrasWpstDnon_end
		{
			actions="tsp_FiringDrillsPistolKneelActions";
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSrasWpstDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPknlMstpSrasWpstDnon_AfdsPknlMstpSrasWrflDnon_end: tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWrflDnon_end
		{
			actions="tsp_FiringDrillsRifleKneelActions";
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPknlMstpSrasWpstDnon_AfdsPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWpstDnon_AmovPknlMstpSrasWrflDnon
		{
			actions="tsp_FiringDrillsRifleKneelActions";
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSrasWpstDnon_AfdsPknlMstpSrasWrflDnon_end",
				0.0099999998
			};
		};
		class tsp_AfdsPpneMstpSrasWpstDnon_AfdsPpneMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSrasWrflDnon
		{
			actions="tsp_FiringDrillsRifleProneActions";
			ConnectTo[]=
			{
				"tsp_AfdsPpneMstpSrasWpstDnon_AfdsPpneMstpSrasWrflDnon_end",
				0.0099999998
			};
		};
		class tsp_AfdsPpneMstpSrasWpstDnon_AfdsPpneMstpSrasWrflDnon_end: tsp_AmovPpneMstpSrasWpstDnon_AmovPpneMstpSrasWrflDnon_end
		{
			actions="tsp_FiringDrillsRifleProneActions";
			ConnectTo[]=
			{
				"tsp_AfdsPpneMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPpneMstpSrasWrflDnon_AfdsPpneMstpSrasWpstDnon_end: tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMstpSrasWpstDnon_end
		{
			actions="tsp_FiringDrillsPistolProneActions";
			ConnectTo[]=
			{
				"tsp_AfdsPpneMstpSrasWpstDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPpneMstpSrasWrflDnon_AfdsPpneMstpSrasWpstDnon: tsp_AmovPpneMstpSrasWrflDnon_AmovPpneMstpSrasWpstDnon
		{
			actions="tsp_FiringDrillsPistolProneActions";
			ConnectTo[]=
			{
				"tsp_AfdsPpneMstpSrasWrflDnon_AfdsPpneMstpSrasWpstDnon_end",
				0.0099999998
			};
		};
		class tsp_AfdsPercMstpSrasWpstDnon_AfdsPercMstpSrasWrflDnon_end: tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSrasWrflDnon_end
		{
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSrasWrflDnon",
				0.0099999998
			};
			actions="tsp_FiringDrillsRifleStandActions";
		};
		class tsp_AfdsPercMstpSrasWrflDnon_AfdsPknlMstpSrasWrflDnon: tsp_AmovPercMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon
		{
			actions="tsp_FiringDrillsRifleKneelActions";
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPknlMstpSlowWrflDnon_AfdsPercMstpSlowWrflDnon: tsp_AmovPknlMstpSlowWrflDnon_AmovPercMstpSlowWrflDnon
		{
			actions="tsp_FiringDrillsRifleLowStandActions";
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSlowWrflDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPercMstpSlowWrflDnon_AfdsPknlMstpSlowWrflDnon: tsp_AmovPercMstpSlowWrflDnon_AmovPknlMstpSlowWrflDnon
		{
			actions="tsp_FiringDrillsRifleLowKneelActions";
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSlowWrflDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPknlMstpSrasWrflDnon_AfdsPercMstpSrasWrflDnon: tsp_AmovPknlMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon
		{
			actions="tsp_FiringDrillsRifleStandActions";
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSrasWrflDnon",
				0.0099999998
			};
		};
		class tsp_AfdsPercMstpSrasWpstDnon_AfdsPercMstpSlowWpstDnon: tsp_AmovPercMstpSrasWpstDnon_AmovPercMstpSlowWpstDnon
		{
			actions="tsp_FiringDrillsPistolLowStandActions";
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSlowWpstDnon",
				0.02
			};
		};
		class tsp_AfdsPercMstpSlowWpstDnon_AfdsPercMstpSrasWpstDnon: tsp_AmovPercMstpSlowWpstDnon_AmovPercMstpSrasWpstDnon
		{
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSrasWpstDnon",
				0.0099999998
			};
			actions="tsp_FiringDrillsPistolStandActions";
		};
		class tsp_AfdsPercMstpSlowWpstDnon_AfdsPknlMstpSlowWpstDnon: tsp_AmovPercMstpSlowWpstDnon_AmovPknlMstpSlowWpstDnon
		{
			actions="tsp_FiringDrillsPistolLowKneelActions";
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSlowWpstDnon",
				0.0099999998
			};
		};
		class tsp_AfdspPknlMstpSlowWpstDnon_AfdspPercMstpSlowWpstDnon: tsp_AmovPknlMstpSlowWpstDnon_AmovPercMstpSlowWpstDnon
		{
			ConnectTo[]=
			{
				"tsp_AfdsPercMstpSlowWpstDnon",
				0.0099999998
			};
			actions="tsp_FiringDrillsPistolLowStandActions";
		};
		class tsp_AfdsPknlMstpSlowWrflDnon_AfdsPknlMstpSrasWrflDnon: tsp_AmovPknlMstpSlowWrflDnon_AmovPknlMstpSrasWrflDnon
		{
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSrasWrflDnon",
				0.0099999998
			};
			actions="tsp_FiringDrillsRifleKneelActions";
		};
		class tsp_AfdsPknlMstpSrasWrflDnon_AfdsPknlMstpSlowWrflDnon: tsp_AmovPknlMstpSrasWrflDnon_AmovPknlMstpSlowWrflDnon
		{
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSlowWrflDnon",
				0.0099999998
			};
			actions="tsp_FiringDrillsRifleLowKneelActions";
		};
		class tsp_AfdsPpneMstpSrasWrflDnon_AfdsPknlMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon_AmovPknlMstpSrasWrflDnon
		{
			ConnectTo[]=
			{
				"tsp_AfdsPknlMstpSrasWrflDnon",
				0.0099999998
			};
			actions="tsp_FiringDrillsRifleKneelActions";
		};
		class tsp_AfdsPpneMstpSrasWrflDnon_AfdsPercMstpSrasWrflDnon: tsp_AmovPpneMstpSrasWrflDnon_AmovPercMstpSrasWrflDnon
