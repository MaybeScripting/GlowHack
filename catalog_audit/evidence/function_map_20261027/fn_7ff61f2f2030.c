// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F2F2030(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx

  v4 = a1[1];
  if ( v4 )
  {
    v5 = (__int64 *)a1[3];
    v6 = (__int64 *)a1[4];
    if ( v5 != v6 )
    {
      do
      {
        v7 = v5[3];
        if ( v7 >= 8 )
        {
          v8 = *v5;
          v9 = 2 * v7 + 2;
          if ( v9 >= 0x1000 )
          {
            a3 = *(_QWORD *)(v8 - 8);
            if ( (unsigned __int64)(v8 - 8 - a3) >= 0x20 )
              sub_7FF61F82D2D8();
            v9 = 2 * v7 + 41;
            v8 = *(_QWORD *)(v8 - 8);
          }
          sub_7FF61F55F4AC(v8, v9, a3);
        }
        v5[2] = 0i64;
        v5[3] = 7i64;
        *(_WORD *)v5 = 0;
        v5 += 4;
      }
      while ( v5 != v6 );
      v4 = a1[1];
    }
    v10 = 32i64 * a1[2];
    if ( v10 >= 0x1000 )
    {
      if ( (unsigned __int64)(v4 - 8 - *(_QWORD *)(v4 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v10 += 39i64;
      v4 = *(_QWORD *)(v4 - 8);
    }
    sub_7FF61F55F4AC(v4, v10, a3);
  }
}
