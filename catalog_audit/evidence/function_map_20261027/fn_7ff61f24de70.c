// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F24DE70(__int64 a1, __int128 *a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r9
  __int64 v4; // rax
  unsigned __int64 v5; // r8
  __int128 *v6; // rsi
  __int64 v7; // rdi
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rsi
  __int128 v12; // xmm0
  __int128 v13; // xmm0

  result = *(unsigned __int8 *)(a1 + 32);
  if ( *((_BYTE *)a2 + 32) == 1 )
  {
    if ( (_BYTE)result )
    {
      if ( (__int128 *)a1 != a2 )
      {
        v3 = *(_QWORD *)(a1 + 24);
        if ( v3 >= 8 )
        {
          v4 = *(_QWORD *)a1;
          v5 = 2 * v3 + 2;
          if ( v5 < 0x1000 )
          {
            v6 = a2;
            v7 = a1;
          }
          else
          {
            if ( (unsigned __int64)(v4 - 8 - *(_QWORD *)(v4 - 8)) >= 0x20 )
              sub_7FF61F82D2D8();
            v6 = a2;
            v7 = a1;
            v5 = 2 * v3 + 41;
            v4 = *(_QWORD *)(v4 - 8);
          }
          result = sub_7FF61F55F4AC(v4, v5, v5);
          a1 = v7;
          a2 = v6;
        }
        *(_QWORD *)(a1 + 16) = 0i64;
        *(_QWORD *)(a1 + 24) = 7i64;
        *(_WORD *)a1 = 0;
        v13 = *a2;
        *(_OWORD *)(a1 + 16) = a2[1];
        *(_OWORD *)a1 = v13;
        *((_QWORD *)a2 + 2) = 0i64;
        *((_QWORD *)a2 + 3) = 7i64;
        *(_WORD *)a2 = 0;
      }
    }
    else
    {
      *(_OWORD *)(a1 + 16) = 0i64;
      *(_OWORD *)a1 = 0i64;
      v12 = *a2;
      *(_OWORD *)(a1 + 16) = a2[1];
      *(_OWORD *)a1 = v12;
      *((_QWORD *)a2 + 2) = 0i64;
      *((_QWORD *)a2 + 3) = 7i64;
      *(_WORD *)a2 = 0;
      *(_BYTE *)(a1 + 32) = 1;
    }
  }
  else if ( (_BYTE)result )
  {
    v8 = *(_QWORD *)(a1 + 24);
    if ( v8 >= 8 )
    {
      v9 = *(_QWORD *)a1;
      v10 = 2 * v8 + 2;
      if ( v10 < 0x1000 )
      {
        v11 = a1;
      }
      else
      {
        if ( (unsigned __int64)(v9 - 8 - *(_QWORD *)(v9 - 8)) >= 0x20 )
          sub_7FF61F82D2D8();
        v11 = a1;
        v8 = 2 * v8 + 41;
        v10 = v8;
        v9 = *(_QWORD *)(v9 - 8);
      }
      result = sub_7FF61F55F4AC(v9, v10, v8);
      a1 = v11;
    }
    *(_QWORD *)(a1 + 16) = 0i64;
    *(_QWORD *)(a1 + 24) = 7i64;
    *(_WORD *)a1 = 0;
    *(_BYTE *)(a1 + 32) = 0;
  }
  return result;
}
