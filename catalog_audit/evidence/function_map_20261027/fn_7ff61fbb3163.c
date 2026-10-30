// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall Exens_HandleScan_NtDuplicateObject_9(__int64 _RCX, _QWORD *a2)
{
  unsigned __int16 v2; // bp
  char v7; // r11
  _DWORD *v8; // rsi
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rax
  void *v13; // rcx
  __int128 v14; // xmm0
  __int64 v15; // r14
  volatile signed __int32 *v16; // rbx
  char v17; // r8^1
  bool v18; // al
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  char v28; // al
  _OWORD *v29; // r14
  __int64 v30; // rax
  __int64 v31; // rax
  char v32; // al
  __int128 v34; // xmm0
  __int64 v36; // r14
  char *v38; // r15
  __int128 *v39; // rbx
  __int128 v40; // xmm0
  __int64 v41; // rax
  void *v42; // rcx
  __int64 *v43; // r12
  __int64 *v44; // r14
  __int64 v45; // rax
  volatile signed __int32 *v48; // rbx
  __int64 v49; // rcx
  __int64 v51; // rax
  __int16 v52; // r13
  int v53; // r15d
  unsigned int v54; // eax
  int v57; // ebx
  unsigned int v58; // esi
  _DWORD *v59; // rax
  unsigned int v60; // esi
  char v63; // r8
  unsigned int v69; // edx
  unsigned int v70; // r15d
  unsigned int v73; // eax
  unsigned int v74; // r12d
  _DWORD *v75; // rax
  unsigned int v77; // edx
  unsigned int v78; // r12d
  unsigned int v80; // eax
  int v81; // eax
  __int16 v82; // r9
  unsigned int v85; // eax
  unsigned int v87; // r12d
  unsigned int v88; // r9d
  int v89; // eax
  int v90; // esi
  __int64 (__fastcall *v91)(__int64, __int64, __int64, _QWORD *, int, _DWORD, _DWORD); // rbx
  __int64 v92; // rax
  unsigned int v93; // eax
  __int16 v94; // r15
  char v96; // cl
  unsigned int v97; // ebx
  unsigned int v100; // r14d
  char v102; // r15
  __int64 v103; // rdx
  __int64 v104; // r9
  int v105; // r12d
  _DWORD *v106; // rax
  __int64 v107; // rdx
  unsigned int v108; // r12d
  unsigned int v110; // ecx
  __int64 v111; // r9
  unsigned int v112; // r12d
  __int64 v115; // rdx
  int v117; // r8d
  unsigned int v119; // r12d
  unsigned __int16 v120; // sp
  unsigned int v121; // r12d
  int v122; // r10d
  int v123; // r9d
  __int64 v125; // r9
  __int64 v126; // r15
  __int64 v127; // r14
  char v128; // ch
  __int64 UInt32; // rcx
  unsigned int *v131; // r12
  unsigned __int64 v132; // r13
  __int128 v133; // xmm0
  __int128 v134; // xmm1
  int v135; // eax
  __int64 (__fastcall **v136)(__int64, __int64, __int64, _QWORD *, __int64, _QWORD, _QWORD); // rax
  __int64 v137; // rbx
  unsigned __int64 v138; // rcx
  unsigned int v139; // r13d
  int v140; // ebx
  __int64 v141; // rax
  unsigned __int16 v142; // r8
  unsigned __int16 v144; // r8
  __int64 v145; // r8
  __int64 v147; // rdx
  char v148; // cl
  volatile signed __int32 *v149; // rbx
  __int64 v150; // rax
  __int64 v151; // rax
  __int128 v152; // xmm0
  __int128 v153; // xmm1
  PPEB_LDR_DATA Ldr; // rbx
  struct _LIST_ENTRY *Flink; // rdi
  volatile signed __int32 *v156; // rdi
  __int128 v157; // xmm1
  __int64 v158; // rcx
  int v159; // esi
  volatile signed __int32 *v160; // rdi
  __int64 v161; // rax
  __int128 v162; // xmm0
  __int128 v163; // xmm1
  _QWORD *v164; // rdi
  __int64 v165; // rsi
  char v166; // bl
  void *v167; // rsi
  __int64 *v168; // r14
  __int64 *v169; // rdi
  __int64 v170; // rax
  unsigned __int64 v171; // r14
  unsigned __int64 v172; // r15
  __int128 v173; // kr20_16
  __int64 v174; // rax
  char v175; // cl
  _QWORD *v176; // rdi
  _QWORD *v177; // r14
  __int128 v179; // xmm0
  __int128 v180; // xmm1
  char *v181; // r14
  char *v182; // rbx
  void *v183; // [rsp+E8h] [rbp-908h] BYREF
  _QWORD *v184; // [rsp+F0h] [rbp-900h]
  _QWORD *v185; // [rsp+F8h] [rbp-8F8h]
  __int64 v186; // [rsp+100h] [rbp-8F0h]
  char v187; // [rsp+110h] [rbp-8E0h]
  _OWORD v188[11]; // [rsp+118h] [rbp-8D8h] BYREF
  int v189; // [rsp+1C8h] [rbp-828h]
  char v190; // [rsp+1CCh] [rbp-824h]
  __int128 v191; // [rsp+1D0h] [rbp-820h]
  void *v192; // [rsp+210h] [rbp-7E0h] BYREF
  __int128 v193; // [rsp+218h] [rbp-7D8h] BYREF
  __int128 v194; // [rsp+228h] [rbp-7C8h]
  char v195; // [rsp+238h] [rbp-7B8h]
  void *v196; // [rsp+378h] [rbp-678h] BYREF
  __int128 v197; // [rsp+380h] [rbp-670h]
  __int128 v198; // [rsp+390h] [rbp-660h]
  char v199; // [rsp+3A0h] [rbp-650h]
  _QWORD v200[6]; // [rsp+3C8h] [rbp-628h] BYREF
  void (__fastcall ***v201)(_QWORD, __int64); // [rsp+3F8h] [rbp-5F8h] BYREF
  volatile signed __int32 *v202; // [rsp+400h] [rbp-5F0h]
  _BYTE v203[144]; // [rsp+438h] [rbp-5B8h] BYREF
  char v204; // [rsp+4E0h] [rbp-510h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+4F0h] [rbp-500h]
  _BYTE v206[160]; // [rsp+4F8h] [rbp-4F8h] BYREF
  int v207; // [rsp+598h] [rbp-458h] BYREF
  _DWORD v208[10]; // [rsp+5A0h] [rbp-450h] BYREF
  _QWORD v209[8]; // [rsp+5C8h] [rbp-428h] BYREF
  void (__fastcall ****v210)(_QWORD, __int64); // [rsp+608h] [rbp-3E8h] BYREF
  __int128 v211; // [rsp+610h] [rbp-3E0h]
  char *v212; // [rsp+620h] [rbp-3D0h]
  char v213; // [rsp+628h] [rbp-3C8h]
  void *v214; // [rsp+6C8h] [rbp-328h]
  __int128 v215; // [rsp+6D0h] [rbp-320h] BYREF
  __int128 v216; // [rsp+6E0h] [rbp-310h]
  char v217; // [rsp+6F0h] [rbp-300h]
  char v218[40]; // [rsp+718h] [rbp-2D8h] BYREF
  char v219; // [rsp+740h] [rbp-2B0h]
  void *v220; // [rsp+748h] [rbp-2A8h] BYREF
  char v221; // [rsp+750h] [rbp-2A0h]
  char v222; // [rsp+758h] [rbp-298h]
  void (__fastcall ***v223)(_QWORD, __int64); // [rsp+760h] [rbp-290h]
  int v224; // [rsp+7E8h] [rbp-208h] BYREF
  void *v225; // [rsp+850h] [rbp-1A0h] BYREF
  char v226[40]; // [rsp+878h] [rbp-178h] BYREF
  char v227; // [rsp+8A0h] [rbp-150h]
  _QWORD *v228; // [rsp+948h] [rbp-A8h]
  __int64 v229; // [rsp+950h] [rbp-A0h]
  __int64 v230; // [rsp+988h] [rbp-68h]
  __int64 v231; // [rsp+990h] [rbp-60h]

  _BP = _byteswap_ushort(v2);
  __asm { rcr     bpl, cl }
  v231 = -2i64;
  _RDI = _RCX;
  Exens_ResolveKernelObjectTypeIndex((__int64)&v183, *(_BYTE *)(_RCX + 38));
  v228 = a2;
  if ( v187 == 1 )
  {
    v199 = 1;
    LODWORD(v196) = (_DWORD)v183;
    goto LABEL_153;
  }
  if ( *(_BYTE *)(_RDI + 104) == 1 && (*(_BYTE *)(_RDI + 97) & 0x10) != 0 )
  {
    *(_OWORD *)v203 = 0i64;
    _AL = v7 + v187;
    __asm { rcl     al, 8Ah }
    v25 = *(_QWORD *)(_RDI + 88);
    if ( v25 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
      v26 = *(_QWORD *)(_RDI + 88);
    }
    else
    {
      v26 = 0i64;
    }
    v42 = *(void **)(_RDI + 80);
    v203[40] = 1;
    v219 = 1;
    goto LABEL_128;
  }
  v8 = (_DWORD *)(_RDI + 48);
  v9 = *(_BYTE *)(_RDI + 72) == 1;
  v229 = _RDI;
  if ( v9 && (~*v8 & 0x1040) == 0 )
  {
    v226[4] = *(_BYTE *)(_RDI + 52);
    *(_DWORD *)v226 = *v8;
    *(_OWORD *)&v226[8] = 0i64;
    v10 = *(_QWORD *)(_RDI + 64);
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      v11 = *(_QWORD *)(_RDI + 64);
    }
    else
    {
      v11 = 0i64;
    }
    v38 = &v226[8];
    v36 = *(_QWORD *)(_RDI + 56);
    *(_QWORD *)&v226[8] = v36;
    *(_QWORD *)&v226[16] = v11;
    v227 = 1;
LABEL_60:
    v195 = 1;
    v39 = &v193;
    BYTE4(v192) = v226[4];
    LODWORD(v192) = *(_DWORD *)v226;
    v193 = 0i64;
    *(_OWORD *)&v226[8] = 0i64;
    goto LABEL_61;
  }
  v225 = &unk_7FF61F993870;
  Exens_Proc_NtOpenProcess((char)&v225, v188, *(_DWORD *)(_RDI + 16), 0x1040u);
  v226[32] = v188[2];
  if ( LOBYTE(v188[2]) == 1 )
  {
    v12 = *((_QWORD *)&v188[0] + 1);
    v13 = *(void **)&v188[0];
    v188[0] = 0i64;
  }
  else
  {
    v14 = v188[1];
    v12 = *((_QWORD *)&v188[0] + 1);
    memset((char *)v188 + 8, 0, 24);
    *(_OWORD *)&v226[16] = v14;
    v13 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v226 = v13;
  *(_QWORD *)&v226[8] = v12;
  sub_7FF61F3E5FD0(v188);
  if ( v226[32] )
  {
    v15 = *(_QWORD *)v226;
    v16 = *(volatile signed __int32 **)&v226[8];
    v201 = *(void (__fastcall ****)(_QWORD, __int64))v226;
    v202 = *(volatile signed __int32 **)&v226[8];
    *(_OWORD *)v226 = 0i64;
    sub_7FF61F3E5FD0(v226);
    if ( !byte_7FF61FA5B8E8 )
      sub_7FF6201FAB17(&word_7FF61FA5B8F0);
    if ( word_7FF61FA5B8F0 )
    {
      (*(void (__fastcall **)(__int64, _OWORD *, __int64, void **, __int64, _QWORD))(*(_QWORD *)v15 + 56i64))(
        v15,
        v188,
        26i64,
        &v220,
        8i64,
        0i64);
      v226[32] = v188[2];
      if ( !LOBYTE(v188[2]) )
      {
        *(_QWORD *)v226 = &unk_7FF61F98AA68;
        v43 = (__int64 *)*((_QWORD *)&v188[1] + 1);
        v44 = *(__int64 **)&v188[1];
        *(_QWORD *)&v226[8] = *((_QWORD *)&v188[0] + 1);
        *(_OWORD *)&v226[16] = v188[1];
        v45 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v45 + 8) = 1;
        __asm { rcr     ecx, cl }
        *(_DWORD *)(v45 + 16) = -418917238;
        *(_WORD *)(v45 + 20) = 74;
        *(_QWORD *)v45 = &unk_7FF61F98AA70;
        *(_QWORD *)&v188[0] = v45;
        if ( v44 == v43 )
        {
          sub_7FF61F225570(&v226[8], v44, v188);
        }
        else
        {
          *(_QWORD *)&v188[0] = 0i64;
          *v44 = v45;
          *(_QWORD *)&v226[16] += 8i64;
        }
        if ( *(_QWORD *)&v188[0] )
          (***(void (__fastcall ****)(_QWORD, __int64))&v188[0])(*(_QWORD *)&v188[0], 1i64);
        v213 = 0;
        v210 = (void (__fastcall ****)(_QWORD, __int64))&unk_7FF61F98AA68;
        v211 = *(_OWORD *)&v226[8];
        v212 = *(char **)&v226[24];
        v208[0] = 81;
        v224 = -1514273378;
        v200[0] = 0i64;
        *(_QWORD *)&v188[0] = v200;
        BYTE8(v188[0]) = 3;
        *(_QWORD *)&v188[1] = &v224;
        *((_QWORD *)&v188[1] + 1) = v208;
        sub_7FF61F225AF0(v188);
        if ( !v200[0] )
        {
          sub_7FF61F2259B0(v188, "NOT FOUND");
          sub_7FF61F7EAA78(v188, &_TI2_AVlogic_error_std__);
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        }
        v221 = -127;
        v220 = &unk_7FF61F98A598;
        v222 = 3;
        v223 = (void (__fastcall ***)(_QWORD, __int64))v200[0];
        sub_7FF61F225100(v226, &v210, &v220);
        v179 = *(_OWORD *)&v226[8];
        v180 = *(_OWORD *)&v226[24];
        memset(&v226[8], 0, 32);
        *(_OWORD *)&v203[8] = v179;
        *(_OWORD *)&v203[24] = v180;
        *(_QWORD *)v203 = &unk_7FF61F98A590;
        v203[40] = 0;
        *(_QWORD *)v226 = &unk_7FF61F98AA68;
        v220 = &unk_7FF61F98A598;
        if ( v223 )
          (**v223)(v223, 1i64);
        if ( (v213 & 1) == 0 )
        {
          v210 = (void (__fastcall ****)(_QWORD, __int64))&unk_7FF61F98AA68;
          v181 = (char *)v211;
          if ( (_QWORD)v211 )
          {
            v182 = (char *)*((_QWORD *)&v211 + 1);
            if ( (_QWORD)v211 != *((_QWORD *)&v211 + 1) )
            {
              do
              {
                if ( *(_QWORD *)v181 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v181)(*(_QWORD *)v181, 1i64);
                v181 += 8;
              }
              while ( v181 != v182 );
              v181 = (char *)v211;
            }
            if ( (unsigned __int64)(v212 - v181) >= 0x1000 )
            {
              if ( (unsigned __int64)&v181[-*((_QWORD *)v181 - 1) - 8] >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v181 = (char *)*((_QWORD *)v181 - 1);
            }
            sub_7FF61F55F4AC(v181);
            v16 = v202;
          }
        }
        goto LABEL_28;
      }
      v18 = v220 != 0i64;
      if ( !v16 )
        goto LABEL_18;
    }
    else
    {
      v18 = 0;
      if ( !v16 )
      {
LABEL_18:
        v16 = 0i64;
LABEL_27:
        *(_DWORD *)v203 = 4160;
        v203[4] = v18;
        *(_QWORD *)&v203[8] = v15;
        *(_QWORD *)&v203[16] = v16;
        v203[40] = 1;
LABEL_28:
        if ( v16 )
        {
          if ( !_InterlockedDecrement(v16 + 2) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
            if ( !_InterlockedDecrement(v16 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8i64))(v16);
          }
        }
        goto LABEL_32;
      }
    }
    _InterlockedIncrement(v16 + 2);
    v15 = (__int64)v201;
    v16 = v202;
    goto LABEL_27;
  }
  LODWORD(v200[0]) = 75;
  v208[0] = -1514273378;
  v201 = 0i64;
  v210 = &v201;
  LOBYTE(v211) = 3;
  *((_QWORD *)&v211 + 1) = v208;
  v212 = (char *)v200;
  sub_7FF61F225AF0(&v210);
  if ( !v201 )
  {
    sub_7FF61F2259B0(&v210, "NOT FOUND");
    sub_7FF61F7EAA78(&v210, &_TI2_AVlogic_error_std__);
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
  v221 = -127;
  v220 = &unk_7FF61F98A598;
  v222 = 3;
  v223 = v201;
  sub_7FF61F225100(v188, v226, &v220);
  v19 = *(_OWORD *)((char *)v188 + 8);
  v20 = *(_OWORD *)((char *)&v188[1] + 8);
  memset((char *)v188 + 8, 0, 32);
  *(_OWORD *)&v203[8] = v19;
  *(_OWORD *)&v203[24] = v20;
  *(_QWORD *)v203 = &unk_7FF61F98A590;
  v203[40] = 0;
  *(_QWORD *)&v188[0] = &unk_7FF61F98AA68;
  _CL = (char)v223;
  _AH = 0;
  __asm { rcl     ah, cl }
  v220 = &unk_7FF61F98A598;
  if ( v223 )
    (**v223)(v223, 1i64);
  sub_7FF61F3E5FD0(v226);
LABEL_32:
  if ( v203[40] )
  {
    v27 = v229;
    v28 = *(_BYTE *)(v229 + 72);
    *(_BYTE *)(_RDI + 52) = v203[4];
    *v8 = *(_DWORD *)v203;
    v29 = (_OWORD *)(v27 + 56);
    if ( v28 == 1 )
    {
      if ( *(_QWORD *)&v203[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v203[16] + 8i64));
        v30 = *(_QWORD *)&v203[16];
      }
      else
      {
        v30 = 0i64;
      }
      *(_QWORD *)(v27 + 56) = *(_QWORD *)&v203[8];
      v48 = *(volatile signed __int32 **)(v27 + 64);
      *(_QWORD *)(v27 + 64) = v30;
      if ( v48 )
      {
        if ( !_InterlockedDecrement(v48 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v48)(v48);
          if ( !_InterlockedDecrement(v48 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 8i64))(v48);
        }
      }
    }
    else
    {
      *v29 = 0i64;
      if ( *(_QWORD *)&v203[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v203[16] + 8i64));
        v41 = *(_QWORD *)&v203[16];
      }
      else
      {
        v41 = 0i64;
      }
      *(_QWORD *)(v27 + 56) = *(_QWORD *)&v203[8];
      *(_QWORD *)(v27 + 64) = v41;
      *(_BYTE *)(v27 + 72) = 1;
    }
    v226[4] = *(_BYTE *)(_RDI + 52);
    *(_DWORD *)v226 = *v8;
    *(_OWORD *)&v226[8] = 0i64;
    v49 = v229;
    _AH = v17;
    __asm { rcr     ah, 85h }
    v51 = *(_QWORD *)(v229 + 64);
    if ( v51 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v51 + 8));
      v11 = *(_QWORD *)(v49 + 64);
    }
    else
    {
      v11 = 0i64;
    }
    v36 = *(_QWORD *)v29;
    v38 = &v226[8];
    *(_QWORD *)&v226[8] = v36;
    *(_QWORD *)&v226[16] = v11;
    v227 = 1;
    sub_7FF61F216BD0(v203);
    goto LABEL_60;
  }
  v31 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v31 + 8) = -123;
  *(_DWORD *)(v31 + 16) = -1762063649;
  *(_WORD *)(v31 + 20) = 214;
  *(_QWORD *)v31 = &unk_7FF61F993278;
  LOBYTE(v211) = -123;
  v210 = (void (__fastcall ****)(_QWORD, __int64))&unk_7FF61F993860;
  BYTE8(v211) = 0;
  v212 = (char *)v31;
  v32 = sub_7FF61F3E6B90(v188, &v210);
  v34 = *(_OWORD *)((char *)&v188[1] + 8);
  _AL = v32 << _CL;
  *(_OWORD *)((char *)&v188[1] + 8) = 0i64;
  v36 = *((_QWORD *)&v188[0] + 1);
  v11 = *(_QWORD *)&v188[1];
  if ( _AL )
    _AL = _RDI;
  *(_OWORD *)((char *)v188 + 8) = 0i64;
  __asm { rcr     al, cl }
  *(_QWORD *)&v226[8] = v36;
  *(_QWORD *)&v226[16] = v11;
  *(_OWORD *)&v226[24] = v34;
  v38 = (char *)&unk_7FF61F993858;
  *(_QWORD *)v226 = &unk_7FF61F993858;
  v227 = 0;
  *(_QWORD *)&v188[0] = &unk_7FF61F98AA68;
  if ( v212 )
    (**(void (__fastcall ***)(char *, __int64))v212)(v212, 1i64);
  sub_7FF61F216BD0(v203);
  v195 = 0;
  v39 = &v193;
  v40 = *(_OWORD *)&v226[24];
  memset(&v226[8], 0, 32);
  v194 = v40;
  v192 = &unk_7FF61F993858;
