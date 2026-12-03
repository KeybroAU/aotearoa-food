// KeybrosKiwiKai. Textures sit next to this file, so the path is KeybrosKiwiKai\<file>.paa.
// Only rice, milk powder, honey and the water bottle use the "zbytek" selection. A can, bag or box
// keeps the selection it inherits. A class with no file in the folder does not set a texture, so it
// keeps the vanilla label instead of a missing one.

class CfgPatches
{
	class KeybrosKiwiKai_Food
	{
		units[] =
		{
			"Keybro_SodaCan_LnP",
			"Keybro_Bottle_LnP_15L",
			"Keybro_SodaCan_VEnergy",
			"Keybro_SodaCan_FreshUpApple",
			"Keybro_SodaCan_FoxtonCreamingSoda",
			"Keybro_SodaCan_FoxtonRaspberry",
			"Keybro_SodaCan_LiftPlus",
			"Keybro_WaterBottle_Pump",
			"Keybro_Chips_BluebirdReadySalted",
			"Keybro_Chips_BluebirdSaltVinegar",
			"Keybro_Chips_BluebirdChicken",
			"Keybro_Chips_MunchosTomato",
			"Keybro_Crackers_ToffeePops",
			"Keybro_Crackers_Shrewsbury",
			"Keybro_Crackers_ChocolateThins",
			"Keybro_Crackers_PineappleLumps",
			"Keybro_Zagorky_WhittakersCreamyMilk",
			"Keybro_Zagorky_WhittakersDarkGhana",
			"Keybro_Zagorky_WhittakersPeanutSlab",
			"Keybro_Rice_Risotto",
			"Keybro_PowderedMilk_Anchor",
			"Keybro_Honey_AirborneManuka",
			"Keybro_Cereal_WeetBix",
			"Keybro_Can_WattiesBakedBeans",
			"Keybro_Can_WattiesBakedBeans_Opened",
			"Keybro_Can_WattiesSpaghetti",
			"Keybro_Can_WattiesSpaghetti_Opened",
			"Keybro_Can_WattiesPeachSlices",
			"Keybro_Can_WattiesPeachSlices_Opened",
			"Keybro_Can_PalmCornedBeef",
			"Keybro_Can_PalmCornedBeef_Opened",
			"Keybro_Spread_Marmite",
			"Keybro_Spread_Marmite_Opened",
			"Keybro_Can_HellersBacon",
			"Keybro_Can_HellersBacon_Opened",
			"Keybro_Can_TuxDogFood",
			"Keybro_Can_TuxDogFood_Opened",
			"Keybro_Can_Jellimeat",
			"Keybro_Can_Jellimeat_Opened",
			"Keybro_Can_SealordTuna",
			"Keybro_Can_SealordTuna_Opened",
			"Keybro_Can_PamsSardines",
			"Keybro_Can_PamsSardines_Opened"
		};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Scripts", "DZ_Gear_Food", "DZ_Gear_Drinks"};
	};
};

class CfgMods
{
	class KeybrosKiwiKai_Food
	{
		dir = "KeybrosKiwiKai";
		name = "Keybros Kiwi Kai";
		author = "KeybroAU";
		type = "mod";
		dependencies[] = {"World"};
		class defs
		{
			class worldScriptModule
			{
				value = "";
				files[] = {"KeybrosKiwiKai/scripts/4_World"};
			};
		};
	};
};

class CfgVehicles
{
	class SodaCan_Cola;
	class SodaCan_Fronta;
	class SodaCan_Spite;
	class SodaCan_Pipsi;
	class SodaCan_Kvass;
	class WaterBottle;
	class Chips;
	class Crackers;
	class Zagorky;
	class ZagorkyChocolate;
	class ZagorkyPeanuts;
	class Rice;
	class PowderedMilk;
	class Honey;
	class BoxCerealCrunchin;
	class BakedBeansCan;
	class BakedBeansCan_Opened;
	class SpaghettiCan;
	class SpaghettiCan_Opened;
	class PeachesCan;
	class PeachesCan_Opened;
	class PorkCan;
	class PorkCan_Opened;
	class BrisketSpread;
	class BrisketSpread_Opened;
	class TacticalBaconCan;
	class TacticalBaconCan_Opened;
	class DogFoodCan;
	class DogFoodCan_Opened;
	class CatFoodCan;
	class CatFoodCan_Opened;
	class TunaCan;
	class TunaCan_Opened;
	class SardinesCan;
	class SardinesCan_Opened;

