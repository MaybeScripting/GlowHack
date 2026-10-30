// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F373170(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r12
  __int64 v3; // r13
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rdx
  char v9; // r15
  __int64 v10; // rdx
  __int128 v11; // rdi
  __int64 v12; // rax
  _QWORD *v13; // r14
  _QWORD *v14; // rsi
  __int64 v15; // rbx
  volatile signed __int32 *v16; // r15
  __int128 v17; // rdi
  __int64 v18; // rax
  void *v19; // r14
  __int64 v20; // rsi
  __int64 *v21; // rbx
  __int64 v22; // rax
  __int128 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rax
  volatile signed __int32 *v26; // rdi
  void *v27; // r12
  char v28; // r14
  void *v29; // rax
  volatile signed __int32 *v30; // rbx
  char v31; // r15
  __int64 *v32; // rsi
  __int64 *v33; // rbx
  __int64 v34; // rax
  __int64 v35; // r15
  __int128 v36; // kr40_16
  volatile signed __int32 *v37; // r14
  __int64 v38; // rax
  __int64 v39; // rax
  __int128 v40; // xmm0
  volatile signed __int32 *v41; // rbx
  __int64 v42; // r14
  void *v43; // rbx
  __int128 v44; // rdi
  __int64 v45; // rax
  __int64 v46; // rax
  unsigned __int8 v47; // r14
  __int128 v48; // kr50_16
  volatile signed __int32 *v49; // rbx
  __int64 v50; // rax
  __int64 v51; // rax
  __int128 v52; // xmm0
  volatile signed __int32 *v53; // rbx
  __int64 v54; // rbx
  volatile signed __int32 *v55; // rdi
  volatile signed __int32 *v56; // rdi
  __int128 v57; // kr70_16
  __int128 v58; // kr80_16
  char v59; // r15
  _QWORD *v60; // rbx
  __int64 v61; // r14
  char v63[152]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v64[168]; // [rsp+C8h] [rbp+48h] BYREF
  void *v65; // [rsp+170h] [rbp+F0h] BYREF
  __int64 v66; // [rsp+178h] [rbp+F8h] BYREF
  __int128 v67; // [rsp+180h] [rbp+100h]
  char v68; // [rsp+190h] [rbp+110h]
  __m256i v69; // [rsp+218h] [rbp+198h] BYREF
  __int128 v70; // [rsp+238h] [rbp+1B8h]
  __int128 v71; // [rsp+248h] [rbp+1C8h]
  __int128 v72; // [rsp+258h] [rbp+1D8h]
  __int128 v73; // [rsp+268h] [rbp+1E8h]
  __int128 v74; // [rsp+278h] [rbp+1F8h]
  __int128 v75; // [rsp+288h] [rbp+208h]
  __int128 v76; // [rsp+298h] [rbp+218h]
  __int64 v77; // [rsp+2A8h] [rbp+228h]
  char v78; // [rsp+2B0h] [rbp+230h]
  __m256 v79; // [rsp+2B8h] [rbp+238h] BYREF
  __int128 v80; // [rsp+2D8h] [rbp+258h]
  __int128 v81; // [rsp+2E8h] [rbp+268h]
  __int128 v82; // [rsp+2F8h] [rbp+278h]
  __int128 v83; // [rsp+308h] [rbp+288h]
  __int128 v84; // [rsp+318h] [rbp+298h]
  __int128 v85; // [rsp+328h] [rbp+2A8h]
  __int128 v86; // [rsp+338h] [rbp+2B8h]
  __int64 v87; // [rsp+348h] [rbp+2C8h]
  char v88; // [rsp+350h] [rbp+2D0h]
  __m256 v89; // [rsp+370h] [rbp+2F0h] BYREF
  __int128 v90; // [rsp+390h] [rbp+310h]
  __int128 v91; // [rsp+3A0h] [rbp+320h]
  __int128 v92; // [rsp+3B0h] [rbp+330h]
  __int128 v93; // [rsp+3C0h] [rbp+340h]
  __int128 v94; // [rsp+3D0h] [rbp+350h]
  char v95; // [rsp+3E0h] [rbp+360h]
  char v96; // [rsp+420h] [rbp+3A0h]
  char v97[7]; // [rsp+421h] [rbp+3A1h]
  __int128 v98; // [rsp+428h] [rbp+3A8h]
  __int64 v99; // [rsp+438h] [rbp+3B8h] BYREF
  char v100[153]; // [rsp+440h] [rbp+3C0h] BYREF
  char v101[7]; // [rsp+4D9h] [rbp+459h]
  char v102; // [rsp+4E0h] [rbp+460h]
  __int64 v103[2]; // [rsp+4F0h] [rbp+470h] BYREF
  __int128 v104; // [rsp+500h] [rbp+480h]
  char v105; // [rsp+510h] [rbp+490h]
  _QWORD *v106; // [rsp+518h] [rbp+498h]
  __m256i v107; // [rsp+520h] [rbp+4A0h] BYREF
  __int128 v108; // [rsp+540h] [rbp+4C0h]
  __int128 v109; // [rsp+550h] [rbp+4D0h]
  __int128 v110; // [rsp+560h] [rbp+4E0h]
  __int128 v111; // [rsp+570h] [rbp+4F0h]
  __int128 v112; // [rsp+580h] [rbp+500h]
  __int128 v113; // [rsp+590h] [rbp+510h]
  __int128 v114; // [rsp+5A0h] [rbp+520h]
  __int64 v115; // [rsp+5B0h] [rbp+530h]
  char v116; // [rsp+5D0h] [rbp+550h]
  char v117[7]; // [rsp+5D1h] [rbp+551h]
  char v118; // [rsp+5D8h] [rbp+558h]
  void *v119; // [rsp+5E8h] [rbp+568h]
  __int64 v120; // [rsp+5F0h] [rbp+570h] BYREF
  __int128 v121; // [rsp+5F8h] [rbp+578h]
  char v122; // [rsp+608h] [rbp+588h]
  __m256 v123; // [rsp+610h] [rbp+590h] BYREF
  char v124; // [rsp+630h] [rbp+5B0h]
  unsigned __int8 v125; // [rsp+6C8h] [rbp+648h]
  __m256 v126; // [rsp+6D0h] [rbp+650h] BYREF
  __int128 v127; // [rsp+6F0h] [rbp+670h]
  __int128 v128; // [rsp+700h] [rbp+680h]
  __int128 v129; // [rsp+710h] [rbp+690h]
  __int128 v130; // [rsp+720h] [rbp+6A0h]
  __int128 v131; // [rsp+730h] [rbp+6B0h]
  __int128 v132; // [rsp+740h] [rbp+6C0h]
  __int128 v133; // [rsp+750h] [rbp+6D0h]
  __int64 v134; // [rsp+760h] [rbp+6E0h]
  char v135; // [rsp+780h] [rbp+700h]
  char v136[7]; // [rsp+781h] [rbp+701h]
  char v137[24]; // [rsp+788h] [rbp+708h] BYREF
  char v138[160]; // [rsp+7A0h] [rbp+720h] BYREF
  char v139; // [rsp+840h] [rbp+7C0h]
  char v140; // [rsp+848h] [rbp+7C8h]
  void *v141; // [rsp+850h] [rbp+7D0h] BYREF
  volatile signed __int32 *v142; // [rsp+858h] [rbp+7D8h]
  __int64 v143; // [rsp+868h] [rbp+7E8h]

  v143 = -2i64;
  v6 = sub_7FF61F55F470(40i64);
  *(_QWORD *)(v6 + 8) = 0x100000001i64;
  *(_QWORD *)v6 = &unk_7FF61F98C5D0;
  *(_DWORD *)(v6 + 16) = *(_DWORD *)(a1 + 8);
  *(_BYTE *)(v6 + 20) = *(_BYTE *)(a1 + 12);
  *(_OWORD *)(v6 + 24) = 0i64;
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v8 = *(_QWORD *)(a1 + 24);
  }
  else
  {
    v8 = 0i64;
  }
  *(_QWORD *)(v6 + 24) = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(v6 + 32) = v8;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v141 = (void *)(v6 + 16);
  v142 = (volatile signed __int32 *)v6;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v6 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v6)(v6);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v6 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8i64))(v6);
  }
  sub_7FF61F2A9750((__int64)&v141, (__int64)&v89);
  v9 = v95;
  LOBYTE(v132) = v95;
  v106 = a2;
  if ( v95 )
  {
    v131 = v94;
    v130 = v93;
    v129 = v92;
    v128 = v91;
    v127 = v90;
    v126 = v89;
    v10 = *(_QWORD *)&v89.m256_f32[6];
    *(_QWORD *)&v11 = *(_QWORD *)&v89.m256_f32[6];
    if ( (v95 & 1) != 0 )
      goto LABEL_27;
    goto LABEL_16;
  }
  *(_QWORD *)v126.m256_f32 = &unk_7FF61F98AA68;
  v11 = *(_OWORD *)&v89.m256_f32[4];
  *(_OWORD *)&v126.m256_f32[2] = *(_OWORD *)&v89.m256_f32[2];
  *(_QWORD *)&v126.m256_f32[6] = *(_QWORD *)&v89.m256_f32[6];
  v12 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v12 + 8) = 1;
  *(_DWORD *)(v12 + 16) = 1780122670;
  *(_WORD *)(v12 + 20) = 315;
  *(_QWORD *)v12 = &unk_7FF61F98AA70;
  *(_QWORD *)v89.m256_f32 = v12;
  if ( (_QWORD)v11 == *((_QWORD *)&v11 + 1) )
  {
    sub_7FF61F225570(&v126.m256_f32[2], v11, &v89);
  }
  else
  {
    *(_QWORD *)v89.m256_f32 = 0i64;
    *(_QWORD *)v11 = v12;
    *(_QWORD *)&v126.m256_f32[4] += 8i64;
  }
  if ( *(_QWORD *)v89.m256_f32 )
    (***(void (__fastcall ****)(_QWORD, __int64))v89.m256_f32)(*(_QWORD *)v89.m256_f32, 1i64);
  v2 = *(_QWORD *)&v126.m256_f32[6];
  a1 = *(_QWORD *)&v126.m256_f32[4];
  v3 = *(_QWORD *)&v126.m256_f32[2];
  memset(&v126.m256_f32[2], 0, 24);
  v10 = 0i64;
  if ( (v132 & 1) == 0 )
  {
LABEL_16:
    *(_QWORD *)v126.m256_f32 = &unk_7FF61F98AA68;
    v13 = *(_QWORD **)&v126.m256_f32[2];
    if ( *(_QWORD *)&v126.m256_f32[2] )
    {
      v14 = *(_QWORD **)&v126.m256_f32[4];
      if ( *(_QWORD *)&v126.m256_f32[2] != *(_QWORD *)&v126.m256_f32[4] )
      {
        do
        {
          if ( *v13 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v13)(*v13, 1i64);
          ++v13;
        }
        while ( v13 != v14 );
        v13 = *(_QWORD **)&v126.m256_f32[2];
        v10 = *(_QWORD *)&v126.m256_f32[6];
      }
      if ( (unsigned __int64)(v10 - (_QWORD)v13) >= 0x1000 )
      {
        if ( (unsigned __int64)v13 - *(v13 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v13 = (_QWORD *)*(v13 - 1);
      }
      sub_7FF61F55F4AC(v13);
    }
  }
LABEL_27:
  if ( !v9 )
  {
LABEL_45:
    LOBYTE(v80) = 0;
    *(_QWORD *)v79.m256_f32 = &unk_7FF61F98AA68;
    *(_QWORD *)&v79.m256_f32[2] = v3;
    *(_QWORD *)&v79.m256_f32[4] = a1;
    *(_QWORD *)&v79.m256_f32[6] = v2;
    v25 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v25 + 8) = 1;
    *(_DWORD *)(v25 + 16) = 1780122670;
    *(_WORD *)(v25 + 20) = 326;
    *(_QWORD *)v25 = &unk_7FF61F98AA70;
    *(_QWORD *)v126.m256_f32 = v25;
    if ( a1 == v2 )
    {
      sub_7FF61F225570(&v79.m256_f32[2], a1, &v126);
    }
    else
    {
      *(_QWORD *)v126.m256_f32 = 0i64;
      *(_QWORD *)a1 = v25;
      *(_QWORD *)&v79.m256_f32[4] += 8i64;
    }
    if ( *(_QWORD *)v126.m256_f32 )
      (***(void (__fastcall ****)(_QWORD, __int64))v126.m256_f32)(*(_QWORD *)v126.m256_f32, 1i64);
    *(_QWORD *)v126.m256_f32 = &unk_7FF61F98AA68;
    *(_OWORD *)&v126.m256_f32[2] = *(_OWORD *)&v79.m256_f32[2];
    *(_QWORD *)&v126.m256_f32[6] = *(_QWORD *)&v79.m256_f32[6];
    v140 = 0;
    goto LABEL_51;
  }
  sub_7FF61F2A9340((__int64)&v141, (__int64)&v107, v11, (__int64)&v89, 88i64);
  v124 = v108;
  if ( !(_BYTE)v108 )
  {
    *(_QWORD *)v123.m256_f32 = &unk_7FF61F98AA68;
    v17 = *(_OWORD *)&v107.m256i_u64[2];
    *(_QWORD *)&v123.m256_f32[2] = v107.m256i_i64[1];
    *(_OWORD *)&v123.m256_f32[4] = *(_OWORD *)&v107.m256i_u64[2];
    v18 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v18 + 8) = 1;
    *(_DWORD *)(v18 + 16) = -1961207637;
    *(_WORD *)(v18 + 20) = 173;
    *(_QWORD *)v18 = &unk_7FF61F98AA70;
    v107.m256i_i64[0] = v18;
    if ( (_QWORD)v17 == *((_QWORD *)&v17 + 1) )
    {
      sub_7FF61F225570(&v123.m256_f32[2], v17, &v107);
    }
    else
    {
      v107.m256i_i64[0] = 0i64;
      *(_QWORD *)v17 = v18;
      *(_QWORD *)&v123.m256_f32[4] += 8i64;
    }
    if ( v107.m256i_i64[0] )
      (**(void (__fastcall ***)(__int64, __int64))v107.m256i_i64[0])(v107.m256i_i64[0], 1i64);
    v23 = *(_OWORD *)&v123.m256_f32[4];
    BYTE8(v130) = 0;
    *(_QWORD *)v126.m256_f32 = &unk_7FF61F98AA68;
    *(_OWORD *)&v126.m256_f32[2] = *(_OWORD *)&v123.m256_f32[2];
    *(_QWORD *)&v126.m256_f32[6] = *(_QWORD *)&v123.m256_f32[6];
    v24 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v24 + 8) = 1;
    *(_DWORD *)(v24 + 16) = 1780122670;
    *(_WORD *)(v24 + 20) = 316;
    *(_QWORD *)v24 = &unk_7FF61F98AA70;
    *(_QWORD *)v89.m256_f32 = v24;
    if ( (_QWORD)v23 == *((_QWORD *)&v23 + 1) )
    {
      sub_7FF61F225570(&v126.m256_f32[2], v23, &v89);
    }
    else
    {
      *(_QWORD *)v89.m256_f32 = 0i64;
      *(_QWORD *)v23 = v24;
      *(_QWORD *)&v126.m256_f32[4] += 8i64;
    }
    if ( *(_QWORD *)v89.m256_f32 )
      (***(void (__fastcall ****)(_QWORD, __int64))v89.m256_f32)(*(_QWORD *)v89.m256_f32, 1i64);
    v2 = *(_QWORD *)&v126.m256_f32[6];
    a1 = *(_QWORD *)&v126.m256_f32[4];
    v3 = *(_QWORD *)&v126.m256_f32[2];
    goto LABEL_45;
  }
  v127 = v90;
  v15 = v90;
  LOBYTE(v98) = 0;
  sub_7FF61F2A9340((__int64)&v141, (__int64)&v69, v90 - 16, (__int64)&v126, 152i64);
  v68 = v70;
  if ( (_BYTE)v70 )
  {
    v80 = v127;
    v81 = v128;
    v82 = v129;
    v83 = v130;
    v84 = v131;
    v85 = v132;
    v86 = v133;
    v87 = v134;
    v88 = 1;
    v79 = v126;
    sub_7FF61F871010(v64, &v79, 152i64);
    if ( v142 )
    {
      _InterlockedIncrement(v142 + 2);
      v16 = v142;
    }
    else
    {
      v16 = 0i64;
    }
    v19 = v141;
    sub_7FF61F871010(&v126.m256_f32[6], v64, 152i64);
    *(_QWORD *)&v126.m256_f32[4] = v15;
    v135 = 1;
    *(float *)v136 = v79.m256_f32[0];
    *(float *)&v136[3] = *(float *)((char *)v79.m256_f32 + 3);
    v137[0] = 1;
    v125 = 1;
    *(_OWORD *)v126.m256_f32 = 0i64;
    sub_7FF61F871010(&v123.m256_f32[4], &v126.m256_f32[4], 168i64);
  }
  else
  {
    v19 = &unk_7FF61F98AA68;
    v65 = &unk_7FF61F98AA68;
    v20 = v69.m256i_i64[3];
    v21 = (__int64 *)v69.m256i_i64[2];
    v66 = v69.m256i_i64[1];
    v67 = *(_OWORD *)&v69.m256i_u64[2];
    v22 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v22 + 8) = 1;
    *(_DWORD *)(v22 + 16) = -1961207637;
    *(_WORD *)(v22 + 20) = 173;
    *(_QWORD *)v22 = &unk_7FF61F98AA70;
    v69.m256i_i64[0] = v22;
    if ( v21 == (__int64 *)v20 )
    {
      sub_7FF61F225570(&v66, v21, &v69);
    }
    else
    {
      v69.m256i_i64[0] = 0i64;
      *v21 = v22;
      *(_QWORD *)&v67 = v67 + 8;
    }
    if ( v69.m256i_i64[0] )
      (**(void (__fastcall ***)(__int64, __int64))v69.m256i_i64[0])(v69.m256i_i64[0], 1i64);
    v32 = (__int64 *)*((_QWORD *)&v67 + 1);
    v33 = (__int64 *)v67;
    v88 = 0;
    *(_QWORD *)v79.m256_f32 = &unk_7FF61F98AA68;
    *(_QWORD *)&v79.m256_f32[2] = v66;
    *(_OWORD *)&v79.m256_f32[4] = v67;
    v34 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v34 + 8) = 1;
    *(_DWORD *)(v34 + 16) = 1780122670;
    *(_WORD *)(v34 + 20) = 35;
    *(_QWORD *)v34 = &unk_7FF61F98AA70;
    *(_QWORD *)v126.m256_f32 = v34;
    if ( v33 == v32 )
    {
      sub_7FF61F225570(&v79.m256_f32[2], v33, &v126);
    }
    else
    {
      *(_QWORD *)v126.m256_f32 = 0i64;
      *v33 = v34;
      *(_QWORD *)&v79.m256_f32[4] += 8i64;
    }
    if ( *(_QWORD *)v126.m256_f32 )
      (***(void (__fastcall ****)(_QWORD, __int64))v126.m256_f32)(*(_QWORD *)v126.m256_f32, 1i64);
    v16 = *(volatile signed __int32 **)&v79.m256_f32[2];
    *(_QWORD *)v126.m256_f32 = &unk_7FF61F98AA68;
    v137[0] = 0;
    v125 = 0;
    memset(&v126.m256_f32[2], 0, 24);
    *(_OWORD *)&v123.m256_f32[4] = *(_OWORD *)&v79.m256_f32[4];
  }
  *(_QWORD *)v123.m256_f32 = v19;
  *(_QWORD *)&v123.m256_f32[2] = v16;
  sub_7FF61F2261C0(&v126);
  v35 = v125;
  if ( v125 )
  {
    v36 = *(_OWORD *)v123.m256_f32;
    *(_OWORD *)v123.m256_f32 = 0i64;
    sub_7FF61F871010(&v107, &v123.m256_f32[4], 168i64);
    sub_7FF61F2261C0(&v123);
    if ( (_BYTE)v98 == 1 )
    {
      if ( *((_QWORD *)&v36 + 1) )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v36 + 1) + 8i64));
      *(_QWORD *)v89.m256_f32 = v36;
      v37 = *(volatile signed __int32 **)&v89.m256_f32[2];
      *(_QWORD *)&v89.m256_f32[2] = *((_QWORD *)&v36 + 1);
      if ( v37 )
      {
        if ( !_InterlockedDecrement(v37 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v37)(v37);
          if ( !_InterlockedDecrement(v37 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 8i64))(v37);
        }
      }
      sub_7FF61F871010(&v89.m256_f32[4], &v107, 168i64);
      if ( !*((_QWORD *)&v36 + 1) )
        goto LABEL_98;
    }
    else
    {
      *(_OWORD *)v89.m256_f32 = 0i64;
      if ( *((_QWORD *)&v36 + 1) )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v36 + 1) + 8i64));
      *(_OWORD *)v89.m256_f32 = v36;
      sub_7FF61F871010(&v89.m256_f32[4], &v107, 168i64);
      LOBYTE(v98) = 1;
      if ( !*((_QWORD *)&v36 + 1) )
      {
LABEL_98:
        *(_OWORD *)v79.m256_f32 = *(_OWORD *)v89.m256_f32;
        *(_OWORD *)v89.m256_f32 = 0i64;
        sub_7FF61F871010(&v79.m256_f32[4], &v89.m256_f32[4], 168i64);
        if ( (_BYTE)v98 != 1 )
          goto LABEL_108;
        goto LABEL_104;
      }
    }
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v36 + 1) + 8i64)) )
    {
      (***((void (__fastcall ****)(_QWORD))&v36 + 1))(*((_QWORD *)&v36 + 1));
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v36 + 1) + 12i64)) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v36 + 1) + 8i64))(*((_QWORD *)&v36 + 1));
    }
    goto LABEL_98;
  }
  v38 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v38 + 8) = 1;
  *(_DWORD *)(v38 + 16) = 1780122670;
  *(_WORD *)(v38 + 20) = 327;
  *(_QWORD *)v38 = &unk_7FF61F98AA70;
  *(_QWORD *)v126.m256_f32 = v38;
  if ( *(_QWORD *)&v123.m256_f32[4] == *(_QWORD *)&v123.m256_f32[6] )
  {
    sub_7FF61F225570(&v123.m256_f32[2], *(_QWORD *)&v123.m256_f32[4], &v126);
  }
  else
  {
    *(_QWORD *)v126.m256_f32 = 0i64;
    **(_QWORD **)&v123.m256_f32[4] = v38;
    *(_QWORD *)&v123.m256_f32[4] += 8i64;
  }
  if ( *(_QWORD *)v126.m256_f32 )
    (***(void (__fastcall ****)(_QWORD, __int64))v126.m256_f32)(*(_QWORD *)v126.m256_f32, 1i64);
  v39 = *(_QWORD *)&v123.m256_f32[6];
  v40 = *(_OWORD *)&v123.m256_f32[2];
  memset(&v123.m256_f32[2], 0, 24);
  *(_QWORD *)v126.m256_f32 = &unk_7FF61F98AA68;
  *(_OWORD *)&v126.m256_f32[2] = v40;
  *(_QWORD *)&v126.m256_f32[6] = v39;
  v140 = 0;
  sub_7FF61F2261C0(&v123);
  if ( (_BYTE)v98 == 1 )
  {
LABEL_104:
    v41 = *(volatile signed __int32 **)&v89.m256_f32[2];
    if ( *(_QWORD *)&v89.m256_f32[2] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v89.m256_f32[2] + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v41)(v41);
        if ( !_InterlockedDecrement(v41 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 8i64))(v41);
      }
    }
  }
