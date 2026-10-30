// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F313DF0(_QWORD *a1, int a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rcx

  *a1 = &unk_7FF61F98F488;
  v4 = a1[6];
  if ( v4 >= 0x10 )
  {
    v5 = a1[3];
    if ( v4 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)(v5 - 8 - *(_QWORD *)(v5 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v5 = *(_QWORD *)(v5 - 8);
    }
    sub_7FF61F55F4AC(v5);
  }
  a1[5] = 0i64;
  a1[6] = 15i64;
  *((_BYTE *)a1 + 24) = 0;
  if ( a2 )
    sub_7FF61F55F4AC(a1);
  return a1;
}
