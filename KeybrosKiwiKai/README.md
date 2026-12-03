# KeybrosKiwiKai

The `.paa` files are in `data\`. The `.png` files next to `config.cpp` are the source pictures and are not packed. Ready Salted and Munchos use a double underscore. Whiskers uses a capital `CO`.

| File in `data\` | Class | Vanilla item |
|---|---|---|
| `sodacan_liftplus_co.paa` | `Keybro_SodaCan_LiftPlus` | `SodaCan_Kvass` |
| `SodaCan_LNP_co.paa` | `Keybro_SodaCan_LnP` | `SodaCan_Cola` |
| `SodaCan_freshup_apple_co.paa` | `Keybro_SodaCan_FreshUpApple` | `SodaCan_Fronta` |
| `SodaCan_rasputin_kvass_foxtoncs_co.paa` | `Keybro_SodaCan_FoxtonCreamingSoda` | `SodaCan_Kvass` |
| `chips__bluebird_salted_co.paa` | `Keybro_Chips_BluebirdReadySalted` | `Chips` |
| `chips_bluebird_vinegar_co.paa` | `Keybro_Chips_BluebirdSaltVinegar` | `Chips` |
| `chips_bluebird_chicken_co.paa` | `Keybro_Chips_BluebirdChicken` | `Chips` |
| `chips_munchos__tomato_co.paa` | `Keybro_Chips_MunchosTomato` | `Chips` |
| `crackers_shrewsbury_co.paa` | `Keybro_Crackers_Shrewsbury` | `Crackers` |
| `salted_crackers_thins_co.paa` | `Keybro_Crackers_SaltedThins` | `Crackers` |
| `rice_risotto_co.paa` | `Keybro_Rice_Risotto` | `Rice` |
| `powdered_milk_anchor_co.paa` | `Keybro_PowderedMilk_Anchor` | `PowderedMilk` |
| `honey_manuka_co.paa` | `Keybro_Honey_Manuka` | `Honey` |
| `FoodCan_250g_whiskers_cat_CO.paa` | `Keybro_Can_Whiskers` | `CatFoodCan` |
| `tactical_bacon_hellers_co.paa` | `Keybro_Can_HellersBacon` | `TacticalBaconCan` |
| `tuna_sealord_co.paa` | `Keybro_Can_SealordTuna` | `TunaCan` |
| `sardines_pams_co.paa` | `Keybro_Can_PamsSardines` | `SardinesCan` |

## Pack

In a Command Prompt, with `<DayZ Tools>` replaced by the Steam folder `steamapps\common\DayZ Tools` and `<folder>` by this `KeybrosKiwiKai` folder:

```bat
"<DayZ Tools>\Bin\AddonBuilder\AddonBuilder.exe" <folder> <folder>\..\@KeybrosKiwiKai\addons -prefix=KeybrosKiwiKai -include=<folder>\include.txt -project=P:\
```

Copy `mod.cpp` to `@KeybrosKiwiKai\mod.cpp`. It stays beside `addons`, not inside the PBO.

The include list packs `config.cpp`, `$PBOPREFIX$` and the `.paa` files in `data\`. The `.png` files, `types.xml` and this README stay out. The texture lines in `config.cpp` include `data\`. A path of `KeybrosKiwiKai\crackers_shrewsbury_co.paa` is the old config, and the can, chips and crackers spawn with no texture.

## Sign

Use the private key you already publish with. Do not make a second key, and do not put the `.biprivatekey` in the mod folder.

```bat
"<DayZ Tools>\Bin\DsUtils\DSSignFile.exe" <yourkey>.biprivatekey <folder>\..\@KeybrosKiwiKai\addons\KeybrosKiwiKai.pbo
```

Copy the matching `.bikey` to `@KeybrosKiwiKai\keys\`. The `.bisign` file stays next to the PBO.

## Publish

Open the DayZ Tools Publisher and point it at `@KeybrosKiwiKai`. The `keys` folder has to contain the `.bikey` before you publish.

## Loot

`ce\types.xml` is not part of the PBO. Copy the `ce` folder into the mission and add this inside `<economycore>` in `cfgeconomycore.xml`:

```xml
<ce folder="keybroskai_ce">
    <file name="types.xml" type="types" />
</ce>
```
