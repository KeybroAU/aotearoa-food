// KeybrosKiwiKai. Textures are in data\, so the path is KeybrosKiwiKai\data\<file>.paa.
// Soda cans, chip bags and the cracker pack use the vanilla selection camoGround.

class CfgPatches
{
	class KeybrosKiwiKai_Food
	{
		units[] =
		{
			"Keybro_SodaCan_Cola",
			"Keybro_SodaCan_LiftPlus",
			"Keybro_Chips_BluebirdReadySalted",
			"Keybro_Chips_BluebirdSaltVinegar",
			"Keybro_Chips_BluebirdChicken",
			"Keybro_Chips_MunchosTomato",
			"Keybro_Crackers_Shrewsbury"
		};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Gear_Food", "DZ_Gear_Drinks"};
	};
};

class CfgVehicles
{
	class SodaCan_Cola;
	class SodaCan_Kvass;
	class Chips;
	class Crackers;

	class Keybro_SodaCan_Cola: SodaCan_Cola
	{
		scope = 2;
		displayName = "Cola";
		descriptionShort = "A can of cola.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\SodaCan_cola_co.paa"};
	};
	class Keybro_SodaCan_LiftPlus: SodaCan_Kvass
	{
		scope = 2;
		displayName = "Lift Plus";
		descriptionShort = "Sharp citrus energy drink.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\sodacan_liftplus_co.paa"};
	};
	class Keybro_Chips_BluebirdReadySalted: Chips
	{
		scope = 2;
		displayName = "Bluebird Ready Salted Chips";
		descriptionShort = "Original Kiwi ready salted potato chips.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\chips_bluebird_salted_co.paa"};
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
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\chips_munchos_tomato_co.paa"};
	};
	class Keybro_Crackers_Shrewsbury: Crackers
	{
		scope = 2;
		displayName = "Shrewsbury Crackers";
		descriptionShort = "A packet of Shrewsbury biscuits.";
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\data\crackers_shrewsbury_co.paa"};
	};
};
