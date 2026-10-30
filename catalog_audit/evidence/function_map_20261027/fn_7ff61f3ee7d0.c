// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3EE7D0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // r12
  __int64 v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rcx
  __int128 v16; // xmm0
  volatile signed __int32 *v17; // rbx
  __int64 v18; // r15
  __int64 v19; // rdx
  bool v20; // al
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // r14
  char v24; // al
  _OWORD *v25; // r14
  __int64 v26; // rax
  __int64 v27; // rax
  __int128 v28; // xmm0
  __int128 v29; // xmm0
  __int64 v30; // rax
  __int64 *v31; // r13
  __int64 *v32; // r14
  __int64 v33; // rax
  volatile signed __int32 *v34; // rbx
  __int64 v35; // rax
  __int64 v36; // r14
  __int64 v37; // rax
  __int64 v38; // rax
  __int128 v39; // kr20_16
  __int128 v40; // kr30_16
  __int64 v41; // rax
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  char *v45; // r14
  char *v46; // rbx
  void *v47; // [rsp+38h] [rbp-48h] BYREF
  int v48; // [rsp+44h] [rbp-3Ch] BYREF
  void *v49; // [rsp+48h] [rbp-38h] BYREF
  __int128 v50; // [rsp+50h] [rbp-30h] BYREF
  __int128 v51; // [rsp+60h] [rbp-20h]
  _QWORD v52[3]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v53; // [rsp+88h] [rbp+8h] BYREF
  char *v54; // [rsp+90h] [rbp+10h] BYREF
  __int64 v55; // [rsp+98h] [rbp+18h]
  __int64 v56; // [rsp+A0h] [rbp+20h]
  __int64 v57; // [rsp+A8h] [rbp+28h]
  void *v58; // [rsp+B0h] [rbp+30h] BYREF
  __int128 v59; // [rsp+B8h] [rbp+38h]
  __int128 v60; // [rsp+C8h] [rbp+48h]
  __int64 v61; // [rsp+D8h] [rbp+58h]
  _QWORD *v62; // [rsp+E0h] [rbp+60h] BYREF
  __int128 v63; // [rsp+E8h] [rbp+68h]
  __int64 *v64; // [rsp+F8h] [rbp+78h]
  char v65; // [rsp+100h] [rbp+80h]
  int v66; // [rsp+10Ch] [rbp+8Ch] BYREF
  _OWORD v67[3]; // [rsp+110h] [rbp+90h] BYREF
  _BYTE v68[56]; // [rsp+140h] [rbp+C0h] BYREF
  __int64 v69; // [rsp+178h] [rbp+F8h]

  v69 = -2i64;
  v6 = a1 + 48;
  if ( *(_BYTE *)(a1 + 72) == 1 && (~*(_DWORD *)v6 & a3) == 0 )
  {
    v68[4] = *(_BYTE *)(a1 + 52);
    *(_DWORD *)v68 = *(_DWORD *)v6;
    *(_OWORD *)&v68[8] = 0i64;
    v7 = *(_QWORD *)(a1 + 64);
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      v8 = *(__int64 **)(a1 + 64);
    }
    else
    {
      v8 = 0i64;
    }
    v23 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)&v68[8] = v23;
    *(_QWORD *)&v68[16] = v8;
    v68[40] = 1;
