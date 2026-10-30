// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3AFD50(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // r12
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r15
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r14
  __int64 v18; // r8
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 result; // rax
  unsigned __int64 v22; // r15
  __int64 v23; // rcx
  __int64 v24; // r12
  __int64 v25; // rbx
  __int64 v26; // r14
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // r12
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned __int64 v33; // r13
  __int64 v34; // r14
  unsigned int v35; // ebx
  __int64 v36; // rcx
  __int64 v37; // rdx
  unsigned __int64 v38; // r8
  __int64 v39; // r10
  int v40; // r9d
  unsigned __int8 v41; // cf
  __int64 v42; // r9
  unsigned __int64 v43; // r14
  __int64 v44; // r8
  __int64 v45; // rcx
  unsigned __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 *v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  unsigned __int8 v53; // [rsp+2Fh] [rbp-1h]

  if ( a2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    v4 = *(_QWORD *)(a2 + 16);
    if ( *(_QWORD *)(a2 + 24) != v4 )
      *(_QWORD *)(a2 + 24) = v4;
  }
  v5 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)(a1 + 152) = v5;
  *(_QWORD *)a1 = v5;
  sub_7FF61F3AEEF0(a1 + 8, *(unsigned int *)(a1 + 196));
  v6 = *(unsigned int *)(a1 + 196);
  v7 = *(_QWORD *)(a1 + 40);
  v8 = *(_QWORD *)(a1 + 48);
  v9 = v8 - v7;
  v10 = (v8 - v7) >> 4;
  if ( v6 >= v10 )
  {
    if ( v6 > v10 )
    {
      v11 = (*(_QWORD *)(a1 + 56) - v7) >> 4;
      if ( v11 >= v6 )
      {
        v17 = 16 * (v6 - v10);
        sub_7FF61F8716B0(*(__m128i **)(a1 + 48), 0, v17);
        *(_QWORD *)(a1 + 48) = v8 + v17;
      }
      else
      {
        v12 = v11 + (v11 >> 1);
        v13 = *(unsigned int *)(a1 + 196);
        if ( v12 > v6 )
          v13 = v12;
        v14 = 16 * v13;
        if ( v13 < 0x100 )
        {
          v16 = sub_7FF61F55F470(16 * v13);
        }
        else
        {
          if ( v12 >= 0xFFFFFFFFFFFFFFEi64 )
            goto LABEL_52;
          v15 = sub_7FF61F55F470(v14 + 39);
          v16 = (v15 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
          *(_QWORD *)(v16 - 8) = v15;
        }
        if ( v6 != v10 )
          sub_7FF61F8716B0((__m128i *)(v16 + v9), 0, 16 * (v6 - v10));
        sub_7FF61F871010(v16, *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40));
        v19 = *(_QWORD *)(a1 + 40);
        if ( v19 )
        {
          v20 = *(_QWORD *)(a1 + 56) - v19;
          if ( v20 >= 0x1000 )
          {
            if ( (unsigned __int64)(v19 - 8 - *(_QWORD *)(v19 - 8)) >= 0x20 )
              sub_7FF61F82D2D8();
            v20 += 39i64;
            v19 = *(_QWORD *)(v19 - 8);
          }
          sub_7FF61F55F4AC(v19, v20, v18);
        }
        *(_QWORD *)(a1 + 40) = v16;
        *(_QWORD *)(a1 + 48) = v16 + 16 * v6;
        *(_QWORD *)(a1 + 56) = v16 + v14;
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = 16 * v6 + v7;
  }
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_BYTE *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 220) = 0x25800989680i64;
  *(_BYTE *)(a1 + 192) = 0;
  result = sub_7FF61F3B0900(a1, *(_QWORD *)(a1 + 176));
  if ( ((unsigned __int8)result & (a2 != 0)) != 1 )
    return result;
  v22 = *(unsigned int *)(a1 + 196);
  v23 = *(_QWORD *)(a2 + 16);
  v24 = *(_QWORD *)(a2 + 24);
  v25 = v24 - v23;
  v26 = (v24 - v23) >> 3;
  v27 = v22 - 0xAAAAAAAAAAAAAAABui64 * v26;
  if ( v22 < 0xAAAAAAAAAAAAAAABui64 * v26 )
  {
    *(_QWORD *)(a2 + 24) = v23 + 24 * v22;
    if ( !*(_DWORD *)(a1 + 196) )
      goto LABEL_50;
LABEL_36:
    v36 = 0i64;
    v37 = 0i64;
    v38 = 0i64;
    do
    {
      v40 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * (v38 >> 5));
      v41 = _bittest(&v40, v38);
      v42 = *(_QWORD *)(a2 + 16);
      if ( v41 )
      {
        *(_BYTE *)(v42 + v37 + 16) = 1;
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + v37) = *(_QWORD *)(*(_QWORD *)(a1 + 104) + v36);
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + v37 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 104) + v36 + 8);
      }
      else
      {
        *(_BYTE *)(v42 + v37 + 16) = 0;
        v39 = *(_QWORD *)(a1 + 160);
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + v37) = v39;
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + v37 + 8) = v39;
      }
      ++v38;
      v37 += 24i64;
      v36 += 16i64;
    }
    while ( v38 < *(unsigned int *)(a1 + 196) );
    goto LABEL_50;
  }
  if ( v22 > 0xAAAAAAAAAAAAAAABui64 * v26 )
  {
    v28 = 0xAAAAAAAAAAAAAAABui64 * ((*(_QWORD *)(a2 + 32) - v23) >> 3);
    if ( v28 < v22 )
    {
      v29 = v28 + (v28 >> 1);
      v30 = *(unsigned int *)(a1 + 196);
      if ( v29 > v22 )
        v30 = v28 + (v28 >> 1);
      v31 = 24 * v30;
      v53 = result;
      if ( v30 < 0xAB )
      {
        v33 = sub_7FF61F55F470(v31);
LABEL_42:
        v43 = v22 + 0x5555555555555555i64 * v26;
        if ( v43 )
          sub_7FF61F8716B0((__m128i *)(v33 + v25), 0, 24 * v43);
        sub_7FF61F871010(v33, *(_QWORD *)(a2 + 16), *(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16));
        v45 = *(_QWORD *)(a2 + 16);
        if ( v45 )
        {
          v46 = *(_QWORD *)(a2 + 32) - v45;
          if ( v46 >= 0x1000 )
          {
            if ( (unsigned __int64)(v45 - 8 - *(_QWORD *)(v45 - 8)) >= 0x20 )
              sub_7FF61F82D2D8();
            v46 += 39i64;
            v45 = *(_QWORD *)(v45 - 8);
          }
          sub_7FF61F55F4AC(v45, v46, v44);
        }
        *(_QWORD *)(a2 + 16) = v33;
        *(_QWORD *)(a2 + 24) = v33 + 24 * v22;
        *(_QWORD *)(a2 + 32) = v33 + 24 * v30;
        result = v53;
        if ( !*(_DWORD *)(a1 + 196) )
          goto LABEL_50;
        goto LABEL_36;
      }
      if ( v29 != 0xAAAAAAAAAAAAAAAi64 )
      {
        v32 = sub_7FF61F55F470(v31 + 39);
        v33 = (v32 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v33 - 8) = v32;
        goto LABEL_42;
      }
LABEL_52:
      sub_7FF61F21EF40();
    }
    v34 = 24 * v27;
    v35 = result;
    sub_7FF61F8716B0(*(__m128i **)(a2 + 24), 0, 24 * v27);
    result = v35;
    *(_QWORD *)(a2 + 24) = v34 + v24;
  }
  if ( *(_DWORD *)(a1 + 196) )
    goto LABEL_36;
LABEL_50:
  v47 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)a2 = v47;
  *(_QWORD *)(a2 + 40) = v47;
  v48 = *(__int64 **)(a2 + 16);
  v49 = *v48;
  *(_QWORD *)(a2 + 48) = *v48;
  *(_BYTE *)(a2 + 56) = v47 != v49;
  v50 = v48[1];
  *(_QWORD *)(a2 + 64) = v50;
  v51 = *(_QWORD *)(a1 + 160);
  *(_QWORD *)(a2 + 72) = v51;
  *(_BYTE *)(a2 + 80) = v50 != v51;
  v52 = *(_QWORD *)(a1 + 160);
  *(_QWORD *)(a2 + 88) = v52;
  *(_QWORD *)(a2 + 96) = v52;
  return result;
}