LABEL_108:
  if ( !(_BYTE)v35 )
    goto LABEL_167;
  *(_QWORD *)&v11 = v11 + 32;
  LOBYTE(v98) = 0;
  sub_7FF61F2A9340((__int64)&v141, (__int64)v103, v11 - 16, (__int64)&v107, 152i64);
  v122 = v105;
  if ( v105 )
  {
    v70 = v108;
    v71 = v109;
    v72 = v110;
    v73 = v111;
    v74 = v112;
    v75 = v113;
    v76 = v114;
    v77 = v115;
    v78 = 1;
    v69 = v107;
    sub_7FF61F871010(v63, &v69, 152i64);
    if ( v142 )
    {
      _InterlockedIncrement(v142 + 2);
      v42 = (__int64)v142;
    }
    else
    {
      v42 = 0i64;
    }
    v43 = v141;
    sub_7FF61F871010(&v107.m256i_u64[3], v63, 152i64);
    v107.m256i_i64[2] = v11;
    v116 = 1;
    *(_DWORD *)v117 = v69.m256i_i32[0];
    *(_DWORD *)&v117[3] = *(__int32 *)((char *)v69.m256i_i32 + 3);
    v118 = 1;
    v125 = 1;
    *(_OWORD *)v107.m256i_i8 = 0i64;
    sub_7FF61F871010(&v123.m256_f32[4], &v107.m256i_u64[2], 168i64);
  }
  else
  {
    v43 = &unk_7FF61F98AA68;
    v119 = &unk_7FF61F98AA68;
    v44 = v104;
    v120 = v103[1];
    v121 = v104;
    v45 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v45 + 8) = 1;
    *(_DWORD *)(v45 + 16) = -1961207637;
    *(_WORD *)(v45 + 20) = 173;
    *(_QWORD *)v45 = &unk_7FF61F98AA70;
    v103[0] = v45;
    if ( (_QWORD)v44 == *((_QWORD *)&v44 + 1) )
    {
      sub_7FF61F225570(&v120, v44, v103);
    }
    else
    {
      v103[0] = 0i64;
      *(_QWORD *)v44 = v45;
      *(_QWORD *)&v121 = v121 + 8;
    }
    if ( v103[0] )
      (**(void (__fastcall ***)(__int64, __int64))v103[0])(v103[0], 1i64);
    v11 = v121;
    v78 = 0;
    v69.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
    v69.m256i_i64[1] = v120;
    *(_OWORD *)&v69.m256i_u64[2] = v121;
    v46 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v46 + 8) = 1;
    *(_DWORD *)(v46 + 16) = 1780122670;
    *(_WORD *)(v46 + 20) = 35;
    *(_QWORD *)v46 = &unk_7FF61F98AA70;
    v107.m256i_i64[0] = v46;
    if ( (_QWORD)v11 == *((_QWORD *)&v11 + 1) )
    {
      sub_7FF61F225570(&v69.m256i_u64[1], v11, &v107);
    }
    else
    {
      v107.m256i_i64[0] = 0i64;
      *(_QWORD *)v11 = v46;
      v69.m256i_i64[2] += 8i64;
    }
    if ( v107.m256i_i64[0] )
      (**(void (__fastcall ***)(__int64, __int64))v107.m256i_i64[0])(v107.m256i_i64[0], 1i64);
    v42 = v69.m256i_i64[1];
    v107.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
    v118 = 0;
    v125 = 0;
    memset(&v107.m256i_u64[1], 0, 24);
    *(_OWORD *)&v123.m256_f32[4] = *(_OWORD *)&v69.m256i_u64[2];
  }
  *(_QWORD *)v123.m256_f32 = v43;
  *(_QWORD *)&v123.m256_f32[2] = v42;
  sub_7FF61F2261C0(&v107);
  v47 = v125;
  if ( v125 )
  {
    v48 = *(_OWORD *)v123.m256_f32;
    *(_OWORD *)v123.m256_f32 = 0i64;
    sub_7FF61F871010(&v65, &v123.m256_f32[4], 168i64);
    sub_7FF61F2261C0(&v123);
    if ( (_BYTE)v98 == 1 )
    {
      if ( *((_QWORD *)&v48 + 1) )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v48 + 1) + 8i64));
      *(_QWORD *)v89.m256_f32 = v48;
      v49 = *(volatile signed __int32 **)&v89.m256_f32[2];
      *(_QWORD *)&v89.m256_f32[2] = *((_QWORD *)&v48 + 1);
      if ( v49 )
      {
        if ( !_InterlockedDecrement(v49 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v49)(v49);
          if ( !_InterlockedDecrement(v49 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 8i64))(v49);
        }
      }
      sub_7FF61F871010(&v89.m256_f32[4], &v65, 168i64);
    }
    else
    {
      *(_OWORD *)v89.m256_f32 = 0i64;
      if ( *((_QWORD *)&v48 + 1) )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v48 + 1) + 8i64));
      *(_OWORD *)v89.m256_f32 = v48;
      sub_7FF61F871010(&v89.m256_f32[4], &v65, 168i64);
      LOBYTE(v98) = 1;
    }
    if ( *((_QWORD *)&v48 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v48 + 1) + 8i64)) )
      {
        (***((void (__fastcall ****)(_QWORD))&v48 + 1))(*((_QWORD *)&v48 + 1));
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v48 + 1) + 12i64)) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v48 + 1) + 8i64))(*((_QWORD *)&v48 + 1));
      }
    }
    *(_QWORD *)&v11 = *(_QWORD *)&v89.m256_f32[2];
    v35 = *(_QWORD *)v89.m256_f32;
    *(_OWORD *)v89.m256_f32 = 0i64;
    sub_7FF61F871010(v64, &v89.m256_f32[4], 168i64);
    if ( (_BYTE)v98 != 1 )
      goto LABEL_153;
  }
  else
  {
    v50 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v50 + 8) = 1;
    *(_DWORD *)(v50 + 16) = 1780122670;
    *(_WORD *)(v50 + 20) = 328;
    *(_QWORD *)v50 = &unk_7FF61F98AA70;
    v107.m256i_i64[0] = v50;
    if ( *(_QWORD *)&v123.m256_f32[4] == *(_QWORD *)&v123.m256_f32[6] )
    {
      sub_7FF61F225570(&v123.m256_f32[2], *(_QWORD *)&v123.m256_f32[4], &v107);
    }
    else
    {
      v107.m256i_i64[0] = 0i64;
      **(_QWORD **)&v123.m256_f32[4] = v50;
      *(_QWORD *)&v123.m256_f32[4] += 8i64;
    }
    if ( v107.m256i_i64[0] )
      (**(void (__fastcall ***)(__int64, __int64))v107.m256i_i64[0])(v107.m256i_i64[0], 1i64);
    v51 = *(_QWORD *)&v123.m256_f32[6];
    v52 = *(_OWORD *)&v123.m256_f32[2];
    memset(&v123.m256_f32[2], 0, 24);
    *(_QWORD *)v126.m256_f32 = &unk_7FF61F98AA68;
    *(_OWORD *)&v126.m256_f32[2] = v52;
    *(_QWORD *)&v126.m256_f32[6] = v51;
    v140 = 0;
    sub_7FF61F2261C0(&v123);
    if ( (_BYTE)v98 != 1 )
      goto LABEL_153;
  }
  v53 = *(volatile signed __int32 **)&v89.m256_f32[2];
  if ( *(_QWORD *)&v89.m256_f32[2] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v89.m256_f32[2] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v53)(v53);
      if ( !_InterlockedDecrement(v53 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 8i64))(v53);
    }
  }
