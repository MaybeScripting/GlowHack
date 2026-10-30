# Дополнение к каталогу функций — 2026-10-30

184 новых IDA-entry, выбранных по прямым переходам из предыдущего графа в диапазоне `0x7FF61F210000–0x7FF61F47FFFF`. Результат — 997 уникальных адресов с учётом 813 ранее собранных. Это кандидаты IDA, включая вспомогательные функции и возможные фрагменты защищённого кода; идентичность и назначение каждой отдельно не подтверждены.

152 псевдокода, 32 ошибки декомпиляции; у 129 из 152 есть предупреждения Hex-Rays. Для всех 184 сохранены инструкции, прямые переходы, data refs, входящие ссылки и хеши. 91 276 инструкций и байты чанков сверены с сохранённым входным PE; ошибок сравнения нет. Проверка не подтверждает семантику псевдокода и работу в живом процессе.

[Критерии и источники](evidence/expansion_20261030/selection.json) · [Результат сверки](evidence/expansion_20261030/verification.json) · [Предыдущий каталог](FUNCTION-CATALOG-RU.md)

| Адрес | Вызывающие функции из прежнего графа | Инструкций | Hex-Rays | Файлы |
|---|---|---:|---|---|
| `0x7ff61f216950` | `0x7ff61f3d44e0`, `0x7ff61fb79735`, `0x7ff61fc2c20f`, `0x7ff61fc3a54f` | 107 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f216950.json) · [C](evidence/expansion_20261030/fn_7ff61f216950.c) |
| `0x7ff61f3351f0` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61f348322`, `0x7ff61fabf431` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f3351f0.json) · [C](evidence/expansion_20261030/fn_7ff61f3351f0.c) |
| `0x7ff61f351410` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61f42a509`, `0x7ff61fabf431` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f351410.json) · [C](evidence/expansion_20261030/fn_7ff61f351410.c) |
| `0x7ff61f2cb8c0` | `0x7ff61f5bbe70`, `0x7ff61f5becd8`, `0x7ff61f5c3500` | 9 | предупреждений: 4 | [JSON](evidence/expansion_20261030/fn_7ff61f2cb8c0.json) · [C](evidence/expansion_20261030/fn_7ff61f2cb8c0.c) |
| `0x7ff61f34d480` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 4 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f34d480.json) · [C](evidence/expansion_20261030/fn_7ff61f34d480.c) |
| `0x7ff61f34d530` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 103 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f34d530.json) · [C](evidence/expansion_20261030/fn_7ff61f34d530.c) |
| `0x7ff61f34d6a0` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f34d6a0.json) · [C](evidence/expansion_20261030/fn_7ff61f34d6a0.c) |
| `0x7ff61f34d7a0` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f34d7a0.json) · [C](evidence/expansion_20261030/fn_7ff61f34d7a0.c) |
| `0x7ff61f34e480` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f34e480.json) · [C](evidence/expansion_20261030/fn_7ff61f34e480.c) |
| `0x7ff61f34e580` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 78 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f34e580.json) · [C](evidence/expansion_20261030/fn_7ff61f34e580.c) |
| `0x7ff61f34f340` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 23 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f34f340.json) · [C](evidence/expansion_20261030/fn_7ff61f34f340.c) |
| `0x7ff61f34f3c0` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 23 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f34f3c0.json) · [C](evidence/expansion_20261030/fn_7ff61f34f3c0.c) |
| `0x7ff61f34f440` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 21 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f34f440.json) · [C](evidence/expansion_20261030/fn_7ff61f34f440.c) |
| `0x7ff61f34f480` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 21 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f34f480.json) · [C](evidence/expansion_20261030/fn_7ff61f34f480.c) |
| `0x7ff61f34f4c0` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 21 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f34f4c0.json) · [C](evidence/expansion_20261030/fn_7ff61f34f4c0.c) |
| `0x7ff61f34f500` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 21 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f34f500.json) · [C](evidence/expansion_20261030/fn_7ff61f34f500.c) |
| `0x7ff61f350e00` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 78 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f350e00.json) · [C](evidence/expansion_20261030/fn_7ff61f350e00.c) |
| `0x7ff61f351020` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f351020.json) · [C](evidence/expansion_20261030/fn_7ff61f351020.c) |
| `0x7ff61f351120` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f351120.json) · [C](evidence/expansion_20261030/fn_7ff61f351120.c) |
| `0x7ff61f3afb80` | `0x7ff61f3af930`, `0x7ff61f3b3ac0`, `0x7ff61f3b3dd0` | 30 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f3afb80.json) · [C](evidence/expansion_20261030/fn_7ff61f3afb80.c) |
| `0x7ff61f3afbf0` | `0x7ff61f3af930`, `0x7ff61f3b3ac0`, `0x7ff61f3b3dd0` | 21 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f3afbf0.json) · [C](evidence/expansion_20261030/fn_7ff61f3afbf0.c) |
| `0x7ff61f3afc50` | `0x7ff61f3af930`, `0x7ff61f3b3ac0`, `0x7ff61f3b3dd0` | 65 | предупреждений: 4 | [JSON](evidence/expansion_20261030/fn_7ff61f3afc50.json) · [C](evidence/expansion_20261030/fn_7ff61f3afc50.c) |
| `0x7ff61f4268f0` | `0x7ff61f33bcca`, `0x7ff61f33f4c5`, `0x7ff61fabf431` | 1 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f4268f0.json) · [C](evidence/expansion_20261030/fn_7ff61f4268f0.c) |
| `0x7ff61f2218b0` | `0x7ff61f222b30`, `0x7ff61f561214` | 129 | предупреждений: 10 | [JSON](evidence/expansion_20261030/fn_7ff61f2218b0.json) · [C](evidence/expansion_20261030/fn_7ff61f2218b0.c) |
| `0x7ff61f222880` | `0x7ff61f222d50`, `0x7ff61f224830` | 37 | предупреждений: 6 | [JSON](evidence/expansion_20261030/fn_7ff61f222880.json) · [C](evidence/expansion_20261030/fn_7ff61f222880.c) |
| `0x7ff61f222f90` | `0x7ff61f222d50`, `0x7ff61f224830` | 30 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f222f90.json) · [C](evidence/expansion_20261030/fn_7ff61f222f90.c) |
| `0x7ff61f223000` | `0x7ff61f222d50`, `0x7ff61f224830` | 21 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f223000.json) · [C](evidence/expansion_20261030/fn_7ff61f223000.c) |
| `0x7ff61f223060` | `0x7ff61f222d50`, `0x7ff61f224830` | 65 | предупреждений: 4 | [JSON](evidence/expansion_20261030/fn_7ff61f223060.json) · [C](evidence/expansion_20261030/fn_7ff61f223060.c) |
| `0x7ff61f2af990` | `0x7ff61f2acf2b`, `0x7ff61fc73ef6` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f2af990.json) · [C](evidence/expansion_20261030/fn_7ff61f2af990.c) |
| `0x7ff61f31c190` | `0x7ff61f337fe8`, `0x7ff61f339128` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f31c190.json) · [C](evidence/expansion_20261030/fn_7ff61f31c190.c) |
| `0x7ff61f34f400` | `0x7ff61f33bcca`, `0x7ff61f33f4c5` | 23 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f34f400.json) · [C](evidence/expansion_20261030/fn_7ff61f34f400.c) |
| `0x7ff61f34f8b0` | `0x7ff61f33bcca`, `0x7ff61f33f4c5` | 1 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f34f8b0.json) · [C](evidence/expansion_20261030/fn_7ff61f34f8b0.c) |
| `0x7ff61f34f950` | `0x7ff61f33bcca`, `0x7ff61f33f4c5` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f34f950.json) · [C](evidence/expansion_20261030/fn_7ff61f34f950.c) |
| `0x7ff61f34fa50` | `0x7ff61f33bcca`, `0x7ff61f33f4c5` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f34fa50.json) · [C](evidence/expansion_20261030/fn_7ff61f34fa50.c) |
| `0x7ff61f3724c0` | `0x7ff61fbd83d0`, `0x7ff61fc59753` | 107 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f3724c0.json) · [C](evidence/expansion_20261030/fn_7ff61f3724c0.c) |
| `0x7ff61f4551b0` | `0x7ff61f4596b0`, `0x7ff61f466df0` | 103 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f4551b0.json) · [C](evidence/expansion_20261030/fn_7ff61f4551b0.c) |
| `0x7ff61f459550` | `0x7ff61f448e60`, `0x7ff61f44f220` | 101 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f459550.json) · [C](evidence/expansion_20261030/fn_7ff61f459550.c) |
| `0x7ff61f216ae0` | `0x7ff61f3d44e0` | 21 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f216ae0.json) · [C](evidence/expansion_20261030/fn_7ff61f216ae0.c) |
| `0x7ff61f219b58` | `0x7ff61facb5b6` | 10 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f219b58.json) |
| `0x7ff61f219bd7` | `0x7ff61faf2000` | 2 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f219bd7.json) · [C](evidence/expansion_20261030/fn_7ff61f219bd7.c) |
| `0x7ff61f219be1` | `0x7ff61f281ecf` | 2 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f219be1.json) · [C](evidence/expansion_20261030/fn_7ff61f219be1.c) |
| `0x7ff61f219be8` | `0x7ff6202d9334` | 5 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f219be8.json) · [C](evidence/expansion_20261030/fn_7ff61f219be8.c) |
| `0x7ff61f219bff` | `0x7ff61f24cae1` | 22 | предупреждений: 4 | [JSON](evidence/expansion_20261030/fn_7ff61f219bff.json) · [C](evidence/expansion_20261030/fn_7ff61f219bff.c) |
| `0x7ff61f219c52` | `0x7ff61f308274` | 23 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f219c52.json) |
| `0x7ff61f21a268` | `0x7ff620312a31` | 1 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f21a268.json) · [C](evidence/expansion_20261030/fn_7ff61f21a268.c) |
| `0x7ff61f21b67e` | `0x7ff62034bde6` | 2 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f21b67e.json) · [C](evidence/expansion_20261030/fn_7ff61f21b67e.c) |
| `0x7ff61f21b69b` | `0x7ff61f24dd10` | 29 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f21b69b.json) |
| `0x7ff61f222910` | `0x7ff61f3aa590` | 15 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f222910.json) · [C](evidence/expansion_20261030/fn_7ff61f222910.c) |
| `0x7ff61f22debc` | `0x7ff61fabc45a` | 5 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f22debc.json) · [C](evidence/expansion_20261030/fn_7ff61f22debc.c) |
| `0x7ff61f232a46` | `0x7ff61f38b805` | 6 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f232a46.json) |
| `0x7ff61f23442a` | `0x7ff61fabffa2` | 3 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f23442a.json) · [C](evidence/expansion_20261030/fn_7ff61f23442a.c) |
| `0x7ff61f2349a0` | `0x7ff62029e9c5` | 4 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f2349a0.json) · [C](evidence/expansion_20261030/fn_7ff61f2349a0.c) |
| `0x7ff61f237984` | `0x7ff6202e2a95` | 15 | предупреждений: 10 | [JSON](evidence/expansion_20261030/fn_7ff61f237984.json) · [C](evidence/expansion_20261030/fn_7ff61f237984.c) |
| `0x7ff61f2393ce` | `0x7ff61f826b3c` | 6 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f2393ce.json) · [C](evidence/expansion_20261030/fn_7ff61f2393ce.c) |
| `0x7ff61f23a95e` | `0x7ff61f3b9080` | 4 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f23a95e.json) · [C](evidence/expansion_20261030/fn_7ff61f23a95e.c) |
| `0x7ff61f23b966` | `0x7ff61facda3d` | 4 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f23b966.json) |
| `0x7ff61f23bc64` | `0x7ff620365e60` | 9 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f23bc64.json) |
| `0x7ff61f23c93a` | `0x7ff61f3a9c00` | 621 | предупреждений: 7 | [JSON](evidence/expansion_20261030/fn_7ff61f23c93a.json) · [C](evidence/expansion_20261030/fn_7ff61f23c93a.c) |
| `0x7ff61f23f2c0` | `0x7ff6202f0433` | 40 | предупреждений: 14 | [JSON](evidence/expansion_20261030/fn_7ff61f23f2c0.json) · [C](evidence/expansion_20261030/fn_7ff61f23f2c0.c) |
| `0x7ff61f24531e` | `0x7ff620359c31` | 14 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f24531e.json) |
| `0x7ff61f247d4c` | `0x7ff61facda3d` | 7 | предупреждений: 7 | [JSON](evidence/expansion_20261030/fn_7ff61f247d4c.json) · [C](evidence/expansion_20261030/fn_7ff61f247d4c.c) |
| `0x7ff61f24950b` | `0x7ff6202f42bd` | 6 | предупреждений: 9 | [JSON](evidence/expansion_20261030/fn_7ff61f24950b.json) · [C](evidence/expansion_20261030/fn_7ff61f24950b.c) |
| `0x7ff61f24ba49` | `0x7ff620330f4a` | 1 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f24ba49.json) · [C](evidence/expansion_20261030/fn_7ff61f24ba49.c) |
| `0x7ff61f25307f` | `0x7ff61f874fa0` | 7 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f25307f.json) |
| `0x7ff61f253478` | `0x7ff62032999c` | 25 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f253478.json) |
| `0x7ff61f25af42` | `0x7ff620326d9a` | 3 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f25af42.json) · [C](evidence/expansion_20261030/fn_7ff61f25af42.c) |
| `0x7ff61f264790` | `0x7ff61f448e60` | 1 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f264790.json) · [C](evidence/expansion_20261030/fn_7ff61f264790.c) |
| `0x7ff61f2647cf` | `0x7ff61fc73ef6` | 95 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f2647cf.json) |
| `0x7ff61f26b11e` | `0x7ff61fac4272` | 2896 | предупреждений: 12 | [JSON](evidence/expansion_20261030/fn_7ff61f26b11e.json) · [C](evidence/expansion_20261030/fn_7ff61f26b11e.c) |
| `0x7ff61f26b85f` | `0x7ff620346cc9` | 2727 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f26b85f.json) · [C](evidence/expansion_20261030/fn_7ff61f26b85f.c) |
| `0x7ff61f26bb5f` | `0x7ff61fabc45a` | 1 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f26bb5f.json) · [C](evidence/expansion_20261030/fn_7ff61f26bb5f.c) |
| `0x7ff61f26d94c` | `0x7ff61faf2000` | 5562 | предупреждений: 9 | [JSON](evidence/expansion_20261030/fn_7ff61f26d94c.json) · [C](evidence/expansion_20261030/fn_7ff61f26d94c.c) |
| `0x7ff61f26e39e` | `0x7ff62026e2a7` | 48 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f26e39e.json) |
| `0x7ff61f26f1b6` | `0x7ff61f28a700` | 2 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f26f1b6.json) · [C](evidence/expansion_20261030/fn_7ff61f26f1b6.c) |
| `0x7ff61f274019` | `0x7ff620243245` | 5718 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f274019.json) · [C](evidence/expansion_20261030/fn_7ff61f274019.c) |
| `0x7ff61f274bbf` | `0x7ff61f281ecf` | 4055 | предупреждений: 15 | [JSON](evidence/expansion_20261030/fn_7ff61f274bbf.json) · [C](evidence/expansion_20261030/fn_7ff61f274bbf.c) |
| `0x7ff61f276b2c` | `0x7ff61f2d000d` | 4421 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f276b2c.json) · [C](evidence/expansion_20261030/fn_7ff61f276b2c.c) |
| `0x7ff61f278d3d` | `0x7ff61fc73ef6` | 2 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f278d3d.json) |
| `0x7ff61f278d5a` | `0x7ff61f278fb2` | 3321 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f278d5a.json) |
| `0x7ff61f278e0a` | `0x7ff61fabc45a` | 3653 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f278e0a.json) · [C](evidence/expansion_20261030/fn_7ff61f278e0a.c) |
| `0x7ff61f2790fe` | `0x7ff61f34837c` | 1 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f2790fe.json) |
| `0x7ff61f2791be` | `0x7ff62030e9ae` | 2887 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f2791be.json) · [C](evidence/expansion_20261030/fn_7ff61f2791be.c) |
| `0x7ff61f2794fb` | `0x7ff61f257f6c` | 3272 | предупреждений: 4 | [JSON](evidence/expansion_20261030/fn_7ff61f2794fb.json) · [C](evidence/expansion_20261030/fn_7ff61f2794fb.c) |
| `0x7ff61f29a125` | `0x7ff61fabe096` | 4 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f29a125.json) · [C](evidence/expansion_20261030/fn_7ff61f29a125.c) |
| `0x7ff61f29f2d0` | `0x7ff61f29f1f0` | 115 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f29f2d0.json) · [C](evidence/expansion_20261030/fn_7ff61f29f2d0.c) |
| `0x7ff61f29fc24` | `0x7ff6202181e3` | 1 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f29fc24.json) · [C](evidence/expansion_20261030/fn_7ff61f29fc24.c) |
| `0x7ff61f2a8220` | `0x7ff61f31c3c7` | 66 | предупреждений: 25 | [JSON](evidence/expansion_20261030/fn_7ff61f2a8220.json) · [C](evidence/expansion_20261030/fn_7ff61f2a8220.c) |
| `0x7ff61f2aa918` | `0x7ff6202ee175` | 2 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f2aa918.json) · [C](evidence/expansion_20261030/fn_7ff61f2aa918.c) |
| `0x7ff61f2abeaa` | `0x7ff61f29a0a0` | 4 | предупреждений: 8 | [JSON](evidence/expansion_20261030/fn_7ff61f2abeaa.json) · [C](evidence/expansion_20261030/fn_7ff61f2abeaa.c) |
| `0x7ff61f2ac724` | `0x7ff620271726` | 1293 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f2ac724.json) |
| `0x7ff61f2ae2cd` | `0x7ff61faf2000` | 4 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f2ae2cd.json) · [C](evidence/expansion_20261030/fn_7ff61f2ae2cd.c) |
| `0x7ff61f2ae6b9` | `0x7ff61faf2000` | 1078 | предупреждений: 4 | [JSON](evidence/expansion_20261030/fn_7ff61f2ae6b9.json) · [C](evidence/expansion_20261030/fn_7ff61f2ae6b9.c) |
| `0x7ff61f2afa90` | `0x7ff61f2acf2b` | 21 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f2afa90.json) · [C](evidence/expansion_20261030/fn_7ff61f2afa90.c) |
| `0x7ff61f2afad0` | `0x7ff61f2acf2b` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f2afad0.json) · [C](evidence/expansion_20261030/fn_7ff61f2afad0.c) |
| `0x7ff61f2afd00` | `0x7ff61f2acf2b` | 84 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f2afd00.json) · [C](evidence/expansion_20261030/fn_7ff61f2afd00.c) |
| `0x7ff61f2afe20` | `0x7ff61f2acf2b` | 21 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f2afe20.json) · [C](evidence/expansion_20261030/fn_7ff61f2afe20.c) |
| `0x7ff61f2afe60` | `0x7ff61f2acf2b` | 21 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f2afe60.json) · [C](evidence/expansion_20261030/fn_7ff61f2afe60.c) |
| `0x7ff61f2b0180` | `0x7ff61f2acf2b` | 30 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f2b0180.json) · [C](evidence/expansion_20261030/fn_7ff61f2b0180.c) |
| `0x7ff61f2b0260` | `0x7ff61f2acf2b` | 30 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f2b0260.json) · [C](evidence/expansion_20261030/fn_7ff61f2b0260.c) |
| `0x7ff61f2b5290` | `0x7ff61f3a9c00` | 159 | предупреждений: 8 | [JSON](evidence/expansion_20261030/fn_7ff61f2b5290.json) · [C](evidence/expansion_20261030/fn_7ff61f2b5290.c) |
| `0x7ff61f2b5510` | `0x7ff61f2b32a0` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f2b5510.json) · [C](evidence/expansion_20261030/fn_7ff61f2b5510.c) |
| `0x7ff61f2b5610` | `0x7ff61f2b32a0` | 2548 | предупреждений: 40 | [JSON](evidence/expansion_20261030/fn_7ff61f2b5610.json) · [C](evidence/expansion_20261030/fn_7ff61f2b5610.c) |
| `0x7ff61f2d04c1` | `0x7ff61fc736f8` | 6 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f2d04c1.json) · [C](evidence/expansion_20261030/fn_7ff61f2d04c1.c) |
| `0x7ff61f303660` | `0x7ff61f2afbd0` | 1 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f303660.json) · [C](evidence/expansion_20261030/fn_7ff61f303660.c) |
| `0x7ff61f305eed` | `0x7ff62027f93b` | 3 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f305eed.json) |
| `0x7ff61f3067c8` | `0x7ff61f28a700` | 472 | предупреждений: 6 | [JSON](evidence/expansion_20261030/fn_7ff61f3067c8.json) · [C](evidence/expansion_20261030/fn_7ff61f3067c8.c) |
| `0x7ff61f3080fc` | `0x7ff62021f0c0` | 6 | предупреждений: 7 | [JSON](evidence/expansion_20261030/fn_7ff61f3080fc.json) · [C](evidence/expansion_20261030/fn_7ff61f3080fc.c) |
| `0x7ff61f308257` | `0x7ff620294479` | 7 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f308257.json) · [C](evidence/expansion_20261030/fn_7ff61f308257.c) |
| `0x7ff61f309b34` | `0x7ff6202f5c20` | 11 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f309b34.json) |
| `0x7ff61f309f32` | `0x7ff6202520e9` | 240 | предупреждений: 7 | [JSON](evidence/expansion_20261030/fn_7ff61f309f32.json) · [C](evidence/expansion_20261030/fn_7ff61f309f32.c) |
| `0x7ff61f30a41b` | `0x7ff62028ab2b` | 1 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f30a41b.json) · [C](evidence/expansion_20261030/fn_7ff61f30a41b.c) |
| `0x7ff61f30bfba` | `0x7ff61fab5d52` | 142 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f30bfba.json) · [C](evidence/expansion_20261030/fn_7ff61f30bfba.c) |
| `0x7ff61f30c2cf` | `0x7ff620294479` | 311 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f30c2cf.json) |
| `0x7ff61f30ffb0` | `0x7ff61f337fe8` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f30ffb0.json) · [C](evidence/expansion_20261030/fn_7ff61f30ffb0.c) |
| `0x7ff61f3104c0` | `0x7ff61f337fe8` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f3104c0.json) · [C](evidence/expansion_20261030/fn_7ff61f3104c0.c) |
| `0x7ff61f315fd6` | `0x7ff61facda3d` | 314 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f315fd6.json) · [C](evidence/expansion_20261030/fn_7ff61f315fd6.c) |
| `0x7ff61f319991` | `0x7ff6201e7a97` | 15 | предупреждений: 6 | [JSON](evidence/expansion_20261030/fn_7ff61f319991.json) · [C](evidence/expansion_20261030/fn_7ff61f319991.c) |
| `0x7ff61f319c10` | `0x7ff61f28a700` | 8 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f319c10.json) · [C](evidence/expansion_20261030/fn_7ff61f319c10.c) |
| `0x7ff61f31a970` | `0x7ff61fc73ef6` | 40 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f31a970.json) · [C](evidence/expansion_20261030/fn_7ff61f31a970.c) |
| `0x7ff61f31b2d8` | `0x7ff61facda3d` | 21 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f31b2d8.json) · [C](evidence/expansion_20261030/fn_7ff61f31b2d8.c) |
| `0x7ff61f32ed55` | `0x7ff61f400b30` | 1422 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f32ed55.json) |
| `0x7ff61f33668b` | `0x7ff6202181e3` | 7 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f33668b.json) |
| `0x7ff61f33a110` | `0x7ff61f337fe8` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f33a110.json) · [C](evidence/expansion_20261030/fn_7ff61f33a110.c) |
| `0x7ff61f33a210` | `0x7ff61f337fe8` | 106 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f33a210.json) · [C](evidence/expansion_20261030/fn_7ff61f33a210.c) |
| `0x7ff61f33b6cd` | `0x7ff61fabe096` | 1 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f33b6cd.json) · [C](evidence/expansion_20261030/fn_7ff61f33b6cd.c) |
| `0x7ff61f33baf3` | `0x7ff61fc7b9ef` | 9 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f33baf3.json) · [C](evidence/expansion_20261030/fn_7ff61f33baf3.c) |
| `0x7ff61f33e57c` | `0x7ff61fab3720` | 4 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f33e57c.json) · [C](evidence/expansion_20261030/fn_7ff61f33e57c.c) |
| `0x7ff61f33f51c` | `0x7ff62022e984` | 35 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f33f51c.json) |
| `0x7ff61f34047f` | `0x7ff61f2aa7b0` | 4671 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f34047f.json) · [C](evidence/expansion_20261030/fn_7ff61f34047f.c) |
| `0x7ff61f342ba9` | `0x7ff61fab311b` | 6 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f342ba9.json) |
| `0x7ff61f343cdf` | `0x7ff62027f93b` | 4 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f343cdf.json) · [C](evidence/expansion_20261030/fn_7ff61f343cdf.c) |
| `0x7ff61f3442ca` | `0x7ff61facda3d` | 4221 | предупреждений: 10 | [JSON](evidence/expansion_20261030/fn_7ff61f3442ca.json) · [C](evidence/expansion_20261030/fn_7ff61f3442ca.c) |
| `0x7ff61f344bdd` | `0x7ff61f24e4f0` | 18 | предупреждений: 11 | [JSON](evidence/expansion_20261030/fn_7ff61f344bdd.json) · [C](evidence/expansion_20261030/fn_7ff61f344bdd.c) |
| `0x7ff61f344c89` | `0x7ff61fabc45a` | 4526 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f344c89.json) |
| `0x7ff61f345126` | `0x7ff61fabf431` | 4336 | предупреждений: 6 | [JSON](evidence/expansion_20261030/fn_7ff61f345126.json) · [C](evidence/expansion_20261030/fn_7ff61f345126.c) |
| `0x7ff61f345db0` | `0x7ff62030e9f6` | 1619 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f345db0.json) |
| `0x7ff61f34764e` | `0x7ff620307341` | 5969 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f34764e.json) · [C](evidence/expansion_20261030/fn_7ff61f34764e.c) |
| `0x7ff61f347c3a` | `0x7ff61f874fb0` | 5618 | предупреждений: 4 | [JSON](evidence/expansion_20261030/fn_7ff61f347c3a.json) · [C](evidence/expansion_20261030/fn_7ff61f347c3a.c) |
| `0x7ff61f34eb4f` | `0x7ff620319712` | 10 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f34eb4f.json) · [C](evidence/expansion_20261030/fn_7ff61f34eb4f.c) |
| `0x7ff61f34f380` | `0x7ff61f33bcca` | 23 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f34f380.json) · [C](evidence/expansion_20261030/fn_7ff61f34f380.c) |
| `0x7ff61f35fa61` | `0x7ff61faf2000` | 34 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f35fa61.json) |
| `0x7ff61f36040f` | `0x7ff6202edeb7` | 30 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f36040f.json) |
| `0x7ff61f39b389` | `0x7ff61fac1a4e` | 7 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f39b389.json) · [C](evidence/expansion_20261030/fn_7ff61f39b389.c) |
| `0x7ff61f39bd8f` | `0x7ff620342282` | 2301 | предупреждений: 11 | [JSON](evidence/expansion_20261030/fn_7ff61f39bd8f.json) · [C](evidence/expansion_20261030/fn_7ff61f39bd8f.c) |
| `0x7ff61f39be9c` | `0x7ff6202d66d2` | 6 | предупреждений: 4 | [JSON](evidence/expansion_20261030/fn_7ff61f39be9c.json) · [C](evidence/expansion_20261030/fn_7ff61f39be9c.c) |
| `0x7ff61f3a089a` | `0x7ff61f826b3c` | 2 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f3a089a.json) · [C](evidence/expansion_20261030/fn_7ff61f3a089a.c) |
| `0x7ff61f3a77f3` | `0x7ff6202791a8` | 497 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f3a77f3.json) |
| `0x7ff61f3a8824` | `0x7ff62029213c` | 6 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f3a8824.json) · [C](evidence/expansion_20261030/fn_7ff61f3a8824.c) |
| `0x7ff61f3a88c4` | `0x7ff61facda3d` | 339 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f3a88c4.json) · [C](evidence/expansion_20261030/fn_7ff61f3a88c4.c) |
| `0x7ff61f3abf20` | `0x7ff61f3aba90` | 1442 | предупреждений: 17 | [JSON](evidence/expansion_20261030/fn_7ff61f3abf20.json) · [C](evidence/expansion_20261030/fn_7ff61f3abf20.c) |
| `0x7ff61f3aeef0` | `0x7ff61f3afd50` | 589 | предупреждений: 6 | [JSON](evidence/expansion_20261030/fn_7ff61f3aeef0.json) · [C](evidence/expansion_20261030/fn_7ff61f3aeef0.c) |
| `0x7ff61f3b0900` | `0x7ff61f3afd50` | 918 | предупреждений: 14 | [JSON](evidence/expansion_20261030/fn_7ff61f3b0900.json) · [C](evidence/expansion_20261030/fn_7ff61f3b0900.c) |
| `0x7ff61f3b2c30` | `0x7ff61f3b0240` | 346 | предупреждений: 5 | [JSON](evidence/expansion_20261030/fn_7ff61f3b2c30.json) · [C](evidence/expansion_20261030/fn_7ff61f3b2c30.c) |
| `0x7ff61f3b66c5` | `0x7ff61faf2000` | 38 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f3b66c5.json) |
| `0x7ff61f3b6b0d` | `0x7ff61fabc45a` | 15 | предупреждений: 17 | [JSON](evidence/expansion_20261030/fn_7ff61f3b6b0d.json) · [C](evidence/expansion_20261030/fn_7ff61f3b6b0d.c) |
| `0x7ff61f3bbee0` | `0x7ff61f28a700` | 4 | предупреждений: 3 | [JSON](evidence/expansion_20261030/fn_7ff61f3bbee0.json) · [C](evidence/expansion_20261030/fn_7ff61f3bbee0.c) |
| `0x7ff61f3d0080` | `0x7ff61fc5be52` | 53 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f3d0080.json) · [C](evidence/expansion_20261030/fn_7ff61f3d0080.c) |
| `0x7ff61f3d0840` | `0x7ff61f3d44e0` | 51 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f3d0840.json) · [C](evidence/expansion_20261030/fn_7ff61f3d0840.c) |
| `0x7ff61f3d08d0` | `0x7ff61f3d01b0` | 43 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f3d08d0.json) · [C](evidence/expansion_20261030/fn_7ff61f3d08d0.c) |
| `0x7ff61f3d0970` | `0x7ff61f3d01b0` | 26 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f3d0970.json) · [C](evidence/expansion_20261030/fn_7ff61f3d0970.c) |
| `0x7ff61f3d0a00` | `0x7ff61f3d01b0` | 21 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f3d0a00.json) · [C](evidence/expansion_20261030/fn_7ff61f3d0a00.c) |
| `0x7ff61f3d0c30` | `0x7ff61f3d01b0` | 131 | предупреждений: 5 | [JSON](evidence/expansion_20261030/fn_7ff61f3d0c30.json) · [C](evidence/expansion_20261030/fn_7ff61f3d0c30.c) |
| `0x7ff61f3e5790` | `0x7ff61f3d44e0` | 51 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f3e5790.json) · [C](evidence/expansion_20261030/fn_7ff61f3e5790.c) |
| `0x7ff61f3e59c0` | `0x7ff61f3d44e0` | 51 | без предупреждений | [JSON](evidence/expansion_20261030/fn_7ff61f3e59c0.json) · [C](evidence/expansion_20261030/fn_7ff61f3e59c0.c) |
| `0x7ff61f3e5a90` | `0x7ff61f3788b0` | 40 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f3e5a90.json) · [C](evidence/expansion_20261030/fn_7ff61f3e5a90.c) |
| `0x7ff61f3e5b30` | `0x7ff61f3788b0` | 3 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f3e5b30.json) · [C](evidence/expansion_20261030/fn_7ff61f3e5b30.c) |
| `0x7ff61f3e66f0` | `0x7ff61f3e63a0` | 61 | предупреждений: 5 | [JSON](evidence/expansion_20261030/fn_7ff61f3e66f0.json) · [C](evidence/expansion_20261030/fn_7ff61f3e66f0.c) |
| `0x7ff61f3fc6d4` | `0x7ff61f3fe57b` | 10 | предупреждений: 8 | [JSON](evidence/expansion_20261030/fn_7ff61f3fc6d4.json) · [C](evidence/expansion_20261030/fn_7ff61f3fc6d4.c) |
| `0x7ff61f3fcfc0` | `0x7ff61fabc45a` | 5 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f3fcfc0.json) |
| `0x7ff61f3ff7b5` | `0x7ff61f2d000d` | 70 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f3ff7b5.json) |
| `0x7ff61f3ff81c` | `0x7ff61f7eaa78` | 5 | предупреждений: 5 | [JSON](evidence/expansion_20261030/fn_7ff61f3ff81c.json) · [C](evidence/expansion_20261030/fn_7ff61f3ff81c.c) |
| `0x7ff61f3ff88d` | `0x7ff61f26475a` | 14 | предупреждений: 7 | [JSON](evidence/expansion_20261030/fn_7ff61f3ff88d.json) · [C](evidence/expansion_20261030/fn_7ff61f3ff88d.c) |
| `0x7ff61f426345` | `0x7ff620236a3a` | 3 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f426345.json) |
| `0x7ff61f426416` | `0x7ff61fabc45a` | 18 | ошибка | [JSON](evidence/expansion_20261030/fn_7ff61f426416.json) |
| `0x7ff61f426a10` | `0x7ff61f42a509` | 1 | предупреждений: 1 | [JSON](evidence/expansion_20261030/fn_7ff61f426a10.json) · [C](evidence/expansion_20261030/fn_7ff61f426a10.c) |
| `0x7ff61f427841` | `0x7ff61f26f723` | 541 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f427841.json) · [C](evidence/expansion_20261030/fn_7ff61f427841.c) |
| `0x7ff61f428361` | `0x7ff62023c639` | 211 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f428361.json) · [C](evidence/expansion_20261030/fn_7ff61f428361.c) |
| `0x7ff61f42a84e` | `0x7ff61fabc45a` | 1223 | предупреждений: 4 | [JSON](evidence/expansion_20261030/fn_7ff61f42a84e.json) · [C](evidence/expansion_20261030/fn_7ff61f42a84e.c) |
| `0x7ff61f42a89a` | `0x7ff61fc7c310` | 3 | предупреждений: 4 | [JSON](evidence/expansion_20261030/fn_7ff61f42a89a.json) · [C](evidence/expansion_20261030/fn_7ff61f42a89a.c) |
| `0x7ff61f42e190` | `0x7ff61f42a509` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f42e190.json) · [C](evidence/expansion_20261030/fn_7ff61f42e190.c) |
| `0x7ff61f431620` | `0x7ff61f42a509` | 70 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f431620.json) · [C](evidence/expansion_20261030/fn_7ff61f431620.c) |
| `0x7ff61f43d03d` | `0x7ff61fab6f1a` | 2 | предупреждений: 4 | [JSON](evidence/expansion_20261030/fn_7ff61f43d03d.json) · [C](evidence/expansion_20261030/fn_7ff61f43d03d.c) |
| `0x7ff61f452360` | `0x7ff61f466fe0` | 301 | предупреждений: 5 | [JSON](evidence/expansion_20261030/fn_7ff61f452360.json) · [C](evidence/expansion_20261030/fn_7ff61f452360.c) |
| `0x7ff61f46cfed` | `0x7ff61fabc45a` | 3 | предупреждений: 2 | [JSON](evidence/expansion_20261030/fn_7ff61f46cfed.json) · [C](evidence/expansion_20261030/fn_7ff61f46cfed.c) |
