"""Bounded byte correlation; matching arrays never prove a Cipher invocation."""
import struct
import zlib


def readable_bytes(frame):
    data = bytes.fromhex(frame['data_hex'])
    reader = frame['reader_index']
    before, after = frame['writer_before'], frame['writer_after']
    if not 0 <= reader <= before == after <= frame['capacity']:
        raise ValueError('Unstable or invalid buffer indices')
    if len(data) < before:
        raise ValueError('Written range was not fully captured')
    return data[reader:before], reader


def correlate_ranges(transport, plaintext, ciphertext, datagram, prefix_length):
    payload, _ = readable_bytes(transport)
    wire, reader = readable_bytes(datagram)
    if not payload or prefix_length < 0:
        raise ValueError('Empty payload or invalid prefix')
    cipher_length = prefix_length + len(payload)
    if cipher_length > len(plaintext) or cipher_length > len(ciphertext):
        raise ValueError('Scratch range exceeds captured array')
    source_equal = plaintext[prefix_length:cipher_length] == payload
    crc = zlib.crc32(payload) & 0xffffffff
    expected = struct.pack('>I', crc) + ciphertext[:cipher_length]
    positions = []
    if source_equal:
        start = 0
        while (position := wire.find(expected, start)) >= 0:
            positions.append(reader + position)
            start = position + 1
    return dict(plaintext_matches_transport=source_equal, payload_length=len(payload),
                prefix_length=prefix_length, cipher_input_length=cipher_length,
                crc32=crc, matching_datagram_offsets=positions,
                same_cipher_call_verified=False,
                limitation='Exact byte correlation only; reused arrays require an independent event/time association.')