LABEL_153:
  if ( v47 )
  {
    if ( *(_QWORD *)&v79.m256_f32[2] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v79.m256_f32[2] + 8i64));
      *((_QWORD *)&v11 + 1) = *(_QWORD *)&v79.m256_f32[2];
    }
    else
    {
      *((_QWORD *)&v11 + 1) = 0i64;
    }
    v54 = *(_QWORD *)v79.m256_f32;
    sub_7FF61F871010(&v89, &v79.m256_f32[4], 168i64);
    if ( (_QWORD)v11 )
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
    sub_7FF61F871010(&v137[16], v64, 168i64);
    *(_QWORD *)v126.m256_f32 = v54;
    *(_QWORD *)&v126.m256_f32[2] = *((_QWORD *)&v11 + 1);
    sub_7FF61F871010(&v126.m256_f32[4], &v89, 168i64);
    *(_QWORD *)v137 = v35;
    *(_QWORD *)&v137[8] = v11;
    v139 = 0;
    v140 = 1;
    if ( (_QWORD)v11 )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v11 + 8)) )
      {
        (**(void (__fastcall ***)(_QWORD))v11)(v11);
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v11 + 12)) )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8i64))(v11);
      }
    }
  }
  v55 = *(volatile signed __int32 **)&v79.m256_f32[2];
  if ( *(_QWORD *)&v79.m256_f32[2] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v79.m256_f32[2] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v55)(v55);
      if ( !_InterlockedDecrement(v55 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 8i64))(v55);
    }
  }
