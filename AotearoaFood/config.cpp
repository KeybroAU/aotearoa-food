// New Zealand food and drink, packed as its own mod so the terrain stays a map.
// @AotearoaFood, addons/aotearoa_food.pbo, prefix aotearoa_food. Built by tools/pack_mod.py.
// Load it with the terrain: -mod=@Aotearoa;@AotearoaNZ;@AotearoaFood;@AotearoaMap

class CfgPatches
{
	class Aotearoa_Food
	{
		units[] =
		{
#include "config\units.hpp"
		};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Scripts", "DZ_Gear_Food", "DZ_Gear_Drinks", "aotearoa"};
	};
};

class CfgMods
{
	class Aotearoa_Food
	{
		dir = "AotearoaFood";
		name = "Aotearoa Food";
		author = "KeybroAU";
		type = "mod";
		dependencies[] = {"World"};
		class defs
		{
			class worldScriptModule
			{
				value = "";
				files[] = {"aotearoa_food/scripts/4_World"};
			};
		};
	};
};

class CfgVehicles
{
	#include "config\food.hpp"
};
