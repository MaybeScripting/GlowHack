// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F2FE2F0(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int128 *v5; // r12
  __int64 v6; // rdi
  unsigned int *v7; // rdx
  int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // r9d
  unsigned int v12; // r10d
  unsigned int v13; // r9d
  __int64 v14; // r9
  unsigned int v15; // r10d
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rdi
  bool v19; // zf
  __int64 v20; // rax
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // r8
  unsigned __int64 v35; // rsi
  __int64 v36; // rdi
  __int64 v37; // rax
  bool v38; // cl
  unsigned __int64 v39; // rax
  __int128 *v40; // rax
  __int64 *v41; // rax
  __int64 *v42; // rsi
  unsigned __int64 *v43; // rcx
  unsigned __int64 *v44; // rax
  __int64 v45; // rdx
  unsigned __int64 v46; // rbx
  _WORD *v47; // rax
  unsigned __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // r14
  __int64 v51; // rax
  unsigned __int64 v52; // rdi
  __int64 v53; // rax
  __int128 *v54; // rsi
  __int128 *v55; // rdi
  __int128 *v56; // rbx
  __int128 *v57; // rcx
  unsigned int v58; // r12d
  __int64 v59; // rdx
  unsigned int v60; // r8d
  unsigned int v61; // r12d
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // rbx
  __int64 v64; // r9
  unsigned int v65; // r10d
  char v66; // r9
  __int64 v67; // r8
  unsigned int v68; // r10d
  unsigned int v69; // eax
  __int64 v70; // rax
  _QWORD *v71; // rax
  __int64 v73; // [rsp+728h] [rbp-58h] BYREF
  __int64 v74; // [rsp+730h] [rbp-50h]
  __int64 v75; // [rsp+738h] [rbp-48h]
  unsigned __int64 v76; // [rsp+740h] [rbp-40h]
  char v77; // [rsp+748h] [rbp-38h]
  _WORD v78[8]; // [rsp+780h] [rbp+0h] BYREF
  __int64 v79[2]; // [rsp+890h] [rbp+110h] BYREF
  char v80; // [rsp+8A0h] [rbp+120h] BYREF
  __int64 v81; // [rsp+8A8h] [rbp+128h] BYREF
  char v82; // [rsp+8B0h] [rbp+130h]
  __int64 v83; // [rsp+8B8h] [rbp+138h]
  __int128 v84[2]; // [rsp+8D8h] [rbp+158h] BYREF
  __int64 v85; // [rsp+8F8h] [rbp+178h]
  __int128 v86; // [rsp+990h] [rbp+210h] BYREF
  __int128 v87; // [rsp+9A0h] [rbp+220h]
  __int128 v88; // [rsp+9B0h] [rbp+230h] BYREF
  _QWORD v89[2]; // [rsp+9C0h] [rbp+240h] BYREF
  __int128 v90; // [rsp+9D0h] [rbp+250h]
  char v91; // [rsp+A58h] [rbp+2D8h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+A68h] [rbp+2E8h]
  char v93[160]; // [rsp+A70h] [rbp+2F0h] BYREF
  int v94[4]; // [rsp+B10h] [rbp+390h] BYREF
  _QWORD v95[3]; // [rsp+B20h] [rbp+3A0h] BYREF
  unsigned __int64 v96; // [rsp+B38h] [rbp+3B8h]
  __int128 v97; // [rsp+B40h] [rbp+3C0h]
  __int64 v98[2]; // [rsp+BF0h] [rbp+470h] BYREF
  __int64 v99; // [rsp+C00h] [rbp+480h] BYREF
  unsigned __int64 v100; // [rsp+C08h] [rbp+488h] BYREF
  __int128 v101; // [rsp+C10h] [rbp+490h] BYREF
  __int64 v102; // [rsp+C20h] [rbp+4A0h]
  unsigned __int64 v103; // [rsp+C28h] [rbp+4A8h]
  __int128 v104; // [rsp+D80h] [rbp+600h] BYREF
  __int128 v105; // [rsp+D90h] [rbp+610h]
  __int64 v106; // [rsp+DB8h] [rbp+638h]
  _QWORD *v107; // [rsp+DC0h] [rbp+640h]
  __int64 v108; // [rsp+DC8h] [rbp+648h]
  __int64 v109; // [rsp+DD0h] [rbp+650h]
  __int64 v110; // [rsp+DE8h] [rbp+668h]

  v110 = -2i64;
  v107 = a2;
  v108 = 0i64;
  v5 = &v101;
  v106 = a3;
  v83 = a1;
  v6 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 )
  {
    v7 = *(unsigned int **)(a3 + 8);
    if ( v7 )
    {
      v8 = *(unsigned __int8 *)(a3 + 16);
      v9 = *(unsigned int *)(a3 + 20);
      v10 = *v7;
      if ( (_BYTE)v8 == 1 )
      {
        v11 = *(_DWORD *)(v6 + v10 + 20);
        if ( (unsigned int)v9 >= v11 )
        {
LABEL_87:
          if ( (unsigned int)v9 >= v11 )
            goto LABEL_101;
          v65 = v9 + *(_DWORD *)(v6 + v10 + 16);
          v66 = 1;
LABEL_92:
          v67 = v6 + *(unsigned int *)(v6 + v10 + 28);
          v68 = *(_DWORD *)(v67 + 4i64 * v65);
          if ( v68 >= (unsigned int)v10 && v68 < v7[1] + (unsigned int)v10 )
            goto LABEL_101;
          if ( v66 )
          {
            if ( (unsigned int)v9 >= *(_DWORD *)(v6 + v10 + 20) )
              goto LABEL_101;
            v69 = *(_DWORD *)(v6 + v10 + 16) + v9;
          }
          else
          {
            if ( (unsigned int)v9 >= *(_DWORD *)(v6 + v10 + 24) )
              goto LABEL_101;
            v69 = *(unsigned __int16 *)(v6 + *(unsigned int *)(v6 + v10 + 36) + 2i64 * (unsigned int)v9);
          }
          v70 = *(unsigned int *)(v67 + 4i64 * v69);
          if ( v70 )
          {
            v108 = v70 + v6;
            goto LABEL_102;
          }
LABEL_101:
          v108 = 0i64;
          goto LABEL_102;
        }
        v12 = v9 + *(_DWORD *)(v6 + v10 + 16);
      }
      else
      {
        v13 = *(_DWORD *)(v6 + v10 + 24);
        if ( (unsigned int)v9 >= v13 )
          goto LABEL_90;
        v12 = *(unsigned __int16 *)(v6 + *(unsigned int *)(v6 + v10 + 36) + 2 * v9);
      }
      v14 = v6 + *(unsigned int *)(v6 + v10 + 28);
      v15 = *(_DWORD *)(v14 + 4i64 * v12);
      if ( v15 >= (unsigned int)v10 && v15 < (unsigned int)v10 + v7[1] )
      {
        if ( (_BYTE)v8 )
        {
          if ( (unsigned int)v9 >= *(_DWORD *)(v6 + v10 + 20) )
            goto LABEL_17;
          v16 = *(_DWORD *)(v6 + v10 + 16) + v9;
        }
        else
        {
          if ( (unsigned int)v9 >= *(_DWORD *)(v6 + v10 + 24) )
            goto LABEL_17;
          v16 = *(unsigned __int16 *)(v6 + *(unsigned int *)(v6 + v10 + 36) + 2 * v9);
        }
        v17 = *(unsigned int *)(v14 + 4i64 * v16);
        if ( v17 )
        {
          v18 = v17 + v6;
          goto LABEL_18;
        }
LABEL_17:
        v18 = 0i64;
LABEL_18:
        LOBYTE(v85) = 0;
        v19 = *(_BYTE *)(a1 + 168) == 1;
        v109 = v18;
        if ( !v19 )
        {
          v26 = 7i64;
          v27 = 0i64;
          v28 = 0i64;
          v29 = 0i64;
          goto LABEL_33;
        }
        LOBYTE(v90) = 0;
        v20 = a1;
        v21 = *(unsigned __int16 *)(a1 + 104);
        if ( v21 < 2 )
        {
          v22 = 7i64;
          v23 = 0i64;
          v24 = 0i64;
          v25 = 0i64;
          goto LABEL_26;
        }
        v30 = *(_QWORD *)(v20 + 112);
        v101 = 0i64;
        v102 = 0i64;
        v103 = 7i64;
        if ( (unsigned __int16)v21 <= 0xFu )
        {
          v102 = (unsigned int)v21 >> 1;
          sub_7FF61F8716B0(&v101, 0i64);
          *((_WORD *)&v101 + ((unsigned int)v21 >> 1)) = 0;
          if ( v103 < 8 )
            goto LABEL_25;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v101, (unsigned int)v21 >> 1, v8, (unsigned int)v21 >> 1, 0);
          if ( v103 < 8 )
          {
LABEL_25:
            sub_7FF61F871010(v5, v30, v21);
            v23 = *((_QWORD *)&v101 + 1);
            v25 = v101;
            v24 = v102;
            v22 = v103;
            v18 = v109;
LABEL_26:
            v73 = v25;
            v74 = v23;
            v75 = v24;
            v76 = v22;
            v77 = 1;
            sub_7FF61F24DE70(&v88, &v73);
            if ( v77 == 1 && v76 >= 8 )
            {
              v31 = v73;
              if ( 2 * v76 + 2 >= 0x1000 )
              {
                if ( (unsigned __int64)(v73 - 8 - *(_QWORD *)(v73 - 8)) >= 0x20 )
                  sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                v31 = *(_QWORD *)(v73 - 8);
              }
              sub_7FF61F55F4AC(v31);
            }
            v28 = *((_QWORD *)&v88 + 1);
            v27 = v88;
            v26 = v89[1];
            v29 = v89[0];
LABEL_33:
            v95[0] = v27;
            v95[1] = v28;
            v95[2] = v29;
            v96 = v26;
            LOBYTE(v97) = 1;
            sub_7FF61F24DE70(v84, v95);
            if ( (_BYTE)v97 == 1 && v96 >= 8 )
            {
              v32 = v95[0];
              if ( 2 * v96 + 2 >= 0x1000 )
              {
                if ( (unsigned __int64)(v95[0] - 8i64 - *(_QWORD *)(v95[0] - 8i64)) >= 0x20 )
                  sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                v32 = *(_QWORD *)(v95[0] - 8i64);
              }
              sub_7FF61F55F4AC(v32);
            }
            v86 = v84[0];
            v87 = v84[1];
            v33 = sub_7FF61F871C40(v18);
            if ( v33
              && (v35 = v33,
                  v36 = v109 + v33,
                  LOBYTE(v34) = 46,
                  v37 = sub_7FF61F578CC0(v109, v109 + v33, v34),
                  v38 = v37 == v36,
                  v39 = v37 - v109,
                  !v38 && v39 != -1i64) )
            {
              if ( v35 < v39 )
                v39 = v35;
              *(_QWORD *)&v88 = v109;
              *((_QWORD *)&v88 + 1) = v39;
            }
            else
            {
              v88 = 0i64;
            }
            sub_7FF61F2B32A0(v98, &v88);
            v40 = &v86;
            if ( *((_QWORD *)&v87 + 1) >= 8ui64 )
              v40 = (__int128 *)v86;
            *(_QWORD *)&v88 = v40;
            *((_QWORD *)&v88 + 1) = v87;
            LOBYTE(v89[0]) = 1;
            v41 = v98;
            if ( v100 >= 8 )
              v41 = (__int64 *)v98[0];
            v73 = (__int64)v41;
            v74 = v99;
            sub_7FF61F2CF7B0(v79, &v73, &v88);
            v42 = v98;
            if ( v82 )
              v42 = v79;
            v43 = &v100;
            if ( v82 )
              v43 = (unsigned __int64 *)&v81;
            v44 = (unsigned __int64 *)&v99;
            v45 = (__int64)&v80;
            if ( v82 )
              v44 = (unsigned __int64 *)&v80;
            if ( *v43 >= 8 )
              v42 = (__int64 *)*v42;
            v46 = *v44;
            v105 = 0i64;
            v104 = 0i64;
            if ( v46 >= 0x7FFFFFFFFFFFFFFFi64 )
              sub_7FF61F21EF20(v43);
            if ( v46 <= 7 )
            {
              *(_QWORD *)&v105 = v46;
              *((_QWORD *)&v105 + 1) = 7i64;
              sub_7FF61F871010(&v104, v42, 2 * v46);
              v47 = &v78[v46 + 768];
              goto LABEL_68;
            }
            v48 = v46 | 7;
            v49 = 0x7FFFFFFFFFFFFFFEi64;
            if ( (v46 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
            {
              v50 = 10i64;
              if ( v48 >= 0xB )
                v50 = v46 | 7;
              v49 = 2 * v50;
              if ( v48 < 0x7FF )
              {
                v52 = sub_7FF61F55F470(v49 + 2);
                goto LABEL_67;
              }
              v45 = 0x7FFFFFFFFFFFFFECi64;
              if ( v48 < 0x7FFFFFFFFFFFFFECi64 )
              {
                v51 = sub_7FF61F55F470(v49 + 41);
                v52 = (v51 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
                *(_QWORD *)(v52 - 8) = v51;
LABEL_67:
                *(_QWORD *)&v104 = v52;
                *(_QWORD *)&v105 = v46;
                *((_QWORD *)&v105 + 1) = v50;
                sub_7FF61F871010(v52, v42, 2 * v46);
                v47 = (_WORD *)(v52 + 2 * v46);
LABEL_68:
                *v47 = 0;
                v53 = v105;
                if ( (unsigned __int64)v105 > v46 - 1 )
                {
                  v54 = &v104;
                  if ( *((_QWORD *)&v105 + 1) >= 8ui64 )
                    v54 = (__int128 *)v104;
                  if ( *((_WORD *)v54 + v46 - 1) )
                    goto LABEL_75;
                  *(_QWORD *)&v105 = v105 - 1;
                  *((_WORD *)v54 + v53 - 1) = 0;
                  v54 = &v104;
                  if ( *((_QWORD *)&v105 + 1) >= 8ui64 )
                    v54 = (__int128 *)v104;
                  v53 = v105;
                  if ( (_QWORD)v105 )
                  {
LABEL_75:
                    v55 = (__int128 *)((char *)v54 + 2 * v53);
                    v56 = v54;
                    do
                    {
                      *(_WORD *)v56 = sub_7FF61F842EE4(*(unsigned __int16 *)v54);
                      v54 = (__int128 *)((char *)v54 + 2);
                      v56 = (__int128 *)((char *)v56 + 2);
                    }
                    while ( v54 != v55 );
                    if ( (_QWORD)v105 )
                    {
                      v57 = &v104;
                      if ( *((_QWORD *)&v105 + 1) >= 8ui64 )
                        v57 = (__int128 *)v104;
                      v58 = -1;
                      v59 = 0i64;
                      do
                      {
                        v60 = *((unsigned __int16 *)v57 + v59);
                        v61 = g_CRC32Table_Text[(unsigned __int8)(v60 ^ v58)] ^ (v58 >> 8) ^ 0xFEA1C0DE;
                        v58 = g_CRC32Table_Text[(v60 >> 8) ^ (unsigned __int8)v61] ^ (v61 >> 8) ^ 0xFEA1C0DE;
                        ++v59;
                      }
                      while ( (_QWORD)v105 != v59 );
                    }
                  }
                  Ldr = NtCurrentPeb()->Ldr;
                  Flink = Ldr->InMemoryOrderModuleList.Flink;
                  sub_7FF61F871010(v95, &Flink[-1], 152i64);
                  sub_7FF61F871010(&v101, &Ldr->InLoadOrderModuleList, 152i64);
                  *((_QWORD *)&v88 + 1) = Flink;
                  sub_7FF61F871010(v89, v95, 152i64);
                  v91 = 1;
                  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
                  sub_7FF61F871010(v93, &v101, 152i64);
                  v93[152] = 1;
                  v94[0] = 0;
                  sub_7FF6202C45F6(0i64, v94, 0i64, v64);
                }
                sub_7FF61F24E1A0();
              }
            }
            sub_7FF61F21EF40(v49, v45);
          }
        }
        v5 = (__int128 *)v101;
        goto LABEL_25;
      }
      if ( (_BYTE)v8 )
      {
        v11 = *(_DWORD *)(v6 + v10 + 20);
        goto LABEL_87;
      }
      v13 = *(_DWORD *)(v6 + v10 + 24);
LABEL_90:
      if ( (unsigned int)v9 >= v13 )
        goto LABEL_101;
      v65 = *(unsigned __int16 *)(v6 + *(unsigned int *)(v6 + v10 + 36) + 2 * v9);
      v66 = 0;
      goto LABEL_92;
    }
  }
LABEL_102:
  v71 = v107;
  *v107 = v108;
  *((_BYTE *)v71 + 40) = 1;
  return v107;
}
