void __fastcall sub_7FF61F3AEEF0(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 *v2; // rsi
  unsigned __int64 v3; // r14
  signed __int64 v4; // r12
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  __int64 v8; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // r13
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r8
  int *v17; // rbx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int64 v22; // rdi
  __int64 v23; // r13
  unsigned __int64 v24; // r10
  int v25; // r15d
  unsigned __int64 v26; // r12
  unsigned int v27; // r11d
  int v28; // edi
  _DWORD *v29; // r9
  unsigned __int64 v30; // r10
  int *v31; // r12
  unsigned __int64 v32; // r14
  __int64 v33; // rax
  _BYTE *v34; // r9
  _BYTE *v35; // r13
  char v36; // di
  _BYTE *v37; // r15
  unsigned int v38; // r12d
  _BYTE *v39; // r9
  _BYTE *v40; // r14
  unsigned __int64 v41; // rcx
  __int64 v42; // r9
  unsigned __int64 v43; // r11
  __int64 v44; // rdi
  __int64 v45; // r8
  __int64 v46; // r9
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rbx
  unsigned __int64 v49; // r10
  unsigned __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r13
  unsigned __int64 v53; // r9
  int *v54; // r10
  __int64 v55; // r11
  _BOOL8 v56; // r15
  bool v57; // cf
  int v58; // esi
  int v59; // r13d
  int v60; // r13d
  unsigned __int64 v61; // r14
  __int64 v62; // rdi
  _DWORD *v63; // rbx
  int v64; // edx
  unsigned int v65; // eax
  unsigned int v66; // r15d
  unsigned int v67; // edx
  unsigned int v68; // r15d
  int v69; // edi
  int v70; // edi
  _DWORD *v71; // r14
  char v72; // dl
  unsigned int v73; // r15d
  unsigned int v74; // edi
  char v75; // r9
  int v76; // r11d
  __int64 v77; // r13
  unsigned __int64 v78; // rdi
  int v79; // r10d
  unsigned __int64 v80; // rdx
  int *v81; // r8
  int v82; // r11d
  __int64 v83; // r10
  int v84; // eax
  unsigned __int64 v85; // rdx
  __int64 v86; // rbx
  unsigned __int64 v87; // r8
  unsigned __int64 v88; // rcx
  __int64 v89; // rbx
  unsigned __int64 v90; // [rsp+30h] [rbp-40h]
  int *v91; // [rsp+40h] [rbp-30h]
  _DWORD *v92; // [rsp+48h] [rbp-28h]
  unsigned int v93; // [rsp+54h] [rbp-1Ch]
  unsigned __int64 v94; // [rsp+58h] [rbp-18h]
  unsigned __int64 v95; // [rsp+58h] [rbp-18h]
  unsigned __int64 *v96; // [rsp+58h] [rbp-18h]
  unsigned __int64 v97; // [rsp+60h] [rbp-10h]
  int v98; // [rsp+6Ch] [rbp-4h]

  v2 = a1;
  v3 = a1[3];
  v4 = a2 - v3;
  if ( a2 > v3 )
  {
    if ( (v3 ^ 0x7FFFFFFFFFFFFFFFi64) < v4 )
      sub_7FF61F3AF700();
    v5 = *a1;
    v6 = (a2 + 31) >> 5;
    v7 = a1[1];
    v8 = v7 - *a1;
    v9 = v6 - (v8 >> 2);
    if ( v6 < v8 >> 2 )
    {
      v10 = v5 + 4 * v6;
LABEL_5:
      v2[1] = v10;
      goto LABEL_41;
    }
    if ( v6 > v8 >> 2 )
    {
      v18 = (__int64)(a1[2] - v5) >> 2;
      if ( v18 >= v6 )
      {
        sub_7FF61F8716B0(v2[1], 0i64);
        v10 = v7 + 4 * v9;
        goto LABEL_5;
      }
      v19 = v18 + (v18 >> 1);
      v94 = v6;
      if ( v19 <= v6 )
        v19 = v6;
      v20 = 4 * v19;
      if ( v19 < 0x400 )
      {
        v22 = sub_7FF61F55F470(v20);
      }
      else
      {
        v21 = sub_7FF61F55F470(v20 + 39);
        v22 = (v21 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v22 - 8) = v21;
      }
      sub_7FF61F8716B0(v22 + v8, 0i64);
      sub_7FF61F871010(v22, *v2, v2[1] - *v2);
      v41 = *v2;
      if ( *v2 )
      {
        if ( v2[2] - v41 >= 0x1000 )
        {
          if ( v41 - 8 - *(_QWORD *)(v41 - 8) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v41 = *(_QWORD *)(v41 - 8);
        }
        sub_7FF61F55F4AC(v41);
      }
      *v2 = v22;
      v2[1] = v22 + 4 * v94;
      v2[2] = v22 + 4 * v19;
    }
LABEL_41:
    v42 = v2[3];
    if ( v42 )
    {
      v43 = *v2;
      v44 = ((unsigned __int64)v42 >> 5) - 0x800000000000000i64;
      if ( v42 >= 0 )
        v44 = (unsigned __int64)v42 >> 5;
      v45 = v2[3] & 0x1F;
      v46 = v4 + v42;
      v47 = v3 >> 5;
      v48 = (v3 >> 5) | 0xF800000000000000ui64;
      v49 = v3 >> 5;
      if ( (v3 & 0x8000000000000000ui64) != 0i64 )
        v49 = (v3 >> 5) | 0xF800000000000000ui64;
      v2[3] = v46;
      v50 = v3 & 0x1F;
      if ( v44 ^ v49 | v45 ^ v50 )
      {
        v96 = v2;
        v51 = v46 & 0x1F;
        v52 = ((unsigned __int64)v46 >> 5) | 0x3800000000000000i64;
        if ( v46 >= 0 )
          v52 = (unsigned __int64)v46 >> 5;
        v53 = v43 + 4 * v49;
        v54 = (int *)(v43 + 4 * v52);
        v55 = v43 + 4 * v44;
        do
        {
          v57 = v45-- == 0;
          v56 = !v57;
          if ( v57 )
            v45 = 31i64;
          v57 = v51-- == 0;
          if ( v57 )
            v51 = 31i64;
          v54 = &v54[!v57 - 1];
          v58 = *(_DWORD *)(v55 + 4 * v56 - 4);
          v59 = 1 << v51;
          if ( _bittest(&v58, v45) )
            v60 = *v54 | v59;
          else
            v60 = *v54 & ~v59;
          v55 = v55 + 4 * v56 - 4;
          *v54 = v60;
        }
        while ( v50 != v45 || v53 != v55 );
        v2 = v96;
      }
    }
    else
    {
      v2[3] = v4;
      v47 = v3 >> 5;
      v48 = (v3 >> 5) | 0xF800000000000000ui64;
      v50 = v3 & 0x1F;
    }
    if ( (v3 & 0x8000000000000000ui64) == 0i64 )
      v48 = v47;
    v61 = ((v50 + v4) >> 5) | 0xF800000000000000ui64;
    if ( v50 >= -v4 )
      v61 = (v50 + v4) >> 5;
    if ( v4 >= 0 )
      v61 = (v50 + v4) >> 5;
    v62 = ((_BYTE)v50 + (_BYTE)v4) & 0x1F;
    if ( v61 | v62 ^ v50 )
    {
      v63 = (_DWORD *)(*v2 + 4 * v48);
      v64 = ~(-1 << v50);
      if ( v61 )
      {
        *v63 &= v64;
        sub_7FF61F8716B0(v63 + 1, 0i64);
        if ( !v62 )
          return;
        v63 += v61;
        v65 = ~(0xFFFFFFFF >> -(char)v62);
      }
      else
      {
        v65 = v64 | ~(0xFFFFFFFF >> -(char)v62);
      }
      goto LABEL_108;
    }
    return;
  }
  if ( a2 < v3 )
  {
    v11 = v3 >> 5;
    v12 = v3 >> 5;
    if ( (v3 & 0x8000000000000000ui64) != 0i64 )
      v12 = (v3 >> 5) - 0x800000000000000i64;
    v13 = a1[3] & 0x1F;
    v14 = (a2 >> 5) | 0xF800000000000000ui64;
    if ( (a2 & 0x8000000000000000ui64) == 0i64 )
      v14 = a2 >> 5;
    v15 = *v2;
    v16 = a2 & 0x1F;
    if ( (v12 & 0x400000000000000i64) != 0 )
      v11 = (v3 >> 5) - 0x800000000000000i64;
    if ( v16 != v13 || v14 != v11 )
    {
      if ( v11 == v12 )
      {
        v17 = (int *)(v15 + 4 * v14);
      }
      else
      {
        v95 = v16 - v13;
        v92 = (_DWORD *)(v15 + 4 * v12);
        v23 = 4 * v12 - 4 * v11;
        v91 = (int *)(v15 + 4 * v14);
        v24 = ((unsigned __int64)(8 * v23) >> 5) | 0x3800000000000000i64;
        if ( v16 >= -8 * v23 )
          v24 = (unsigned __int64)(8 * v23) >> 5;
        if ( v23 >= 0 )
          v24 = (unsigned __int64)(8 * v23) >> 5;
        v25 = -1 << v13;
        v26 = a2 & 0x1F;
        v27 = 0xFFFFFFFF >> -(char)v16;
        if ( (a2 & 0x1F) == 0 )
          v27 = 0;
        v90 = v3 & 0x1F;
        v93 = 0xFFFFFFFF >> -(char)v13;
        v28 = -1 << v26;
        v29 = (_DWORD *)(v15 + 4 * v11);
        v17 = &v91[v24];
        v30 = a2 & 0x1F;
        v57 = v26 == 0;
        v31 = v91;
        if ( v91 == &v17[-v57] )
        {
          v66 = *v29 & v25;
          v67 = v66 >> (v90 - v16);
          v68 = v66 << (v16 - v90);
          if ( v16 < v90 )
            v68 = v67;
          if ( !v30 )
            v28 = 0;
          v69 = v27 | v28;
          v16 = v30;
          v70 = (v3 & 0x1F) != 0 ? ((*v92 & v93) << (v30 - v90)) | *v91 & v69 : *v91 & v69;
          *v91 = v68 | v70;
        }
        else
        {
          v98 = v28;
          v97 = a2 & 0x1F;
          v32 = v3 & 7;
          if ( v32 == (a2 & 7) )
          {
            v33 = (unsigned int)v90 >> 3;
            v34 = (char *)v29 + v33;
            v35 = (char *)v92 + v33;
            if ( v32 )
            {
              v36 = -1 << v32;
              v37 = (char *)v91 + ((unsigned int)v16 >> 3);
              v38 = 0xFFu >> (8 - v32);
              *v37 = v38 & *v37 | (-1 << v32) & *v34;
              v39 = v34 + 1;
              v40 = (_BYTE *)(v35 - v39);
              sub_7FF61F871010(v37 + 1, v39, v35 - v39);
              v40[(_QWORD)v37 + 1] = v40[(_QWORD)v37 + 1] & v36 | *v35 & v38;
            }
            else
            {
              sub_7FF61F871010((char *)v91 + ((unsigned int)v16 >> 3), v34, v35 - v34);
            }
          }
          else
          {
            v71 = v29 + 1;
            if ( (unsigned int)v16 >= (unsigned int)v90 )
            {
              v80 = 32 - v95;
              *v91 = ((*v29 & v25) << v95) | *v91 & v27;
              v81 = v91 + 1;
              v82 = *v29 >> -(char)v95;
              if ( v71 != v92 )
              {
                v83 = 4i64;
                do
                {
                  *v81 = v82 | (v29[(unsigned __int64)v83 / 4] << v95);
                  v82 = v29[(unsigned __int64)v83 / 4] >> v80;
                  ++v81;
                  v83 += 4i64;
                }
                while ( v23 != v83 );
                v31 = v81 - 1;
              }
              if ( v90 >= v80 )
              {
                *v81 = v82 | (*v92 << v95);
                if ( v90 != v80 )
                  v31[2] = (*v92 >> v80) ^ v28 & ((*v92 >> v80) ^ v31[2]);
              }
              else
              {
                v84 = v90 ? ((*v92 & v93) << v95) | v82 | *v81 & v28 : v82 | *v81 & v28;
                *v81 = v84;
              }
            }
            else
            {
              v72 = v90 - v16;
              v73 = 0xFFFFFFFF >> (v90 - v16);
              v74 = (*v29 & (unsigned int)(-1 << v13)) >> (v90 - v16);
              v75 = 32 - (v90 - v16);
              v76 = v74 | *v91 & v27;
              *v91 = v76;
              if ( v71 != v92 )
              {
                v77 = v23 - 4;
                v78 = 0i64;
                do
                {
                  v91[v78 / 4] = (v71[v78 / 4] << v75) | v73 & v76;
                  v76 = (v71[v78 / 4] >> v72) | ~v73 & v91[v78 / 4 + 1];
                  v91[v78 / 4 + 1] = v76;
                  v78 += 4i64;
                }
                while ( v77 != v78 );
                v91 = (int *)((char *)v91 + v78);
              }
              v79 = (v93 & *v92) << v75;
              if ( (unsigned int)v90 >= (unsigned int)v16 )
              {
                *v91 = v73 & v76 | v79;
                if ( v16 )
                  v91[1] = ((*v92 & v93) >> v72) | v91[1] & v98;
              }
              else
              {
                *v91 = (v73 | v98) & v76 | v79;
              }
            }
          }
          v16 = v97;
        }
      }
      v85 = *v2;
      v86 = v16 + 8 * ((_QWORD)v17 - *v2);
      if ( v86 < 0 )
        sub_7FF61F3AF700();
      v87 = (unsigned __int64)(v86 + 31) >> 5;
      if ( v87 < (__int64)(v2[1] - v85) >> 2 )
      {
        v88 = v85 + 4 * v87;
        if ( v88 != v2[1] )
          v2[1] = v88;
      }
      v2[3] = v86;
      v89 = v86 & 0x1F;
      if ( v89 )
      {
        v65 = ~(-1 << v89);
        v63 = (_DWORD *)(v85 + 4 * v87 - 4);
LABEL_108:
        *v63 &= v65;
      }
    }
  }
}
