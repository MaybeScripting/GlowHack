// C / Hex-Rays export / saved IDB / unverified pseudocode.
char *__fastcall sub_7FF61F375B50(__int64 a1, char *a2)
{
  __int64 *v2; // r12
  __int64 v3; // r13
  __int64 *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 *v9; // rsi
  __int64 *v10; // rdi
  __int64 v11; // rax
  volatile signed __int32 *v12; // r14
  __int128 *v13; // rsi
  __int64 *v14; // rsi
  __int64 *v15; // rdi
  __int64 v16; // rax
  volatile signed __int32 *v17; // rdi
  char *v18; // rbx
  char *v19; // r13
  char *v20; // rbx
  __int64 v21; // rcx
  void (__fastcall ***v22)(void *, __int64); // rbx
  __int64 *v23; // rax
  __int64 v24; // rdx
  char v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  char v28; // r13
  char *v29; // rbx
  char *v30; // r15
  char *v31; // rsi
  __int64 v32; // rax
  __int64 v33; // r14
  __int64 v34; // r15
  __int64 v35; // rsi
  __int64 v36; // r13
  _QWORD *v37; // rax
  _QWORD *v38; // rdi
  _QWORD *v39; // rbx
  __int64 v41; // [rsp+0h] [rbp-80h] BYREF
  char *v42; // [rsp+38h] [rbp-48h]
  __int64 v43; // [rsp+40h] [rbp-40h]
  __int64 v44; // [rsp+48h] [rbp-38h]
  void (__fastcall ***v45)(void *, __int64); // [rsp+50h] [rbp-30h]
  char *v46; // [rsp+58h] [rbp-28h]
  __int128 v47[3]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v48; // [rsp+90h] [rbp+10h]
  __int128 v49; // [rsp+A0h] [rbp+20h]
  __int128 v50; // [rsp+B0h] [rbp+30h]
  __int128 v51; // [rsp+C0h] [rbp+40h]
  _BYTE v52[40]; // [rsp+D8h] [rbp+58h] BYREF
  _BYTE v53[64]; // [rsp+100h] [rbp+80h]
  __int64 v54; // [rsp+140h] [rbp+C0h]
  char v55; // [rsp+148h] [rbp+C8h]
  __m256i v56; // [rsp+150h] [rbp+D0h] BYREF
  __int128 v57; // [rsp+170h] [rbp+F0h]
  __int128 v58; // [rsp+180h] [rbp+100h]
  __int64 v59; // [rsp+190h] [rbp+110h]
  char *v60; // [rsp+198h] [rbp+118h]
  int v61; // [rsp+1A4h] [rbp+124h] BYREF
  void *v62; // [rsp+1A8h] [rbp+128h] BYREF
  __int64 v63; // [rsp+1B0h] [rbp+130h] BYREF
  __int64 *v64; // [rsp+1B8h] [rbp+138h]
  __int64 *v65; // [rsp+1C0h] [rbp+140h]
  char v66; // [rsp+1C8h] [rbp+148h]
  __int128 v67; // [rsp+1D0h] [rbp+150h] BYREF
  void (__fastcall ***v68)(void *, __int64); // [rsp+1E8h] [rbp+168h] BYREF
  __int128 v69; // [rsp+1F0h] [rbp+170h] BYREF
  char *v70; // [rsp+200h] [rbp+180h]
  _BYTE v71[80]; // [rsp+208h] [rbp+188h]
  char v72; // [rsp+258h] [rbp+1D8h]
  int v73; // [rsp+264h] [rbp+1E4h] BYREF
  __int128 *v74; // [rsp+268h] [rbp+1E8h] BYREF
  char v75[24]; // [rsp+270h] [rbp+1F0h]
  unsigned __int8 v76; // [rsp+288h] [rbp+208h]
  __int64 v77; // [rsp+290h] [rbp+210h]

  v77 = -2i64;
  v5 = (__int64 *)a1;
  (*(void (__fastcall **)(_QWORD, __int128 **, _QWORD, __int64 *, __int64, _QWORD))(**(_QWORD **)(a1 + 16) + 56i64))(
    *(_QWORD *)(a1 + 16),
    &v74,
    0i64,
    &v41 + 12,
    48i64,
    0i64);
  LOBYTE(v57) = v76;
  v60 = a2;
  if ( !v76 )
  {
    v56.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
    v9 = *(__int64 **)&v75[16];
    v10 = *(__int64 **)&v75[8];
    v56.m256i_i64[1] = *(_QWORD *)v75;
    *(_OWORD *)&v56.m256i_u64[2] = *(_OWORD *)&v75[8];
    v11 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v11 + 8) = 1;
    *(_DWORD *)(v11 + 16) = -418917238;
    *(_WORD *)(v11 + 20) = 74;
    *(_QWORD *)v11 = &unk_7FF61F98AA70;
    v74 = (__int128 *)v11;
    if ( v10 == v9 )
    {
      sub_7FF61F225570(&v56.m256i_u64[1], v10, &v74);
    }
    else
    {
      v74 = 0i64;
      *v10 = v11;
      v56.m256i_i64[2] += 8i64;
    }
    if ( v74 )
      (**(void (__fastcall ***)(__int128 *, __int64))v74)(v74, 1i64);
    v71[16] = 0;
    v68 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v69 = *(_OWORD *)&v56.m256i_u64[1];
    v70 = (char *)v56.m256i_i64[3];
    LODWORD(v67) = 187;
    v73 = -1514273378;
    v62 = 0i64;
    v56.m256i_i64[0] = (__int64)&v62;
    v56.m256i_i8[8] = 3;
    v56.m256i_i64[2] = (__int64)&v73;
    v56.m256i_i64[3] = (__int64)&v67;
    sub_7FF61F225AF0(&v56);
    if ( v62 )
    {
      v75[0] = -127;
      v74 = (__int128 *)&unk_7FF61F98A598;
      v75[8] = 3;
      *(_QWORD *)&v75[16] = v62;
      sub_7FF61F225100(v47, &v68, &v74);
      v12 = (volatile signed __int32 *)*((_QWORD *)&v47[1] + 1);
      v13 = *(__int128 **)&v47[2];
      v2 = (__int64 *)*((_QWORD *)&v47[0] + 1);
      v17 = *(volatile signed __int32 **)&v47[1];
      memset((char *)v47 + 8, 0, 32);
      *(_QWORD *)&v47[0] = &unk_7FF61F98AA68;
      v74 = (__int128 *)&unk_7FF61F98A598;
      if ( *(_QWORD *)&v75[16] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v75[16])(*(_QWORD *)&v75[16], 1i64);
      if ( (v71[16] & 1) == 0 )
      {
        v68 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
        v18 = (char *)v69;
        if ( (_QWORD)v69 )
        {
          v19 = (char *)*((_QWORD *)&v69 + 1);
          if ( (_QWORD)v69 != *((_QWORD *)&v69 + 1) )
          {
            do
            {
              if ( *(_QWORD *)v18 )
                (***(void (__fastcall ****)(_QWORD, __int64))v18)(*(_QWORD *)v18, 1i64);
              v18 += 8;
            }
            while ( v18 != v19 );
            v18 = (char *)v69;
          }
          if ( (unsigned __int64)(v70 - v18) >= 0x1000 )
          {
            if ( (unsigned __int64)&v18[-*((_QWORD *)v18 - 1) - 8] >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v18 = (char *)*((_QWORD *)v18 - 1);
          }
          sub_7FF61F55F4AC(v18);
        }
      }
      goto LABEL_81;
    }
    sub_7FF61F2259B0(&v56, "NOT FOUND");
    sub_7FF61F7EAA78(&v56, &_TI2_AVlogic_error_std__);
    goto LABEL_100;
  }
  v6 = *((_QWORD *)&v47[0] + 1);
  v67 = 0i64;
  v7 = v5[3];
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v8 = v5[3];
  }
  else
  {
    v8 = 0i64;
  }
  *(_QWORD *)&v67 = v5[2];
  *((_QWORD *)&v67 + 1) = v8;
  v51 = 0i64;
  v50 = 0i64;
  v49 = 0i64;
  v48 = 0i64;
  memset(v47, 0, sizeof(v47));
  (*(void (__fastcall **)(_QWORD, __int128 **, __int64, __int128 *, __int64))(*(_QWORD *)v67 + 24i64))(
    v67,
    &v74,
    v6,
    v47,
    112i64);
  v12 = (volatile signed __int32 *)v76;
  v71[0] = v76;
  if ( v76 )
  {
    v13 = v74;
    if ( (v76 & 1) != 0 )
      goto LABEL_45;
    goto LABEL_34;
  }
  v68 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  v14 = *(__int64 **)&v75[16];
  v15 = *(__int64 **)&v75[8];
  v69 = *(_OWORD *)v75;
  v70 = *(char **)&v75[16];
  v16 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v16 + 8) = 1;
  *(_DWORD *)(v16 + 16) = -1567122750;
  *(_WORD *)(v16 + 20) = 46;
  *(_QWORD *)v16 = &unk_7FF61F98AA70;
  v74 = (__int128 *)v16;
  if ( v15 == v14 )
  {
    sub_7FF61F225570(&v69, v15, &v74);
  }
  else
  {
    v74 = 0i64;
    *v15 = v16;
    *((_QWORD *)&v69 + 1) += 8i64;
  }
  v13 = (__int128 *)&unk_7FF61F98AA68;
  if ( v74 )
    (**(void (__fastcall ***)(__int128 *, __int64))v74)(v74, 1i64);
  v2 = (__int64 *)v70;
  v70 = 0i64;
  v5 = (__int64 *)*((_QWORD *)&v69 + 1);
  v3 = v69;
  v69 = 0i64;
  if ( (v71[0] & 1) == 0 )
  {
LABEL_34:
    v68 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v20 = (char *)v69;
    if ( (_QWORD)v69 )
    {
      a2 = (char *)*((_QWORD *)&v69 + 1);
      if ( (_QWORD)v69 != *((_QWORD *)&v69 + 1) )
      {
        do
        {
          if ( *(_QWORD *)v20 )
            (***(void (__fastcall ****)(_QWORD, __int64))v20)(*(_QWORD *)v20, 1i64);
          v20 += 8;
        }
        while ( v20 != a2 );
        v20 = (char *)v69;
      }
      if ( (unsigned __int64)(v70 - v20) >= 0x1000 )
      {
        if ( (unsigned __int64)&v20[-*((_QWORD *)v20 - 1) - 8] >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v20 = (char *)*((_QWORD *)v20 - 1);
      }
      sub_7FF61F55F4AC(v20);
    }
  }
LABEL_45:
  if ( (_BYTE)v12 )
  {
    if ( v13 == (__int128 *)112 )
    {
      v21 = *((_QWORD *)&v47[0] + 1);
      v22 = *(void (__fastcall ****)(void *, __int64))&v47[0];
      v23 = (__int64 *)*((_QWORD *)&v47[1] + 1);
      v24 = *(_QWORD *)&v47[1];
      *(_OWORD *)v71 = v47[2];
      *(_OWORD *)&v71[16] = v48;
      *(_OWORD *)&v71[32] = v49;
      *(_OWORD *)&v71[48] = v50;
      *(_OWORD *)&v71[64] = v51;
      v25 = 1;
      goto LABEL_57;
    }
    v69 = 0i64;
    v70 = 0i64;
    v68 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF38;
    v26 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v26 + 8) = 17;
    *(_DWORD *)(v26 + 16) = -1567122750;
    *(_WORD *)(v26 + 20) = 48;
    *(_QWORD *)v26 = &unk_7FF61F98AF28;
    *(_DWORD *)(v26 + 24) = 299;
    *(_QWORD *)v71 = v26;
    v74 = (__int128 *)v26;
    sub_7FF61F225570(&v69, 0i64, &v74);
    if ( v74 )
      (**(void (__fastcall ***)(__int128 *, __int64))v74)(v74, 1i64);
    v2 = (__int64 *)v70;
    v5 = (__int64 *)*((_QWORD *)&v69 + 1);
    v3 = v69;
  }
  v66 = 0;
  v22 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  v62 = &unk_7FF61F98AA68;
  v63 = v3;
  v64 = v5;
  v65 = v2;
  v27 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v27 + 8) = 1;
  *(_DWORD *)(v27 + 16) = -1567122750;
  *(_WORD *)(v27 + 20) = 57;
  *(_QWORD *)v27 = &unk_7FF61F98AA70;
  v68 = (void (__fastcall ***)(void *, __int64))v27;
  if ( v5 == v2 )
  {
    sub_7FF61F225570(&v63, v5, &v68);
  }
  else
  {
    v68 = 0i64;
    *v5 = v27;
    ++v64;
  }
  if ( v68 )
    (**v68)(v68, 1i64);
  v23 = v65;
  v21 = v63;
  v24 = (__int64)v64;
  v25 = 0;
