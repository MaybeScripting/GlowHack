# jni: внешний C++ мост и разбор HotSpot-структур

Текущая проверка координат и переносимости:
[VALIDATION-2026-10-30.md](VALIDATION-2026-10-30.md).

Предыдущая проверка overlay и обновление игровых классов:
[VALIDATION-2026-10-29.md](VALIDATION-2026-10-29.md).
Overlay использует Hyper-V; CLI также поддерживает явный выбор транспорта чтения.

Реализован C++20 SDK `jvm_bridge` и CLI `jvm_inspect` для внешнего чтения
классов, ConstantPool, иерархии и виртуальных Method-объектов.
Сборка, API, ограничения и проверенные команды: [BRIDGE.md](BRIDGE.md).
Исходники находятся в `include/jvm_bridge/` и `src/`; прежние Python-инструменты
и результаты исследования сохранены в `tools/`.

Ниже — исходные наблюдения о раскладке этой JVM. Новая реализация не принимает
соседний Utf8 в чужом CP за достоверное имя класса; происхождение имени
отражается в `name_source`, а кандидаты требуют явного разрешения при поиске.

Цель: понять устройство классов JVM (Klass / InstanceKlass / Symbol / ConstantPool / Method)
в рантайме процесса `stalzone.exe` (STALCRAFT, EXBO). Только чтение памяти.

Инструменты в `tools/` (Python 3.10+, без внешних зависимостей, Windows):

| Файл | Назначение |
|------|------------|
| `tools/hsmem.py` | ReadProcessMemory / VirtualQueryEx / модули / скан байтов и qword |
| `tools/klass_dump.py` | поиск Object, дампы, список классов, ConstantPool, полный индекс классов |
| `tools/classes.json` | результат `index` на запуске PID 24972 (34068 InstanceKlass) |

```
cd tools
python -X utf8 klass_dump.py info
python -X utf8 klass_dump.py object                    # java.lang.Object InstanceKlass
python -X utf8 klass_dump.py dump 0x7C0001028 0x210    # аннотированный дамп
python -X utf8 klass_dump.py classes Thread            # имена через _array_name (быстро, неполно)
python -X utf8 klass_dump.py cps exbo/                 # все ConstantPool, имя класса из CP
python -X utf8 klass_dump.py cp 0x1F9CBD10100          # разобрать ConstantPool
python -X utf8 klass_dump.py index classes.json        # полный индекс InstanceKlass
python -X utf8 klass_dump.py symbol 0x1F9CBC22168
```

Все адреса сняты с одного запуска (PID 24972, `jvm.dll` base `0x55200000`, размер `0x7236000`).
После перезапуска абсолютные адреса меняются, RVA vtable стабильны для этой сборки jvm.dll.
Инструменты сами находят нужные адреса, ничего вручную подставлять не нужно.

## Рантайм

- Процесс: `...\EXBO\runtime\stalcraft\win64\java\bin\stalzone.exe` (переименованный `java.exe`).
- `release`: `JAVA_VERSION="9.0.6.4"`. Раскладка Symbol соответствует JDK 9-11.
- JVM: `...\java\bin\server\jvm.dll`.

## Защита jvm.dll

- Экспорты захешированы: 12367 имён по 32 hex-символа. `gHotSpotVMStructs`, `JNI_GetCreatedJavaVMs` и др. по MD5 имени не находятся.
  Открытыми остались только `ffi_*` и `OPENSSL_Applink`.
- Из образа вырезаны строки `gHotSpotVMStructs`, `InstanceKlass`, `_super_check_offset` и т.п. (скан всего процесса: 0 совпадений).
  Таблицу VMStructs, как для Serviceability Agent, получить нельзя.
- Секции `.HB8` и `._Qb` нестандартные. Смещения восстановлены по живым данным.
- Теги констант в ConstantPool переставлены (см. ниже), раскладка Method нестандартна.

## Память

