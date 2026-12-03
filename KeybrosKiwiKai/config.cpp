// KeybrosKiwiKai. The .paa files live in data\. The .png files beside this config are not packed.
// Soda cans, chip bags, cracker packs and tins use camoGround. Rice, milk powder and honey use zbytek.

class CfgPatches
{
	class KeybrosKiwiKai_Food
	{
		units[] =
		{
			"Keybro_SodaCan_LiftPlus",
			"Keybro_SodaCan_LnP",
			"Keybro_SodaCan_FreshUpApple",
			"Keybro_SodaCan_FoxtonCreamingSoda",
			"Keybro_Chips_BluebirdReadySalted",
			"Keybro_Chips_BluebirdSaltVinegar",
			"Keybro_Chips_BluebirdChicken",
			"Keybro_Chips_MunchosTomato",
			"Keybro_Crackers_Shrewsbury",
			"Keybro_Crackers_SaltedThins",
			"Keybro_Rice_Risotto",
			"Keybro_PowderedMilk_Anchor",
			"Keybro_Honey_Manuka",
			"Keybro_Can_Whiskers",
			"Keybro_Can_Whiskers_Opened",
			"Keybro_Can_HellersBacon",
			"Keybro_Can_HellersBacon_Opened",
			"Keybro_Can_SealordTuna",
			"Keybro_Can_SealordTuna_Opened",
			"Keybro_Can_PamsSardines",
			"Keybro_Can_PamsSardines_Opened"
		};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Gear_Food", "DZ_Gear_Drinks"};
	};
};

class CfgVehicles
{
	class SodaCan_Cola;
	class SodaCan_Fronta;
	class SodaCan_Kvass;
	class Chips;
	class Crackers;
	class Rice;
	class PowderedMilk;
	class Honey;
	class CatFoodCan;
	class CatFoodCan_Opened;
	class TacticalBaconCan;
	class TacticalBaconCan_Opened;
	class TunaCan;
	class TunaCan_Opened;
	class SardinesCan;
	class SardinesCan_Opened;

	class Keybro_SodaCan_LiftPlus: SodaCan_Kvass
	{
		scope = 2;
		displayName = "Lift Plus";
		descriptionShort = "Sharp citrus energy drink.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\sodacan_liftplus_co.paa"};
	};
	class Keybro_SodaCan_LnP: SodaCan_Cola
	{
		scope = 2;
		displayName = "L&P";
		descriptionShort = "Lemon & Paeroa.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\SodaCan_LNP_co.paa"};
	};
	class Keybro_SodaCan_FreshUpApple: SodaCan_Fronta
	{
		scope = 2;
		displayName = "Fresh Up Apple";
		descriptionShort = "Sparkling apple juice drink.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\SodaCan_freshup_apple_co.paa"};
	};
	class Keybro_SodaCan_FoxtonCreamingSoda: SodaCan_Kvass
	{
		scope = 2;
		displayName = "Foxton Fizz Creaming Soda";
		descriptionShort = "Creaming soda from Foxton.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\SodaCan_rasputin_kvass_foxtoncs_co.paa"};
	};
	class Keybro_Chips_BluebirdReadySalted: Chips
	{
		scope = 2;
		displayName = "Bluebird Ready Salted Chips";
		descriptionShort = "Original Kiwi ready salted potato chips.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\chips__bluebird_salted_co.paa"};
	};
	class Keybro_Chips_BluebirdSaltVinegar: Chips
	{
		scope = 2;
		displayName = "Bluebird Salt & Vinegar Chips";
		descriptionShort = "Tangy salt and vinegar potato chips.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\chips_bluebird_vinegar_co.paa"};
	};
	class Keybro_Chips_BluebirdChicken: Chips
	{
		scope = 2;
		displayName = "Bluebird Chicken Chips";
		descriptionShort = "Roast chicken flavoured potato chips.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\chips_bluebird_chicken_co.paa"};
	};
	class Keybro_Chips_MunchosTomato: Chips
	{
		scope = 2;
		displayName = "Munchos Tomato";
		descriptionShort = "Munchos tomato flavoured potato crisps.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\chips_munchos__tomato_co.paa"};
	};
	class Keybro_Crackers_Shrewsbury: Crackers
	{
		scope = 2;
		displayName = "Shrewsbury cookies";
		descriptionShort = "A packet of Shrewsbury biscuits.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\crackers_shrewsbury_co.paa"};
	};
	class Keybro_Crackers_SaltedThins: Crackers
	{
		scope = 2;
		displayName = "Salted Crackers";
		descriptionShort = "A packet of thin salted crackers.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\salted_crackers_thins_co.paa"};
	};
	class Keybro_Rice_Risotto: Rice
	{
		scope = 2;
		displayName = "Rice Risotto";
		descriptionShort = "Arborio rice for a creamy risotto. Cook it in a pot with water.";
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\rice_risotto_co.paa"};
	};
	class Keybro_PowderedMilk_Anchor: PowderedMilk
	{
		scope = 2;
		displayName = "Anchor Milk Powder";
		descriptionShort = "Anchor whole milk powder. Mix it with water.";
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\powdered_milk_anchor_co.paa"};
	};
	class Keybro_Honey_Manuka: Honey
	{
		scope = 2;
		displayName = "Mānuka Honey";
		descriptionShort = "A jar of mānuka honey.";
		hiddenSelections[] = {"zbytek"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\honey_manuka_co.paa"};
	};
	class Keybro_Can_Whiskers: CatFoodCan
	{
		scope = 2;
		displayName = "Whiskers";
		descriptionShort = "Whiskers cat food. 250 g.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\FoodCan_250g_whiskers_cat_CO.paa"};
	};
	class Keybro_Can_Whiskers_Opened: CatFoodCan_Opened
	{
		scope = 2;
		displayName = "Whiskers";
		descriptionShort = "Whiskers cat food. 250 g.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\FoodCan_250g_whiskers_cat_CO.paa"};
	};
	class Keybro_Can_HellersBacon: TacticalBaconCan
	{
		scope = 2;
		displayName = "Hellers Bacon";
		descriptionShort = "Hellers streaky bacon in a tin.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\tactical_bacon_hellers_co.paa"};
	};
	class Keybro_Can_HellersBacon_Opened: TacticalBaconCan_Opened
	{
		scope = 2;
		displayName = "Hellers Bacon";
		descriptionShort = "Hellers streaky bacon in a tin.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\tactical_bacon_hellers_co.paa"};
	};
	class Keybro_Can_SealordTuna: TunaCan
	{
		scope = 2;
		displayName = "Sealord Tuna";
		descriptionShort = "Sealord tuna chunks in spring water.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\tuna_sealord_co.paa"};
	};
	class Keybro_Can_SealordTuna_Opened: TunaCan_Opened
	{
		scope = 2;
		displayName = "Sealord Tuna";
		descriptionShort = "Sealord tuna chunks in spring water.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\tuna_sealord_co.paa"};
	};
	class Keybro_Can_PamsSardines: SardinesCan
	{
		scope = 2;
		displayName = "Pams Sardines";
		descriptionShort = "Pams sardines in soybean oil.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\sardines_pams_co.paa"};
	};
	class Keybro_Can_PamsSardines_Opened: SardinesCan_Opened
	{
		scope = 2;
		displayName = "Pams Sardines";
		descriptionShort = "Pams sardines in soybean oil.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\sardines_pams_co.paa"};
	};
};