LABEL_57:
  v72 = v25;
  v68 = v22;
  *(_QWORD *)&v69 = v21;
  *((_QWORD *)&v69 + 1) = v24;
  v70 = (char *)v23;
  v17 = (volatile signed __int32 *)*((_QWORD *)&v67 + 1);
  if ( *((_QWORD *)&v67 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v67 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
      if ( !_InterlockedDecrement(v17 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8i64))(v17);
    }
  }
  v28 = v72;
  if ( v72 )
  {
    v45 = v68;
    v43 = *((_QWORD *)&v69 + 1);
    v44 = v69;
    v42 = v70;
    a2 = *(char **)v71;
    v56 = *(__m256i *)&v71[8];
    v57 = *(_OWORD *)&v71[40];
    v58 = *(_OWORD *)&v71[56];
    v59 = *(_QWORD *)&v71[72];
    if ( (v72 & 1) != 0 )
      goto LABEL_79;
    goto LABEL_68;
  }
  v73 = 188;
  v61 = -1514273378;
  *(_QWORD *)&v67 = 0i64;
  v74 = &v67;
  v75[0] = 3;
  *(_QWORD *)&v75[8] = &v61;
  *(_QWORD *)&v75[16] = &v73;
  sub_7FF61F225AF0(&v74);
  if ( !(_QWORD)v67 )
  {
LABEL_100:
    sub_7FF61F2259B0(&v74, "NOT FOUND");
    sub_7FF61F7EAA78(&v74, &_TI2_AVlogic_error_std__);
    goto LABEL_101;
  }
  LOBYTE(v63) = -127;
  v62 = &unk_7FF61F98A598;
  LOBYTE(v64) = 3;
  v65 = (__int64 *)v67;
  sub_7FF61F225100(v47, &v68, &v62);
  v12 = (volatile signed __int32 *)*((_QWORD *)&v47[1] + 1);
  v13 = *(__int128 **)&v47[2];
  v2 = (__int64 *)*((_QWORD *)&v47[0] + 1);
  v17 = *(volatile signed __int32 **)&v47[1];
  memset((char *)v47 + 8, 0, 32);
  *(_QWORD *)&v47[0] = &unk_7FF61F98AA68;
  v62 = &unk_7FF61F98A598;
  if ( v65 )
    (*(void (__fastcall **)(__int64 *, __int64))*v65)(v65, 1i64);
  if ( (v72 & 1) == 0 )
  {
LABEL_68:
    v68 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v29 = (char *)v69;
    if ( (_QWORD)v69 )
    {
      v46 = a2;
      v30 = (char *)*((_QWORD *)&v69 + 1);
      if ( (_QWORD)v69 != *((_QWORD *)&v69 + 1) )
      {
        do
        {
          if ( *(_QWORD *)v29 )
            (***(void (__fastcall ****)(_QWORD, __int64))v29)(*(_QWORD *)v29, 1i64);
          v29 += 8;
        }
        while ( v29 != v30 );
        v29 = (char *)v69;
      }
      a2 = v46;
      if ( (unsigned __int64)(v70 - v29) >= 0x1000 )
      {
        if ( (unsigned __int64)&v29[-*((_QWORD *)v29 - 1) - 8] >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v29 = (char *)*((_QWORD *)v29 - 1);
      }
      sub_7FF61F55F4AC(v29);
    }
  }
LABEL_79:
  if ( v28 )
  {
    v54 = v59;
    *(_OWORD *)&v53[48] = v58;
    *(_OWORD *)&v53[32] = v57;
    *(__m256i *)v53 = v56;
    *(_QWORD *)v52 = v45;
    *(_QWORD *)&v52[8] = v44;
    *(_QWORD *)&v52[16] = v43;
    *(_QWORD *)&v52[24] = v42;
    *(_QWORD *)&v52[32] = a2;
    v31 = v60;
    *((_QWORD *)v60 + 12) = *((_QWORD *)&v58 + 1);
    *((_QWORD *)v31 + 13) = v54;
    *((_OWORD *)v31 + 5) = *(_OWORD *)&v53[40];
    *((_OWORD *)v31 + 4) = *(_OWORD *)&v53[24];
    *((_OWORD *)v31 + 3) = *(_OWORD *)&v53[8];
    *((_QWORD *)v31 + 4) = *(_QWORD *)&v52[32];
    *((_QWORD *)v31 + 5) = *(_QWORD *)v53;
    *((_OWORD *)v31 + 1) = *(_OWORD *)&v52[16];
    *(_OWORD *)v31 = *(_OWORD *)v52;
    v31[112] = 1;
    return v31;
  }
LABEL_81:
  v55 = 0;
  *(_QWORD *)&v52[8] = v2;
  *(_QWORD *)&v52[16] = v17;
  *(_QWORD *)&v52[24] = v12;
  *(_QWORD *)v52 = &unk_7FF61F98A590;
  *(_QWORD *)&v52[32] = v13;
  v32 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v32 + 8) = 1;
  *(_DWORD *)(v32 + 16) = 1528026707;
  *(_WORD *)(v32 + 20) = 503;
  *(_QWORD *)v32 = &unk_7FF61F98AA70;
  v68 = (void (__fastcall ***)(void *, __int64))v32;
  if ( v17 == v12 )
  {
    sub_7FF61F225570(&v52[8], v17, &v68);
  }
  else
  {
    v68 = 0i64;
    *(_QWORD *)v17 = v32;
    *(_QWORD *)&v52[16] += 8i64;
  }
  if ( v68 )
    (**v68)(v68, 1i64);
  v68 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993600;
  v33 = *(_QWORD *)&v52[24];
  v34 = *(_QWORD *)&v52[32];
  v35 = *(_QWORD *)&v52[8];
  v36 = *(_QWORD *)&v52[16];
  memset(&v52[8], 0, 32);
  *((_QWORD *)&v69 + 1) = v35;
  v70 = (char *)v36;
  *(_QWORD *)v71 = v33;
  *(_QWORD *)&v69 = &unk_7FF61F98A590;
  *(_QWORD *)&v71[8] = v34;
  v37 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
  *v37 = &unk_7FF61F993600;
  v37[2] = v35;
  v37[3] = v36;
  v37[4] = v33;
  v37[1] = &unk_7FF61F98A590;
  v37[5] = v34;
  v31 = v60;
  *(_QWORD *)v60 = &off_7FF61FA4D0F0;
  *((_QWORD *)v31 + 1) = v37;
  v31[112] = 0;
  if ( (v55 & 1) == 0 )
  {
    *(_QWORD *)v52 = &unk_7FF61F98AA68;
    v38 = *(_QWORD **)&v52[8];
    if ( *(_QWORD *)&v52[8] )
    {
      v39 = *(_QWORD **)&v52[16];
      if ( *(_QWORD *)&v52[8] != *(_QWORD *)&v52[16] )
      {
        do
        {
          if ( *v38 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v38)(*v38, 1i64);
          ++v38;
        }
        while ( v38 != v39 );
        v38 = *(_QWORD **)&v52[8];
      }
      if ( *(_QWORD *)&v52[24] - (_QWORD)v38 < 0x1000ui64 )
        goto LABEL_97;
      if ( (unsigned __int64)v38 - *(v38 - 1) - 8 < 0x20 )
      {
        v38 = (_QWORD *)*(v38 - 1);
LABEL_97:
        sub_7FF61F55F4AC(v38);
        return v31;
      }
LABEL_101:
      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
    }
  }
  return v31;
}