LABEL_58:
    LOBYTE(v52[0]) = 1;
    BYTE4(v49) = v68[4];
    LODWORD(v49) = *(_DWORD *)v68;
    v50 = 0i64;
    *(_OWORD *)&v68[8] = 0i64;
    goto LABEL_59;
  }
  v47 = &unk_7FF61F993870;
  if ( (a3 & 0x1400) != 0 )
  {
    j_Exens_Proc_NtOpenProcess(&v47, v67, *(_QWORD *)(a1 + 16), a3);
    v68[32] = v67[2];
    if ( LOBYTE(v67[2]) == 1 )
    {
      v9 = *((_QWORD *)&v67[0] + 1);
      v10 = *(void **)&v67[0];
      v67[0] = 0i64;
    }
    else
    {
      v16 = v67[1];
      v9 = *((_QWORD *)&v67[0] + 1);
      memset((char *)v67 + 8, 0, 24);
      *(_OWORD *)&v68[16] = v16;
      v10 = &unk_7FF61F98AA68;
    }
    *(_QWORD *)v68 = v10;
    *(_QWORD *)&v68[8] = v9;
    sub_7FF61F3E5FD0(v67);
    if ( v68[32] )
    {
      v17 = *(volatile signed __int32 **)&v68[8];
      v18 = *(_QWORD *)v68;
      *(_OWORD *)&v52[1] = *(_OWORD *)v68;
      *(_OWORD *)v68 = 0i64;
      sub_7FF61F3E5FD0(v68);
      if ( !byte_7FF61FA5B8E8 )
        sub_7FF6201E7A97(&word_7FF61FA5B8F0, v19);
      if ( !word_7FF61FA5B8F0 )
      {
        v20 = 0;
        if ( !v17 )
          goto LABEL_22;
        goto LABEL_30;
      }
      (*(void (__fastcall **)(__int64, _OWORD *, __int64, char **, __int64, _QWORD))(*(_QWORD *)v18 + 56i64))(
        v18,
        v67,
        26i64,
        &v54,
        8i64,
        0i64);
      v68[32] = v67[2];
      if ( LOBYTE(v67[2]) )
      {
        v20 = v54 != 0i64;
        if ( !v17 )
        {
LABEL_22:
          v17 = 0i64;
LABEL_31:
          LODWORD(v58) = a3;
          BYTE4(v58) = v20;
          *(_QWORD *)&v59 = v18;
          *((_QWORD *)&v59 + 1) = v17;
          LOBYTE(v61) = 1;
LABEL_32:
          if ( v17 )
          {
            if ( !_InterlockedDecrement(v17 + 2) )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
              if ( !_InterlockedDecrement(v17 + 3) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8i64))(v17);
            }
          }
          goto LABEL_36;
        }
LABEL_30:
        _InterlockedIncrement(v17 + 2);
        v18 = v52[1];
        v17 = (volatile signed __int32 *)v52[2];
        goto LABEL_31;
      }
      *(_QWORD *)v68 = &unk_7FF61F98AA68;
      v31 = (__int64 *)*((_QWORD *)&v67[1] + 1);
      v32 = *(__int64 **)&v67[1];
      *(_QWORD *)&v68[8] = *((_QWORD *)&v67[0] + 1);
      *(_OWORD *)&v68[16] = v67[1];
      v33 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v33 + 8) = 1;
      *(_DWORD *)(v33 + 16) = -418917238;
      *(_WORD *)(v33 + 20) = 74;
      *(_QWORD *)v33 = &unk_7FF61F98AA70;
      *(_QWORD *)&v67[0] = v33;
      if ( v32 == v31 )
      {
        sub_7FF61F225570(&v68[8], v32, v67);
      }
      else
      {
        *(_QWORD *)&v67[0] = 0i64;
        *v32 = v33;
        *(_QWORD *)&v68[16] += 8i64;
      }
      if ( *(_QWORD *)&v67[0] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v67[0])(*(_QWORD *)&v67[0], 1i64);
      v65 = 0;
      v62 = &unk_7FF61F98AA68;
      v63 = *(_OWORD *)&v68[8];
      v64 = *(__int64 **)&v68[24];
      v66 = 81;
      v48 = -1514273378;
      v53 = 0i64;
      *(_QWORD *)&v67[0] = &v53;
      BYTE8(v67[0]) = 3;
      *(_QWORD *)&v67[1] = &v48;
      *((_QWORD *)&v67[1] + 1) = &v66;
      sub_7FF61F225AF0(v67);
      if ( v53 )
      {
        LOBYTE(v55) = -127;
        v54 = (char *)&unk_7FF61F98A598;
        LOBYTE(v56) = 3;
        v57 = v53;
        sub_7FF61F225100(v68, &v62, &v54);
        v43 = *(_OWORD *)&v68[8];
        v44 = *(_OWORD *)&v68[24];
        memset(&v68[8], 0, 32);
        v59 = v43;
        v60 = v44;
        v58 = &unk_7FF61F98A590;
        LOBYTE(v61) = 0;
        *(_QWORD *)v68 = &unk_7FF61F98AA68;
        v54 = (char *)&unk_7FF61F98A598;
        if ( v57 )
          (**(void (__fastcall ***)(__int64, __int64))v57)(v57, 1i64);
        if ( (v65 & 1) == 0 )
        {
          v62 = &unk_7FF61F98AA68;
          v45 = (char *)v63;
          if ( (_QWORD)v63 )
          {
            v46 = (char *)*((_QWORD *)&v63 + 1);
            if ( (_QWORD)v63 != *((_QWORD *)&v63 + 1) )
            {
              do
              {
                if ( *(_QWORD *)v45 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v45)(*(_QWORD *)v45, 1i64);
                v45 += 8;
              }
              while ( v45 != v46 );
              v45 = (char *)v63;
            }
            if ( (unsigned __int64)((char *)v64 - v45) >= 0x1000 )
            {
              if ( (unsigned __int64)&v45[-*((_QWORD *)v45 - 1) - 8] >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v45 = (char *)*((_QWORD *)v45 - 1);
            }
            sub_7FF61F55F4AC(v45);
            v17 = (volatile signed __int32 *)v52[2];
          }
        }
        goto LABEL_32;
      }
      goto LABEL_87;
    }
    LODWORD(v53) = 75;
    v66 = -1514273378;
    v52[1] = 0i64;
    v62 = &v52[1];
    LOBYTE(v63) = 3;
    *((_QWORD *)&v63 + 1) = &v66;
    v64 = &v53;
    sub_7FF61F225AF0(&v62);
    if ( !v52[1] )
    {
      sub_7FF61F2259B0(&v62, "NOT FOUND");
      sub_7FF61F7EAA78(&v62, &_TI2_AVlogic_error_std__);
LABEL_87:
      sub_7FF61F2259B0(v67, "NOT FOUND");
      sub_7FF61F7EAA78(v67, &_TI2_AVlogic_error_std__);
LABEL_88:
      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
    }
    LOBYTE(v55) = -127;
    v54 = (char *)&unk_7FF61F98A598;
    LOBYTE(v56) = 3;
    v57 = v52[1];
    sub_7FF61F225100(v67, v68, &v54);
    v21 = *(_OWORD *)((char *)v67 + 8);
    v22 = *(_OWORD *)((char *)&v67[1] + 8);
    memset((char *)v67 + 8, 0, 32);
    v59 = v21;
    v60 = v22;
    v58 = &unk_7FF61F98A590;
    LOBYTE(v61) = 0;
    *(_QWORD *)&v67[0] = &unk_7FF61F98AA68;
    v54 = (char *)&unk_7FF61F98A598;
    if ( v57 )
      (**(void (__fastcall ***)(__int64, __int64))v57)(v57, 1i64);
    sub_7FF61F3E5FD0(v68);
  }
  else
  {
    v55 = 0i64;
    v54 = (char *)sub_7FF61F55F470(48i64);
    v56 = 33i64;
    v57 = 47i64;
    strcpy(v54, "PROCESS_QUERY_LIMITED_INFORMATION");
    sub_7FF61F3E5D70(v68, &v54);
    v11 = sub_7FF61F55F470(56i64);
    *(_BYTE *)(v11 + 8) = v68[8];
    *(_DWORD *)(v11 + 16) = *(_DWORD *)&v68[16];
    *(_WORD *)(v11 + 20) = *(_WORD *)&v68[20];
    *(_QWORD *)v11 = &unk_7FF61F993268;
    v12 = *(_OWORD *)&v68[24];
    *(_OWORD *)(v11 + 40) = *(_OWORD *)&v68[40];
    *(_OWORD *)(v11 + 24) = v12;
    *(_QWORD *)&v68[40] = 0i64;
    *(_QWORD *)&v68[48] = 15i64;
    v68[24] = 0;
    LOBYTE(v63) = -127;
    v62 = &unk_7FF61F98A598;
    BYTE8(v63) = 1;
    v64 = (__int64 *)v11;
    sub_7FF61F2A8C90(v67, &v62);
    v13 = *(_OWORD *)((char *)v67 + 8);
    v14 = *(_OWORD *)((char *)&v67[1] + 8);
    memset((char *)v67 + 8, 0, 32);
    v59 = v13;
    v60 = v14;
    v58 = &unk_7FF61F98A590;
    LOBYTE(v61) = 0;
    *(_QWORD *)&v67[0] = &unk_7FF61F98AA68;
    v62 = &unk_7FF61F98A598;
    if ( v64 )
      (*(void (__fastcall **)(__int64 *, __int64))*v64)(v64, 1i64);
    *(_QWORD *)v68 = &unk_7FF61F993268;
    if ( *(_QWORD *)&v68[48] >= 0x10ui64 )
    {
      v15 = *(_QWORD *)&v68[24];
      if ( (unsigned __int64)(*(_QWORD *)&v68[48] + 1i64) >= 0x1000 )
      {
        if ( (unsigned __int64)(*(_QWORD *)&v68[24] - 8i64 - *(_QWORD *)(*(_QWORD *)&v68[24] - 8i64)) >= 0x20 )
          goto LABEL_88;
        v15 = *(_QWORD *)(*(_QWORD *)&v68[24] - 8i64);
      }
      sub_7FF61F55F4AC(v15);
    }
  }