	// No texture in the folder yet: L&P, the 1.5 L bottle, V, Fresh Up, both Foxton cans, Pump.
	class Keybro_SodaCan_LnP: SodaCan_Cola
	{
		scope = 2;
		displayName = "L&P";
		descriptionShort = "World famous in New Zealand.";
	};
	class Keybro_Bottle_LnP_15L: SodaCan_Cola
	{
		scope = 2;
		displayName = "L&P 1.5L";
		descriptionShort = "1.5L of Lemon & Paeroa.";
	};
	class Keybro_SodaCan_VEnergy: SodaCan_Cola
	{
		scope = 2;
		displayName = "V Energy";
		descriptionShort = "Guarana energy drink.";
	};
	class Keybro_SodaCan_FreshUpApple: SodaCan_Fronta
	{
		scope = 2;
		displayName = "Fresh Up Crisp Apple";
		descriptionShort = "Refreshing New Zealand apple juice drink.";
	};
	class Keybro_SodaCan_FoxtonCreamingSoda: SodaCan_Spite
	{
		scope = 2;
		displayName = "Foxton Fizz Creaming Soda";
		descriptionShort = "Classic Kiwi creaming soda.";
	};
	class Keybro_SodaCan_FoxtonRaspberry: SodaCan_Pipsi
	{
		scope = 2;
		displayName = "Foxton Fizz Raspberry";
		descriptionShort = "Classic Kiwi raspberry fizz.";
	};
	class Keybro_SodaCan_LiftPlus: SodaCan_Kvass
	{
		scope = 2;
		displayName = "Lift Plus";
		descriptionShort = "Sharp citrus energy drink.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\sodacan_liftplus_co.paa"};
	};
	class Keybro_WaterBottle_Pump: WaterBottle
	{
		scope = 2;
		displayName = "Pump Water Bottle";
		descriptionShort = "Pure New Zealand spring water.";
	};

	class Keybro_Chips_BluebirdReadySalted: Chips
	{
		scope = 2;
		displayName = "Bluebird Ready Salted Chips";
		descriptionShort = "Original Kiwi ready salted potato chips.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\chips_bluebird_salted_co.paa"};
	};
	class Keybro_Chips_BluebirdSaltVinegar: Chips
	{
		scope = 2;
		displayName = "Bluebird Salt & Vinegar Chips";
		descriptionShort = "Tangy salt and vinegar potato chips.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\salted_chips_vinegar_co.paa"};
	};
	class Keybro_Chips_BluebirdChicken: Chips
	{
		scope = 2;
		displayName = "Bluebird Chicken Chips";
		descriptionShort = "Roast chicken flavoured potato chips.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\chips_bluebird_chicken_co.paa"};
	};
	class Keybro_Chips_MunchosTomato: Chips
	{
		scope = 2;
		displayName = "Munchos Spicy Tomato";
		descriptionShort = "Crunchy spicy tomato corn snacks.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\chips_munchos_tomato_co.paa"};
	};
	// No texture in the folder yet: Toffee Pops, Chocolate Thins, Pineapple Lumps.
	class Keybro_Crackers_ToffeePops: Crackers
	{
		scope = 2;
		displayName = "Griffin's Toffee Pops";
		descriptionShort = "Biscuits topped with caramel and covered in milk chocolate.";
	};
	class Keybro_Crackers_Shrewsbury: Crackers
	{
		scope = 2;
		displayName = "Shrewsbury Crackers";
		descriptionShort = "A packet of Shrewsbury biscuits.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\crackers_shrewsbury_co.paa"};
	};
	class Keybro_Crackers_ChocolateThins: Crackers
	{
		scope = 2;
		displayName = "Griffin's Chocolate Thins";
		descriptionShort = "Crisp biscuits coated in rich chocolate.";
	};
	class Keybro_Crackers_PineappleLumps: Crackers
	{
		scope = 2;
		displayName = "Pascall Pineapple Lumps";
		descriptionShort = "Chewy pineapple-flavoured centre covered in chocolate.";
	};

	// No texture in the folder yet: the three Whittaker's bars, the risotto packet, Anchor milk powder.
	class Keybro_Zagorky_WhittakersCreamyMilk: Zagorky
	{
		scope = 2;
		displayName = "Whittaker's Creamy Milk";
		descriptionShort = "Five roll refined creamy milk chocolate.";
	};
	class Keybro_Zagorky_WhittakersDarkGhana: ZagorkyChocolate
	{
		scope = 2;
		displayName = "Whittaker's Dark Ghana";
		descriptionShort = "72% cocoa dark chocolate.";
	};
	class Keybro_Zagorky_WhittakersPeanutSlab: ZagorkyPeanuts
	{
		scope = 2;
		displayName = "Whittaker's Peanut Slab";
		descriptionShort = "Roasted peanuts smothered in creamy milk chocolate.";
	};
	class Keybro_Rice_Risotto: Rice
	{
		scope = 2;
		displayName = "Rice Risotto";
		descriptionShort = "A packet of savoury rice risotto.";
		hiddenSelections[] = {"zbytek"};
	};
	class Keybro_PowderedMilk_Anchor: PowderedMilk
	{
		scope = 2;
		displayName = "Anchor Milk Powder";
		descriptionShort = "Whole milk powder.";
		hiddenSelections[] = {"zbytek"};
	};
	class Keybro_Honey_AirborneManuka: Honey
	{
		scope = 2;
		displayName = "Airborne Manuka Honey";
		descriptionShort = "Manuka honey.";
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\honey_ca.paa"};
	};
	class Keybro_Cereal_WeetBix: BoxCerealCrunchin
	{
		scope = 2;
		displayName = "Sanitarium Weet-Bix";
		descriptionShort = "Whole grain wheat biscuits.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\cereal_box_large_co.paa"};
	};

	// No texture in the folder yet: baked beans. Spaghetti and peaches use the cans in the folder.
	class Keybro_Can_WattiesBakedBeans: BakedBeansCan
	{
		scope = 2;
		displayName = "Wattie's Baked Beans";
		descriptionShort = "Baked beans in tomato sauce.";
	};
	class Keybro_Can_WattiesBakedBeans_Opened: BakedBeansCan_Opened
	{
		scope = 2;
		displayName = "Wattie's Baked Beans";
		descriptionShort = "Baked beans in tomato sauce.";
	};
	class Keybro_Can_WattiesSpaghetti: SpaghettiCan
	{
		scope = 2;
		displayName = "Wattie's Spaghetti";
		descriptionShort = "Spaghetti in tomato sauce.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\canned_spaghetti_co.paa"};
	};
	class Keybro_Can_WattiesSpaghetti_Opened: SpaghettiCan_Opened
	{
		scope = 2;
		displayName = "Wattie's Spaghetti";
		descriptionShort = "Spaghetti in tomato sauce.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\canned_spaghetti_co.paa"};
	};
	class Keybro_Can_WattiesPeachSlices: PeachesCan
	{
		scope = 2;
		displayName = "Wattie's Peach Slices";
		descriptionShort = "Peach slices in juice.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\canned_peaches_co.paa"};
	};
	class Keybro_Can_WattiesPeachSlices_Opened: PeachesCan_Opened
	{
		scope = 2;
		displayName = "Wattie's Peach Slices";
		descriptionShort = "Peach slices in juice.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\canned_peaches_co.paa"};
	};
	class Keybro_Can_PalmCornedBeef: PorkCan
	{
		scope = 2;
		displayName = "Palm Corned Beef";
		descriptionShort = "Corned beef.";
	};
	class Keybro_Can_PalmCornedBeef_Opened: PorkCan_Opened
	{
		scope = 2;
		displayName = "Palm Corned Beef";
		descriptionShort = "Corned beef.";
	};
	class Keybro_Spread_Marmite: BrisketSpread
	{
		scope = 2;
		displayName = "Marmite";
		descriptionShort = "Yeast spread.";
	};
	class Keybro_Spread_Marmite_Opened: BrisketSpread_Opened
	{
		scope = 2;
		displayName = "Marmite";
		descriptionShort = "Yeast spread.";
	};
	class Keybro_Can_HellersBacon: TacticalBaconCan
	{
		scope = 2;
		displayName = "Hellers Bacon";
		descriptionShort = "Streaky bacon in a tin.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\tactical_bacon_co.paa"};
	};
	class Keybro_Can_HellersBacon_Opened: TacticalBaconCan_Opened
	{
		scope = 2;
		displayName = "Hellers Bacon";
		descriptionShort = "Streaky bacon in a tin.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\tactical_bacon_co.paa"};
	};
	class Keybro_Can_TuxDogFood: DogFoodCan
	{
		scope = 2;
		displayName = "Tux Dog Food";
		descriptionShort = "Dog food.";
	};
	class Keybro_Can_TuxDogFood_Opened: DogFoodCan_Opened
	{
		scope = 2;
		displayName = "Tux Dog Food";
		descriptionShort = "Dog food.";
	};
	class Keybro_Can_Jellimeat: CatFoodCan
	{
		scope = 2;
		displayName = "Jellimeat";
		descriptionShort = "Cat food.";
	};
	class Keybro_Can_Jellimeat_Opened: CatFoodCan_Opened
	{
		scope = 2;
		displayName = "Jellimeat";
		descriptionShort = "Cat food.";
	};
	class Keybro_Can_SealordTuna: TunaCan
	{
		scope = 2;
		displayName = "Sealord Tuna";
		descriptionShort = "Tuna chunks.";
	};
	class Keybro_Can_SealordTuna_Opened: TunaCan_Opened
	{
		scope = 2;
		displayName = "Sealord Tuna";
		descriptionShort = "Tuna chunks.";
	};
	class Keybro_Can_PamsSardines: SardinesCan
	{
		scope = 2;
		displayName = "Pams Sardines";
		descriptionShort = "Sardines in oil.";
	};
	class Keybro_Can_PamsSardines_Opened: SardinesCan_Opened
	{
		scope = 2;
		displayName = "Pams Sardines";
		descriptionShort = "Sardines in oil.";
	};
};
