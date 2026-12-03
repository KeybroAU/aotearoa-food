// KeybrosKiwiKai. Textures sit next to this file, so the path is KeybrosKiwiKai\<file>.paa.
// Lift Plus, the Bluebird chip bags and Shrewsburys. Each keeps the selection it inherits.

class CfgPatches
{
	class KeybrosKiwiKai_Food
	{
		units[] =
		{
			"Keybro_SodaCan_LiftPlus",
			"Keybro_Chips_BluebirdReadySalted",
			"Keybro_Chips_BluebirdSaltVinegar",
			"Keybro_Chips_BluebirdChicken",
			"Keybro_Crackers_Shrewsbury"
		};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Gear_Food", "DZ_Gear_Drinks"};
	};
};

class CfgVehicles
{
	class SodaCan_Kvass;
	class Chips;
	class Crackers;

	class Keybro_SodaCan_LiftPlus: SodaCan_Kvass
	{
		scope = 2;
		displayName = "Lift Plus";
		descriptionShort = "Sharp citrus energy drink.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\sodacan_liftplus_co.paa"};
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
	class Keybro_Crackers_Shrewsbury: Crackers
	{
		scope = 2;
		displayName = "Shrewsbury Crackers";
		descriptionShort = "A packet of Shrewsbury biscuits.";
		hiddenSelectionsTextures[] = {"KeybrosKiwiKai\crackers_shrewsbury_co.paa"};
	};
};