LABEL_36:
  if ( (_BYTE)v61 )
  {
    v24 = *(_BYTE *)(a1 + 72);
    *(_BYTE *)(v6 + 4) = BYTE4(v58);
    *(_DWORD *)v6 = (_DWORD)v58;
    v25 = (_OWORD *)(a1 + 56);
    if ( v24 == 1 )
    {
      if ( *((_QWORD *)&v59 + 1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v59 + 1) + 8i64));
        v26 = *((_QWORD *)&v59 + 1);
      }
      else
      {
        v26 = 0i64;
      }
      *(_QWORD *)(a1 + 56) = v59;
      v34 = *(volatile signed __int32 **)(a1 + 64);
      *(_QWORD *)(a1 + 64) = v26;
      if ( v34 )
      {
        if ( !_InterlockedDecrement(v34 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v34)(v34);
          if ( !_InterlockedDecrement(v34 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 8i64))(v34);
        }
      }
    }
    else
    {
      *v25 = 0i64;
      if ( *((_QWORD *)&v59 + 1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v59 + 1) + 8i64));
        v30 = *((_QWORD *)&v59 + 1);
      }
      else
      {
        v30 = 0i64;
      }
      *(_QWORD *)(a1 + 56) = v59;
      *(_QWORD *)(a1 + 64) = v30;
      *(_BYTE *)(a1 + 72) = 1;
    }
    v68[4] = *(_BYTE *)(v6 + 4);
    *(_DWORD *)v68 = *(_DWORD *)v6;
    *(_OWORD *)&v68[8] = 0i64;
    v35 = *(_QWORD *)(a1 + 64);
    if ( v35 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v35 + 8));
      v8 = *(__int64 **)(a1 + 64);
    }
    else
    {
      v8 = 0i64;
    }
    v23 = *(_QWORD *)v25;
    *(_QWORD *)&v68[8] = v23;
    *(_QWORD *)&v68[16] = v8;
    v68[40] = 1;
    sub_7FF61F216BD0(&v58);
    goto LABEL_58;
  }
  v27 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v27 + 8) = -123;
  *(_DWORD *)(v27 + 16) = -1762063649;
  *(_WORD *)(v27 + 20) = 214;
  *(_QWORD *)v27 = &unk_7FF61F993278;
  LOBYTE(v63) = -123;
  v62 = &unk_7FF61F993860;
  BYTE8(v63) = 0;
  v64 = (__int64 *)v27;
  sub_7FF61F3E6B90(v67, &v62);
  v28 = *(_OWORD *)((char *)&v67[1] + 8);
  v23 = *((_QWORD *)&v67[0] + 1);
  v8 = *(__int64 **)&v67[1];
  memset((char *)v67 + 8, 0, 32);
  *(_QWORD *)&v68[8] = v23;
  *(_QWORD *)&v68[16] = v8;
  *(_OWORD *)&v68[24] = v28;
  *(_QWORD *)v68 = &unk_7FF61F993858;
  v68[40] = 0;
  *(_QWORD *)&v67[0] = &unk_7FF61F98AA68;
  if ( v64 )
    (*(void (__fastcall **)(__int64 *, __int64))*v64)(v64, 1i64);
  sub_7FF61F216BD0(&v58);
  LOBYTE(v52[0]) = 0;
  v29 = *(_OWORD *)&v68[24];
  memset(&v68[8], 0, 32);
  v51 = v29;
  v49 = &unk_7FF61F993858;
