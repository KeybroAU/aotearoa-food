# Food classes

Each product is its own class. It inherits a vanilla DayZ food class and swaps that class's label texture, so the model, nutrition and actions stay vanilla. Spawn the class in the first column. The vanilla class is the item it reskins.

Textures stay in this mod at `aotearoa_food\data\food\<key>_co.paa` (chocolate bars use `_ca`). Rice, milk powder, honey and the water bottle set `hiddenSelections[] = {"zbytek"}`. Every other item keeps the selection it inherits. Setting `zbytek` on a can or a chip bag points the texture at a selection those models do not use, so the label does not show.

Tins open into their own opened class, so the label stays on. The script that does that is `AotearoaFood/scripts/4_World/AotearoaFood.c`.

| Class | Inherits | Opened class | Key |
|---|---|---|---|
| `Keybro_SodaCan_LnP` | `SodaCan_Cola` | | `lp` |
| `Keybro_Bottle_LnP_15L` | `SodaCan_Cola` | | `lp_bottle` |
| `Keybro_SodaCan_VEnergy` | `SodaCan_Cola` | | `v_energy` |
| `Keybro_SodaCan_FreshUpApple` | `SodaCan_Fronta` | | `freshup` |
| `Keybro_SodaCan_FoxtonCreamingSoda` | `SodaCan_Spite` | | `foxton_cream` |
| `Keybro_SodaCan_FoxtonRaspberry` | `SodaCan_Pipsi` | | `foxton_rasp` |
| `Keybro_SodaCan_LiftPlus` | `SodaCan_Kvass` | | `liftplus` |
| `Keybro_WaterBottle_Pump` | `WaterBottle` | | `pump_water` |
| `Keybro_Chips_BluebirdReadySalted` | `Chips` | | `bluebird_salted` |
| `Keybro_Chips_BluebirdSaltVinegar` | `Chips` | | `bluebird_vinegar` |
| `Keybro_Chips_BluebirdChicken` | `Chips` | | `bluebird_chicken` |
| `Keybro_Chips_MunchosTomato` | `Chips` | | `munchos` |
| `Keybro_Crackers_ToffeePops` | `Crackers` | | `toffeepops` |
| `Keybro_Crackers_Shrewsbury` | `Crackers` | | `shrewsburys` |
| `Keybro_Crackers_ChocolateThins` | `Crackers` | | `chocthins` |
| `Keybro_Crackers_PineappleLumps` | `Crackers` | | `pineapplelumps` |
| `Keybro_Zagorky_WhittakersCreamyMilk` | `Zagorky` | | `whittakers_milk` |
| `Keybro_Zagorky_WhittakersDarkGhana` | `ZagorkyChocolate` | | `whittakers_dark` |
| `Keybro_Zagorky_WhittakersPeanutSlab` | `ZagorkyPeanuts` | | `whittakers_peanut` |
| `Keybro_Rice_Risotto` | `Rice` | | `risotto` |
| `Keybro_PowderedMilk_Anchor` | `PowderedMilk` | | `anchor_milk` |
| `Keybro_Honey_AirborneManuka` | `Honey` | | `airborne_honey` |
| `Keybro_Cereal_WeetBix` | `BoxCerealCrunchin` | | `weetbix` |
| `Keybro_Can_WattiesBakedBeans` | `BakedBeansCan` | `Keybro_Can_WattiesBakedBeans_Opened` | `watties_beans` |
| `Keybro_Can_WattiesSpaghetti` | `SpaghettiCan` | `Keybro_Can_WattiesSpaghetti_Opened` | `watties_spaghetti` |
| `Keybro_Can_WattiesPeachSlices` | `PeachesCan` | `Keybro_Can_WattiesPeachSlices_Opened` | `watties_peaches` |
| `Keybro_Can_PalmCornedBeef` | `PorkCan` | `Keybro_Can_PalmCornedBeef_Opened` | `palm_cornedbeef` |
| `Keybro_Spread_Marmite` | `BrisketSpread` | `Keybro_Spread_Marmite_Opened` | `marmite` |
| `Keybro_Can_HellersBacon` | `TacticalBaconCan` | `Keybro_Can_HellersBacon_Opened` | `hellers_bacon` |
| `Keybro_Can_TuxDogFood` | `DogFoodCan` | `Keybro_Can_TuxDogFood_Opened` | `tux_dogfood` |
| `Keybro_Can_Jellimeat` | `CatFoodCan` | `Keybro_Can_Jellimeat_Opened` | `jellimeat` |
| `Keybro_Can_SealordTuna` | `TunaCan` | `Keybro_Can_SealordTuna_Opened` | `sealord_tuna` |
| `Keybro_Can_PamsSardines` | `SardinesCan` | `Keybro_Can_PamsSardines_Opened` | `pams_sardines` |

`SodaCan_Cola`, `Chips` and `Crackers` each have more than one product. Each product is its own class, so each label is separate.
