import struct
import unittest
from shot_wire import decode_prefix,PREFIX,vector_write_order


class WireTests(unittest.TestCase):
    def data(self):
        return struct.pack('>BiH6dif',1,-7,65535,4000.,80.,-4500.,4003.,84.,-4500.,11,.5)

    def test_big_endian_header_and_vectors(self):
        value=decode_prefix(self.data())
        self.assertTrue(value.flag)
        self.assertEqual((value.instance_id,value.short_bits),(-7,65535))
        self.assertEqual(value.first_vector,(4000,80,-4500))
        self.assertEqual(value.second_vector,(4003,84,-4500))
        self.assertEqual(value.integer_value,11)
        self.assertEqual(value.float_value,.5)
        self.assertEqual(value.bytes_consumed,63)
        self.assertEqual(value.ray_candidate()['direction'],(.6,.8,0))

    def test_offset_and_trailing_payload(self):
        self.assertEqual(decode_prefix(b'xyz'+self.data()+b'other',3),decode_prefix(self.data()))

    def test_truncation(self):
        for size in range(PREFIX.size):
            with self.assertRaises(ValueError):decode_prefix(self.data()[:size])

    def test_bad_offsets(self):
        for offset in [-1,1.5,True]:
            with self.assertRaises(ValueError):decode_prefix(self.data(),offset)

    def test_nan_rejected(self):
        data=bytearray(self.data());struct.pack_into('>d',data,7,float('nan'))
        with self.assertRaises(ValueError):decode_prefix(data)

    def test_boolean_matches_datainput_nonzero(self):
        data=bytearray(self.data());data[0]=255
        self.assertTrue(decode_prefix(data).flag)

    def test_vector_order_evidence(self):
        entries=[]
        for name,offset in [('class',64),('for',48)]:
            for component in [16,24,32]:
                for entry in [dict(name=name,descriptor='L626570613;',field_offset=offset),
                              dict(name='axis',descriptor='D',field_offset=component),
                              dict(name='writeDouble',descriptor='(D)V',field_offset=None)]:
                    entries.append(dict(position=len(entries),**entry))
        self.assertEqual(vector_write_order(entries),[dict(name='class',offset=64),dict(name='for',offset=48)])
        reordered=[dict(e,field_offset={16:16,24:32,32:24}[e['field_offset']])
                   if e['descriptor']=='D' else dict(e) for e in entries]
        self.assertEqual(vector_write_order(reordered,component_offsets=(16,32,24)),
                         [dict(name='class',offset=64),dict(name='for',offset=48)])
        with self.assertRaises(ValueError):vector_write_order(reordered)
        entries[1]['field_offset']=24
        with self.assertRaises(ValueError):vector_write_order(entries)


if __name__=='__main__':unittest.main()