LABEL_59:
  *(_QWORD *)&v50 = v23;
  *((_QWORD *)&v50 + 1) = v8;
  sub_7FF61F387EE0(v68);
  if ( LOBYTE(v52[0]) )
  {
    BYTE4(v58) = BYTE4(v49);
    LODWORD(v58) = (_DWORD)v49;
    v59 = 0i64;
    v36 = v50;
    v50 = 0i64;
    sub_7FF61F387EE0(&v49);
    *(_QWORD *)v68 = &vtable_Exens_ProcessInspector;
    *(_DWORD *)&v68[8] = (_DWORD)v58;
    v68[12] = BYTE4(v58);
    *(_QWORD *)&v68[16] = v36;
    *(_QWORD *)&v68[24] = v8;
    v59 = 0i64;
    v37 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 32i64);
    *(_QWORD *)v37 = &vtable_Exens_ProcessInspector;
    *(_BYTE *)(v37 + 12) = BYTE4(v58);
    *(_DWORD *)(v37 + 8) = (_DWORD)v58;
    *(_QWORD *)(v37 + 16) = v36;
    *(_QWORD *)(v37 + 24) = v8;
    *(_QWORD *)a2 = &off_7FF61FA4D0F0;
    *(_QWORD *)(a2 + 8) = v37;
    *(_BYTE *)(a2 + 16) = 1;
  }
  else
  {
    v38 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v38 + 8) = 1;
    *(_DWORD *)(v38 + 16) = 1464220082;
    *(_WORD *)(v38 + 20) = 791;
    *(_QWORD *)v38 = &unk_7FF61F98AA70;
    *(_QWORD *)v68 = v38;
    if ( v8 == (__int64 *)v51 )
    {
      sub_7FF61F225570(&v50, v8, v68);
    }
    else
    {
      *(_QWORD *)v68 = 0i64;
      *v8 = v38;
      *((_QWORD *)&v50 + 1) += 8i64;
    }
    if ( *(_QWORD *)v68 )
      (***(void (__fastcall ****)(_QWORD, __int64))v68)(*(_QWORD *)v68, 1i64);
    *(_QWORD *)v68 = &unk_7FF61F993670;
    v39 = v51;
    v51 = 0i64;
    v40 = v50;
    v50 = 0i64;
    *(_OWORD *)&v68[16] = v40;
    *(_OWORD *)&v68[32] = v39;
    *(_QWORD *)&v68[8] = &unk_7FF61F993858;
    v41 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *(_QWORD *)v41 = &unk_7FF61F993670;
    *(_OWORD *)(v41 + 16) = v40;
    *(_QWORD *)(v41 + 32) = v39;
    *(_QWORD *)(v41 + 8) = &unk_7FF61F993858;
    *(_QWORD *)(v41 + 40) = *((_QWORD *)&v39 + 1);
    *(_QWORD *)a2 = &off_7FF61FA4D0F0;
    *(_QWORD *)(a2 + 8) = v41;
    *(_BYTE *)(a2 + 16) = 0;
    sub_7FF61F387EE0(&v49);
  }
  return a2;
}