LABEL_167:
  if ( (v140 & 1) != 0 )
  {
    *(_OWORD *)v89.m256_f32 = *(_OWORD *)v126.m256_f32;
    *(_OWORD *)v126.m256_f32 = 0i64;
    sub_7FF61F871010(&v89.m256_f32[4], &v126.m256_f32[4], 168i64);
    v98 = *(_OWORD *)v137;
    *(_OWORD *)v137 = 0i64;
    sub_7FF61F871010(&v99, &v137[16], 168i64);
    v102 = v139;
    goto LABEL_169;
  }
LABEL_51:
  if ( v142 )
  {
    _InterlockedIncrement(v142 + 2);
    v26 = v142;
    v27 = v141;
    v28 = 1;
    if ( v142 )
    {
      _InterlockedIncrement(v142 + 2);
      v30 = v142;
      v29 = v141;
      *(_OWORD *)v89.m256_f32 = 0i64;
      if ( v142 )
      {
        _InterlockedIncrement(v142 + 2);
        v28 = 0;
      }
      else
      {
        v30 = 0i64;
      }
      v31 = 0;
    }
    else
    {
      v30 = 0i64;
      v29 = v141;
      v26 = 0i64;
      v31 = 1;
    }
  }
  else
  {
    v29 = v141;
    v28 = 1;
    v30 = 0i64;
    v26 = 0i64;
    v27 = v141;
    v31 = 1;
  }
  *(_QWORD *)v89.m256_f32 = v29;
  *(_OWORD *)&v89.m256_f32[2] = (unsigned __int64)v30;
  sub_7FF61F871010(&v89.m256_f32[6], &v107, 152i64);
  v96 = 0;
  *(_DWORD *)v97 = *(_DWORD *)v64;
  *(_DWORD *)&v97[3] = *(_DWORD *)&v64[3];
  v98 = 0i64;
  if ( !v31 )
    _InterlockedIncrement(v26 + 2);
  *(_QWORD *)&v98 = v27;
  *((_QWORD *)&v98 + 1) = v26;
  v99 = 0i64;
  sub_7FF61F871010(v100, &v123, 152i64);
  v100[152] = 0;
  *(float *)v101 = v79.m256_f32[0];
  *(float *)&v101[3] = *(float *)((char *)v79.m256_f32 + 3);
  v102 = 0;
  if ( !v28 && !_InterlockedDecrement(v30 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v30)(v30);
    if ( !_InterlockedDecrement(v30 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 8i64))(v30);
  }
  if ( !v31 && !_InterlockedDecrement(v26 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
    if ( !_InterlockedDecrement(v26 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8i64))(v26);
  }
LABEL_169:
  sub_7FF61F225F60(&v126);
  v56 = v142;
  if ( v142 )
  {
    if ( !_InterlockedDecrement(v142 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v56)(v56);
      if ( !_InterlockedDecrement(v56 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 8i64))(v56);
    }
  }
  *(_QWORD *)v126.m256_f32 = &unk_7FF61F993630;
  v57 = *(_OWORD *)v89.m256_f32;
  *(_OWORD *)&v126.m256_f32[2] = *(_OWORD *)v89.m256_f32;
  *(_OWORD *)v89.m256_f32 = 0i64;
  sub_7FF61F871010(&v126.m256_f32[6], &v89.m256_f32[4], 168i64);
  v58 = v98;
  *(_OWORD *)&v137[8] = v98;
  v98 = 0i64;
  sub_7FF61F871010(v138, &v99, 168i64);
  v59 = v102;
  v140 = v102;
  v60 = v106;
  *v106 = &off_7FF61FA4D0F0;
  v61 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 384i64);
  v60[1] = v61;
  *(_QWORD *)v61 = &unk_7FF61F993630;
  *(_OWORD *)(v61 + 8) = v57;
  sub_7FF61F871010(v61 + 24, &v126.m256_f32[6], 168i64);
  *(_OWORD *)(v61 + 192) = v58;
  sub_7FF61F871010(v61 + 208, v138, 168i64);
  *(_BYTE *)(v61 + 376) = v59;
  return v60;
}
