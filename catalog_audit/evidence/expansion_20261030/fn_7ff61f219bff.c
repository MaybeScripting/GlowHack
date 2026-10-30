// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF61F219BFF(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v2; // [rsp+0h] [rbp-10h]

  LODWORD(v2) = v2 ^ 0x9C17C32D;
  if ( v2 >> 29 )
  {
    ((void (__fastcall *)(__int64))loc_7FF620331CCD)(a1);
    return ((__int64 (*)(void))sub_7FF61F219C52)();
  }
  return result;
}
