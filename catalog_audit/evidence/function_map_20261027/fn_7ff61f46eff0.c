// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 sub_7FF61F46EFF0()
{
  _QWORD *v0; // rax
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 *v3; // rdi
  __int64 i; // rbx
  __int64 *v5; // rdx
  unsigned __int64 v6; // r13
  __int64 *v7; // rdx
  int v8; // r8d
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  float v11; // xmm0_4
  unsigned __int64 v12; // rsi
  float v13; // xmm1_4
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  __int64 *v17; // rsi
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 *v20; // rcx
  unsigned __int64 v21; // r10
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 *v25; // r11
  __int64 *v26; // r10
  int v27; // edi
  __int64 *v28; // r8
  __int64 **v29; // r10
  __int64 **v30; // r11
  __int64 **v31; // rdi
  __int64 *v32; // rdx
  __int64 **v33; // r8
  _QWORD *v34; // r9
  __int64 **v35; // r10
  __int64 **v36; // r9
  _QWORD *v37; // r11
  __int64 **v38; // rdi
  unsigned __int64 v39; // rcx
  __int64 *v40; // rax
  int v41; // edx
  __int64 *v42; // rcx
  __int64 *v43; // r8
  __int64 v44; // r13
  __int64 *v45; // r9
  __int64 *v46; // r10
  __int64 *v47; // r11
  _QWORD *v48; // rax
  __int64 v50; // [rsp+20h] [rbp-20h]

  dword_7FF61FA5C7F8 = 0;
  xmmword_7FF61FA5C800 = 0i64;
  v0 = (_QWORD *)sub_7FF61F55F470(24i64);
  *v0 = v0;
  v0[1] = v0;
  *(_QWORD *)&xmmword_7FF61FA5C800 = v0;
  xmmword_7FF61FA5C810 = 0i64;
  qword_7FF61FA5C820 = 0i64;
  qword_7FF61FA5C828 = 7i64;
  qword_7FF61FA5C830 = 8i64;
  dword_7FF61FA5C7F8 = 1065353216;
  sub_7FF61F46EE10(16i64, v0);
  v1 = qword_7FF61FA5C828;
  v2 = xmmword_7FF61FA5C810;
  v3 = (__int64 *)xmmword_7FF61FA5C800;
  for ( i = 0i64; i != 160; i += 8i64 )
  {
    v6 = 0x100000001B3i64
       * ((0x100000001B3i64
         * ((0x100000001B3i64
           * ((0x100000001B3i64
             * (*((unsigned __int8 *)&g_KernelObjectTypeHashTable_20Entries + i) ^ 0xCBF29CE484222325ui64)) ^ *((unsigned __int8 *)&g_KernelObjectTypeHashTable_20Entries + i + 1))) ^ *((unsigned __int8 *)&g_KernelObjectTypeHashTable_20Entries + i + 2))) ^ *((unsigned __int8 *)&g_KernelObjectTypeHashTable_20Entries + i + 3));
    v7 = *(__int64 **)(v2 + 16 * (v1 & v6) + 8);
    if ( v7 != v3 )
    {
      v8 = *(_DWORD *)((char *)&g_KernelObjectTypeHashTable_20Entries + i);
      if ( v8 == *((_DWORD *)v7 + 4) )
      {
LABEL_2:
        v5 = v3;
        goto LABEL_3;
      }
      while ( v7 != *(__int64 **)(v2 + 16 * (v1 & v6)) )
      {
        v7 = (__int64 *)v7[1];
        if ( v8 == *((_DWORD *)v7 + 4) )
          goto LABEL_2;
      }
      v3 = v7;
    }
    if ( *((_QWORD *)&xmmword_7FF61FA5C800 + 1) == 0xAAAAAAAAAAAAAAAi64 )
      sub_7FF61F561A88("unordered_map/set too long");
    v9 = sub_7FF61F55F470(24i64);
    *(_QWORD *)(v9 + 16) = *(_QWORD *)((char *)&g_KernelObjectTypeHashTable_20Entries + i);
    v10 = *((_QWORD *)&xmmword_7FF61FA5C800 + 1) + 1i64;
    v50 = v9;
    if ( *((_QWORD *)&xmmword_7FF61FA5C800 + 1) + 1i64 < 0 )
      v11 = (float)(int)((v10 >> 1) | v10 & 1) + (float)(int)((v10 >> 1) | v10 & 1);
    else
      v11 = (float)(int)v10;
    v12 = qword_7FF61FA5C830;
    if ( qword_7FF61FA5C830 < 0 )
      v13 = (float)(int)(((unsigned __int64)qword_7FF61FA5C830 >> 1) | qword_7FF61FA5C830 & 1)
          + (float)(int)(((unsigned __int64)qword_7FF61FA5C830 >> 1) | qword_7FF61FA5C830 & 1);
    else
      v13 = (float)(int)qword_7FF61FA5C830;
    if ( (float)(v11 / v13) <= *(float *)&dword_7FF61FA5C7F8 )
      goto LABEL_48;
    v14 = (unsigned int)(int)sub_7FF61F870D60();
    if ( v14 < 9 )
      v14 = 8i64;
    if ( v12 < v14 )
    {
      v15 = 8 * v12;
      if ( 8 * v12 <= v14 )
        v15 = v14;
      if ( v12 >= 0x200 )
        v15 = v14;
      v12 = v15;
    }
    if ( v12 >= 0x800000000000001i64 )
      sub_7FF61F561A88("invalid hash bucket count");
    _BitScanReverse64(&v16, (v12 - 1) | 1);
    LOBYTE(v16) = (v16 ^ 0xC0) + 65;
    v17 = (__int64 *)xmmword_7FF61FA5C800;
    sub_7FF61F46EE10(2i64 << v16, xmmword_7FF61FA5C800);
    v18 = (1i64 << v16) - 1;
    qword_7FF61FA5C828 = v18;
    qword_7FF61FA5C830 = 1i64 << v16;
    v3 = (__int64 *)xmmword_7FF61FA5C800;
    v19 = *(__int64 **)xmmword_7FF61FA5C800;
    if ( *(__int64 **)xmmword_7FF61FA5C800 == v17 )
      goto LABEL_41;
    do
    {
      v20 = v19;
      v19 = (__int64 *)*v19;
      v21 = qword_7FF61FA5C828 & (0x100000001B3i64
                                * ((0x100000001B3i64
                                  * ((0x100000001B3i64
                                    * ((0x100000001B3i64 * (*((unsigned __int8 *)v20 + 16) ^ 0xCBF29CE484222325ui64)) ^ *((unsigned __int8 *)v20 + 17))) ^ *((unsigned __int8 *)v20 + 18))) ^ *((unsigned __int8 *)v20 + 19)));
      v22 = xmmword_7FF61FA5C810;
      v23 = 2 * v21;
      v24 = 2 * v21 + 1;
      v25 = *(__int64 **)(xmmword_7FF61FA5C810 + 16 * v21);
      if ( v25 == v17 )
      {
        *(_QWORD *)(xmmword_7FF61FA5C810 + 16 * v21) = v20;
LABEL_30:
        *(_QWORD *)(v22 + 8 * v24) = v20;
        continue;
      }
      v26 = *(__int64 **)(xmmword_7FF61FA5C810 + 8 * v24);
      v27 = *((_DWORD *)v20 + 4);
      if ( v27 == *((_DWORD *)v26 + 4) )
      {
        v28 = (__int64 *)*v26;
        if ( (__int64 *)*v26 != v20 )
        {
          v29 = (__int64 **)v20[1];
          *v29 = v19;
          v30 = (_QWORD *)v19[1];
          *v30 = v28;
          v31 = (__int64 **)v28[1];
          *v31 = v20;
          v28[1] = (__int64)v30;
          v19[1] = (__int64)v29;
          v20[1] = (__int64)v31;
        }
        goto LABEL_30;
      }
      while ( v25 != v26 )
      {
        v26 = (__int64 *)v26[1];
        if ( v27 == *((_DWORD *)v26 + 4) )
        {
          v32 = *v26;
          v33 = (__int64 **)v20[1];
          *v33 = v19;
          v34 = (_QWORD *)v19[1];
          *v34 = v32;
          v35 = *(__int64 ***)(v32 + 8);
          *v35 = v20;
          *(_QWORD *)(v32 + 8) = v34;
          v19[1] = (__int64)v33;
          v20[1] = (__int64)v35;
          goto LABEL_31;
        }
      }
      v36 = (__int64 **)v20[1];
      *v36 = v19;
      v37 = (_QWORD *)v19[1];
      *v37 = v26;
      v38 = (__int64 **)v26[1];
      *v38 = v20;
      v26[1] = (__int64)v37;
      v19[1] = (__int64)v36;
      v20[1] = (__int64)v38;
      *(_QWORD *)(v22 + 8 * v23) = v20;
LABEL_31:
      ;
    }
    while ( v19 != v17 );
    v18 = qword_7FF61FA5C828;
    v3 = (__int64 *)xmmword_7FF61FA5C800;
LABEL_41:
    v39 = v6 & v18;
    v40 = *(__int64 **)(xmmword_7FF61FA5C810 + 16 * v39 + 8);
    if ( v40 != v3 )
    {
      v41 = *(_DWORD *)(v50 + 16);
      if ( v41 == *((_DWORD *)v40 + 4) )
      {
LABEL_46:
        v3 = (__int64 *)*v40;
      }
      else
      {
        v42 = *(__int64 **)(xmmword_7FF61FA5C810 + 16 * v39);
        while ( v40 != v42 )
        {
          v40 = (__int64 *)v40[1];
          if ( v41 == *((_DWORD *)v40 + 4) )
            goto LABEL_46;
        }
        v3 = v40;
      }
    }
LABEL_48:
    v43 = (__int64 *)v3[1];
    ++*((_QWORD *)&xmmword_7FF61FA5C800 + 1);
    *(_QWORD *)v50 = v3;
    *(_QWORD *)(v50 + 8) = v43;
    *v43 = v50;
    v3[1] = v50;
    v5 = (__int64 *)xmmword_7FF61FA5C800;
    v2 = xmmword_7FF61FA5C810;
    v1 = qword_7FF61FA5C828;
    v44 = 16 * (qword_7FF61FA5C828 & v6);
    v45 = (__int64 *)(xmmword_7FF61FA5C810 + v44);
    v46 = (__int64 *)(xmmword_7FF61FA5C810 + v44 + 8);
    v47 = *(__int64 **)(xmmword_7FF61FA5C810 + v44);
    if ( v47 == (__int64 *)xmmword_7FF61FA5C800 )
    {
      *v45 = v50;
      v45 = v46;
      goto LABEL_53;
    }
    if ( v47 == v3 || (v45 = (__int64 *)(xmmword_7FF61FA5C810 + v44 + 8), (__int64 *)*v46 == v43) )
    {
LABEL_53:
      *v45 = v50;
      v1 = qword_7FF61FA5C828;
      v2 = xmmword_7FF61FA5C810;
      v5 = (__int64 *)xmmword_7FF61FA5C800;
    }
LABEL_3:
    v3 = v5;
  }
  sub_7FF61F55F4F4(sub_7FF61F46AF60);
  dword_7FF61FA5C838 = 0;
  xmmword_7FF61FA5C840 = 0i64;
  v48 = (_QWORD *)sub_7FF61F55F470(24i64);
  *v48 = v48;
  v48[1] = v48;
  *(_QWORD *)&xmmword_7FF61FA5C840 = v48;
  xmmword_7FF61FA5C850 = 0i64;
  qword_7FF61FA5C860 = 0i64;
  qword_7FF61FA5C868 = 7i64;
  qword_7FF61FA5C870 = 8i64;
  dword_7FF61FA5C838 = 1065353216;
  sub_7FF61F46EAB0(16i64, v48);
  sub_7FF61F55F4F4(sub_7FF61F46B050);
  return sub_7FF61F55F4F4(sub_7FF61F46D3C0);
}