| Что | Где |
|-----|-----|
| Klass (все, в т.ч. из CDS) | регион `0x7C0000000`, размер `0x172A000` (24 MB), один committed-регион |
| Java heap | `0x730000000`, размер `0x89600000` |
| Symbol, ConstantPool, Method, массивы | C-куча/metaspace-чанки `0x1F98...-0x1FA9...` |
| code cache | регионы `PAGE_EXECUTE_READWRITE` `0x1F9B31F0000...` |

## Symbol

```
+0x00 u2  length
+0x02 s2  refcount     (0xFFFF = permanent)
+0x04 u2  identity_hash
+0x06 u1  body[length]
```

## Klass / InstanceKlass (подтверждено на Object, String, Thread, Throwable, Serializable, Runnable)

vptr InstanceKlass: RVA `0x34687A0`.

```
+0x00 vptr
+0x08 i32 layout_helper        (= размер экземпляра: Object 0x10, String 0x18, Thread 0x178)
+0x0C i32 vtable_len           (Object 5, String 7, Throwable 0x15, Thread 0x1F)
+0x10 Klass* _next_link        (цепочка классов в порядке загрузки; Object -> TypeArrayKlass)
+0x18 ptr  (0x1A17B608168 у Object, 0 у String: вероятно handle/кэш, не расшифрован)
+0x20 u32 modifier_flags       (0x601 = public|interface|abstract, 0x11 = public|final)
+0x24 u32 super_check_offset  (Object 0x48, String 0x50, интерфейсы 0xA0)
+0x28 Klass* _subklass         (меняется при загрузке подклассов)
+0x30 ptr  ClassLoaderData*    (общий для boot-классов 0x1F9C32954F0)
+0x38 ?
+0x40 Klass* (String -> CharSequence, Thread -> Runnable; смысл не выяснен)
+0x48 Klass* primary_supers[0] (всегда Object; у самого Object = он сам)
+0x50 Klass* primary_supers[1] (= сам класс, если depth=1) ... далее по глубине
+0x88 u32   (флаги/состояние: Object 1, остальные 5, Thread 0x105)
+0x90 u32 x2 (0x21000021, 0x10000031 ...: похоже на счётчики/флаги)
+0x98 oop  java.lang.Class mirror (в Java heap, полный 64-бит указатель)
+0xA0 Klass* secondary_super_cache
+0xA8 u64  (старшие 2 байта меняются, нижние 5 байт всегда 7EEDE25685: скорее хеш/подпись)
+0xB8 Array<Klass*>* local_interfaces
+0xC0 Klass* _super            (прямой суперкласс, у Object 0)
+0xC8 u32   0xFFFF0000
+0xD0 Array<u16>* inner_classes (кортежи u16; у Boolean len=0)
+0xD8 ptr   (меняется между чтениями: косвенный узел, не расшифрован)
+0xE0 Symbol* _array_name      ("[Ljava/lang/Object;")
+0xE8 u64  константа 0x8C97C4DFEFF8A4 (у всех классов одинаковая)
+0x108 Array* empty (общий пустой, одинаков у всех)
+0x118 Array<Klass*>* transitive_interfaces
+0x128 ptr общий для всех
+0x160 ptr общий для всех (0x1F9AD723000, vptr RVA 0x35F42E0)
+0x1A8 ObjArrayKlass* array_klasses ([ThisClass), vptr RVA 0x3521450
+0x1D8 Method*[vtable_len]    встроенная vtable (у Object 5 методов)
```

Размер Klass переменный: Object занимает `0x210` (следующий Klass стартует ровно в `+0x210`).
У Boolean на `+0x2F8` (после vtable) найден указатель на `Array<u16>` (len 18) с индексами CP: `TRUE`, `FALSE`,
сигнатуры `Ljava/lang/Boolean;`, `Ljava/lang/Class;`, `Z`, `serialVersionUID`, `since`. Это метаданные полей,
но стандартная группировка по 6 u16 не подходит (формат переставлен, не расшифрован). Смещение зависит от `vtable_len`.

