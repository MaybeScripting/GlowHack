# Python 3.12 | Evidence index and per-address review status | No target access.
import collections
import datetime
import json
import pathlib
import sys

REVIEWED = {
    "0x7ff61f315380": "Сериализует u32(this+0x10) и u16(this+0x14) через writer+0x10; счётчик writer+0x18 увеличивается дважды. Инициализация криптосессии этой функцией не выполняется.",
    "0x7ff61f366310": "Возвращает qword(this+8).",
    "0x7ff61f367070": "Прибавляет 8 к RCX, переходит на 0x7FF61F43ED50, затем 0x7FF61FBD8C66. Там подтверждён NtUserQueryWindow, селектор 0 в декомпилированном хвосте. Метка GetDisplayAffinity ошибочна.",
    "0x7ff61f367080": "Прибавляет 8 к RCX и переходит через thunk к 0x7FF61FB42085. В хвосте передан селектор 1. В отдельном живом измерении оба селектора 0/1 возвращали PID владельца; это не трасса выполнения службы.",
    "0x7ff61f371d50": "Через 0x7FF6200C698D инициализирует общий gate при необходимости; при ненулевом gate возвращает u8(this+0x0C) XOR 1, иначе 0. Метка GetPid ошибочна.",
    "0x7ff61f371d90": "0x7FF6202D936C читает qword(this+0x10), 0x7FF61F219BFA возвращает u32(inner+0x10). Имя GetAccessMask не соответствует разыменованиям.",
    "0x7ff61f371da0": "Возвращает u32(this+8). Конструктор 0x7FF61F3EE7D0 сохраняет здесь маску запрошенного доступа. Метка HasPeb ошибочна.",
    "0x7ff61f3b9970": "При u8(this+0xB8)!=0 возвращает qword(this+0x50), иначе 0. Цепочка включает 0x7FF61F308274 и два отдельных return-фрагмента.",
    "0x7ff61f3b9990": "При u8(this+0xB8)!=0 возвращает zero-extended u32(this+0x60), иначе 0. База модуля не прибавляется; возвращаемое поле нельзя записывать как готовый runtime VA.",
    "0x7ff61f251770": "Переход состояния и tempering MT19937: 624 элемента, маски 0x9908B0DF, 0x9D2C5680, 0xEFC60000. Эта функция возвращает число; выбор syscall-гаджета выполняют вызывающие функции.",
    "0x7ff61f27fa40": "Безусловный переход на 0x7FF61FB8415B; собственной логики разрешения нет.",
    "0x7ff61f2d1be0": "При reason==1 записывает 1 в byte_7FF61FA5BCE8; при других reason ничего не меняет.",
    "0x7ff61f29e4a0": "При control==4 возвращает 0. При control==1 вызывает SetServiceStatus-обёртку с состоянием 3; затем возвращает 120. Для остальных control возвращает 120. Регистрация обработчика происходит в другом месте.",
    "0x7ff61f31c820": "Записывает callback-адреса 0x31ABB0/0x31AC30/0x31AEA0/0x31AF30 в четыре глобальных слота; обнуляет +0x78, задаёт 0x1F601010100 в +0x80 и вызывает три cleanup/init helper. Назначение callback-тел пока не восстановлено полностью.",
    "0x7ff61f223750": "Передаёт аргументы в 0x7FF61FC44D19. Полная семантика полей записи находится в нижнем сериализаторе.",
    "0x7ff61fb6f8de": "Два прямых resolver-site подтверждают NtUserSetWindowDisplayAffinity; оба API-хеша 0x7908505C. Они не подтверждают NtGdiBitBlt. Полная логика функции остаётся частичной.",
    "0x7ff61fc093fe": "Метка NtUserGetWindowDisplayAffinity отдельно не подтверждена: прямого обращения к этому syscall-резолверу в экспортированном CFG нет. Функция перечисляет модули/экспорты и обращается к NtUserBuildHwndList; полного назначения не установлено.",
}

SEVERE = ("positive sp", "bad sp", "out of bounds", "possibly undefined", "uninitialized", "stack pointer")


def severe_warnings(status):
    return [w for w in status.get("warnings", []) if isinstance(w, dict)
            and any(marker in w.get("text", "").lower() for marker in SEVERE)]


