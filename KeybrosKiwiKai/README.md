# KeybrosKiwiKai

Drop-in config for the `KeybrosKiwiKai` folder. The texture files sit next to `config.cpp`, so each path is `KeybrosKiwiKai\<file>.paa`. Copy `config.cpp`, `$PBOPREFIX$` and `scripts\` over the folder, and pack that folder.

These files in the folder are wired up:

| File | Class |
|---|---|
| `sodacan_liftplus_co.paa` | `Keybro_SodaCan_LiftPlus` |
| `chips_bluebird_salted_co.paa` | `Keybro_Chips_BluebirdReadySalted` |
| `salted_chips_vinegar_co.paa` | `Keybro_Chips_BluebirdSaltVinegar` |
| `chips_bluebird_chicken_co.paa` | `Keybro_Chips_BluebirdChicken` |
| `chips_munchos_tomato_co.paa` | `Keybro_Chips_MunchosTomato` |
| `crackers_shrewsbury_co.paa` | `Keybro_Crackers_Shrewsbury` |
| `cereal_box_large_co.paa` | `Keybro_Cereal_WeetBix` |
| `honey_ca.paa` | `Keybro_Honey_AirborneManuka` |
| `canned_spaghetti_co.paa` | `Keybro_Can_WattiesSpaghetti` and its opened class |
| `canned_peaches_co.paa` | `Keybro_Can_WattiesPeachSlices` and its opened class |
| `tactical_bacon_co.paa` | `Keybro_Can_HellersBacon` and its opened class |

`salted_crackers_shrewsbury_co` is in the folder and is not used. The Shrewsbury class uses `crackers_shrewsbury_co`.

These files are vanilla labels (Zagoria, Makówki, Cola, Fanta, Pipsi, Spite). They are not assigned to a New Zealand product.

Every other class is in the config and keeps the vanilla label until its `.paa` is in the folder.
