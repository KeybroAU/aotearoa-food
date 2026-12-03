# Vanilla items to reskin

Each New Zealand product is a new texture on a vanilla DayZ food class. Reskin the vanilla class in this table. The label file in `wip/food/labels/` uses the key.

When several products share one vanilla class, one reskin of that class shows on every spawn of it. The live mod avoids that by giving each product its own class that inherits the vanilla one. This list is the vanilla classname either way.

Tins have a closed class and an opened class. Reskin both, or the opened tin goes back to the vanilla label.

| Product | Key | Vanilla class | Opened class |
|---|---|---|---|
| L&P | `lp` | `SodaCan_Cola` | |
| L&P 1.5 L | `lp_bottle` | `SodaCan_Cola` | |
| V Energy | `v_energy` | `SodaCan_Cola` | |
| Fresh Up Apple | `freshup` | `SodaCan_Fronta` | |
| Foxton Fizz Creaming Soda | `foxton_cream` | `SodaCan_Spite` | |
| Foxton Fizz Raspberry | `foxton_rasp` | `SodaCan_Pipsi` | |
| Lift Plus | `liftplus` | `SodaCan_Kvass` | |
| Bluebird Ready Salted | `bluebird_salted` | `Chips` | |
| Bluebird Salt & Vinegar | `bluebird_vinegar` | `Chips` | |
| Bluebird Chicken | `bluebird_chicken` | `Chips` | |
| Munchos Tomato | `munchos` | `Chips` | |
| Griffin's Toffee Pops | `toffeepops` | `Crackers` | |
| Griffin's Shrewsburys | `shrewsburys` | `Crackers` | |
| Griffin's Chocolate Thins | `chocthins` | `Crackers` | |
| Pascall Pineapple Lumps | `pineapplelumps` | `Crackers` | |
| Whittaker's Creamy Milk | `whittakers_milk` | `Zagorky` | |
| Whittaker's Dark Ghana | `whittakers_dark` | `ZagorkyChocolate` | |
| Whittaker's Peanut Slab | `whittakers_peanut` | `ZagorkyPeanuts` | |
| Rice Risotto | `risotto` | `Rice` | |
| Anchor Milk Powder | `anchor_milk` | `PowderedMilk` | |
| Airborne Mānuka Honey | `airborne_honey` | `Honey` | |
| Sanitarium Weet-Bix | `weetbix` | `BoxCerealCrunchin` | |
| Wattie's Baked Beans | `watties_beans` | `BakedBeansCan` | `BakedBeansCan_Opened` |
| Wattie's Spaghetti | `watties_spaghetti` | `SpaghettiCan` | `SpaghettiCan_Opened` |
| Wattie's Peach Slices | `watties_peaches` | `PeachesCan` | `PeachesCan_Opened` |
| Palm Corned Beef | `palm_cornedbeef` | `PorkCan` | `PorkCan_Opened` |
| Marmite | `marmite` | `BrisketSpread` | `BrisketSpread_Opened` |
| Hellers Bacon | `hellers_bacon` | `TacticalBaconCan` | `TacticalBaconCan_Opened` |
| Tux Dog Food | `tux_dogfood` | `DogFoodCan` | `DogFoodCan_Opened` |
| Jellimeat | `jellimeat` | `CatFoodCan` | `CatFoodCan_Opened` |
| Sealord Tuna | `sealord_tuna` | `TunaCan` | `TunaCan_Opened` |
| Pump Water Bottle | `pump_water` | `WaterBottle` | |
| Pams Sardines | `pams_sardines` | `SardinesCan` | `SardinesCan_Opened` |

Shared vanilla classes:

| Vanilla class | Products |
|---|---|
| `SodaCan_Cola` | L&P, L&P 1.5 L, V Energy |
| `Chips` | Bluebird Ready Salted, Bluebird Salt & Vinegar, Bluebird Chicken, Munchos Tomato |
| `Crackers` | Toffee Pops, Shrewsburys, Chocolate Thins, Pineapple Lumps |

Everything else has its own vanilla class.
