"""Synthetic parser checks; these packets are not live capture evidence."""
import struct
import unittest
from types import SimpleNamespace
from pcap_udp import read_udp, udp_payload


def ipv4_udp(payload=b'test'):
    udp=struct.pack('>4H',59694,29450,8+len(payload),0)+payload
    ip=bytearray(20);ip[0]=0x45;ip[2:4]=struct.pack('>H',20+len(udp));ip[9]=17
    ip[12:16]=bytes((192,0,2,1));ip[16:20]=bytes((192,0,2,2))
    return bytes(ip)+udp


def block(kind,body):
    body+=b'\0'*(-len(body)%4);size=12+len(body)
    return struct.pack('<II',kind,size)+body+struct.pack('<I',size)


class PacketTests(unittest.TestCase):
    def test_ethernet_and_raw_ip(self):
        ip=ipv4_udp();ethernet=b'\0'*12+b'\x08\x00'+ip
        self.assertEqual(udp_payload(ip,101),udp_payload(ethernet,1))
        self.assertEqual(udp_payload(ip,101)['payload_hex'],b'test'.hex())

    def test_truncation_and_fragment_rejected(self):
        packet=ipv4_udp()
        self.assertIsNone(udp_payload(packet[:-1],101))
        fragmented=bytearray(packet);fragmented[6:8]=b'\x20\x00'
        self.assertIsNone(udp_payload(bytes(fragmented),101))

    def test_pcapng_timestamp_and_lengths(self):
        ip=ipv4_udp()
        raw=block(0x0a0d0d0a,struct.pack('<IHHq',0x1a2b3c4d,1,0,-1))
        raw+=block(1,struct.pack('<HHI',101,0,65535))
        raw+=block(6,struct.pack('<5I',0,0,123456,len(ip),len(ip))+ip)
        rows=read_udp(SimpleNamespace(read_bytes=lambda:raw))
        self.assertEqual(rows[0]['timestamp_ns'],123456000)
        self.assertEqual(rows[0]['source_port'],59694)
        with self.assertRaises(ValueError):read_udp(SimpleNamespace(read_bytes=lambda:raw[:-1]))


if __name__=='__main__':unittest.main()
