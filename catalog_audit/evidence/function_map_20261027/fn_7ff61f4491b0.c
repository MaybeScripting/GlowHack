// C / Hex-Rays export / saved IDB / unverified pseudocode.
bool *__fastcall sub_7FF61F4491B0(bool *a1, const __m128i *a2)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r15
  const __m128i *v7; // rbx
  __int64 v8; // rax
  __m128i *v9; // rdi
  unsigned __int64 v10; // rcx
  __m128i *v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r8
  __m128i si128; // xmm0
  __m128i v16; // xmm1
  int v17; // r9d
  __m128i v18; // xmm1
  int v19; // r9d
  const __m128i *v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // r8d
  unsigned __int64 v24; // r14
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rsi
  __int64 v29; // rax
  unsigned __int64 v30; // rcx
  __m128i *v31; // rdi
  __m128i *v32; // rcx
  __m128i *v33; // rbx
  __int64 v34; // rsi
  __int128 v35; // xmm0
  __int64 v36; // rcx
  __int128 *v37; // rcx
  char v38; // si
  int v39; // edi
  int v40; // ebx
  _DWORD *v41; // rax
  int v42; // edx
  __int64 v43; // rcx
  unsigned int v44; // ebx
  unsigned int v45; // r8d
  unsigned int v46; // eax
  int v47; // eax
  int v48; // edi
  int v49; // esi
  __int64 v50; // r9
  int v51; // ebx
  unsigned int *v52; // rbx
  __int64 v53; // r14
  unsigned __int64 v54; // rcx
  __int64 (**v55)(void); // rax
  __int64 v56; // rsi
  unsigned __int64 v57; // rcx
  unsigned int v58; // r14d
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // r15
  int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  int v66; // [rsp+AD8h] [rbp+68h] BYREF
  __int64 v67; // [rsp+AE0h] [rbp+70h]
  __int16 *v68; // [rsp+AE8h] [rbp+78h]
  int v69; // [rsp+AF0h] [rbp+80h]
  __int128 v70; // [rsp+AF8h] [rbp+88h]
  __int128 v71; // [rsp+CE0h] [rbp+270h] BYREF
  __int64 v72[2]; // [rsp+D80h] [rbp+310h] BYREF
  unsigned __int64 v73; // [rsp+D90h] [rbp+320h]
  unsigned __int64 v74; // [rsp+D98h] [rbp+328h]
  __m128i v75; // [rsp+DA0h] [rbp+330h] BYREF
  __int128 v76; // [rsp+DB0h] [rbp+340h] BYREF
  char v77; // [rsp+E48h] [rbp+3D8h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+E58h] [rbp+3E8h]
  char v79[160]; // [rsp+E60h] [rbp+3F0h] BYREF
  int v80; // [rsp+F00h] [rbp+490h] BYREF
  __int16 v81[4]; // [rsp+F08h] [rbp+498h] BYREF
  __int128 *v82; // [rsp+F10h] [rbp+4A0h]
  __int128 v83; // [rsp+F20h] [rbp+4B0h] BYREF
  __int128 v84; // [rsp+FF0h] [rbp+580h] BYREF
  __m128i v85; // [rsp+1000h] [rbp+590h]
  __m128i v86; // [rsp+1190h] [rbp+720h] BYREF
  __int128 v87; // [rsp+11A0h] [rbp+730h]
  __int64 v88; // [rsp+1288h] [rbp+818h]

  v88 = -2i64;
  v87 = 0i64;
  v86 = 0i64;
  v3 = a2[1].m128i_u64[0];
  if ( a2[1].m128i_i64[1] >= 8ui64 )
    a2 = (const __m128i *)a2->m128i_i64[0];
  if ( v3 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20(a1);
  if ( v3 >= 8 )
  {
    v4 = v3 | 7;
    v5 = 0x7FFFFFFFFFFFFFFEi64;
    if ( (v3 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v6 = 10i64;
      if ( v4 >= 0xB )
        v6 = v3 | 7;
      v5 = 2 * v6;
      if ( v4 < 0x7FF )
      {
        v7 = a2;
        v9 = (__m128i *)sub_7FF61F55F470(v5 + 2);
        goto LABEL_14;
      }
      if ( v4 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v7 = a2;
        v8 = sub_7FF61F55F470(v5 + 41);
        v9 = (__m128i *)((v8 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
        v9[-1].m128i_i64[1] = v8;
LABEL_14:
        v86.m128i_i64[0] = (__int64)v9;
        *(_QWORD *)&v87 = v3;
        *((_QWORD *)&v87 + 1) = v6;
        sub_7FF61F871010(v9, v7, 2 * v3 + 2);
        goto LABEL_15;
      }
    }
    sub_7FF61F21EF40(v5, a2);
  }
  *(_QWORD *)&v87 = v3;
  *((_QWORD *)&v87 + 1) = 7i64;
  v86 = _mm_loadu_si128(a2);
  if ( v3 )
  {
    v9 = &v86;
LABEL_15:
    v10 = (v3 - 1) & 0x7FFFFFFFFFFFFFFFi64;
    v11 = v9;
    if ( v10 < 0xF )
      goto LABEL_137;
    v12 = v10 + 1;
    v13 = v12 & 0xFFFFFFFFFFFFFFF0ui64;
    v11 = (__m128i *)((char *)v9 + 2 * (v12 & 0xFFFFFFFFFFFFFFF0ui64));
    v14 = 0i64;
    si128 = _mm_load_si128((const __m128i *)&xmmword_7FF61F9948F0);
    do
    {
      v16 = _mm_cmpeq_epi16(_mm_loadu_si128(&v9[v14 / 8]), si128);
      v17 = _mm_cvtsi128_si32(v16);
      if ( (v17 & 1) != 0 )
        v9[v14 / 8].m128i_i16[0] = 92;
      if ( (v17 & 0x10000) != 0 )
        v9[v14 / 8].m128i_i16[1] = 92;
      if ( (_mm_extract_epi16(v16, 2) & 1) != 0 )
        v9[v14 / 8].m128i_i16[2] = 92;
      if ( (_mm_extract_epi16(v16, 3) & 1) != 0 )
        v9[v14 / 8].m128i_i16[3] = 92;
      if ( (_mm_extract_epi16(v16, 4) & 1) != 0 )
        v9[v14 / 8].m128i_i16[4] = 92;
      if ( (_mm_extract_epi16(v16, 5) & 1) != 0 )
        v9[v14 / 8].m128i_i16[5] = 92;
      if ( (_mm_extract_epi16(v16, 6) & 1) != 0 )
        v9[v14 / 8].m128i_i16[6] = 92;
      if ( (_mm_extract_epi16(v16, 7) & 1) != 0 )
        v9[v14 / 8].m128i_i16[7] = 92;
      v18 = _mm_cmpeq_epi16(_mm_loadu_si128(&v9[v14 / 8 + 1]), si128);
      v19 = _mm_cvtsi128_si32(v18);
      if ( (v19 & 1) != 0 )
        v9[v14 / 8 + 1].m128i_i16[0] = 92;
      if ( (v19 & 0x10000) != 0 )
        v9[v14 / 8 + 1].m128i_i16[1] = 92;
      if ( (_mm_extract_epi16(v18, 2) & 1) != 0 )
        v9[v14 / 8 + 1].m128i_i16[2] = 92;
      if ( (_mm_extract_epi16(v18, 3) & 1) != 0 )
        v9[v14 / 8 + 1].m128i_i16[3] = 92;
      if ( (_mm_extract_epi16(v18, 4) & 1) != 0 )
        v9[v14 / 8 + 1].m128i_i16[4] = 92;
      if ( (_mm_extract_epi16(v18, 5) & 1) != 0 )
        v9[v14 / 8 + 1].m128i_i16[5] = 92;
      if ( (_mm_extract_epi16(v18, 6) & 1) != 0 )
        v9[v14 / 8 + 1].m128i_i16[6] = 92;
      if ( (_mm_extract_epi16(v18, 7) & 1) != 0 )
        v9[v14 / 8 + 1].m128i_i16[7] = 92;
      v14 += 16i64;
    }
    while ( v13 != v14 );
    if ( v12 != v13 )
    {
LABEL_137:
      do
      {
        if ( v11->m128i_i16[0] == 47 )
          v11->m128i_i16[0] = 92;
        v11 = (__m128i *)((char *)v11 + 2);
      }
      while ( v11 != (__m128i *)((char *)v9 + 2 * v3) );
    }
  }
  v20 = (const __m128i *)v72;
  sub_7FF61F448E60(v72, &v86);
  v76 = 0i64;
  v75 = 0i64;
  v24 = v73;
  if ( v74 >= 8 )
    v20 = (const __m128i *)v72[0];
  if ( v73 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20(v22);
  if ( v73 <= 7 )
  {
    *(_QWORD *)&v76 = v73;
    *((_QWORD *)&v76 + 1) = 7i64;
    v75 = _mm_loadu_si128(v20);
    v25 = 7i64;
    goto LABEL_68;
  }
  v26 = v73 | 7;
  v27 = 0x7FFFFFFFFFFFFFFEi64;
  if ( (v73 | 7) > 0x7FFFFFFFFFFFFFFEi64 )
    goto LABEL_130;
  v28 = 10i64;
  if ( v26 >= 0xB )
    v28 = v73 | 7;
  v27 = 2 * v28;
  if ( v26 < 0x7FF )
  {
    v30 = sub_7FF61F55F470(v27 + 2);
    goto LABEL_67;
  }
  v21 = 0x7FFFFFFFFFFFFFECi64;
  if ( v26 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_130:
    sub_7FF61F21EF40(v27, v21);
  v29 = sub_7FF61F55F470(v27 + 41);
  v30 = (v29 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
  *(_QWORD *)(v30 - 8) = v29;
LABEL_67:
  v75.m128i_i64[0] = v30;
  *(_QWORD *)&v76 = v24;
  *((_QWORD *)&v76 + 1) = v28;
  sub_7FF61F871010(v30, v20, 2 * v24 + 2);
  v25 = *((_QWORD *)&v76 + 1);
  v24 = v76;
LABEL_68:
  if ( v25 - v24 >= 4 )
  {
    *(_QWORD *)&v76 = v24 + 4;
    v32 = (__m128i *)v75.m128i_i64[0];
    v31 = &v75;
    v33 = &v75;
    if ( v25 >= 8 )
      v33 = (__m128i *)v75.m128i_i64[0];
    v34 = 4i64;
    if ( v33 < (__m128i *)L"" && (char *)v33 + 2 * v24 >= (char *)L"\\??\\" )
    {
      if ( v33 <= (__m128i *)L"\\??\\" )
        v34 = 0i64;
      else
        v34 = ((char *)v33 - (char *)L"\\??\\") >> 1;
    }
    if ( v25 < 8 )
      v32 = &v75;
    sub_7FF61F871010(&v32->m128i_u64[1], v33, 2 * v24 + 2);
    sub_7FF61F871010(v33, L"\\??\\", 2 * v34);
    sub_7FF61F871010((char *)v33 + 2 * v34, &asc_7FF61F994900[v34 + 4], 8 - 2 * v34);
  }
  else
  {
    v31 = (__m128i *)sub_7FF61F28D580((unsigned int)&v75, 4, v23, 0, (__int64)L"\\??\\", 4i64);
  }
  v35 = (__int128)*v31;
  v85 = v31[1];
  v84 = v35;
  v31[1].m128i_i64[0] = 0i64;
  v31[1].m128i_i64[1] = 7i64;
  v31->m128i_i16[0] = 0;
  if ( *((_QWORD *)&v76 + 1) >= 8ui64 )
  {
    v36 = v75.m128i_i64[0];
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v76 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v75.m128i_i64[0] - 8 - *(_QWORD *)(v75.m128i_i64[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v36 = *(_QWORD *)(v75.m128i_i64[0] - 8);
    }
    sub_7FF61F55F4AC(v36);
  }
  v81[0] = 2 * v85.m128i_i16[0];
  if ( v85.m128i_i64[1] < 8ui64 )
    v37 = &v84;
  else
    v37 = (__int128 *)v84;
  v82 = v37;
  v81[1] = 2 * v85.m128i_i16[0];
  v66 = 48;
  v67 = 0i64;
  v69 = 64;
  v68 = v81;
  v70 = 0i64;
  v38 = BYTE4(g_SSN_NtDeleteFile);
  if ( BYTE4(g_SSN_NtDeleteFile) == 1 )
  {
    v39 = g_SSN_NtDeleteFile;
    v40 = *(_DWORD *)off_7FF61FA4CE80(0x79EC2F80B669BF9Ai64, 0xDAD10D16A71B91F9ui64, &v75);
    v41 = (_DWORD *)off_7FF61FA4CEA8(0xF50EDC7EC58FF48Dui64, 0x2AB1F51EAA457735i64, &v75);
    v42 = -1083310201 * v40;
    v43 = (((v42 - 343759635) ^ v39 ^ 0xAA7F9D9) - v42 + 2092459397 * *v41 + 343759635) ^ (unsigned int)(1107880006 - v42);
    v44 = -1083310201 * v40 - 381791298;
    v45 = (v42 - 381791298) % 0xAu;
    v46 = v42 - 10 * ((v42 - 381791298) / 0xAu) - 381791305;
    if ( v45 < 7 )
      v46 = v45 + 3;
    v47 = (*((__int64 (__fastcall **)(__int64, _QWORD, __m128i *))&unk_7FF61FA4CAD8 + v46 + 101))(v43, v44, &v75);
    v48 = v47 - v44;
    if ( v47 == v44 )
      goto LABEL_92;
  }
  else
  {
    v48 = Exens_ResolveSSNByHash_Thunk(793603210, -156248750);
    if ( !v48 )
    {
LABEL_92:
      if ( !qword_7FF61FA5C790 )
      {
        Ldr = NtCurrentPeb()->Ldr;
        Flink = Ldr->InMemoryOrderModuleList.Flink;
        sub_7FF61F871010(&v71, &Flink[-1], 152i64);
        sub_7FF61F871010(&v83, &Ldr->InLoadOrderModuleList, 152i64);
        v75.m128i_i64[1] = (__int64)Flink;
        sub_7FF61F871010(&v76, &v71, 152i64);
        v77 = 1;
        p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
        sub_7FF61F871010(v79, &v83, 152i64);
        v79[152] = 1;
        v80 = 0;
        sub_7FF620294479(0i64, &v80, 0i64);
      }
      v61 = ((__int64 (__fastcall *)(int *))(qword_7FF61FA5C790 ^ 0x57B13D1AE8C91977i64))(&v66);
      goto LABEL_111;
    }
  }
  if ( (v38 & 1) == 0 )
  {
    v49 = -1083310201 * *(_DWORD *)off_7FF61FA4CE80(0x79EC2F80B669BF9Ai64, 0xDAD10D16A71B91F9ui64, &v75);
    v50 = 101i64;
    if ( (v49 - 381791298) % 0xAu != 9 )
      v50 = v49 - 10 * ((v49 - 381791298) / 0xAu) - 381791196;
    v51 = ((__int64 (__fastcall **)(_QWORD, __int64, __m128i *))qword_7FF61FA4C638)[v50](
            (unsigned int)(v49 + v48 - 381791298),
            (unsigned int)(v49 - 381791298),
            &v75);
    g_SSN_NtDeleteFile = (v49 - 343759635) ^ (((1107880006 - v49) ^ v51)
                                            + v49
                                            - 343759635
                                            - 2092459397
                                            * *(_DWORD *)off_7FF61FA4CEA8(
                                                           0xF50EDC7EC58FF48Dui64,
                                                           0x2AB1F51EAA457735i64,
                                                           &v75)) ^ 0xAA7F9D9u | 0x100000000i64;
  }
  v52 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v53 = (*((_QWORD *)&g_SyscallGadgetPool_VecBegin + 1) - (_QWORD)g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v53 )
    {
      v56 = (unsigned int)v53;
      v57 = (unsigned int)v53
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v53 - 1 >= (unsigned int)v57 && -(int)v53 % (unsigned int)v53 > (unsigned int)v57 )
      {
        v58 = -(int)v53 % (unsigned int)v53;
        do
          v57 = v56 * (unsigned int)Exens_MT19937_NextUInt32(v52);
        while ( v58 > (unsigned int)v57 );
      }
      v54 = HIDWORD(v57);
    }
    else
    {
      LODWORD(v54) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v55 = (__int64 (**)(void))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v54);
  }
  else
  {
    v55 = (__int64 (**)(void))g_SyscallGadgetPool_VecBegin;
  }
  v61 = (*v55)();
LABEL_111:
  *a1 = v61 >= 0;
  a1[40] = 1;
  if ( v85.m128i_i64[1] >= 8ui64 )
  {
    v62 = v84;
    if ( (unsigned __int64)(2 * v85.m128i_i64[1] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v84 - 8 - *(_QWORD *)(v84 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v62 = *(_QWORD *)(v84 - 8);
    }
    sub_7FF61F55F4AC(v62);
  }
  if ( v74 >= 8 )
  {
    v63 = v72[0];
    if ( 2 * v74 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)(v72[0] - 8 - *(_QWORD *)(v72[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v63 = *(_QWORD *)(v72[0] - 8);
    }
    sub_7FF61F55F4AC(v63);
  }
  if ( *((_QWORD *)&v87 + 1) >= 8ui64 )
  {
    v64 = v86.m128i_i64[0];
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v87 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v86.m128i_i64[0] - 8 - *(_QWORD *)(v86.m128i_i64[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v64 = *(_QWORD *)(v86.m128i_i64[0] - 8);
    }
    sub_7FF61F55F4AC(v64);
  }
  return a1;
}
