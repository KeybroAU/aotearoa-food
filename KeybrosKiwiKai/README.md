# KeybrosKiwiKai

Drop-in config for the `KeybrosKiwiKai` folder. The texture files sit in `data\`, so each path is `KeybrosKiwiKai\data\<file>.paa`. Copy `config.cpp` and `$PBOPREFIX$` over the folder, and pack that folder.

| File in `data\` | Class |
|---|---|
| `SodaCan_cola_co.paa` | `Keybro_SodaCan_Cola` |
| `sodacan_liftplus_co.paa` | `Keybro_SodaCan_LiftPlus` |
| `chips_bluebird_salted_co.paa` | `Keybro_Chips_BluebirdReadySalted` |
| `chips_bluebird_vinegar_co.paa` | `Keybro_Chips_BluebirdSaltVinegar` |
| `chips_bluebird_chicken_co.paa` | `Keybro_Chips_BluebirdChicken` |
| `chips_munchos_tomato_co.paa` | `Keybro_Chips_MunchosTomato` |
| `crackers_shrewsbury_co.paa` | `Keybro_Crackers_Shrewsbury` |

`ce\types.xml` is the loot list. It is not packed into the PBO. Copy the `ce` folder into the mission and register it from `cfgeconomycore.xml`.