if __name__ == "__main__":
    root = pathlib.Path(sys.argv[1]).resolve()
    index = json.loads((root / "index.json").read_text(encoding="utf-8"))
    supplement_root = root.parent / "vectors_20261027"
    supplement_path = supplement_root / "findings.json"
    supplement = json.loads(supplement_path.read_text(encoding="utf-8")) if supplement_path.exists() else None
    if supplement:
        REVIEWED.update(supplement["reviewed_notes"])
    api = json.loads((root / "resolver_calls.json").read_text(encoding="utf-8"))
    functions = {f["va"]: f for f in index["functions"]}
    sites = collections.defaultdict(list)
    for item in api["sites"]:
        sites[item["function"]].append(item)
    statuses, documents = {}, {}
    for va in functions:
        statuses[va] = json.loads((root / ("decompile_" + va[2:] + ".json")).read_text(encoding="utf-8"))
        documents[va] = json.loads((root / ("fn_" + va[2:] + ".json")).read_text(encoding="utf-8"))
    graph = {"nodes": list(functions.values()), "edges": [], "indirect_transfers": [],
             "coverage": "one direct dependency level from supplied functions, table probes and validated code pointers"}
    for va, document in documents.items():
        graph["edges"].extend({"source": va, **edge} for edge in document.get("transfers", []))
        graph["indirect_transfers"].extend({"source": va, **edge} for edge in document.get("indirect_transfers", []))
    (root / "call_graph.json").write_text(json.dumps(graph, ensure_ascii=False), encoding="utf-8")
    review = {"semantic_analysis_complete": False,
              "reviewed_fragments": REVIEWED,
              "functions_with_pseudocode": sum("file" in s for s in statuses.values()),
              "decompile_failures": sum("error" in s for s in statuses.values()),
              "functions_with_severe_warnings": sum(bool(severe_warnings(s)) for s in statuses.values()),
              "indirect_transfers": len(graph["indirect_transfers"]),
              "limits": ["Current service memory access denied (Win32 5)",
                         "Cheat Engine bridge unreachable during probe",
                         "No execution trace of scanner handlers collected",
                         "Current JVM interface names do not identify native handler addresses"]}
    if supplement:
        review["supplemental_review"] = "../vectors_20261027/findings.json"
        review["supplemental_target_execution_observed"] = False
    (root / "review_status.json").write_text(json.dumps(review, ensure_ascii=False, indent=2), encoding="utf-8")

    prefix = "evidence/" + root.name + "/"
    def link(va, extension, label):
        return f"[{label}]({prefix}fn_{va[2:]}.{extension})"

    lines = ["# Function Catalog / Каталог адресов — 2026-10-27", "",
             "VA и RVA относятся к сохранённому образу IDA. Это не адреса живого игрового процесса.", "",
             "Имена исходной карты и IDB сохранены как метки, а не как доказательство назначения.", "",
             "Точная семантика всех функций не восстановлена. Статус каждой функции указан отдельно;",
             "полные инструкции, ссылки, границы chunks, CFG и косвенные переходы находятся в JSON.", "",
             "## Исходные 123 адреса", ""]
    if supplement:
        lines[2:2] = ["Продолжение анализа: [точные поля и векторы сбора](COLLECTION-VECTORS-RU.md). "
                      "Первичный индекс содержит 786 функций; дополнительный проверенный экспорт — "
                      "27 новых адресов, всего 813 уникальных функций. Полная семантика всех тел не восстановлена.", ""]
    group = None
    for seed in index["seeds"]:
        if seed["group"] != group:
            group = seed["group"]
            lines.extend([f"### {group}", "", "| Исходная метка | VA / RVA | Проверенная часть / статус | Материал |",
                          "|---|---|---|---|"])
        va = seed["va"]
        status = statuses.get(va, {})
        note = REVIEWED.get(va)
        if not note:
            names = sorted({a for s in sites[va] for a in s["api_candidates"]})
            if names:
                note = "Подтверждены resolver-хеши: " + ", ".join(names) + ". Полная семантика тела отдельно не доказана."
            elif seed["kind"] == "data":
                note = "Адрес данных; функция здесь не заявляется. Содержимое таблицы/глобального состояния требует отдельной интерпретации."
            else:
                note = "Назначение исходной меткой не подтверждено; доступны инструкции и граф."
        if "error" in status:
            note += " Hex-Rays: " + status["error"] + "."
        elif severe_warnings(status):
            note += " Псевдокод содержит существенные предупреждения."
        material = []
        if va in documents:
            material.append(link(va, "json", "Инструкции / граф"))
        if "file" in status:
            material.append(link(va, "c", "Псевдокод"))
        if seed["kind"] == "code" and not seed["entry_matches"]:
            material.append(f"[Raw CFG]({prefix}raw_{va[2:]}.json)")
        lines.append(f"| `{seed['label']}` | `{va}` / `{seed['rva']}` | {note} | {' · '.join(material)} |")
    lines.extend(["", "## Табличные области", "",
                  "Это ограниченные диапазоны чтения. Нулевой слот или соседний destructor не доказывает",
                  "границу одного C++ класса; RTTI-границы всех интерфейсов ещё не установлены.", ""])
    for table in index["vtables"]:
        lines.extend([f"### `{table['va']}` — `{table['name']}`", "",
                      "| Смещение | Значение | Статус |", "|---|---|---|"])
        for slot in table["slots"]:
            va = slot["target"]["va"]
            desc = "Функция IDA: " + slot["target"]["name"] if slot["is_function_entry"] else "Данные / null / не подтверждён entry"
            lines.append(f"| `{slot['offset']}` | `{va}` | {desc} |")
        lines.append("")
    lines.extend(["## Все экспортированные функции", "",
                  "Полученный псевдокод сам по себе не означает подтверждённую семантику. Предупреждения",
                  "о SP, выходах за границы и неопределённых переменных сохранены рядом с каждым листингом.", "",
                  "| VA / RVA | Имя IDB | Инструкций | Декомпиляция | Материал |", "|---|---|---|---|---|"])
    for va, item in functions.items():
        status = statuses[va]
        condition = "Ошибка: " + status["error"] if "error" in status else (
            "Листинг; существенные предупреждения" if severe_warnings(status) else "Листинг; требуется проверка семантики")
        if va in REVIEWED:
            condition += ". Проверенная часть: " + REVIEWED[va]
        material = link(va, "json", "JSON")
        if "file" in status:
            material += " · " + link(va, "c", "C")
        lines.append(f"| `{va}` / `{item['rva']}` | `{item['name']}` | {item.get('instruction_count', 0)} | {condition} | {material} |")
    if supplement:
        lines.extend(["", "## Дополнительные 27 функций / Проверка векторов сбора", "",
                      "Повторно проверенные исходные адреса обновлены в таблицах выше. Здесь только новые адреса; "
                      "имена IDB — исходные аналитические метки. Все адреса принадлежат сохранённому образу.", "",
                      "[Разбор полей](COLLECTION-VECTORS-RU.md) · "
                      "[Проверка байтов и anchors](evidence/vectors_20261027/verification.json)", "",
                      "| VA / RVA | Проверенная часть / статус | Материал |", "|---|---|---|"])
        for path in sorted(supplement_root.glob("fn_*.json")):
            document = json.loads(path.read_text(encoding="utf-8"))
            if document["va"] in functions:
                continue
            va = document["va"]
            note = REVIEWED.get(va)
            if not note:
                transfers = document["transfers"]
                if len(document["instructions"]) == 1 and len(transfers) == 1:
                    note = "Thunk к " + transfers[0]["target"] + "; семантика конечного тела отдельно не восстановлена."
                else:
                    note = "Дополнительный адрес: инструкции и ссылки проверены по сохранённому файлу; полная семантика не восстановлена."
            status = document["pseudocode"]
            if "error" in status:
                note += " Hex-Rays: " + status["error"] + "."
            elif severe_warnings(status):
                note += " Псевдокод содержит существенные предупреждения."
            prefix = "evidence/vectors_20261027/"
            material = f"[Инструкции]({prefix}{path.name})"
            if "file" in status:
                material += f" · [C]({prefix}{status['file']})"
            lines.append(f"| `{va}` / `{document['rva']}` | {note} | {material} |")
    destination = root.parent.parent / "FUNCTION-CATALOG-RU.md"
    destination.write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(json.dumps({k: v for k, v in review.items() if k != "reviewed_fragments"}, ensure_ascii=True))
