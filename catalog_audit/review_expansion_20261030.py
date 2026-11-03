import json,pathlib,re,collections
root=pathlib.Path(__file__).resolve().parent;p=root/'evidence'/'expansion_20261030'; selections=json.loads((p/'selection.json').read_text(encoding='utf8'))['candidates']; docs={s['va']:json.loads((p/('fn_'+s['va'][2:]+'.json')).read_text(encoding='utf8')) for s in selections}; known={}
def add(ids,kind,summary,test):
 for addr in ids.split():
  ea='0x7ff61f'+addr; d=docs[ea]; text='\n'.join(r['text'] for r in d['instructions']); assert test(text),ea
  known[ea]={'kind':kind,'summary':summary,'anchors':[x for x in d['instructions'] if any(k in x['text'] for k in ('lock dec','[rcx+28h]','[rsi+28h]','[rax+10h]','movups  xmmword ptr','pushfq','popfq'))][:9]}
add('2af990 2afad0 2b5510 30ffb0 3104c0 31c190 3351f0 33a110 34d6a0 34d7a0 34e480 34f950 34fa50 351020 351120 351410 42e190 431620','object_cleanup','Если флаг +0x28 равен нулю: устанавливает указатель таблицы, проходит диапазон указателей, вызывает виртуальное освобождение непустых элементов, освобождает буфер и обнуляет поля диапазона. Конкретные типы и адреса виртуальных вызовов неизвестны.',lambda t: ('[rcx+28h]' in t or '[rsi+28h]' in t) and 'call    qword ptr' in t)
add('216ae0 2afa90 2afe20 2afe60 34f440 34f480 34f4c0 34f500 3d0a00','ref_release','Читает указатель +8; при ненулевом атомарно уменьшает счётчик +8. При нуле вызывает виртуальный слот 0, затем уменьшает счётчик +0xC и при нуле переходит в виртуальный слот +8. Конкретный объект и реализации слотов не определены.',lambda t:t.count('lock dec')==2 and '[rax+8]' in t)
add('34f340 34f380 34f3c0 34f400','conditional_ref_release','При байте +0x10 равном 1 выполняет двухэтапное освобождение счётчиков объекта из +8; виртуальные цели не разрешены.',lambda t:t.count('lock dec')==2 and '[rcx+10h], 1' in t and '[rax+8]' in t)
add('3d0840 3e5790 3e59c0','three_ref_release','Последовательно освобождает три счётчика объектов из полей +0x40, +0x30 и +0x20; при обнулении счётчиков вызывает соответствующие виртуальные методы. Их реализации не установлены.',lambda t:t.count('lock dec')==6)
add('223000 3afbf0','indirect_dispatch','Из объекта и смещения в таблице вычисляет указатель по дополнительному смещению +0x48; если он не нулевой, вызывает его виртуальный слот +0x10. Назначение и конечная цель не установлены.',lambda t:'[rax+rcx+48h]' in t and '[rax+10h]' in t)
add('3d0080','triple_release_vtable','Устанавливает указатель 0x7FF61F992DB0 и последовательно освобождает три объекта из полей +0x48, +0x38, +0x28 с атомарными счётчиками и виртуальными переходами.',lambda t:t.count('lock dec')==6 and 'unk_7FF61F992DB0' in t)
add('3d0970','move_release','Переносит 16 байт из второго аргумента в первый, обнуляет источник и освобождает прежний указатель счётчика назначения. Условия aliasing и тип объекта не установлены.',lambda t:'movups  xmmword ptr [rdx], xmm1' in t and t.count('lock dec')==2)
add('3a8824','protected_fragment','Фрагмент сохраняет флаги, изменяет сохранённый адрес возврата константой и восстанавливает флаги. Он не является надёжно восстановленной самостоятельной логикой несмотря на отсутствие предупреждений Hex-Rays.',lambda t:'pushfq' in t and 'popfq' in t and '[rsp+8]' in t)
add('2b0180 2b0260','ref_holder_cleanup','Читает вложенный объект, уменьшает два атомарных счётчика из поля +8 и при нуле вызывает виртуальные методы; затем передаёт вложенный объект функции освобождения. Конкретный тип не установлен.',lambda t:t.count('lock dec')==2 and 'sub_7FF61F55F4AC' in t)
add('31a970 3e5a90','buffer_cleanup','При ненулевом буфере проверяет размер и выравнивание крупного выделения, освобождает память и обнуляет три поля. Тип данных в буфере не установлен.',lambda t:'1000h' in t and 'sub_7FF61F55F4AC' in t)
add('222f90 3afb80','conditional_stream_dispatch','При определённом результате проверки вызывает обработчик состояния потока, затем через указатель из объекта вызывает виртуальный слот +0x10. Имя потока и конечный объект не определены.',lambda t:'[rax+10h]' in t and 'call' in t)
add('223060 3afc50','stream_error','Проверяет флаги и вызывает виртуальный слот +0x68, при результате -1 устанавливает бит состояния; при пересечении с маской строит ошибку ios_base с failbit/eofbit/badbit. Реализация слота не определена.',lambda t:'ios_base::failbit set' in t and '[rax+68h]' in t)
add('3e5b30','vector_limit_error','Передаёт строку vector too long в обработчик ошибки; причины и вызывающий контейнер без анализа вызывающего кода не установлены.',lambda t:'vector too long' in t)
if not (len(known) == 48):
    raise RuntimeError("Evidence validation failed: review_expansion_20261030.py:20")
results=[]
for s in selections:
 d=docs[s['va']]; ps=d['pseudocode']; status=known.get(d['va']); counts={'instructions':len(d['instructions']),'warnings':len(ps.get('warnings',[])),'decompiled':'file' in ps,'source_functions':s['source_functions']}
 if status: counts.update(status);counts['state']='частично разобрано, проверены характерные инструкции'
 else: counts.update({'state':'ожидает подробного разбора','kind':'unreviewed','summary':'Назначение и конечные цели не установлены.'})
 counts['va']=d['va'];results.append(counts)
(p/'review_20261030.json').write_text(json.dumps({'reviewed_count':len(known),'unreviewed_count':len(results)-len(known),'functions':results},ensure_ascii=False,indent=2),encoding='utf8')
lines=['# Пофункциональный разбор дополнения — 2026-10-30','','184 адреса из последнего дополнения. Частично разобраны 48, оставшиеся 136 пока ожидают содержательного разбора. В таблице отмечены отдельные факты, а не доказанная полная логика или фактическое исполнение. Адреса относятся к сохранённому IDA-образу.','','Схожие функции сгруппированы по форме псевдокода; для каждого адреса отдельно проверены характерные инструкции. Это не доказывает одинаковые виртуальные цели или типы объектов.','', '| Адрес | Статус и установленная логика | Инструкции / предупреждения | Артефакты |','|---|---|---:|---|']
for d in results:
 a=d['va']; links=f'[JSON](evidence/expansion_20261030/fn_{a[2:]}.json)';
 if d['decompiled']: links+=f' · [C](evidence/expansion_20261030/fn_{a[2:]}.c)'
 state=d['summary'] if d['kind']!='unreviewed' else ('Не разобрано; Hex-Rays не построил псевдокод.' if not d['decompiled'] else 'Не разобрано; требуется проверка потока и инструкций.')
 lines.append(f'| `{a}` | {state} | {d["instructions"]} / {d["warnings"] if d["decompiled"] else "—"} | {links} |')
(root/'FUNCTION-REVIEW-RU.md').write_text('\n'.join(lines)+'\n',encoding='utf8')
print('reviewed',len(known),'pending',len(results)-len(known))
