// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F21FE00(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx

  result = a1[3];
  if ( result >= 8 )
  {
    v5 = *a1;
    v6 = 2 * result + 2;
    if ( v6 >= 0x1000 )
    {
      a3 = *(_QWORD *)(v5 - 8);
      if ( (unsigned __int64)(v5 - 8 - a3) >= 0x20 )
        sub_7FF61F82D2D8();
      v6 = 2 * result + 41;
      v5 = *(_QWORD *)(v5 - 8);
    }
    result = sub_7FF61F55F4AC(v5, v6, a3);
  }
  a1[2] = 0i64;
  a1[3] = 7i64;
  *(_WORD *)a1 = 0;
  return result;
}
