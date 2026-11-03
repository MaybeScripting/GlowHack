# Entity list и projection matrix

Числовые имена классов **меняются после каждого дампа**. Искать по отпечаткам, не по id.
Текущие id ниже — для `class_dumper/out/classes.jar` (Recaf workspace `classes-2`, ~32047 классов).

Строк `Entity` / `projection` в JAR нет. Имена методов часто `m$N` или Java-keywords.

---

## 1. Как найти entity list

Цепочка: **Minecraft client → World → List / Chunk.List**.

### Шаг A — DiscreteDynamicsWorld (якорь, не список)

Recaf → inheritance children of `com/bulletphysics/dynamics/DiscreteDynamicsWorld`.

Должен быть ровно один числовой подкласс с полем `collisionObjects: ObjectArrayList`.

Сейчас: `724404751`.

Это **физика**, не world-entity list. Нужен только как вход: кто делает `new` этого класса.

### Шаг B — Entity (hitbox 0.6 × 1.8)

Искать класс, у которого в конструкторе:

```
PUTFIELD  …  0.6f
PUTFIELD  …  1.8f
NEW java/util/HashMap
NEW java/util/ArrayList
```

и **десятки подклассов**.

Сейчас: **`616565440`**.

Иерархия:

```
1930047091
  └─ 343794297          // позиция (double), ссылка на World
       └─ 616565440     // Entity, ~80 children
```

Поля `616565440` в этом дампе:

| поле | тип | смысл |
|---|---|---|
| `case` | `F` | width = 0.6 |
| `continue` | `F` | height = 1.8 |
| `final` | `Set` | набор attachment'ов |
| `synchronized` | accessor `46780` | прячет `HashMap` + `ArrayList` |

`HashMap<String, 1554824621>` — named attachments на entity, не глобальный список.

Parent `343794297` держит мир: поля `switch` / `assert` → `981799944`.

### Шаг C — World

Класс с кучей методов `(III)…` (блоки), несколькими `List`/`Set`, конструктором из client.

Сейчас: **`981799944`**.

Подклассы: `1048313031`, `1059163578`, `306425545` (client/server worlds).

Прямые коллекции на World:

| поле | тип |
|---|---|
| `abstract` | `List` |
| `return` | `List` |
| `interface` | `List` |
| `b` | `Set` |

Часть списков спрятана за Allatori-accessor'ами `(II) → List`. Геттер, который просто делает `GETFIELD` и `ARETURN` — это живой list.

Чанк из мира: метод `(II)` который делает `x >> 4`, `z >> 4` и возвращает Chunk.

Сейчас: `981799944.assert(II) → 1528115374`.

### Шаг D — Chunk entity list (лучший runtime-список)

Chunk: конструкторы `(World, [B, II)` / `(World, II)`, поле `World`, поле `UUID`, массив секций блоков, **`List`**.

Сейчас: **`1528115374`**.

| поле | тип | смысл |
|---|---|---|
| `while` | `List` | entities этого чанка |
| `super` | `981799944` | world |
| `instanceof` | `[L801063678;` | block sections |

Add в list — метод, который делит Y на `16.0` и делает `List.add(entity)`.
Remove — `List.remove(entity)`.

Для ESP/итерации: либо World lists, либо обойти loaded chunks и читать `while`.

### Шаг E — Client / thePlayer

Client: конструктор `(…, File, File, File, Proxy)`, static self, поле WorldClient, поле player.

Сейчас: **`1019443774`**.

| поле | тип | смысл |
|---|---|---|
| `g` | static `1019443774` | Minecraft.theMinecraft |
| `transient` | `1048313031` | theWorld (WorldClient) |
| `f` | `661736512` | thePlayer |

`661736512.<init>(1019443774, 981799944, String)` — локальный игрок.

### Шаг F — реестр типов (не инстансы)

`702486441` — EntityList: `Class → name → tracking range`, фабрика `new Entity(World)`.
Это таблица типов, не живые объекты.

### Не путать с physics scheduler

`1600972569.case` — синглтон Bullet-тика:

