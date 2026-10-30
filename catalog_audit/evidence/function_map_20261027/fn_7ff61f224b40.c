// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F224B40(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r10
  __int64 v5; // r9
  __int64 v6; // rsi
  unsigned __int64 v7; // r10
  bool v8; // cc
  __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  __int64 v11; // r9
  _QWORD *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r9
  __int64 v16; // r11
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rdx
  unsigned __int64 v21; // rdi
  __int64 v22; // r9
  __int64 v23; // r10
  __int128 v24; // xmm1
  unsigned __int64 v25; // rbx

  result = 0i64;
  if ( a2 )
  {
    v4 = *a1;
    v5 = a1[2];
    if ( v5 - *a1 >= a3 )
    {
      v11 = a1[1];
      if ( !a3 )
        goto LABEL_25;
    }
    else
    {
      v6 = 0x2000i64;
      if ( v5 )
        v6 = 2 * v5;
      v7 = a3 + v4;
      while ( v6 < v7 )
      {
        v8 = v6 <= 0;
        v6 *= 2i64;
        if ( v8 )
        {
          v9 = a2;
          v10 = a3;
          v6 = v7;
          goto LABEL_12;
        }
      }
      v9 = a2;
      v10 = a3;
LABEL_12:
      v12 = a1;
      v13 = sub_7FF61F83EB50(a1[1], v6, a3);
      if ( !v13 )
        return 0xFFFFFFFFi64;
      v11 = v13;
      a1 = v12;
      v12[1] = v13;
      v12[2] = v6;
      v4 = *v12;
      result = 0i64;
      a3 = v10;
      a2 = v9;
      if ( !v10 )
        goto LABEL_25;
    }
    v14 = v11 + v4;
    if ( a3 < 8 || (unsigned __int64)(v11 + v4 - a2) < 0x20 )
    {
      v15 = a2;
      v16 = v14;
      v17 = a3;
LABEL_17:
      v18 = v17 - 1;
      if ( (v17 & 7) != 0 )
      {
        v19 = 0i64;
        do
        {
          *(_BYTE *)(v16 + v19) = *(_BYTE *)(v15 + v19);
          ++v19;
        }
        while ( (v17 & 7) != v19 );
        v15 += v19;
        v16 += v19;
        v17 -= v19;
      }
      if ( v18 >= 7 )
      {
        v20 = 0i64;
        do
        {
          *(_BYTE *)(v16 + v20) = *(_BYTE *)(v15 + v20);
          *(_BYTE *)(v16 + v20 + 1) = *(_BYTE *)(v15 + v20 + 1);
          *(_BYTE *)(v16 + v20 + 2) = *(_BYTE *)(v15 + v20 + 2);
          *(_BYTE *)(v16 + v20 + 3) = *(_BYTE *)(v15 + v20 + 3);
          *(_BYTE *)(v16 + v20 + 4) = *(_BYTE *)(v15 + v20 + 4);
          *(_BYTE *)(v16 + v20 + 5) = *(_BYTE *)(v15 + v20 + 5);
          *(_BYTE *)(v16 + v20 + 6) = *(_BYTE *)(v15 + v20 + 6);
          *(_BYTE *)(v16 + v20 + 7) = *(_BYTE *)(v15 + v20 + 7);
          v20 += 8i64;
        }
        while ( v17 != v20 );
      }
      goto LABEL_24;
    }
    if ( a3 >= 0x20 )
    {
      v21 = a3 & 0xFFFFFFFFFFFFFFE0ui64;
      v22 = v4 + v11 + 16;
      v23 = 0i64;
      do
      {
        v24 = *(_OWORD *)(a2 + v23 + 16);
        *(_OWORD *)(v22 + v23 - 16) = *(_OWORD *)(a2 + v23);
        *(_OWORD *)(v22 + v23) = v24;
        v23 += 32i64;
      }
      while ( v21 != v23 );
      if ( v21 == a3 )
        goto LABEL_24;
      if ( (a3 & 0x18) == 0 )
      {
        v17 = a3 & 0x1F;
        v15 = v21 + a2;
        v16 = v21 + v14;
        goto LABEL_17;
      }
    }
    else
    {
      v21 = 0i64;
    }
    v25 = a3 & 0xFFFFFFFFFFFFFFF8ui64;
    v15 = a2 + (a3 & 0xFFFFFFFFFFFFFFF8ui64);
    v16 = v14 + (a3 & 0xFFFFFFFFFFFFFFF8ui64);
    v17 = a3 & 7;
    do
    {
      *(_QWORD *)(v14 + v21) = *(_QWORD *)(a2 + v21);
      v21 += 8i64;
    }
    while ( v25 != v21 );
    if ( v25 != a3 )
      goto LABEL_17;
LABEL_24:
    v4 = *a1;
LABEL_25:
    *a1 = a3 + v4;
  }
  return result;
}