Прочие vtable (RVA от jvm.dll):

| Что | RVA | Уверенность |
|-----|-----|-------------|
| InstanceKlass | `0x34687A0` | высокая |
| Method | `0x34F7CC0` | высокая (5 штук во встроенной vtable Object) |
| ConstantPool | `0x3380C50` | высокая |
| ObjArrayKlass | `0x3521450` | средняя (`Thread+0x1A8`, layout_helper `0x80100C02`) |
| TypeArrayKlass | `0x3607F70` | средняя (`Object+0x10`, layout_helper `0xC0100B03`) |
| прочий объект на `Klass+0x160` | `0x35F42E0` | не определён |

## ConstantPool

```
+0x00 vptr (RVA 0x3380C50)
+0x08 ptr
+0x10 Array<u1>* tags  (u32 len, данные с +4)
+0x28 Klass* _pool_holder
+0x50 entries[]  (entry[i] по адресу +0x50 + 8*i, индекс 0 не используется)
```

Теги переставлены относительно спецификации JVM:

| Тег | Что в слоте |
|-----|-------------|
| 10  | Utf8: `Symbol*` |
| 15  | resolved Class: `Klass*`; имя класса лежит в **предыдущем** слоте (Utf8) |
| 100 | UnresolvedClass: `Symbol* \| 1`? (слот несёт имя) |
| 18  | UnresolvedString: `Symbol* + 1` |
| 6   | пара u16 (в паре с тегом 7, кандидат NameAndType) |
| 7   | пара u16 (кандидат Methodref/Fieldref) |
| 11  | числовая константа (int/float) |

Из этого получается рабочий способ узнать имя класса: найти в его CP слот тега 15 со своим `Klass*` и взять Utf8 перед ним (так определены 13098 имён).
Имена остальных (~21000, hidden/lambda/классы без разрешённой this_class в пуле) этим способом не получить.

## Method (vptr RVA `0x34F7CC0`)

Раскладка нестандартна, поля переставлены. Подтверждено: `+0x08` общий у методов (адрес в code cache, вероятно i2i-вход),
указатель на ConstantPool лежит на непостоянном смещении (`+0xA0`, `+0xB8`), рядом встроен ConstMethod.
Индексы name/signature (u16) лежат в этой же структуре, но на разных смещениях для разных методов,
фиксированное смещение не определено.

Дополнительные наблюдения по Method (статистика по 237154 объектам с vptr `0x34F7CC0`):

- Указатель на CP внутри объекта чаще всего на `+0xA0` (152838 объектов), затем `+0xB8` (33420), `+0xD0`, `+0xC0`, `+0xD8`, `+0xC8`...
  Смещение зависит от типа метода (у native-методов структура длиннее).
- `+0x08` одинаково у большинства методов (общий вход в code cache), `+0x30` у методов встроенной vtable равно индексу в vtable (0, 1, 2...).
- Относительно положения CP-указателя (`CPp`) стабильно повторяются: `u32` по `CPp-0x34` (часто индекс сигнатуры), `u16` по `CPp-0x10` (часто индекс имени),
  после них группа `u16 (a, b, b, c)` на `CPp-0x10`. Но сигнатура вида `(...)` находится по этим смещениям только примерно у 14% методов,
  у остальных индексы не читаются как обычные индексы CP (вероятно, сдвинуты/закодированы или переставлены между поколениями структуры).
- Из-за этого надёжный список методов с именами получить нельзя. Достоверно есть только число Method-объектов на класс (`method_objects` в индексе).

## Индекс классов (`classes.json`, запуск PID 24972)

Поля записи: `klass`, `name`, `super`, `super_name`, `interfaces`, `instance_size`, `vtable_len`, `flags`, `cp`, `fields_u16`, `method_objects`, `mirror`.

Статистика (всего Method-объектов 236674):

