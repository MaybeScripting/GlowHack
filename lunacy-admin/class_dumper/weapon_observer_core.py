"""Validated binding lifecycle, independent of the Windows process API."""
import struct

DEFAULT_OFFSETS = dict(source_state=36, source_shoot=28, is_shoot=246, is_aiming=232, is_charging_shot=198)


def read_state(memory, address, source_type, state_type, offsets=None):
    offsets=offsets or DEFAULT_OFFSETS
    size=max(12,*(offsets[key]+1 for key in ('is_shoot','is_aiming','is_charging_shot')))
    raw=memory.read(address,size)
    if raw is None:return None,'state_unreadable'
    if struct.unpack_from('<I',raw,8)[0]<<3!=state_type:return None,'state_class_changed'
    if memory.read(address+8,4)!=raw[8:12]:return None,'binding_changed_during_read'
    flags={key:bool(raw[offsets[key]]&1) for key in ('is_shoot','is_aiming','is_charging_shot')}
    flags['source_shoot']=None
    return (address,flags),None


def read_binding(memory, source, source_type, state_type, offsets=None):
    offsets = offsets or DEFAULT_OFFSETS
    source_size = max(12, offsets['source_state']+4, offsets['source_shoot']+1)
    state_size = max(12, *(offsets[key]+1 for key in ('is_shoot','is_aiming','is_charging_shot')))
    before = memory.read(source, source_size)
    if before is None: return None, 'source_unreadable'
    if struct.unpack_from('<I', before, 8)[0] << 3 != source_type: return None, 'source_class_changed'
    state = struct.unpack_from('<I', before, offsets['source_state'])[0] << 3
    if not state: return None, 'state_null'
    raw = memory.read(state, state_size)
    if raw is None: return None, 'state_unreadable'
    if struct.unpack_from('<I', raw, 8)[0] << 3 != state_type: return None, 'state_class_changed'
    after = memory.read(source, source_size)
    header = memory.read(state + 8, 4)
    if after is None or header is None: return None, 'binding_unreadable'
    if before[8:12] != after[8:12] or before[offsets['source_state']:offsets['source_state']+4] != after[offsets['source_state']:offsets['source_state']+4] or header != raw[8:12]:
        return None, 'binding_changed_during_read'
    flags = dict(is_shoot=bool(raw[offsets['is_shoot']]&1), is_aiming=bool(raw[offsets['is_aiming']]&1),
                 is_charging_shot=bool(raw[offsets['is_charging_shot']]&1), source_shoot=bool(before[offsets['source_shoot']]&1))
    return (state, flags), None

class BindingTracker:
    def __init__(self, memory, source_type, state_type, retry_seconds=.25, offsets=None, reader=None):
        self.reader=reader or read_binding
        self.offsets = offsets or DEFAULT_OFFSETS
        self.memory, self.source_type, self.state_type = memory, source_type, state_type
        self.retry_seconds = retry_seconds
        self.known, self.ever_bound = set(), set()
        self.active, self.next_attempt = {}, {}
        self.samples = self.invalid_reads = self.recoveries = 0
        self.reasons = {}

    def add_candidates(self, sources): self.known.update(sources)

    def poll(self, now):
        events = []
        for source in sorted(self.known):
            if now < self.next_attempt.get(source, 0): continue
            value, reason = self.reader(self.memory, source, self.source_type, self.state_type, self.offsets)
            previous = self.active.get(source)
            if reason:
                self.invalid_reads += 1
                self.reasons[reason] = self.reasons.get(reason, 0) + 1
                self.next_attempt[source] = now + self.retry_seconds
                if previous is not None:
                    events.append(dict(type='lost', source=hex(source), previous_state=hex(previous[0]), reason=reason))
                    del self.active[source]
                continue
            self.samples += 1
            self.next_attempt.pop(source, None)
            state, flags = value
            if previous is None or state != previous[0]:
                restored = source in self.ever_bound
                if previous is not None:
                    events.append(dict(type='lost', source=hex(source), previous_state=hex(previous[0]), reason='state_reference_replaced'))
                events.append(dict(type='recovered' if restored else 'bound', source=hex(source), state=hex(state), flags=flags))
                self.recoveries += int(restored)
                self.ever_bound.add(source)
            elif flags != previous[1]:
                events.append(dict(type='flags', source=hex(source), state=hex(state), flags=flags))
            self.active[source] = value
        return events
