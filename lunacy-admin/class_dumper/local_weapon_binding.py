"""Resolve the client singleton's local player and its weapon component."""
import struct


class LocalWeaponBinding:
    def __init__(self,memory,rows,fields):
        self.p=memory
        self.classes={int(r['klass'],16):r for r in rows if r['kind']=='constant_pool'}
        self.names={r['name']:k for k,r in self.classes.items()}
        self.fields=fields
        manager=self.names['1917770396'];cp=int(self.classes[manager]['cp'],16)
        if memory.u64(cp+40)!=manager:raise ValueError('Stale manager pool')
        cache=memory.u64(cp+64);count=memory.u32(cache) if cache else 0
        data=memory.read(cache+16,count*32) if count and count<65536 else None
        tags=memory.u64(cp+16);length=memory.u32(tags) if tags else 0
        def symbol(index):
            if not length or not 0<index<length or memory.u8(tags+4+index)!=10:return None
            ptr=(memory.u64(cp+80+index*8) or 0)&~3;n=memory.u16(ptr)
            raw=memory.read(ptr+6,n) if n is not None and n<1024 else None
            return raw.decode('utf8','strict') if raw is not None else None
        roots=set()
        if data:
            for offset in range(0,len(data),32):
                _,holder,indices,field_offset=struct.unpack_from('<4Q',data,offset)
                index=indices&65535
                if holder!=manager or ((indices>>16)&255)!=0xae or not 0<index<length or memory.u8(tags+4+index)!=4:continue
                ref=memory.u64(cp+80+index*8);nt=(ref>>16)&65535
                if not 0<nt<length or memory.u8(tags+4+nt)!=7:continue
                nat=memory.u64(cp+80+nt*8)
                if symbol(nat&65535)=='i' and symbol((nat>>16)&65535)=='L1917770396;':roots.add(field_offset)
        if len(roots)!=1:raise ValueError('Client singleton ambiguous or unresolved')
        self.singleton_offset=roots.pop();self.manager_type=manager
        self.player_path=[]
        try:self.player_offset=self.offset('1917770396','h','L398820191;')
        except ValueError:
            mirror=memory.u64(manager+0x98)
            root=(memory.u32(mirror+self.singleton_offset) or 0)<<3 if mirror else 0
            if self.typ(root)!=manager:raise ValueError('Client singleton lost')
            paths=set()
            root_fields={(r['offset'],r['descriptor']) for r in fields if int(r['holder'],16)==manager and r['descriptor'].startswith('L')}
            for offset,_ in root_fields:
                child=(memory.u32(root+offset) or 0)<<3;child_type=self.typ(child)
                if child_type not in self.classes:continue
                for field in fields:
                    if int(field['holder'],16)==child_type and field['descriptor']=='L398820191;':
                        paths.add((offset,child_type,field['offset']))
            if len(paths)!=1:raise ValueError('Local player context path count: '+str(len(paths)))
            offset,child_type,self.player_offset=paths.pop()
            self.player_path=[(offset,child_type)]
        self.owner_offset=self.offset('30933276','final','L329565576;')

    def offset(self,owner,name,desc):
        values={r['offset'] for r in self.fields if int(r['holder'],16)==self.names[owner] and r['name']==name and r['descriptor']==desc}
        if len(values)!=1:raise ValueError('Field unresolved: '+owner+'.'+name)
        return values.pop()

    def typ(self,obj):return (self.p.u32(obj+8) or 0)<<3

    def player(self):
        mirror=self.p.u64(self.manager_type+0x98)
        manager=(self.p.u32(mirror+self.singleton_offset) or 0)<<3 if mirror else 0
        if self.typ(manager)!=self.manager_type:raise ValueError('Client singleton lost')
        for offset,expected in self.player_path:
            manager=(self.p.u32(manager+offset) or 0)<<3
            if self.typ(manager)!=expected:raise ValueError('Local context changed')
        player=(self.p.u32(manager+self.player_offset) or 0)<<3
        if self.typ(player)!=self.names['398820191']:raise ValueError('Local player unavailable')
        return player

    def valid(self,state):
        return self.typ(state)==self.names['1837102897'] and (self.p.u32(state+self.owner_offset) or 0)<<3==self.player()

    def discover(self,layout):
        player=self.player();klass=self.names['1837102897'];needle=struct.pack('<I',klass>>3);found=set()
        for base,size,_,kind in self.p.regions(layout.heap_lo,layout.heap_hi):
            if kind!=0x20000 or not layout.heap_lo<=base<layout.heap_hi:continue
            size=min(size,layout.heap_hi-base)
            for off in range(0,size,4*1024*1024):
                raw=self.p.read_partial(base+off,min(4*1024*1024+3,size-off));pos=raw.find(needle)
                while pos>=0:
                    obj=base+off+pos-8
                    if obj%8==0 and self.typ(obj)==klass and (self.p.u32(obj+self.owner_offset) or 0)<<3==player:found.add(obj)
                    pos=raw.find(needle,pos+1)
        if self.player()!=player:raise ValueError('Local player changed during search')
        found={obj for obj in found if self.valid(obj)}
        if len(found)!=1:raise ValueError('Local weapon state count: '+str(len(found)))
        return found.pop()