LABEL_61:
  *(_QWORD *)&v193 = v36;
  *((_QWORD *)&v193 + 1) = v11;
  sub_7FF61F387EE0(v226);
  if ( !v195 )
  {
    v92 = sub_7FF61F55F470(24i64);
    a2 = v228;
    *(_BYTE *)(v92 + 8) = 1;
    *(_DWORD *)(v92 + 16) = -1762063649;
    *(_WORD *)(v92 + 20) = 225;
    *(_QWORD *)v92 = &unk_7FF61F98AA70;
    *(_QWORD *)v203 = v92;
    if ( *((_QWORD *)&v193 + 1) == (_QWORD)v194 )
    {
      sub_7FF61F225570(&v193, *((_QWORD *)&v193 + 1), v203);
    }
    else
    {
      *(_QWORD *)v203 = 0i64;
      **((_QWORD **)&v193 + 1) = v92;
      *((_QWORD *)&v193 + 1) += 8i64;
    }
    if ( *(_QWORD *)v203 )
      (***(void (__fastcall ****)(_QWORD, __int64))v203)(*(_QWORD *)v203, 1i64);
    v133 = v193;
    v134 = v194;
    v194 = 0i64;
    v193 = 0i64;
    *(_OWORD *)&v203[8] = v133;
    *(_OWORD *)&v203[24] = v134;
    *(_QWORD *)v203 = &unk_7FF61F993858;
    v203[40] = 0;
    sub_7FF61F387EE0(&v192);
    goto LABEL_126;
  }
  v190 = BYTE4(v192);
  v189 = (int)v192;
  v191 = v193;
  v193 = 0i64;
  sub_7FF61F387EE0(&v192);
  v52 = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    v53 = g_SSN_NtDuplicateObject;
    v54 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v203);
    _CL = v54 % 0x1F;
    _DX = (32 * (v54 / 0x1F)) | 0x861F;
    __asm { rcr     dl, cl }
    v57 = -20484810 << _CL;
    v58 = 0xFF63B69B >> ~_CL;
    v59 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v203);
    v60 = v57 | v58;
    __asm { rcl     dil, cl }
    LOBYTE(_R8) = v63 + _DI;
    __asm { rcl     r8w, 37h }
    _R9 = _R8;
    _ECX = 32 * (v60 / 0x1F);
    LODWORD(v39) = v60 % 0x1F;
    LODWORD(v36) = (v60 % 0x1F) ^ 0x1F;
    __asm { rcr     r9b, cl }
    _R8D = 0x17C345CDu >> (v60 % 0x1F);
    v69 = (v53 ^ (_R8D | (797346715 << ((v60 % 0x1F) ^ 0x1F))))
        - ((2111489498 << (v60 % 0x1F)) | (0x3EED62EDu >> ((v60 % 0x1F) ^ 0x1F)));
    LOBYTE(_R8D) = (unsigned __int8)((__int16)_R8D >> 15) << (v60 % 0x1F + 1);
    __asm { rcr     r8b, 0A0h }
    v70 = ((unsigned int)(445198071 * *v59) >> (v60 % 0x1F + 1)) | ((445198071 * *v59) << ((v60 % 0x1F) ^ 0x1F));
    LOBYTE(_ECX) = v70 % 0xA;
    _DI = (v60 % 0x1F) ^ 0xBF;
    __asm { rcr     dil, cl }
    v73 = v70 % 0xA - 7;
    if ( v70 % 0xA < 7 )
      v73 = v70 % 0xA + 3;
    v74 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v73 + 101))(v69, v70, v203);
    v75 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v203);
    _RCX = (138547333 * (unsigned __int64)v70) >> 32;
    v77 = _RCX + ((v70 - (unsigned int)_RCX) >> 1);
    __asm { rcl     cx, 8 }
    v78 = (v74 >> (v70 - 31 * (v77 >> 4) + 1)) | (v74 << ~(v70 - 31 * (v77 >> 4)));
    LODWORD(v38) = v60 ^ (1861206045 * *v75);
    _R8 = (__int16)(10 * ((unsigned int)v38 / 0xA)) >> 15;
    __asm { rcl     r8b, 1Bh }
    v80 = (unsigned int)v38 % 0xA - 7;
    if ( (unsigned int)v38 % 0xA < 7 )
      v80 = (unsigned int)v38 % 0xA + 3;
    v81 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, void **))&unk_7FF61FA4CAD8 + v80 + 101))(
            v78,
            (unsigned int)v38,
            &v192);
    _R9 = v82 ^ 0x800 | 0x8126;
    _CL = 27;
    __asm { rcr     r9b, cl }
    _R9 ^= 0x459Au;
    v85 = (unsigned int)v38 ^ v81;
    _CX = v52;
    v87 = (1161068838 << (char)v39) | (0x229A4093u >> v36);
    __asm { rcl     cx, 1Ch }
    LOBYTE(_R9) = __ROL1__(_R9, 20);
    __asm { rcr     r9w, 0B7h }
    v88 = v87 % 0xA - 7;
    if ( v87 % 0xA < 7 )
      v88 = v87 % 0xA + 3;
    v89 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v88 + 101))(v85, v87, v203);
    v90 = v89 - v87;
    if ( v89 == v87 )
      goto LABEL_70;
  }
  else
  {
    v90 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -619745537);
    if ( !v90 )
    {
LABEL_70:
      if ( !qword_7FF61FA5C690 )
      {
        Ldr = NtCurrentPeb()->Ldr;
        Flink = Ldr->InMemoryOrderModuleList.Flink;
        sub_7FF61F871010(&v210, &Flink[-1], 152i64);
        sub_7FF61F871010(&v220, &Ldr->InLoadOrderModuleList, 152i64);
        *(_QWORD *)&v203[8] = Flink;
        sub_7FF61F871010(&v203[16], &v210, 152i64);
        v204 = 1;
        p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
        sub_7FF61F871010(v206, &v220, 152i64);
        v206[152] = 1;
        v207 = 0;
        sub_7FF6202FFBB8(0i64, &v207, 0i64);
      }
      v91 = (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *, int, _DWORD, _DWORD))(qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64);
      v90 = 0;
      goto LABEL_84;
    }
  }
  if ( (v52 & 1) == 0 )
  {
    v93 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v203);
    v94 = (__int16)v38 >> 12;
    LOBYTE(v36) = v36 | 0xC;
    LOBYTE(v94) = 0;
    _R15 = v94 | (1 << ((unsigned __int8)v39 & ~(1 << (char)v39) & 0xF));
    v96 = ~(v93 % 0x1F);
    LOWORD(v36) = ~(_WORD)v36;
    v97 = (-20484810 << (v93 % 0x1F)) | (0xFF63B69B >> v96);
    _ECX = (v36 - v90) & ~(1 << v96);
    _R8 = _byteswap_ushort((unsigned __int8)_R15);
    __asm { rcl     r15b, cl }
    v100 = v97 % 0x1F;
    __asm { rcl     r8w, 97h }
    _R9 = _R8;
    __asm { rcl     r9w, 0B9h }
    v102 = (v97 % 0x1F) ^ 0x1F;
    v104 = 101i64;
    if ( ((1161068838 << v100) | (0x229A4093u >> (v100 ^ 0x1F))) % 0xA != 9 )
      v104 = ((1161068838 << v100) | (0x229A4093u >> (v100 ^ 0x1F))) % 0xA + 102;
    v103 = (1161068838 << v100) | (0x229A4093u >> (v100 ^ 0x1F));
    v105 = ((__int64 (__fastcall **)(_QWORD, __int64, void **))qword_7FF61FA4C638)[v104](
             (unsigned int)(v103 + v90),
             v103,
             &v192);
    v106 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v203);
    v107 = v97 ^ (1861206045 * *v106);
    v108 = v107 ^ v105;
    _BitScanForward64(&_R8, (unsigned __int64)qword_7FF61FA4C638);
    LOBYTE(_R8) = _R8 - 1;
    __asm { rcr     r8b, 8Ah }
    v110 = (v97 ^ (1861206045 * *v106)) % 0xA;
    v111 = 101i64;
    if ( v110 != 9 )
      v111 = v110 + 102;
    v112 = qword_7FF61FA4C638[v111](v108, v107, v203);
    _RAX = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v203);
    _CL = (v97 % 0x1F) ^ 0x1F;
    _R9 = (unsigned __int16)(char)v90 >> 5;
    __asm { rcr     r9b, cl }
    LODWORD(_RAX) = ((unsigned int)(445198071 * *_RAX) >> (v97 % 0x1F + 1)) | ((445198071 * *_RAX) << v102);
    v115 = (unsigned int)_RAX;
    LOBYTE(_RAX) = (unsigned int)_RAX % 0x1F;
    v117 = v112 << ((_BYTE)_RAX + 1);
    _CL = ~(_BYTE)_RAX;
    v119 = v112 >> ~(_BYTE)_RAX;
    __asm { rcl     al, cl }
    v121 = v117 | v119;
    v123 = v122 + v120;
    _R9D = -(v123 ^ (1 << v102));
    __asm { rcr     r9d, 38h }
    v125 = 101i64;
    if ( (unsigned int)v115 % 0xA != 9 )
      v125 = (unsigned int)v115 % 0xA + 102;
    g_SSN_NtDuplicateObject = (((2111489498 << v100) | (0x3EED62EDu >> v102))
                             + (unsigned int)qword_7FF61FA4C638[v125](v121, v115, v203)) ^ ((0x17C345CDu >> v100) | (797346715 << v102)) | 0x100000000i64;
  }
  v91 = 0i64;
