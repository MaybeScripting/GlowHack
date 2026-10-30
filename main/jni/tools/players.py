"""players.py - list players of the live game world in stalzone.exe (read-only).

world singleton   : class 67050372   (extends 1154332060, 504 bytes, 1 instance)
entity storage    : class 1553006204 (reachable from world within 4 hops)
entity table      : Object[] (257 slots, index = entity id), element = entity
entity classes    : 262308601 = remote player, 408605943 = local player,
                    234194830 = NPC (no name component), 807502310 = other
name component    : class 371373899 (+0x10 -> java.lang.String)
oops are encoded as  HEAP_LO + ((v - 0xE6000000) << 3);  String.coder is at +0x14.
"""
import sys, json, collections
sys.path.insert(0, '.')
import klass_dump as kd, walk, heap

C_WORLD, C_STORE, C_NAME = '67050372', '1553006204', '371373899'
C_PLAYER, C_LOCAL, C_NPC = '262308601', '408605943', '234194830'

def main():
    p, jvm = kd.attach()
    S = walk.Snap(p, jvm)
    kw = int(S.byn[C_WORLD]['klass'], 16)
    worlds = heap.find_instances(p, [kw])[kw]
    world = worlds[0]
    K = {n: int(S.byn[n]['klass'], 16) for n in (C_STORE, C_NAME, C_PLAYER, C_LOCAL, C_NPC)}
    # find storage object (BFS depth<=4 from world)
    seen = {world}; fr = [world]; store = None
    for _ in range(4):
        nx = []
        for a in fr:
            for t in S.refs(a):
                if t in seen: continue
                seen.add(t)
                if S.klass(t) == K[C_STORE]: store = t
                nx.append(t)
        fr = nx
        if store: break
    arr = max((t for t in S.refs(store) if S.kind(S.klass(t)) == ('objarr',)),
              key=lambda t: S.u32(t + 12))
    n = S.u32(arr + 12)
    def find_name(e, depth=5):
        seen = {e}; fr = [e]
        for _ in range(depth):
            nx = []
            for a in fr:
                for t in S.refs(a):
                    if t in seen: continue
                    seen.add(t)
                    if S.klass(t) == K[C_NAME]: return t
                    nx.append(t)
            fr = nx
    rows = []; cls = collections.Counter()
    for i in range(n):
        v = S.u32(arr + 16 + 4 * i)
        if v < 0xE6000000: continue
        t = walk.HLO + (((v - 0xE6000000) & 0xFFFFFFFF) << 3)
        k = S.klass(t); cls[S.name(k)] += 1
        if k in (K[C_PLAYER], K[C_LOCAL]):
            nc = find_name(t)
            nm = None
            if nc:
                sv = S.u32(nc + 0x10); nm = S.string(walk.HLO + (((sv - 0xE6000000) & 0xFFFFFFFF) << 3))
            rows.append({'id': i, 'class': S.name(k), 'local': k == K[C_LOCAL], 'addr': hex(t), 'nick': nm})
    out = {'world': hex(world), 'storage': hex(store), 'table': hex(arr), 'slots': n,
           'entities_by_class': dict(cls), 'players': rows}
    json.dump(out, open('players.json', 'w', encoding='utf-8'), ensure_ascii=False, indent=1)
    print(f'world {world:#x}  storage {store:#x}  table {arr:#x}  slots {n}')
    print('entities:', dict(cls))
    print(f'players: {len(rows)}')
    for r in sorted(rows, key=lambda r: r['id']):
        print(f"  #{r['id']:<3} {'[LOCAL] ' if r['local'] else ''}{r['nick']}")

if __name__ == '__main__':
    main()
