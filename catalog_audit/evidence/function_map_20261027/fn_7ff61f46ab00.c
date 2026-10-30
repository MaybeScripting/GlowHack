// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F46AB00(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 *v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx

  v3 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 )
  {
    v5 = *(__int64 **)(a1 + 8);
    if ( v3 != v5 )
    {
      do
      {
        v6 = v3[3];
        if ( v6 >= 8 )
        {
          v7 = *v3;
          v8 = 2 * v6 + 2;
          if ( v8 >= 0x1000 )
          {
            a3 = *(_QWORD *)(v7 - 8);
            if ( (unsigned __int64)(v7 - 8 - a3) >= 0x20 )
              sub_7FF61F82D2D8();
            v8 = 2 * v6 + 41;
            v7 = *(_QWORD *)(v7 - 8);
          }
          sub_7FF61F55F4AC(v7, v8, a3);
        }
        v3[2] = 0i64;
        v3[3] = 7i64;
        *(_WORD *)v3 = 0;
        v3 += 4;
      }
      while ( v3 != v5 );
      v3 = *(__int64 **)a1;
    }
    v9 = *(_QWORD *)(a1 + 16) - (_QWORD)v3;
    if ( v9 >= 0x1000 )
    {
      if ( (unsigned __int64)v3 - *(v3 - 1) - 8 >= 0x20 )
        sub_7FF61F82D2D8();
      v9 += 39i64;
      v3 = (__int64 *)*(v3 - 1);
    }
    sub_7FF61F55F4AC((__int64)v3, v9, a3);
    *(_OWORD *)a1 = 0i64;
    *(_QWORD *)(a1 + 16) = 0i64;
  }
}
