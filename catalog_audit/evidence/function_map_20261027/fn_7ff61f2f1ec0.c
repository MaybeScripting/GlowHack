// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F2F1EC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r14
  __int64 *v8; // r15
  __int64 *v9; // r12
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx

  v5 = a3;
  v8 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(__int64 **)(a1 + 8);
    if ( v8 != v9 )
    {
      do
      {
        v10 = v8[3];
        if ( v10 >= 8 )
        {
          v11 = *v8;
          v12 = 2 * v10 + 2;
          if ( v12 >= 0x1000 )
          {
            a3 = *(_QWORD *)(v11 - 8);
            if ( (unsigned __int64)(v11 - 8 - a3) >= 0x20 )
              sub_7FF61F82D2D8();
            v12 = 2 * v10 + 41;
            v11 = *(_QWORD *)(v11 - 8);
          }
          sub_7FF61F55F4AC(v11, v12, a3);
        }
        v8[2] = 0i64;
        v8[3] = 7i64;
        *(_WORD *)v8 = 0;
        v8 += 4;
      }
      while ( v8 != v9 );
      v8 = *(__int64 **)a1;
    }
    v13 = *(_QWORD *)(a1 + 16) - (_QWORD)v8;
    if ( v13 >= 0x1000 )
    {
      if ( (unsigned __int64)v8 - *(v8 - 1) - 8 >= 0x20 )
        sub_7FF61F82D2D8();
      v13 += 39i64;
      v8 = (__int64 *)*(v8 - 1);
    }
    sub_7FF61F55F4AC((__int64)v8, v13, a3);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 32 * v5;
  *(_QWORD *)(a1 + 16) = a2 + 32 * a4;
}
