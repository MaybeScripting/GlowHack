// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F3E5F20(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx

  *a1 = &unk_7FF61F993268;
  result = a1[6];
  if ( result >= 0x10 )
  {
    v5 = a1[3];
    v6 = result + 1;
    if ( result + 1 >= 0x1000 )
    {
      a3 = *(_QWORD *)(v5 - 8);
      if ( (unsigned __int64)(v5 - 8 - a3) >= 0x20 )
        sub_7FF61F82D2D8();
      v6 = result + 40;
      v5 = *(_QWORD *)(v5 - 8);
    }
    result = sub_7FF61F55F4AC(v5, v6, a3);
  }
  a1[5] = 0i64;
  a1[6] = 15i64;
  *((_BYTE *)a1 + 24) = 0;
  return result;
}
