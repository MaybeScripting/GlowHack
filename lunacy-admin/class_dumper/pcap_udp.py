"""Read complete, unfragmented UDP payloads from Ethernet/raw-IP pcapng."""
import ipaddress
import struct


def udp_payload(packet, link_type):
    if link_type == 1:
        if len(packet) < 14: return None
        protocol = int.from_bytes(packet[12:14], 'big'); offset = 14
        while protocol in (0x8100, 0x88a8):
            if len(packet) < offset + 4: return None
            protocol = int.from_bytes(packet[offset+2:offset+4], 'big'); offset += 4
        if protocol not in (0x0800, 0x86dd): return None
        packet = packet[offset:]
    elif link_type not in (101, 228, 229): return None
    if not packet: return None
    version = packet[0] >> 4
    if version == 4:
        if len(packet) < 20: return None
        header = (packet[0] & 15) * 4; total = int.from_bytes(packet[2:4], 'big')
        if header < 20 or total < header + 8 or len(packet) < total or packet[9] != 17: return None
        if int.from_bytes(packet[6:8], 'big') & 0x3fff: return None
        src, dst = packet[12:16], packet[16:20]; body = packet[header:total]
    elif version == 6:
        if len(packet) < 40: return None
        total = 40 + int.from_bytes(packet[4:6], 'big'); next_header = packet[6]; offset = 40
        if len(packet) < total: return None
        for _ in range(8):
            if next_header == 17: break
            if next_header not in (0, 43, 60) or offset + 2 > total: return None
            following = packet[offset]; offset += (packet[offset+1] + 1) * 8; next_header = following
        if next_header != 17 or offset + 8 > total: return None
        src, dst = packet[8:24], packet[24:40]; body = packet[offset:total]
    else: return None
    if len(body) < 8: return None
    sport, dport, length, _ = struct.unpack('>4H', body[:8])
    if length < 8 or length > len(body): return None
    return dict(src=str(ipaddress.ip_address(src)), dst=str(ipaddress.ip_address(dst)),
                source_port=sport, destination_port=dport, payload_hex=body[8:length].hex())


def read_udp(path):
    raw = path.read_bytes(); offset = 0; endian = '<'; interfaces = []; packets = []
    while offset < len(raw):
        if offset + 12 > len(raw): raise ValueError('Truncated pcapng block')
        if raw[offset:offset+4] == b'\x0a\x0d\x0d\x0a':
            magic = raw[offset+8:offset+12]
            if magic not in (b'\x4d\x3c\x2b\x1a', b'\x1a\x2b\x3c\x4d'): raise ValueError('Invalid section magic')
            endian = '<' if magic == b'\x4d\x3c\x2b\x1a' else '>'; interfaces = []
        kind, size = struct.unpack_from(endian+'II', raw, offset)
        if size < 12 or size % 4 or offset + size > len(raw): raise ValueError('Invalid block size')
        if struct.unpack_from(endian+'I', raw, offset+size-4)[0] != size: raise ValueError('Mismatched block size')
        body = raw[offset+8:offset+size-4]
        if kind == 1:
            if len(body) < 8: raise ValueError('Truncated interface')
            link = struct.unpack_from(endian+'H', body)[0]; divisor = 1_000_000; cursor = 8
            while cursor + 4 <= len(body):
                option, length = struct.unpack_from(endian+'HH', body, cursor); cursor += 4
                if not option: break
                if cursor + length > len(body): raise ValueError('Truncated interface option')
                if option == 9 and length == 1:
                    precision = body[cursor]; divisor = 2**(precision & 127) if precision & 128 else 10**precision
                cursor += (length + 3) & ~3
            interfaces.append((link, divisor))
        elif kind == 6:
            if len(body) < 20: raise ValueError('Truncated packet header')
            iface, high, low, captured, original = struct.unpack_from(endian+'5I', body)
            if iface >= len(interfaces) or 20 + captured > len(body): raise ValueError('Invalid packet block')
            if captured == original:
                packet = udp_payload(body[20:20+captured], interfaces[iface][0])
                if packet:
                    packet.update(timestamp_ns=((high << 32) | low)*1_000_000_000//interfaces[iface][1], block_offset=offset)
                    packets.append(packet)
        offset += size
    return packets
