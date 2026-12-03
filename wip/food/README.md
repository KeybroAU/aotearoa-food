# Food and drink: work in progress

A test copy of every New Zealand food and drink item, for trying real brand label artwork without touching the live items. `python tools/wip_food.py` builds it; `python tools/pack_mod.py --wip` packs it as `dist/@AotearoaFoodWIP`. Load that after `@AotearoaFood` and spawn the `KeybroWIP_*` classes with an admin tool. They aren't in the loot, and nothing here goes into a release.

`templates/<key>.png` is a blank label for each item at twice the size it is used: paint over it (the faint picture is the current artwork, the blue dashes are the safe area for text, and red hatching marks parts that are crimped, rimmed or covered) and save the result in `labels/`.

To try a label, put an image in `labels/` named after the item's key, such as `labels/lp.png` or `labels/marmite.jpg`, and run the script again. The image is cropped to the shape below and fitted onto every front of the pack, over the generated artwork. A flat, straight-on scan or photo of the label works best. `preview.png` shows the live texture next to the WIP one for every item that has a label.

Use artwork you have the right to use. The images in `labels/` are committed. `textures/` and `preview.png` are ignored by git. A finished label moves into the live mod by copying `textures/<key>.png` over `AotearoaFood/data/food/<key>.png`, but only if the artwork may be published on the Workshop.

Tins whose UV layout isn't published (the Whittaker's bars and the honey jar) repeat the label over the whole texture, as the live ones do. The class column is the item to spawn. The vanilla class is the DayZ item it reskins. The full list, including opened tins, is in [docs/VANILLA_FOOD.md](../../docs/VANILLA_FOOD.md).

| Item | Key (label file name) | Class | Vanilla class | Label shape in pixels |
|---|---|---|---|---|
| L&P | `lp` | `Keybro_SodaCan_LnP` | `SodaCan_Cola` | 313 x 492 (313:492) |
| L&P 1.5 L | `lp_bottle` | `Keybro_Bottle_LnP_15L` | `SodaCan_Cola` | 313 x 492 (313:492) |
| Fresh Up Apple | `freshup` | `Keybro_SodaCan_FreshUpApple` | `SodaCan_Fronta` | 313 x 492 (313:492) |
| Foxton Fizz Creaming Soda | `foxton_cream` | `Keybro_SodaCan_FoxtonCreamingSoda` | `SodaCan_Spite` | 313 x 492 (313:492) |
| Foxton Fizz Raspberry | `foxton_rasp` | `Keybro_SodaCan_FoxtonRaspberry` | `SodaCan_Pipsi` | 313 x 492 (313:492) |
| V Energy | `v_energy` | `Keybro_SodaCan_VEnergy` | `SodaCan_Cola` | 313 x 492 (313:492) |
| Lift Plus | `liftplus` | `Keybro_SodaCan_LiftPlus` | `SodaCan_Kvass` | 313 x 492 (313:492) |
| Bluebird Ready Salted | `bluebird_salted` | `Keybro_Chips_BluebirdReadySalted` | `Chips` | 1024 x 1024 (1:1) |
| Bluebird Salt & Vinegar | `bluebird_vinegar` | `Keybro_Chips_BluebirdSaltVinegar` | `Chips` | 1024 x 1024 (1:1) |
| Bluebird Chicken | `bluebird_chicken` | `Keybro_Chips_BluebirdChicken` | `Chips` | 1024 x 1024 (1:1) |
| Munchos Tomato | `munchos` | `Keybro_Chips_MunchosTomato` | `Chips` | 1024 x 1024 (1:1) |
| Griffin's Toffee Pops | `toffeepops` | `Keybro_Crackers_ToffeePops` | `Crackers` | 1024 x 1024 (1:1) |
| Griffin's Shrewsburys | `shrewsburys` | `Keybro_Crackers_Shrewsbury` | `Crackers` | 1024 x 1024 (1:1) |
| Griffin's Chocolate Thins | `chocthins` | `Keybro_Crackers_ChocolateThins` | `Crackers` | 1024 x 1024 (1:1) |
| Pascall Pineapple Lumps | `pineapplelumps` | `Keybro_Crackers_PineappleLumps` | `Crackers` | 1024 x 1024 (1:1) |
| Whittaker's Creamy Milk | `whittakers_milk` | `Keybro_Zagorky_WhittakersCreamyMilk` | `Zagorky` | 1024 x 256 (4:1) |
| Whittaker's Dark Ghana | `whittakers_dark` | `Keybro_Zagorky_WhittakersDarkGhana` | `ZagorkyChocolate` | 1024 x 256 (4:1) |
| Whittaker's Peanut Slab | `whittakers_peanut` | `Keybro_Zagorky_WhittakersPeanutSlab` | `ZagorkyPeanuts` | 1024 x 256 (4:1) |
| Rice Risotto | `risotto` | `Keybro_Rice_Risotto` | `Rice` | 512 x 461 (512:461) |
| Anchor Milk Powder | `anchor_milk` | `Keybro_PowderedMilk_Anchor` | `PowderedMilk` | 1024 x 266 (512:133) |
| Airborne Mānuka Honey | `airborne_honey` | `Keybro_Honey_AirborneManuka` | `Honey` | 512 x 256 (2:1) |
| Sanitarium Weet-Bix | `weetbix` | `Keybro_Cereal_WeetBix` | `BoxCerealCrunchin` | 502 x 707 (502:707) |
| Wattie's Baked Beans | `watties_beans` | `Keybro_Can_WattiesBakedBeans` | `BakedBeansCan` | 369 x 412 (369:412) |
| Wattie's Spaghetti | `watties_spaghetti` | `Keybro_Can_WattiesSpaghetti` | `SpaghettiCan` | 369 x 412 (369:412) |
| Wattie's Peach Slices | `watties_peaches` | `Keybro_Can_WattiesPeachSlices` | `PeachesCan` | 369 x 412 (369:412) |
| Palm Corned Beef | `palm_cornedbeef` | `Keybro_Can_PalmCornedBeef` | `PorkCan` | 341 x 104 (341:104) |
| Marmite | `marmite` | `Keybro_Spread_Marmite` | `BrisketSpread` | 512 x 512 (1:1) |
| Hellers Bacon | `hellers_bacon` | `Keybro_Can_HellersBacon` | `TacticalBaconCan` | 369 x 412 (369:412) |
| Tux Dog Food | `tux_dogfood` | `Keybro_Can_TuxDogFood` | `DogFoodCan` | 341 x 104 (341:104) |
| Jellimeat | `jellimeat` | `Keybro_Can_Jellimeat` | `CatFoodCan` | 341 x 104 (341:104) |
| Sealord Tuna | `sealord_tuna` | `Keybro_Can_SealordTuna` | `TunaCan` | 614 x 420 (307:210) |
| Pump Water Bottle | `pump_water` | `Keybro_WaterBottle_Pump` | `WaterBottle` | 170 x 123 (170:123) |
| Pams Sardines | `pams_sardines` | `Keybro_Can_PamsSardines` | `SardinesCan` | 341 x 215 (341:215) |