- Числовых (игровых) классов 8801, в них 68984 Method-объекта, в среднем 7.8 на класс.
- Самые большие по числу методов: `389847670` (569, интерфейсы `Serializable/Externalizable/Cloneable`), `13890394` (566, то же), `257973189` (557),
  `145887056` (309), `248659084` (244), `1108078740` (239, наследник `685792842`), `483747479` (237, instance size 704, наследник `971497950`).
- Самые большие экземпляры: `767737039` (1264 байта), затем `1728646705` (744), `1861420094` (720), `224015474` (712, наследник `483747479`).
- Глубина наследования числовых классов: 1 уровень 6144, 2 уровня 1665, 3 уровня 676, 4 уровня 228, до 8 уровней.
- Наиболее часто расширяемые числовые базы: `1556333053` (171), `1984850439` (122), `1926460548` (73), `1167720751` (58), `971497950` (53).
- Наиболее часто реализуемые числовые интерфейсы: `17711133` (132), `664665633` (121), `254190121` (121), `282785925` (120).

- 34068 InstanceKlass, имя определено у 13098, у всех есть CP.
- Из них JDK/библиотеки: java/*, jdk/*, sun/*, io/netty, org/lwjgl, com/bulletphysics, com/google, kotlin, org/tinylog и др.
- Классы игры обфусцированы числами: **8801 класс с именем из цифр** (например `1984850439`). Суперклассы: чаще `java/lang/Object` и `java/lang/Enum`.
  Интерфейсы: `kotlin/Function`, `java/lang/Runnable`, `kotlin/jvm/functions/Function0`, `java/lang/Comparable`.
- Пакеты EXBO с читаемыми именами (всего 10): `exbo/log/tinylog/TinylogLoggerHook`, `exbo/stalcraft/dev/exens/service/NamedPipe`,
  `exbo/stalcraft/dev/zlib/ZlibBinding`, `exbo/stalcraft/engine/clientcore/{373159465,38958830}`,
  `exbo/stalcraft/engine/natives/{Protection,207500659,259347086,565545318,735117901}`.
- ~21000 InstanceKlass без имени (hidden-классы, лямбды, accessor'ы): их `super` по большей части `java/lang/Object`, `java/lang/Enum` и числовые классы.

## Не установлено

- `_name` у Klass: стандартного поля нет, имя берётся из CP или `_array_name`.
- Указатель `_constants` в Klass (обратная ссылка CP из class space не находится): путь Klass -> CP обходится сканом CP по `_pool_holder`.
- Раскладка Method / ConstMethod: смещения name/signature/code_size.
- Поля InstanceKlass `+0x18`, `+0x38`, `+0x40`, `+0xA8`, `+0xD8` (динамическое), `+0x128`, `+0x160`.
- `_methods` и `_fields`: у Boolean массив с индексами полей найден на `+0x2F8`, формат записей не расшифрован.
- Теги 6/7/11 в CP: точная семантика.

## Дальше

1. Сопоставить `fields`-массив и CP (`name_index`, `signature_index`) на нескольких классах, получить формат FieldInfo и смещения полей.
2. Определить смещения name/signature/code_size в Method, затем получить список методов по классу.
3. Обход классов игры (числовые имена) по `super`/`interfaces` для построения иерархии.

## Поиск «класса мира» (world)

Метод: ключевые строки в CP, граф ссылок между CP (кто держит `L<имя>;`), счётчики
экземпляров из `instances.json`. Имена игровых классов обфусцированы (числа), в CP
сохранились только имена библиотечных типов (`com/bulletphysics/...`).

### Физический мир (подтверждён)
| Класс | Klass | Экз. | Роль |
|---|---|---|---|
| `274854692` | `0x7c0aee938` | 4 | наследник `com/bulletphysics/dynamics/DiscreteDynamicsWorld` (размер 88) |
| `1924071844` | `0x7c1098728` | 4 | держатель `DynamicsWorld` (ctor `(L1614269662;DynamicsWorld)V`, 8 методов) |
| `1212734716` | `0x7c1456028` | 2 | обёртка мира, extends абстрактный `242908736` (`getDynamicsWorld()`, `setDynamicsWorld`) |
| `242908736` | `0x7c080c758` | 0 | абстрактная база физ. мира (31 метод, step/gravity/add/removeRigidBody) |
| `1382456971` | `0x7c0511740` | 2 | владелец (ссылается на 1212734716 + 1924071844 + 242908736 + 959208374) |
| `1731285358` | `0x7c1418ce8` | 2 | старший владелец (size 104, 29 методов), ссылается на 1212734716 и 1382456971 |
| `723709114` / `486734042` / `253804263` | | 120 / 0 / 0 | тела (extends `379671301`), `getDynamicsWorld()` + MotionState |

Живые экземпляры (адреса меняются при рестарте):
- мир A: `1382456971`=0x75be08a70, `1731285358`=0x75be08ab8, `1212734716`=0x75be08b20, `1924071844`=0x75be08ca0
- мир B: `1382456971`=0x75be74278, `1731285358`=0x75be74200, `1212734716`=0x75be74090, `1924071844`=0x75be74358
- `DiscreteDynamicsWorld`-наследник `274854692`: 0x75d1f9f40, 0x75db100e8, 0x7615b4630, 0x763a25bc0
  (в мирах C/D `1924071844` = 0x7615b4610 и 0x763a25ba0 – без обёрток).

### Игровой мир (гипотезы, не подтверждены)
- Игровой «World/Level» как отдельный класс в CP не опознаётся: строки `World*` встречаются
  только в enum-ах (`WORLD_EVENT`, `OPEN_WORLD`...) и ECS-компонентах (`WorldComponent*`,
  `WorldWaypointComponent`).
- `1040900338` (абстр., 181 метод, `PreloadWorldForPlayer`, `SetWorldTime`, `ResetWorldTime`)
  и подкласс `955826249` (10820 экз., `Add/RemoveWorldModifier`) – RPC/команды мира.
  `60465325` extends `955826249` (`ActivateWorldEvent`, `IsWorldEventActive`).
- `1418356020` (базовый, 33 метода) – родитель `1191846957`/др. классов со строкой `WORLD`.

## Игровой мир и игроки (подтверждено)

Игровой мир – **класс `67050372`** (`0x7c06ce028`, extends `1154332060`, 504 байта, 1 экземпляр;
второй наследник базы `1362458693` – без экземпляров). Содержит два физ. мира (см. выше),
`Random`, `UUID`, и через цепочку `world+0x70 -> 291556 -> 33591476 -> 1553006204`
(хранилище сущностей) таблицу сущностей `Object[257]` (индекс = id сущности).

| Класс | Роль |
|---|---|
| `262308601` (448 б) | удалённый игрок |
| `408605943` (544 б) | локальный игрок (`484988395` = компонент `username`, 1 экз.) |
| `234194830` (664 б) | NPC (123 шт., без компонента имени) |
| `371373899` | компонент имени: `+0x10` -> `java.lang.String` ник |

Путь к нику: `entity -> 162260 -> 1365098870 -> 371373899 -> +0x10 (String)`.

**Кодирование oop (важно, исправлено):** `addr = 0x730000000 + ((v - 0xE6000000) << 3)`
(аддитивно, НЕ XOR). Верхний байт растёт с адресом (0xEB для 0x75…, 0xEC для 0x76…, 0xF6 для 0x7B…).
`String`: `+0xC` value (byte[]; length @+0xC, данные @+0x10), `+0x14` coder (0=Latin1, 1=UTF16LE).

Инструменты: `tools/heap.py` (скан инстансов/ссылок), `tools/walk.py` (снимок кучи 2.3 ГБ + обход
достижимости), `tools/players.py` (`python -X utf8 players.py` -> список игроков + `players.json`).
Список живой: сущности добавляются/удаляются, адреса и состав меняются.
Предупреждение: в куче много устаревших копий (старое поколение), поэтому счёт по числу экземпляров
классов даёт дубликаты – брать только то, что лежит в таблице сущностей мира.
