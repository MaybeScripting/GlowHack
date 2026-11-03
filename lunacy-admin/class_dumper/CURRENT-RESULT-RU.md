# Результат для JVM 39719e60 — 31 октября 2026

Все изменения и новые выгрузки расположены в этом каталоге. Исходники старого read-only дампера найдены в `D:\class\class_dumper`; исходный каталог не изменялся.

## Проверенные артефакты

- `out/current-strings/strings.jsonl`: 50 866 строк текущей JVM. Найден уникальный массив Java String[], все элементы проверены по типу и декодированы. Это чтение живой таблицы, а не AES-расшифровка strings.dat.
- `out/current-runtime-with-symbols/runtime.pack` и `records.jsonl`: native-записи 33 622 ConstantPool, 273 837 Symbol и 265 253 ConstMethod. Это исходные записи для реконструкции, не стандартный Java JAR.
- `out/current-runtime-with-symbols/report.json`: покрытие, SHA JVM и отвергнутые записи. Из 265 776 найденных объектов Method отвергнуты 523; они не выдаются за восстановленные методы.
- `out/current-runtime-with-symbols/verification.json`: проверка непрерывности pack, размеров ConstantPool и ConstMethod; failures пуст.
- `out/current-runtime-with-symbols/is-shoot.json`: воспроизводимая цепочка текущего is_shoot, подтверждённая разрешёнными ссылками и JIT-кодом getter.

## Цепочка is_shoot

`1221541107` регистрирует строку таблицы с индексом 17807 (`is_shoot`) с обработчиком `1821123941.continue`. Обработчик вызывает `1221541107.void(407346765)`, который использует `407346765.extends(): boolean`. Getter читает `407346765.i:Z`, смещение 246 (`0xF6`).

Независимая проверка JIT: `movsx eax, byte ptr [rdx + 0xf6]`, `and eax, 1`, `ret`. Setter также проверен вручную: маскирует аргумент единицей и выполняет `mov byte ptr [rdx + 0xf6], r8b`.

Это доказательство источника параметра is_shoot. Связь фронта этого поля с реальным выстрелом, расходом патрона или отправкой сетевого сообщения ещё не измерена. Адрес экземпляра состояния оружия этим отчётом не устанавливается.

Связанные индексы текущей таблицы: shoot_start_duration = 27810, last_shot_charge_progress = 36014, shoot_cycle_duration = 42375.

## Повторение

Сначала `python -u calibrate.py --pid PID --out layout.json` для текущего процесса. У старого calibrate ещё нет полной поддержки этой JVM; последующие инструменты используют только проверенные границы классов и кучи, PID и базу модуля. Не используйте его результат как разрешение стандартной сериализации.

Затем:

```powershell
python -u recover_live_strings.py --pid PID --out out/NEW-strings
python -u dump_current_runtime.py --pid PID --out out/NEW-runtime
python verify_runtime_pack.py out/NEW-runtime
python trace_shoot.py --pid PID --pack out/NEW-runtime --strings out/NEW-strings/strings.jsonl --out out/NEW-runtime/is-shoot.json
```

Каталоги вывода должны быть новыми. Поддерживается точный SHA-256 JVM `39719e60586819b11dee9dc04ed64077da8f7d09ad1025a0b148d7b9f78a44cb`. Дамп и trace должны относиться к одному процессу; после перезапуска нужны новые данные.

## Незавершённая часть class-file дампера

Полный корректный `.class` JAR новой версии не создан: карта opcode, поля и закодированные индексы методов старого сериализатора требуют отдельной адаптации. Нативный pack сохраняет данные и символы, но не заменяет верификацию байткода.

Новый `native/class_capture.cpp` собран; положительный контроль на штатном JDK 25 получил 9 стандартных class-файлов. Текущая игровая JVM отказалась загружать этот агент с сообщением `Could not find Agent_OnLoad function`, хотя Windows разрешает экспорт и тот же DLL работает на штатном JDK. В живую игру этот агент не внедрялся. Это не выдаётся за успешный способ дампа игровой JVM.
