// KeybrosKiwiClothing. The packed .paa files live in data\.

class CfgPatches
{
	class KeybrosKiwiClothing
	{
		units[] =
		{
			"Tshirt_keybrogaming",
			"Tshirt_AB",
			"Tshirt_Christchurch",
			"Tshirt_HF",
			"Tshirt_kiwi",
			"Hoodie_fonterra",
			"BeanieHat_fonterra"
		};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] =
		{
			"DZ_Data",
			"DZ_Characters",
			"DZ_Characters_Tops",
			"DZ_Characters_Headgear"
		};
	};
};

class CfgVehicles
{
	class TShirt_ColorBase;
	class Hoodie_ColorBase;
	class BeanieHat_ColorBase;

	class Tshirt_keybrogaming: TShirt_ColorBase
	{
		scope = 2;
		displayName = "KeybroGaming.com Shirt";
		descriptionShort = "Checkout Keybrogaming.com";
		itemsCargoSize[] = {8, 10};
		heatIsolation = 0.7;
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_keybro_co.paa",
			"KeybrosKiwiClothing\data\tshirt_keybro_co.paa",
			"KeybrosKiwiClothing\data\tshirt_keybro_co.paa"
		};
	};
	class Tshirt_AB: TShirt_ColorBase
	{
		scope = 2;
		displayName = "All Blacks Tee";
		descriptionShort = "Black supporters' tee.";
		itemsCargoSize[] = {8, 10};
		heatIsolation = 0.7;
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_AB_co.paa",
			"KeybrosKiwiClothing\data\tshirt_AB_co.paa",
			"KeybrosKiwiClothing\data\tshirt_AB_co.paa"
		};
	};
	class Tshirt_Christchurch: TShirt_ColorBase
	{
		scope = 2;
		displayName = "Christchurch Tee";
		descriptionShort = "A Christchurch tee.";
		itemsCargoSize[] = {8, 10};
		heatIsolation = 0.7;
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_chch_co.paa",
			"KeybrosKiwiClothing\data\tshirt_chch_co.paa",
			"KeybrosKiwiClothing\data\tshirt_chch_co.paa"
		};
	};
	class Tshirt_HF: TShirt_ColorBase
	{
		scope = 2;
		displayName = "HF Tee";
		descriptionShort = "A printed tee.";
		itemsCargoSize[] = {8, 10};
		heatIsolation = 0.7;
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_HF.paa",
			"KeybrosKiwiClothing\data\tshirt_HF.paa",
			"KeybrosKiwiClothing\data\tshirt_HF.paa"
		};
	};
	class Tshirt_kiwi: TShirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Tee";
		descriptionShort = "A kiwi print tee.";
		itemsCargoSize[] = {8, 10};
		heatIsolation = 0.7;
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwi.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi.paa"
		};
	};
	class Hoodie_fonterra: Hoodie_ColorBase
	{
		scope = 2;
		displayName = "Fonterra Hoodie";
		descriptionShort = "A black Fonterra hoodie. Dairy for life.";
		itemsCargoSize[] = {8, 10};
		heatIsolation = 0.7;
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\hoodie_fonterra.paa",
			"KeybrosKiwiClothing\data\hoodie_fonterra.paa",
			"KeybrosKiwiClothing\data\hoodie_fonterra.paa"
		};
	};
	class BeanieHat_fonterra: BeanieHat_ColorBase
	{
		scope = 2;
		displayName = "Fonterra Beanie";
		descriptionShort = "A black Fonterra beanie. Dairy for life.";
		heatIsolation = 0.7;
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\BeanieHat_fonterra.paa",
			"KeybrosKiwiClothing\data\BeanieHat_fonterra.paa",
			"KeybrosKiwiClothing\data\BeanieHat_fonterra.paa"
		};
	};
};