| поле | тип |
|---|---|
| `for` | `ArrayList<1503596066>` | активные rigid bodies |
| `extends` | `ArrayList<970500650>` | очередь спавна |
| `catch` | `ArrayList<970500650>` | рабочий список тика |

Нужен для физики, не для игровых entity.

---

## 2. Как найти projection matrix

`gluPerspective` / строки `projection` нет. Матрица своя, JOML-подобная, уходит в шейдер через `glUniformMatrix4fv`.

### Шаг A — Matrix4f

Класс с **16 полями `F`**, конструктором `(FFFFFFFFFFFFFFFF)V`, методом `void(FloatBuffer)`.

Сейчас: **`1092097069`**.

Perspective — один из методов `(FFFF)…` (fov, aspect, near, far) внутри этого класса (их много из-за обфускации; искать `tan` / `1/tan`).

Dump в float[16]: `1092097069.void(FloatBuffer)`.

### Шаг B — Camera

Класс с:

- несколькими полями `1092097069` (view / proj / vp / inverses)
- полем `[F` (кэш 16 float)
- методом `continue(FFFFFF)Z` — frustum test
- `atan2` по forward-вектору (yaw)

Сейчас: **`496026732`**.

Активная камера (есть `FloatBuffer`): **`1273817431` extends `496026732`**.

| поле камеры | тип | смысл |
|---|---|---|
| `public`, `boolean`, `enum`, `try`, `synchronized`, `interface`, `do` | `1092097069` | набор mat4 |
| `volatile` | `[F` | сырой dump 16 float |
| `default`, `protected` | `1348807909` | Vector3f (xyz) |
| `goto`, `else` | `529569101` | Vec3d |

Какая из mat4 — **projection**: та, которую заполняет perspective(fov, aspect, near, far).
View — lookAt / rotate+translate.
View-projection — произведение двух предыдущих.

`1273817431.void` — рабочая mat4; `1273817431.break` — `FloatBuffer` после `void(FloatBuffer)`.

`1273817431.boolean(pos)`: берёт view, транслирует на дельту позиции, пишет в `break`. Это **view** (или VP), не чистый proj.

### Шаг C — куда матрица уходит в GL

Искать `glUniformMatrix4fv` **вне** `org/lwjgl/**`.

| класс | что это |
|---|---|
| `748671537.m$5(I, mat)` | шейдерный uniform `mat4`: `mat.void(buf)` → `GL30.glUniformMatrix4fv` |
| `1183944233.m$2` | upload из `1273817431.boolean(…)` — shadow/light, не HUD |
| `54489736.while(II)` | **ImGui ortho** (`[F` 16 штук из display pos). Не игровая камера |

`1092605865` — shadow-map FBO (1024/2048/… + `GL_DEPTH`). Там свои камеры `if` / `public` типа `1273817431`. Не путать с основной.

`715245254` читает `glGetFloatv(2928)` — depth range, не proj.

### Практический путь после ремапа id

1. Найти `1092097069` (16 float + `void(FloatBuffer)`).
2. Найти класс с ≥4 полями этого типа + `[F` + frustum `(FFFFFF)Z` → Camera.
3. В Camera взять mat4, у которой `m[11] == -1` и `m[15] == 0` (типичный OpenGL perspective), либо ту, что пишется из `(fov, aspect, near, far)`.
4. Либо читать `Camera.volatile` / `Matrix4f.void(buf)` в рантайме после кадра.

---

## 3. Текущая карта id (`classes-2`)

| роль | id |
|---|---|
| Entity | `616565440` |
| Entity parent | `343794297` |
| World | `981799944` |
| WorldClient | `1048313031` |
| Chunk | `1528115374` |
| Chunk entity list | `1528115374.while` |
| Client | `1019443774` |
| thePlayer | `661736512` |
| Entity type registry | `702486441` |
| Camera | `496026732` |
| Active camera | `1273817431` |
| Matrix4f | `1092097069` |
| Vector3f | `1348807909` |
| Physics world | `724404751` |
| Physics scheduler | `1600972569` |

После нового дампа повторить шаги A–D / A–C. Таблицу id обновить, отпечатки оставить.
