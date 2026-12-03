# Finish @AotearoaFood

A checklist that takes this repo to a food and drink mod you can load on the Aotearoa terrain. Tick each box as you go.

The finished mod is `@AotearoaFood`, with `addons\aotearoa_food.pbo`. It requires `@Aotearoa` (the terrain addon `aotearoa`). Loot counts live in [aotearoa-dayz-map](https://github.com/KeybroAU/aotearoa-dayz-map), not in this repo, so the items exist in game only after that mission is on the server.

**DayZ Tools folder** below means the Steam folder `steamapps\common\DayZ Tools`. ImageToPAA is `Bin\ImageToPAA\ImageToPAA.exe`. AddonBuilder is `Bin\AddonBuilder\AddonBuilder.exe`.

---

## 0. Before you start

- [ ] **DayZ Tools** installed from Steam (Library → Tools → DayZ Tools).
- [ ] **P: drive mounted.** DayZ Tools → **Settings**, set the Work Drive, click **Mount**.
- [ ] **Python 3.10+** installed with "Add python.exe to PATH" ticked. Only needed if you redraw the labels.
- [ ] `@Aotearoa` already built. This mod will not load without it.

---

## 1. Get the repo

- [ ] `git clone https://github.com/KeybroAU/aotearoa-food.git`
- [ ] The mod source is the `AotearoaFood\` folder. `$PBOPREFIX$` is `aotearoa_food`.

---

## 2. Labels

The pictures already in `AotearoaFood\data\food\` are the labels the game uses. Redraw them only when the script or a label photo changed.

- [ ] `pip install -r tools\requirements.txt`
- [ ] `python tools\nz_food.py`

> Check: `python tools\nz_food.py --verify` finishes without an error.

Work-in-progress photos, one per item, are in `wip\food\labels\` (`marmite.jpg` and the rest). The shapes and the `AotearoaWIP_*` class names are listed in [wip/food/README.md](../wip/food/README.md). To look at those photos on the packs before you replace the live labels:

- [ ] `python tools\wip_food.py`
- [ ] Pack the WIP mod with the steps in section 5, using `wip\food\` instead of `AotearoaFood\`, prefix `aotearoa_food_wip`, and the pngs in `wip\food\textures\`.
- [ ] Load `@AotearoaFoodWIP` after `@AotearoaFood` and spawn an `AotearoaWIP_*` class with an admin tool. Those classes are not in the loot.

A label you want in the live mod is copied from `wip\food\textures\<key>.png` over `AotearoaFood\data\food\<key>.png`, then you run step 3 again.

---

## 3. Turn the pngs into paa files

ImageToPAA writes each paa next to its png. The config asks for the `_co` name (`lp.png` becomes `lp_co.paa`).

- [ ] For every png in `AotearoaFood\data\food\` and `AotearoaFood\data\food\models\`, run ImageToPAA with that png as the input and `<same folder>\<name>_co.paa` as the output.

> Check: `lp_co.paa`, `marmite_co.paa` and `models\lp_bottle_co.paa` exist beside their pngs.

---

## 4. Pack the mod

- [ ] Make a folder `pack\aotearoa_food`. Copy `AotearoaFood\` into it, then delete every `.png`, `inputs.json` and `mod.cpp` from the copy. The paa, rvmat, hpp and script files stay.
- [ ] Write `pack\include.txt` containing this one line:

```
*.paa,*.rvmat,*.c,*.hpp,*.p3d
```

- [ ] In a Command Prompt, with `<DayZ Tools>` replaced by your DayZ Tools folder and `<repo>` by this repo:

```bat
"<DayZ Tools>\Bin\AddonBuilder\AddonBuilder.exe" <repo>\pack\aotearoa_food <repo>\@AotearoaFood\addons -clear -prefix=aotearoa_food -include=<repo>\pack\include.txt -project=P:\
```

- [ ] Copy `AotearoaFood\mod.cpp` to `@AotearoaFood\mod.cpp`.

> Check: `@AotearoaFood\addons\aotearoa_food.pbo` exists. Opening it in PBO Manager shows `config.cpp`, `config\food.hpp` and `data\food\lp_co.paa`.

---

## 5. Load it

- [ ] Copy `@AotearoaFood` into the DayZ client and the DayZ Server folders, next to `@Aotearoa`.
- [ ] Start DayZ with `-mod=@Aotearoa;@AotearoaFood` (add `@AotearoaNZ` and `@AotearoaMap` if you use them). `@AotearoaFood` after `@Aotearoa`.
- [ ] The server mission from aotearoa-dayz-map already lists these classes in its economy. A server that still has the vanilla mission will have the items in the mod, and they will not spawn until that economy is installed.

> Check, in game: spawn `Aotearoa_SodaCan_LP` with an admin tool. The can wears the L&P label. Opening a tin (Wattie's, Pams, Sealord) leaves the New Zealand label on the opened tin.