LABEL_84:
  v126 = *(_QWORD *)(v229 + 24);
  v230 = *(_QWORD *)(v191 + 8);
  v127 = sub_7FF61F55F470(32i64);
  HIBYTE(_CX) = __ROL1__(v128 - 110, _CX);
  *(_QWORD *)(v127 + 8) = 0x100000001i64;
  *(_QWORD *)v127 = &unk_7FF61F98BA30;
  __asm { rcr     cx, 26h }
  *(_QWORD *)(v127 + 16) = sub_7FF61F28A2E0;
  UInt32 = v230;
  *(_QWORD *)(v127 + 24) = v230;
  if ( v90 )
  {
    v131 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v132 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v132 )
      {
        v137 = (unsigned int)v132;
        v138 = (unsigned int)v132
             * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v132 - 1 >= (unsigned int)v138 && -(int)v132 % (unsigned int)v132 > (unsigned int)v138 )
        {
          v139 = -(int)v132 % (unsigned int)v132;
          do
            v138 = v137 * (unsigned int)Exens_MT19937_NextUInt32(v131);
          while ( v139 > (unsigned int)v138 );
        }
        UInt32 = HIDWORD(v138);
      }
      else
      {
        UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v136 = (__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *, __int64, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)UInt32);
    }
    else
    {
      v136 = (__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *, __int64, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v135 = (*v136)(UInt32, v126, -1i64, v209, 4096i64, 0i64, 0i64);
  }
  else
  {
    v135 = v91(UInt32, v126, -1i64, v209, 4096, 0, 0);
  }
  v140 = v135;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v127 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v127)(v127);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v127 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v127 + 8i64))(v127);
  }
  if ( v140 < 0 )
  {
    v151 = sub_7FF61F55F470(32i64);
    a2 = v228;
    *(_BYTE *)(v151 + 8) = 18;
    *(_DWORD *)(v151 + 16) = -1762063649;
    *(_WORD *)(v151 + 20) = 232;
    *(_QWORD *)v151 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v151 + 24) = v140;
    v226[8] = -123;
    *(_QWORD *)v226 = &unk_7FF61F993860;
    v226[16] = 2;
    *(_QWORD *)&v226[24] = v151;
    sub_7FF61F3E6B90(&v192, v226);
    v152 = v193;
    v153 = v194;
    v194 = 0i64;
    v193 = 0i64;
    *(_OWORD *)&v203[8] = v152;
    *(_OWORD *)&v203[24] = v153;
    *(_QWORD *)v203 = &unk_7FF61F993858;
    v203[40] = 0;
    v192 = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v226[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v226[24])(*(_QWORD *)&v226[24], 1i64);
    goto LABEL_122;
  }
  v230 = v209[0];
  v141 = sub_7FF61F55F470(32i64);
  a2 = v228;
  v142 = (unsigned __int16)v188;
  *(_QWORD *)(v141 + 8) = 0x100000001i64;
  _RDX = (unsigned __int16)v141;
  LOBYTE(v142) = (_BYTE)a2 + (unsigned __int8)v188;
  v144 = _byteswap_ushort(v142);
  *(_QWORD *)v141 = &unk_7FF61F98BA30;
  if ( __CFADD__((_BYTE)a2, (unsigned __int8)v188) )
    LOWORD(_RDX) = v144;
  *(_QWORD *)(v141 + 16) = sub_7FF61F28A2E0;
  LOBYTE(_RDX) = _RDX - 122;
  v145 = v230;
  *(_QWORD *)(v141 + 24) = v230;
  __asm { rcl     rdx, 36h }
  v147 = v229;
  v148 = *(_BYTE *)(v229 + 104);
  *(_QWORD *)(v229 + 80) = v145;
  if ( v148 != 1 )
  {
    *(_QWORD *)(v147 + 88) = v141;
    *(_DWORD *)(v147 + 96) = 4096;
    *(_BYTE *)(v147 + 104) = 1;
LABEL_119:
    *(_OWORD *)v203 = 0i64;
LABEL_120:
    _InterlockedIncrement((volatile signed __int32 *)(v141 + 8));
    v150 = *(_QWORD *)(v147 + 88);
    goto LABEL_121;
  }
  v149 = *(volatile signed __int32 **)(v147 + 88);
  *(_QWORD *)(v147 + 88) = v141;
  if ( !v149 )
  {
    *(_DWORD *)(v147 + 96) = 4096;
    goto LABEL_119;
  }
  if ( !_InterlockedDecrement(v149 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v149)(v149);
    if ( !_InterlockedDecrement(v149 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v149 + 8i64))(v149);
  }
  v147 = v229;
  v141 = *(_QWORD *)(v229 + 88);
  *(_DWORD *)(v229 + 96) = 4096;
  *(_OWORD *)v203 = 0i64;
  if ( v141 )
    goto LABEL_120;
  v150 = 0i64;
