# JVM Bridge / C++ SDK — 2026-10-27

Внешняя статическая библиотека C++20 для чтения метаданных работающей x64 JVM.
Она предоставляет API загруженных классов, их ConstantPool, superclass/interface
связей и виртуальных Method-объектов. Библиотека и CLI собраны MSVC x64.

## Сборка

Команды из корня рабочего дерева:

```powershell
# PowerShell / workspace / Windows x64 / MSVC 2022.
cmake -S main/jni -B main/build/jni -G "Visual Studio 17 2022" -A x64
cmake --build main/build/jni --config Release --parallel 4
ctest --test-dir main/build/jni -C Release --output-on-failure
```

Результат: `main/build/jni/Release/jvm_bridge.lib` и `jvm_inspect.exe`.
Внешних зависимостей нет; Windows BCrypt используется для SHA-256.
Для подключения из другого CMake target достаточно `add_subdirectory` для
`main/jni` и `target_link_libraries` с `jvm_bridge`. Include-каталог и C++20
распространяются через target библиотеки.

## API

```cpp
// C++20 / client function / Windows x64 / verified JVM profile.
#include <jvm_bridge/bridge.hpp>
#include <iostream>

void inspect_loaded_classes(std::uint32_t pid) {
    jvm_bridge::Bridge vm(jvm_bridge::open_process(pid));
    const auto scan = vm.refresh();
    const auto type = vm.find_class("java/lang/String");
    const auto pool = vm.constant_pool(type.address);
    const auto parents = vm.hierarchy(type.address);
    const auto methods = vm.virtual_methods(type.address);
    std::cout << scan.classes << ' ' << pool.entries.size() << ' '
              << parents.size() << ' ' << methods.size() << '\n';
}
```

| API | Результат |
|---|---|
| `open_process(pid)` | RAII-транспорт чтения, PID/creation time, база и идентичность JVM |
| `refresh()` | Новый каталог классов и CP, generation и статистика сканирования |
| `classes(filter)` | Адреса, имена с происхождением, CLD, flags, размеры, mirror, interfaces, CP |
| `find_class(name, loader_data, policy)` | Один загруженный класс; дубликаты имён требуют CLD |
| `get_class(address)` | Повторно проверенное представление известного класса |
| `hierarchy(address)` | Цепочка superclass с проверкой циклов и предела глубины |
| `is_assignable_to(source, parent)` | Проверка superclass/interface графа |
| `constant_pool(address)` | Проверка владельца CP, теги, raw slots, декодированные Utf8 |
| `virtual_methods(address)` | Виртуальные Method*, slot и raw поле `+8` |

Все адреса — runtime VA в выбранном процессе. `Profile` содержит RVA vtable
относительно базы JVM и смещения полей в байтах. Процесс задаётся PID;
имя целевого приложения в C++ исходниках не зашито.

## CLI

PID выбирается для текущего запуска. Из корня дерева:

```powershell
# PowerShell / workspace / Windows x64 / live process ID.
$targetPid = Read-Host "PID JVM-процесса"
main/build/jni/Release/jvm_inspect.exe $targetPid info
main/build/jni/Release/jvm_inspect.exe $targetPid classes java/lang/
main/build/jni/Release/jvm_inspect.exe $targetPid class java/lang/Object
main/build/jni/Release/jvm_inspect.exe $targetPid cp java/lang/String
main/build/jni/Release/jvm_inspect.exe $targetPid methods java/lang/Object
main/build/jni/Release/jvm_inspect.exe $targetPid hierarchy java/lang/Thread
main/build/jni/Release/jvm_inspect.exe $targetPid assignable java/lang/Thread java/lang/Object
```

Успех — один JSON-документ в stdout и exit code `0`. Ошибка — JSON в stderr
и exit code `2`; частично сформированный результат наружу не выводится.
Каждая CLI-команда, кроме `info`, строит свежий каталог. В C++ клиенте
объект `Bridge` можно сохранять и вызывать `refresh()` явно по необходимости.
Полный проход читает несколько ГБ committed metadata-регионов;
в проверенной сессии прогретый проход занимал около восьми секунд.

## Имена и подтверждение раскладки

Профиль по умолчанию привязан к SHA-256:
`39719e60586819b11dee9dc04ed64077da8f7d09ad1025a0b148d7b9f78a44cb`.
Размер образа — `0x7236000`; проверяются x64 PE, timestamp/size дискового
и живого заголовка, хеш файла и границы RVA. Другая сборка вызывает ошибку;
неподтверждённые нулевые смещения не используются как fallback.

`name_source=array_symbol` обозначает имя из собственного Symbol `[Lname;`.
`own_pool_candidate` обозначает единственный допустимый кандидат рядом
с self-reference в собственном CP. Это эвристика раскладки, поэтому
`find_class` по умолчанию принимает только `array_symbol`.
Поиск по кандидатам включается явно:

```cpp
// C++20 / candidate lookup / same bridge session / explicit name policy.
auto type = vm.find_class("numeric_or_obfuscated_name", std::nullopt,
                         jvm_bridge::NamePolicy::AllowPoolCandidates);
```

У CLI соответствующий последний аргумент — `--allow-name-candidates`.
При нескольких загрузчиках между именем и флагом указывается `loader_data`
в decimal либо `0x...`. Несколько CP одного класса не сводятся к случайному:
`constant_pool()` отклоняет неоднозначную принадлежность.
Имена из соседних записей чужого CP не используются. В списке класса
сохраняются `name_candidates`; неразрешённое имя остаётся `null`.

## Границы реализации

Это внешний reader метаданных HotSpot, а не удалённый `JNIEnv`.
Официальные вызовы JNI требуют исполнения внутри JVM. Здесь нет загрузки
классов, вызова Java/native методов, записи объектов, JNI global references
или удержания объектов от GC. `mirror` и другие адреса — наблюдаемые значения,
которые могут устареть; после перезапуска нужен новый `Bridge`.

`virtual_methods` перечисляет только встроенную виртуальную таблицу, включая
унаследованные записи. Это не полный список declared/static методов.
Поле `entry_candidate` не объявлено вызываемым адресом. `GetMethodID`,
`GetFieldID`, имя/сигнатура каждого Method и именованные поля пока отсутствуют:
их защищённая раскладка в исследовании не восстановлена достоверно.

Транспорт использует `OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ)`,
`ReadProcessMemory`, `VirtualQueryEx` и Toolhelp. Обход проверок службы
в этой реализации не реализован и недетектируемость не заявляется.

Неполное чтение вызывает исключение. При transient read failure или изменении
метаданных `refresh()` отбрасывает весь незавершённый проход и начинает заново;
предел `ScanOptions::refresh_attempts` по умолчанию — три. Использованное число
попыток возвращается в статистике. Несовпадение сборки и повреждённые размеры
таким повтором не маскируются. Для CP сравниваются два чтения тегов
и слотов; при изменении выполняется одна повторная попытка. Каталог публикуется
целиком после проверки; неудачный refresh инвалидирует прежний каталог.
Это не stop-the-world снимок JVM: изменение метаданных между операциями
по-прежнему возможно, а внешние адреса не получают гарантий JNI handles.

## Проверено

Контрактные тесты покрывают неверную сборку, неоднозначные имена/CP,
явную политику имён-кандидатов, конфликтующие имена из чужого CP,
повреждённую длину CP, устаревшие Klass/Method, отказ чтения и выход процесса,
иерархию и modified UTF-8 с NUL/surrogate pair и отклонением overlong encoding.

В живой сессии PID `24972` проверены идентичность JVM, обнаружение примерно
34 тысяч InstanceKlass, `java/lang/Object`, его пять виртуальных записей,
ConstantPool `java/lang/String` и иерархия `java/lang/Thread → java/lang/Object`.
Количество классов и пулов меняется при загрузке. JSON результатов находится
в `main/build/jni/live_*.json`; исторический `tools/classes.json` не заменялся.

## Ники и количество игроков через мост

Добавлен C++ executable `jvm_players`, связанный с `jvm_bridge`:

```powershell
# PowerShell / workspace / Windows x64 / current measured process lifetime.
main/build/jni/Release/jvm_players.exe 24972
```

Он строит каталог через SDK, заново ищет экземпляры мира в куче и проходит
типизированную цепочку до таблицы сущностей. Выбор таблицы требует ссылки
на сам мир и ровно одного локального игрока. Из неё выбираются известные
классы удалённого/локального игрока, затем проверяется цепочка компонентов
имени и декодируется `String` (Latin1 / UTF-16LE → UTF-8).

Таблица и цепочки имён повторно проверяются после чтения. Частичный результат
при изменении данных не публикуется. Поле `count` — распознанные игроки
в таблице текущего мира, `remote_count` и `local_count` указаны отдельно;
`slots` — ёмкость массива, а не количество игроков. Это не серверный онлайн.

Конфигурация `src/roster.cpp` содержит измеренные heap/oop параметры и ID
классов. Она привязана к creation time текущего процесса; другой запуск
отклоняется до чтения объектов. Абсолютные адреса мира/игроков не берутся
из исторического `players.json`.

Живой результат сохранён в `main/build/jni/live_players.json` и
`main/build/jni/live_players.txt`. В первом успешном снимке распознаны
32 игрока: 31 удалённый и один локальный (`EgoistIsa`).
Повторный снимок в 12:14:00 UTC+07 содержит 33 игрока: 32 удалённых и один
локальный. Выходные файлы содержат этот более поздний снимок.

build 4c1
