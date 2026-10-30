// C / Hex-Rays export / saved IDB / unverified pseudocode.
// bad sp value at call has been detected, the output may be wrong!
void *__fastcall Exens_Updater_WaitPidAndSpawnInstaller(__int64 a1)
{
  int LastError; // esi
  __int64 v2; // rax
  __int64 *v3; // rbx
  unsigned __int64 v4; // r13
  __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v8; // r12
  char v9; // r14
  char *v10; // rax
  __int64 v11; // rcx
  bool v12; // sf
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // r15
  __int16 v18; // cx
  unsigned __int32 v19; // ecx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r8
  __int64 v22; // r14
  unsigned __int64 v23; // rdx
  __int64 v24; // r14
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r10
  unsigned __int64 v29; // r12
  __int64 v30; // r15
  bool v31; // cc
  __int64 v32; // rax
  _QWORD *v33; // rcx
  __int64 v34; // rax
  unsigned __int64 v35; // rcx
  __int64 v36; // r9
  unsigned __int64 *v37; // rax
  unsigned __int64 v38; // r11
  __int64 v39; // rcx
  unsigned __int64 *v40; // r15
  __int64 v41; // rdx
  __int64 v42; // r8
  unsigned __int64 v43; // r9
  __int64 v44; // rax
  __int64 v45; // rcx
  __int128 v46; // xmm1
  unsigned __int64 v47; // r14
  __int64 v48; // rax
  __int64 v49; // rcx
  __int128 v50; // xmm1
  unsigned __int64 v51; // r10
  __int64 v52; // rcx
  __int64 v53; // rsi
  __int64 v54; // rsi
  __int64 v55; // rax
  __int64 v56; // rsi
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // r8
  __int64 v59; // rdi
  _QWORD *v60; // rdi
  __int64 v61; // rcx
  unsigned __int64 v62; // r9
  __int64 v63; // rax
  unsigned __int64 v64; // r9
  __int64 v65; // r10
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rcx
  _QWORD *v70; // rsi
  _QWORD *v71; // rdi
  void *result; // rax
  unsigned __int64 v73; // r10
  __int64 v74; // rax
  __int128 v75; // xmm1
  unsigned __int64 v76; // r11
  __int64 v77; // [rsp+1410h] [rbp+40h] BYREF
  unsigned int v78; // [rsp+144Ch] [rbp+7Ch] BYREF
  void *v79; // [rsp+1450h] [rbp+80h] BYREF
  __int128 v80; // [rsp+1458h] [rbp+88h]
  __int64 v81; // [rsp+1468h] [rbp+98h]
  __int128 v82; // [rsp+14D0h] [rbp+100h] BYREF
  void *v83; // [rsp+14F8h] [rbp+128h] BYREF
  char v84; // [rsp+1500h] [rbp+130h]
  char v85; // [rsp+1508h] [rbp+138h]
  __int64 (__fastcall ***v86)(_QWORD, __int64); // [rsp+1510h] [rbp+140h]
  __int64 *v87; // [rsp+1518h] [rbp+148h]
  unsigned __int64 *v88; // [rsp+1520h] [rbp+150h] BYREF
  __int64 v89; // [rsp+1528h] [rbp+158h]
  __int64 (__fastcall *v90)(); // [rsp+1530h] [rbp+160h]
  unsigned __int64 v91; // [rsp+1538h] [rbp+168h]
  __int128 v92; // [rsp+1550h] [rbp+180h] BYREF
  __int128 v93; // [rsp+1560h] [rbp+190h]
  __int64 v94; // [rsp+1578h] [rbp+1A8h]
  __int128 v95; // [rsp+1580h] [rbp+1B0h] BYREF
  __int128 v96; // [rsp+1590h] [rbp+1C0h]
  _QWORD *v97; // [rsp+15A0h] [rbp+1D0h]
  __int128 v98; // [rsp+15A8h] [rbp+1D8h]

  *(_QWORD *)&v98 = -2i64;
  v78 = 0;
  if ( (unsigned int)sub_7FF61F340428(a1, &v78) )
  {
    v77 = 0i64;
    sub_7FF61F874FA0(v78, &v77);
  }
  LastError = imp_KERNEL32__GetLastError();
  v2 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v2 + 8) = 17;
  *(_DWORD *)(v2 + 16) = -2125801599;
  *(_WORD *)(v2 + 20) = 619;
  *(_QWORD *)v2 = &unk_7FF61F98AF28;
  *(_DWORD *)(v2 + 24) = LastError;
  v84 = -96;
  v83 = &unk_7FF61F98BD88;
  v85 = 0;
  v86 = (__int64 (__fastcall ***)(_QWORD, __int64))v2;
  sub_7FF61F296340(&v79, &v83);
  v97 = (_QWORD *)sub_7FF61F839570(1i64, 24i64);
  v87 = (__int64 *)*((_QWORD *)&v80 + 1);
  v3 = (__int64 *)v80;
  v94 = 0i64;
  v4 = 0i64;
  v5 = 0i64;
  v6 = 0i64;
  while ( v3 != v87 )
  {
    v7 = sub_7FF61F839570(1i64, 24i64);
    v88 = (unsigned __int64 *)v7;
    v91 = 0i64;
    *(_OWORD *)v7 = 0i64;
    *(_QWORD *)(v7 + 16) = 0i64;
    v89 = v7;
    v90 = sub_7FF61F224B40;
    v8 = *v3;
    v9 = *(_BYTE *)(*v3 + 8);
    v10 = (char *)sub_7FF61F83DF80(0x2000i64);
    if ( v9 < 0 )
    {
      if ( !v10 )
        goto LABEL_12;
      *(_QWORD *)(v7 + 8) = v10;
      *(_QWORD *)(v7 + 16) = 0x2000i64;
      *v10++ = -52;
      v11 = 2i64;
    }
    else
    {
      if ( !v10 )
        goto LABEL_12;
      *(_QWORD *)(v7 + 8) = v10;
      *(_QWORD *)(v7 + 16) = 0x2000i64;
      v11 = 1i64;
    }
    *v10 = v9;
    *(_QWORD *)v7 = v11;
LABEL_12:
    v91 = 1i64;
    (*(void (__fastcall **)(__int64, unsigned __int64 **))(*(_QWORD *)v8 + 8i64))(v8, &v88);
    v95 = 0i64;
    *(_QWORD *)&v96 = 0i64;
    v12 = (__int64)(*v88 + 5) < 0;
    *(_QWORD *)&v82 = *v88 + 5;
    if ( (_QWORD)v82 )
    {
      if ( v12 )
        sub_7FF61F224D70();
      sub_7FF61F224D90(&v95, &v82);
      v13 = *((_QWORD *)&v95 + 1);
      v14 = v95;
    }
    else
    {
      v14 = 0i64;
      v13 = 0i64;
    }
    if ( (unsigned __int64)(v13 - v14) >= 6 )
    {
      v15 = v14 + 5;
LABEL_18:
      *((_QWORD *)&v95 + 1) = v15;
      goto LABEL_22;
    }
    if ( v13 - v14 != 5 )
    {
      if ( (unsigned __int64)(v96 - v14) > 4 )
      {
        v15 = v14 + 5;
        sub_7FF61F8716B0(v13, 0i64);
        goto LABEL_18;
      }
      sub_7FF61F224EA0(&v95, 5i64, &v82);
    }
LABEL_22:
    v16 = v95;
    if ( v91 > 0xF )
    {
      if ( v91 > 0xFFFF )
      {
        v19 = _byteswap_ulong(v91);
        *(_BYTE *)v95 = -35;
        *(_DWORD *)(v16 + 1) = v19;
        v17 = 5i64;
      }
      else
      {
        v18 = __ROL2__(v91, 8);
        *(_BYTE *)v95 = -36;
        *(_WORD *)(v16 + 1) = v18;
        v17 = 3i64;
      }
    }
    else
    {
      *(_BYTE *)v95 = v91 | 0xA0;
      v17 = 1i64;
    }
    v20 = v17 + *v88;
    v21 = v20 - (*((_QWORD *)&v95 + 1) - v95);
    if ( v20 < *((_QWORD *)&v95 + 1) - (_QWORD)v95 )
    {
      v22 = v20 + v95;
LABEL_29:
      *((_QWORD *)&v95 + 1) = v22;
      goto LABEL_33;
    }
    if ( v20 > *((_QWORD *)&v95 + 1) - (_QWORD)v95 )
    {
      if ( (_QWORD)v96 - (_QWORD)v95 >= v20 )
      {
        v22 = v20 + v95;
        sub_7FF61F8716B0(*((_QWORD *)&v95 + 1), 0i64);
        goto LABEL_29;
      }
      sub_7FF61F224EA0(&v95, v20, &v82);
    }
LABEL_33:
    v23 = *v88;
    v24 = v95;
    if ( !*v88 )
      goto LABEL_46;
    v21 = v95 + v17;
    v25 = v88[1];
    if ( v23 < 8 || (_QWORD)v95 + v17 - v25 < 0x20 )
      goto LABEL_36;
    if ( v23 >= 0x20 )
    {
      v38 = v23 & 0xFFFFFFFFFFFFFFE0ui64;
      v44 = v95 + v17 + 16;
      v45 = 0i64;
      do
      {
        v46 = *(_OWORD *)(v25 + v45 + 16);
        *(_OWORD *)(v24 + v17 + v45) = *(_OWORD *)(v25 + v45);
        *(_OWORD *)(v44 + v45) = v46;
        v45 += 32i64;
      }
      while ( v38 != v45 );
      if ( v23 == v38 )
        goto LABEL_45;
      if ( (v23 & 0x18) == 0 )
      {
        v23 &= 0x1Fu;
        v21 += v38;
        v25 += v38;
LABEL_36:
        v26 = v25;
        v27 = v21;
        v28 = v23;
LABEL_37:
        if ( (v28 & 7) != 0 )
        {
          v21 = 0i64;
          do
          {
            *(_BYTE *)(v27 + v21) = *(_BYTE *)(v26 + v21);
            ++v21;
          }
          while ( (v28 & 7) != v21 );
          v26 += v21;
          v27 += v21;
          v23 = v28 - v21;
        }
        else
        {
          v23 = v28;
        }
        if ( v28 - 1 >= 7 )
        {
          v21 = 0i64;
          do
          {
            *(_BYTE *)(v27 + v21) = *(_BYTE *)(v26 + v21);
            *(_BYTE *)(v27 + v21 + 1) = *(_BYTE *)(v26 + v21 + 1);
            *(_BYTE *)(v27 + v21 + 2) = *(_BYTE *)(v26 + v21 + 2);
            *(_BYTE *)(v27 + v21 + 3) = *(_BYTE *)(v26 + v21 + 3);
            *(_BYTE *)(v27 + v21 + 4) = *(_BYTE *)(v26 + v21 + 4);
            *(_BYTE *)(v27 + v21 + 5) = *(_BYTE *)(v26 + v21 + 5);
            *(_BYTE *)(v27 + v21 + 6) = *(_BYTE *)(v26 + v21 + 6);
            *(_BYTE *)(v27 + v21 + 7) = *(_BYTE *)(v26 + v21 + 7);
            v21 += 8i64;
          }
          while ( v23 != v21 );
        }
        goto LABEL_45;
      }
    }
    else
    {
      v38 = 0i64;
    }
    v47 = v23 & 0xFFFFFFFFFFFFFFF8ui64;
    v26 = v25 + (v23 & 0xFFFFFFFFFFFFFFF8ui64);
    v27 = v21 + (v23 & 0xFFFFFFFFFFFFFFF8ui64);
    v28 = v23 & 7;
    do
    {
      *(_QWORD *)(v21 + v38) = *(_QWORD *)(v25 + v38);
      v38 += 8i64;
    }
    while ( v47 != v38 );
    if ( v23 != v47 )
      goto LABEL_37;
LABEL_45:
    v24 = v95;
LABEL_46:
    if ( !v24 )
      goto LABEL_74;
    v29 = *((_QWORD *)&v95 + 1) - v24;
    if ( v5 - v4 >= *((_QWORD *)&v95 + 1) - v24 )
      goto LABEL_55;
    v30 = 2 * v5;
    if ( !v5 )
      v30 = 0x2000i64;
    while ( v30 < v29 + v4 )
    {
      v31 = v30 <= 0;
      v30 *= 2i64;
      if ( v31 )
      {
        v30 = v29 + v4;
        break;
      }
    }
    v32 = sub_7FF61F83EB50(v94, v30, v21);
    if ( v32 )
    {
      v33 = v97;
      v97[1] = v32;
      v33[2] = v30;
      v94 = v32;
      v5 = v30;
LABEL_55:
      if ( v29 )
      {
        v23 = v94 + v4;
        if ( v29 < 8 || v4 + v94 - v24 < 0x20 )
        {
          v34 = v24;
          v35 = v94 + v4;
          v21 = v29;
          goto LABEL_59;
        }
        if ( v29 >= 0x20 )
        {
          v43 = v29 & 0xFFFFFFFFFFFFFFE0ui64;
          v48 = v4 + v94 + 16;
          v49 = 0i64;
          do
          {
            v50 = *(_OWORD *)(v24 + v49 + 16);
            *(_OWORD *)(v48 + v49 - 16) = *(_OWORD *)(v24 + v49);
            *(_OWORD *)(v48 + v49) = v50;
            v49 += 32i64;
          }
          while ( v43 != v49 );
          if ( v29 != v43 )
          {
            if ( (v29 & 0x18) == 0 )
            {
              v21 = v29 & 0x1F;
              v34 = v43 + v24;
              v35 = v43 + v23;
              goto LABEL_59;
            }
            goto LABEL_95;
          }
        }
        else
        {
          v43 = 0i64;
LABEL_95:
          v51 = v29 & 0xFFFFFFFFFFFFFFF8ui64;
          v34 = v24 + (v29 & 0xFFFFFFFFFFFFFFF8ui64);
          v35 = v23 + (v29 & 0xFFFFFFFFFFFFFFF8ui64);
          v21 = v29 & 7;
          do
          {
            *(_QWORD *)(v23 + v43) = *(_QWORD *)(v24 + v43);
            v43 += 8i64;
          }
          while ( v51 != v43 );
          if ( v29 != v51 )
          {
LABEL_59:
            if ( (v21 & 7) != 0 )
            {
              v36 = 0i64;
              do
              {
                *(_BYTE *)(v35 + v36) = *(_BYTE *)(v34 + v36);
                ++v36;
              }
              while ( (v21 & 7) != v36 );
              v34 += v36;
              v35 += v36;
              v23 = v21 - v36;
            }
            else
            {
              v23 = v21;
            }
            if ( --v21 >= 7 )
            {
              v21 = 0i64;
              do
              {
                *(_BYTE *)(v35 + v21) = *(_BYTE *)(v34 + v21);
                *(_BYTE *)(v35 + v21 + 1) = *(_BYTE *)(v34 + v21 + 1);
                *(_BYTE *)(v35 + v21 + 2) = *(_BYTE *)(v34 + v21 + 2);
                *(_BYTE *)(v35 + v21 + 3) = *(_BYTE *)(v34 + v21 + 3);
                *(_BYTE *)(v35 + v21 + 4) = *(_BYTE *)(v34 + v21 + 4);
                *(_BYTE *)(v35 + v21 + 5) = *(_BYTE *)(v34 + v21 + 5);
                *(_BYTE *)(v35 + v21 + 6) = *(_BYTE *)(v34 + v21 + 6);
                *(_BYTE *)(v35 + v21 + 7) = *(_BYTE *)(v34 + v21 + 7);
                v21 += 8i64;
              }
              while ( v23 != v21 );
            }
          }
        }
        v37 = v97;
        v4 = *v97;
      }
      else
      {
        v37 = v97;
      }
      v4 += v29;
      *v37 = v4;
    }
LABEL_74:
    v39 = v95;
    if ( (_QWORD)v95 )
    {
      if ( (_QWORD)v96 - (_QWORD)v95 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)(v95 - 8 - *(_QWORD *)(v95 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v39 = *(_QWORD *)(v95 - 8);
      }
      sub_7FF61F55F4AC(v39);
    }
    v40 = v88;
    if ( v88 )
    {
      sub_7FF61F83B400(v88[1], v23, v21);
      sub_7FF61F83B400(v40, v41, v42);
    }
    ++v6;
    ++v3;
  }
  v92 = 0i64;
  *(_QWORD *)&v93 = 0i64;
  v88 = (unsigned __int64 *)(v4 + 5);
  if ( v4 == -5i64 )
  {
    v53 = 0i64;
    v52 = 0i64;
  }
  else
  {
    if ( (__int64)(v4 + 5) < 0 )
      sub_7FF61F224D70();
    sub_7FF61F224D90(&v92, &v88);
    v52 = *((_QWORD *)&v92 + 1);
    v53 = v92;
  }
  if ( (unsigned __int64)(v52 - v53) >= 6 )
  {
    v54 = v53 + 5;
    goto LABEL_107;
  }
  if ( v52 - v53 != 5 )
  {
    if ( (unsigned __int64)(v93 - v53) > 4 )
    {
      v54 = v53 + 5;
      sub_7FF61F8716B0(v52, 0i64);
LABEL_107:
      *((_QWORD *)&v92 + 1) = v54;
    }
    else
    {
      sub_7FF61F224EA0(&v92, 5i64, &v88);
    }
  }
  v55 = v92;
  if ( v6 > 0xF )
  {
    if ( v6 > 0xFFFF )
    {
      *(_BYTE *)v92 = -35;
      *(_DWORD *)(v55 + 1) = _byteswap_ulong(v6);
      v56 = 5i64;
    }
    else
    {
      *(_BYTE *)v92 = -36;
      *(_WORD *)(v55 + 1) = __ROL2__(v6, 8);
      v56 = 3i64;
    }
  }
  else
  {
    *(_BYTE *)v92 = v6 | 0xA0;
    v56 = 1i64;
  }
  v57 = v56 + v4;
  v58 = v56 + v4 - (*((_QWORD *)&v92 + 1) - v92);
  if ( v56 + v4 < *((_QWORD *)&v92 + 1) - (_QWORD)v92 )
  {
    v59 = v57 + v92;
    goto LABEL_118;
  }
  if ( v56 + v4 > *((_QWORD *)&v92 + 1) - (_QWORD)v92 )
  {
    if ( (_QWORD)v93 - (_QWORD)v92 >= v57 )
    {
      v59 = v56 + v4 + v92;
      sub_7FF61F8716B0(*((_QWORD *)&v92 + 1), 0i64);
LABEL_118:
      *((_QWORD *)&v92 + 1) = v59;
    }
    else
    {
      sub_7FF61F224EA0(&v92, v57, &v88);
    }
  }
  v60 = v97;
  v61 = v97[1];
  if ( !v4 )
    goto LABEL_134;
  v62 = v92 + v56;
  if ( v4 < 8 || (unsigned __int64)(v92 + v56 - v61) < 0x20 )
  {
    v63 = v97[1];
    goto LABEL_126;
  }
  if ( v4 >= 0x20 )
  {
    v73 = v4 & 0xFFFFFFFFFFFFFFE0ui64;
    v74 = v56 + v92 + 16;
    v57 = 0i64;
    do
    {
      v75 = *(_OWORD *)(v61 + v57 + 16);
      *(_OWORD *)(v74 + v57 - 16) = *(_OWORD *)(v61 + v57);
      *(_OWORD *)(v74 + v57) = v75;
      v57 += 32i64;
    }
    while ( v73 != v57 );
    if ( v4 == v73 )
      goto LABEL_134;
    if ( (v4 & 0x18) != 0 )
      goto LABEL_161;
    v4 &= 0x1Fu;
    v62 += v73;
    v63 = v61 + v73;
LABEL_126:
    v57 = v62;
    v58 = v4;
    goto LABEL_127;
  }
  v73 = 0i64;
LABEL_161:
  v76 = v4 & 0xFFFFFFFFFFFFFFF8ui64;
  v63 = v61 + (v4 & 0xFFFFFFFFFFFFFFF8ui64);
  v57 = v62 + (v4 & 0xFFFFFFFFFFFFFFF8ui64);
  v58 = v4 & 7;
  do
  {
    *(_QWORD *)(v62 + v73) = *(_QWORD *)(v61 + v73);
    v73 += 8i64;
  }
  while ( v76 != v73 );
  if ( v4 != v76 )
  {
LABEL_127:
    v64 = v58 - 1;
    if ( (v58 & 7) != 0 )
    {
      v65 = 0i64;
      do
      {
        *(_BYTE *)(v57 + v65) = *(_BYTE *)(v63 + v65);
        ++v65;
      }
      while ( (v58 & 7) != v65 );
      v63 += v65;
      v57 += v65;
      v58 -= v65;
      v60 = v97;
    }
    if ( v64 >= 7 )
    {
      v66 = 0i64;
      do
      {
        *(_BYTE *)(v57 + v66) = *(_BYTE *)(v63 + v66);
        *(_BYTE *)(v57 + v66 + 1) = *(_BYTE *)(v63 + v66 + 1);
        *(_BYTE *)(v57 + v66 + 2) = *(_BYTE *)(v63 + v66 + 2);
        *(_BYTE *)(v57 + v66 + 3) = *(_BYTE *)(v63 + v66 + 3);
        *(_BYTE *)(v57 + v66 + 4) = *(_BYTE *)(v63 + v66 + 4);
        *(_BYTE *)(v57 + v66 + 5) = *(_BYTE *)(v63 + v66 + 5);
        *(_BYTE *)(v57 + v66 + 6) = *(_BYTE *)(v63 + v66 + 6);
        *(_BYTE *)(v57 + v66 + 7) = *(_BYTE *)(v63 + v66 + 7);
        v66 += 8i64;
      }
      while ( v58 != v66 );
    }
  }
LABEL_134:
  sub_7FF61F83B400(v61, v57, v58);
  sub_7FF61F83B400(v60, v67, v68);
  v88 = (unsigned __int64 *)&unk_7FF61F98BF90;
  v89 = 25i64;
  LOBYTE(v90) = 1;
  *(_QWORD *)&v95 = v92;
  *((_QWORD *)&v95 + 1) = *((_QWORD *)&v92 + 1) - v92;
  LOBYTE(v96) = 1;
  Exens_LogRecordDispatchThunk(1, (__int64 *)&v95, (__int64)&v88, 0);
  v69 = v92;
  if ( (_QWORD)v92 )
  {
    if ( (_QWORD)v93 - (_QWORD)v92 >= 0x1000ui64 )
    {
      if ( (unsigned __int64)(v92 - 8 - *(_QWORD *)(v92 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v69 = *(_QWORD *)(v92 - 8);
    }
    sub_7FF61F55F4AC(v69);
  }
  v79 = &unk_7FF61F98AA68;
  v70 = (_QWORD *)v80;
  if ( (_QWORD)v80 )
  {
    v71 = (_QWORD *)*((_QWORD *)&v80 + 1);
    if ( (_QWORD)v80 != *((_QWORD *)&v80 + 1) )
    {
      do
      {
        if ( *v70 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v70)(*v70, 1i64);
        ++v70;
      }
      while ( v70 != v71 );
      v70 = (_QWORD *)v80;
    }
    if ( (unsigned __int64)(v81 - (_QWORD)v70) >= 0x1000 )
    {
      if ( (unsigned __int64)v70 - *(v70 - 1) - 8 >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v70 = (_QWORD *)*(v70 - 1);
    }
    sub_7FF61F55F4AC(v70);
    v80 = 0i64;
    v81 = 0i64;
  }
  result = &unk_7FF61F98BD88;
  v83 = &unk_7FF61F98BD88;
  if ( v86 )
    return (void *)(**v86)(v86, 1i64);
  return result;
}