LABEL_121:
  *(_QWORD *)v203 = *(_QWORD *)(v147 + 80);
  *(_QWORD *)&v203[8] = v150;
  v203[40] = 1;
LABEL_122:
  v156 = (volatile signed __int32 *)*((_QWORD *)&v191 + 1);
  if ( *((_QWORD *)&v191 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v191 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v156)(v156);
      if ( !_InterlockedDecrement(v156 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v156 + 8i64))(v156);
    }
  }
LABEL_126:
  v219 = v203[40];
  if ( (v203[40] & 1) == 0 )
  {
    v157 = *(_OWORD *)&v203[16];
    v158 = *(_QWORD *)&v203[32];
    v26 = *(_QWORD *)&v203[8];
    memset(&v203[8], 0, 32);
    *(_OWORD *)&v218[16] = v157;
    *(_QWORD *)&v218[32] = v158;
    v42 = &unk_7FF61F993858;
    goto LABEL_130;
  }
  v42 = *(void **)v203;
  v26 = *(_QWORD *)&v203[8];
LABEL_128:
  *(_OWORD *)v203 = 0i64;
LABEL_130:
  *(_QWORD *)v218 = v42;
  *(_QWORD *)&v218[8] = v26;
  sub_7FF61F380A00(v203);
  if ( v219 )
  {
    v159 = *(_DWORD *)v218;
    v160 = *(volatile signed __int32 **)&v218[8];
    *(_OWORD *)v218 = 0i64;
    sub_7FF61F380A00(v218);
    Exens_QueryHandleObjectTypeEnum((__int64)&v196, v159);
    if ( v160 )
    {
      if ( !_InterlockedDecrement(v160 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v160)(v160);
        if ( !_InterlockedDecrement(v160 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v160 + 8i64))(v160);
      }
    }
  }
  else
  {
    v161 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v161 + 8) = 1;
    *(_DWORD *)(v161 + 16) = -1762063649;
    *(_WORD *)(v161 + 20) = 148;
    *(_QWORD *)v161 = &unk_7FF61F98AA70;
    *(_QWORD *)v203 = v161;
    if ( *(_QWORD *)&v218[16] == *(_QWORD *)&v218[24] )
    {
      sub_7FF61F225570(&v218[8], *(_QWORD *)&v218[16], v203);
    }
    else
    {
      *(_QWORD *)v203 = 0i64;
      **(_QWORD **)&v218[16] = v161;
      *(_QWORD *)&v218[16] += 8i64;
    }
    if ( *(_QWORD *)v203 )
      (***(void (__fastcall ****)(_QWORD, __int64))v203)(*(_QWORD *)v203, 1i64);
    v162 = *(_OWORD *)&v218[8];
    v163 = *(_OWORD *)&v218[24];
    memset(&v218[8], 0, 32);
    v197 = v162;
    v198 = v163;
    v196 = &unk_7FF61F993858;
    v199 = 0;
    sub_7FF61F380A00(v218);
  }
  if ( (v187 & 1) == 0 )
  {
    v183 = &unk_7FF61F98AA68;
    v164 = v184;
    if ( v184 )
    {
      v165 = (__int64)v185;
      if ( v184 != v185 )
      {
        do
        {
          if ( *v164 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v164)(*v164, 1i64);
          ++v164;
        }
        while ( v164 != (_QWORD *)v165 );
        v164 = v184;
      }
      if ( (unsigned __int64)(v186 - (_QWORD)v164) >= 0x1000 )
      {
        if ( (unsigned __int64)v164 - *(v164 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v164 = (_QWORD *)*(v164 - 1);
      }
      sub_7FF61F55F4AC(v164);
    }
  }
LABEL_153:
  v166 = v199;
  v217 = v199;
  if ( v199 )
  {
    LODWORD(v167) = (_DWORD)v196;
    if ( (v199 & 1) != 0 )
      goto LABEL_172;
    goto LABEL_161;
  }
  v168 = (__int64 *)v198;
  v169 = (__int64 *)*((_QWORD *)&v197 + 1);
  v215 = v197;
  v216 = v198;
  v167 = &unk_7FF61F993858;
  v214 = &unk_7FF61F993858;
  v170 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v170 + 8) = 1;
  *(_DWORD *)(v170 + 16) = 1528026707;
  *(_WORD *)(v170 + 20) = 559;
  *(_QWORD *)v170 = &unk_7FF61F98AA70;
  *(_QWORD *)v203 = v170;
  if ( v169 == v168 )
  {
    sub_7FF61F225570(&v215, v169, v203);
    if ( *(_QWORD *)v203 )
      (***(void (__fastcall ****)(_QWORD, __int64))v203)(*(_QWORD *)v203, 1i64);
  }
  else
  {
    *v169 = v170;
    *((_QWORD *)&v215 + 1) = v169 + 1;
  }
  *(_QWORD *)v203 = &unk_7FF61F993670;
  v172 = *((_QWORD *)&v216 + 1);
  v171 = v216;
  v216 = 0i64;
  __rdtsc();
  v173 = v215;
  v215 = 0i64;
  *(_OWORD *)&v203[16] = v173;
  *(_OWORD *)&v203[32] = __PAIR128__(v172, v171);
  __rdtsc();
  *(_QWORD *)&v203[8] = &unk_7FF61F993858;
  v174 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
  *(_QWORD *)v174 = &unk_7FF61F993670;
  *(_OWORD *)(v174 + 16) = v173;
  *(_QWORD *)(v174 + 32) = v171;
  *(_QWORD *)(v174 + 8) = &unk_7FF61F993858;
  *(_QWORD *)(v174 + 40) = v172;
  v175 = v217;
  a2 = v228;
  *v228 = &off_7FF61FA4D0F0;
  a2[1] = v174;
  *((_BYTE *)a2 + 16) = 0;
  if ( (v175 & 1) == 0 )
  {
LABEL_161:
    v214 = &unk_7FF61F98AA68;
    v176 = (_QWORD *)v215;
    if ( (_QWORD)v215 )
    {
      v177 = (_QWORD *)*((_QWORD *)&v215 + 1);
      if ( (_QWORD)v215 != *((_QWORD *)&v215 + 1) )
      {
        do
        {
          if ( *v176 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v176)(*v176, 1i64);
          ++v176;
        }
        while ( v176 != v177 );
        v176 = (_QWORD *)v215;
      }
      a2 = v228;
      if ( (_QWORD)v216 - (_QWORD)v176 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v176 - *(v176 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v176 = (_QWORD *)*(v176 - 1);
      }
      sub_7FF61F55F4AC(v176);
    }
  }
LABEL_172:
  if ( v166 )
  {
    *(_DWORD *)a2 = (_DWORD)v167;
    *((_BYTE *)a2 + 16) = 1;
  }
  return a2;
}
