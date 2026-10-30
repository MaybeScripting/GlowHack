// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_BinaryMsgPackLogger(char a1, __int64 *a2, __int64 a3, char a4)
{
  __int64 result; // rax
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v12; // r12
  __int64 v13; // r13
  unsigned __int64 v16; // r15
  __int64 v17; // rax
  unsigned __int64 v20; // r15
  __int16 v22; // r15
  unsigned __int32 v23; // r15d
  unsigned __int64 v24; // r8
  char v25; // dl
  __int64 v26; // r8
  __int64 v27; // r15
  unsigned __int64 v28; // rcx
  bool v29; // cc
  _BYTE *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r15
  unsigned __int64 v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdi
  unsigned __int64 v38; // rcx
  __int64 v39; // rax
  unsigned __int64 v40; // rcx
  __int64 v41; // rax
  char v42; // bl
  unsigned __int64 v43; // rcx
  __int64 v45; // r15
  unsigned __int64 v46; // r14
  __int64 v47; // rax
  unsigned __int64 v48; // rdx
  __int64 v49; // rdi
  unsigned __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v53; // rdi
  unsigned __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v58; // rdi
  unsigned __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rdi
  unsigned __int64 v63; // rcx
  unsigned __int64 v65; // rdx
  unsigned __int64 v66; // rcx
  __int64 v67; // r9
  __int64 v69; // rax
  __int64 v70; // rdi
  unsigned __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rsi
  unsigned __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // r14
  unsigned __int64 v77; // rdi
  __int64 v78; // rax
  unsigned __int64 v79; // rdx
  __int64 v80; // rsi
  unsigned __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rsi
  unsigned __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rsi
  unsigned __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rsi
  unsigned __int64 v92; // rcx
  __int64 v93; // rax
  unsigned __int64 v94; // r8
  __int64 v95; // rax
  unsigned __int64 v96; // rdx
  unsigned __int64 v97; // rcx
  unsigned __int64 v98; // r8
  __int64 v100; // r9
  __int64 v101; // r8
  __int64 v102; // rcx
  __int64 v103; // rsi
  __int64 v104; // rsi
  unsigned __int64 v105; // rdx
  __int64 v106; // rsi
  unsigned __int64 v107; // r9
  __int64 v108; // r8
  __int64 v109; // r10
  __int64 v110; // rax
  __int64 v111; // rcx
  unsigned __int64 v112; // rdx
  unsigned __int64 v113; // r8
  __int64 v114; // r9
  __int64 v115; // r8
  __int64 v117; // rdx
  __int64 v118; // r8
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // r8
  unsigned __int64 v122; // r11
  __int64 v123; // rax
  __int128 v124; // xmm1
  unsigned __int64 v125; // rsi
  unsigned __int64 v126; // r9
  unsigned __int64 v127; // r9
  __int64 v128; // rcx
  __int128 v129; // xmm1
  __int64 v130; // rax
  __int64 v131; // rcx
  __int128 v132; // xmm1
  unsigned __int64 v134; // [rsp+18h] [rbp-70h] BYREF
  __int128 v135; // [rsp+20h] [rbp-68h] BYREF
  __int64 v136; // [rsp+30h] [rbp-58h]
  __int64 v137; // [rsp+40h] [rbp-48h]
  __int64 v138; // [rsp+60h] [rbp-28h]
  __int64 v139; // [rsp+78h] [rbp-10h]

  v139 = v6;
  v138 = v5;
  _BP = (__int16)a2;
  __asm { rcr     bp, 35h }
  v137 = -2i64;
  if ( !qword_7FF61FA5B9A8 )
    return result;
  _RDI = a3;
  LOBYTE(_R14) = a1;
  v12 = sub_7FF61F56287C();
  v13 = sub_7FF61F839570(1i64, 24i64);
  *(_OWORD *)v13 = 0i64;
  *(_QWORD *)(v13 + 16) = 0i64;
  _CL = (unsigned __int16)(((unsigned __int128)((__int64)0xD6BF94D5E57A42BDui64 * (__int128)v12) >> 64) | (1 << _R14)) >> 8;
  __asm { rcr     cl, cl }
  v16 = v12 / 10000000;
  if ( v12 > -330000000 )
  {
    if ( v12 <= 1279999999 )
    {
      v17 = sub_7FF61F83DF80(0x2000i64);
      if ( v17 )
      {
        *(_QWORD *)(v13 + 8) = v17;
        *(_QWORD *)(v13 + 16) = 0x2000i64;
        *(_BYTE *)v17 = v16;
        _RCX = 1i64;
        goto LABEL_32;
      }
      goto LABEL_43;
    }
    v17 = sub_7FF61F83DF80(0x2000i64);
    if ( v16 > 0xFFFF )
    {
      if ( HIDWORD(v16) )
      {
        if ( v17 )
        {
          v20 = _byteswap_uint64(v16);
          *(_QWORD *)(v13 + 8) = v17;
          *(_QWORD *)(v13 + 16) = 0x2000i64;
          *(_BYTE *)v17 = -49;
          goto LABEL_31;
        }
      }
      else if ( v17 )
      {
        v23 = _byteswap_ulong(v16);
        *(_QWORD *)(v13 + 8) = v17;
        *(_QWORD *)(v13 + 16) = 0x2000i64;
        *(_BYTE *)v17 = -50;
        goto LABEL_25;
      }
LABEL_43:
      v25 = 1;
      v17 = 0i64;
      _RCX = 0i64;
      v24 = 0i64;
      if ( (char)_R14 <= -33 )
        goto LABEL_33;
LABEL_44:
      if ( (_DWORD)v24 == (_DWORD)_RCX )
      {
        v32 = 0x2000i64;
        if ( _RCX )
          v32 = (unsigned int)(2 * _RCX);
        while ( v32 <= _RCX )
        {
          v24 = 2 * v32;
          v29 = v32 <= 0;
          v32 *= 2i64;
          if ( v29 )
          {
            v32 = _RCX + 1;
            break;
          }
        }
        v17 = sub_7FF61F83EB50(v17, v32, v24);
        _RCX = *(_QWORD *)v13;
        if ( !v17 )
          goto LABEL_54;
        *(_QWORD *)(v13 + 8) = v17;
        *(_QWORD *)(v13 + 16) = v32;
      }
      v30 = (_BYTE *)(v17 + _RCX);
      v31 = 1i64;
      goto LABEL_53;
    }
    if ( v16 > 0xFF )
    {
      if ( !v17 )
        goto LABEL_43;
      v22 = __ROL2__(v16, 8);
      *(_QWORD *)(v13 + 8) = v17;
      *(_QWORD *)(v13 + 16) = 0x2000i64;
      *(_BYTE *)v17 = -51;
LABEL_28:
      *(_WORD *)(v17 + 1) = v22;
      _RCX = 3i64;
      goto LABEL_32;
    }
    if ( !v17 )
      goto LABEL_43;
    *(_QWORD *)(v13 + 8) = v17;
    *(_QWORD *)(v13 + 16) = 0x2000i64;
    *(_BYTE *)v17 = -52;
LABEL_21:
    *(_BYTE *)(v17 + 1) = v16;
    _RCX = 2i64;
    goto LABEL_32;
  }
  v17 = sub_7FF61F83DF80(0x2000i64);
  if ( v16 > 0xFFFFFFFFFFFF7FFFui64 )
  {
    if ( v16 <= 0xFFFFFFFFFFFFFF7Fui64 )
    {
      if ( !v17 )
        goto LABEL_43;
      v22 = __ROL2__(v16, 8);
      *(_QWORD *)(v13 + 8) = v17;
      *(_QWORD *)(v13 + 16) = 0x2000i64;
      *(_BYTE *)v17 = -47;
      goto LABEL_28;
    }
    if ( !v17 )
      goto LABEL_43;
    *(_QWORD *)(v13 + 8) = v17;
    *(_QWORD *)(v13 + 16) = 0x2000i64;
    *(_BYTE *)v17 = -48;
    goto LABEL_21;
  }
  if ( v16 > 0xFFFFFFFF7FFFFFFFui64 )
  {
    if ( v17 )
    {
      v23 = _byteswap_ulong(v16);
      *(_QWORD *)(v13 + 8) = v17;
      *(_QWORD *)(v13 + 16) = 0x2000i64;
      *(_BYTE *)v17 = -46;
LABEL_25:
      *(_DWORD *)(v17 + 1) = v23;
      _RCX = 5i64;
      goto LABEL_32;
    }
    goto LABEL_43;
  }
  if ( !v17 )
    goto LABEL_43;
  v20 = _byteswap_uint64(v16);
  *(_QWORD *)(v13 + 8) = v17;
  *(_QWORD *)(v13 + 16) = 0x2000i64;
  *(_BYTE *)v17 = -45;
LABEL_31:
  *(_QWORD *)(v17 + 1) = v20;
  _RCX = 9i64;
LABEL_32:
  *(_QWORD *)v13 = _RCX;
  v24 = 0x2000i64;
  v25 = 0;
  if ( (char)_R14 > -33 )
    goto LABEL_44;
LABEL_33:
  if ( v24 - _RCX > 1 )
  {
LABEL_42:
    *(_BYTE *)(v17 + _RCX) = -48;
    v30 = (_BYTE *)(v17 + _RCX + 1);
    v31 = 2i64;
LABEL_53:
    *v30 = _R14;
    v33 = *(_QWORD *)v13 + v31;
    *(_QWORD *)v13 = v33;
    _RCX = v33;
    goto LABEL_54;
  }
  v26 = (unsigned int)(2 * v24);
  v27 = 0x2000i64;
  if ( !v25 )
    v27 = v26;
  v28 = _RCX + 2;
  while ( v27 < v28 )
  {
    v29 = v27 <= 0;
    v27 *= 2i64;
    if ( v29 )
    {
      v27 = v28;
      break;
    }
  }
  v17 = sub_7FF61F83EB50(v17, v27, v26);
  _RCX = *(_QWORD *)v13;
  if ( v17 )
  {
    *(_QWORD *)(v13 + 8) = v17;
    *(_QWORD *)(v13 + 16) = v27;
    goto LABEL_42;
  }
LABEL_54:
  v34 = *(_QWORD *)(v13 + 16);
  if ( *(_BYTE *)(_RDI + 16) != 1 )
  {
    if ( v34 == _RCX )
    {
      v37 = 0x2000i64;
      if ( _RCX )
        v37 = 2 * _RCX;
      v38 = _RCX + 1;
      while ( v37 < v38 )
      {
        v29 = v37 <= 0;
        v37 *= 2i64;
        if ( v29 )
        {
          v37 = v38;
          break;
        }
      }
      v39 = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), v37, v24);
      _RCX = *(_QWORD *)v13;
      if ( !v39 )
      {
        v42 = 4;
        goto LABEL_150;
      }
      *(_QWORD *)(v13 + 8) = v39;
      *(_QWORD *)(v13 + 16) = v37;
    }
    else
    {
      v39 = *(_QWORD *)(v13 + 8);
    }
    *(_BYTE *)(v39 + _RCX) = 0;
    _RCX = *(_QWORD *)v13 + 1i64;
    v42 = 4;
    goto LABEL_149;
  }
  if ( v34 != _RCX )
  {
    v36 = *(_QWORD *)(v13 + 8);
    goto LABEL_74;
  }
  _R14 = 0x2000i64;
  if ( _RCX )
    _R14 = 2 * _RCX;
  v35 = _RCX + 1;
  while ( _R14 < v35 )
  {
    v29 = _R14 <= 0;
    _R14 *= 2i64;
    if ( v29 )
    {
      _R14 = v35;
      break;
    }
  }
  v36 = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), _R14, v24);
  _RCX = *(_QWORD *)v13;
  if ( v36 )
  {
    *(_QWORD *)(v13 + 8) = v36;
    *(_QWORD *)(v13 + 16) = _R14;
LABEL_74:
    *(_BYTE *)(v36 + _RCX) = 1;
    _RCX = *(_QWORD *)v13 + 1i64;
    *(_QWORD *)v13 = _RCX;
  }
  if ( *(_QWORD *)(v13 + 16) != _RCX )
  {
    v41 = *(_QWORD *)(v13 + 8);
    goto LABEL_87;
  }
  _R14 = 0x2000i64;
  if ( _RCX )
    _R14 = 2 * _RCX;
  v40 = _RCX + 1;
  while ( _R14 < v40 )
  {
    v29 = _R14 <= 0;
    _R14 *= 2i64;
    if ( v29 )
    {
      _R14 = v40;
      break;
    }
  }
  v41 = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), _R14, v24);
  _RCX = *(_QWORD *)v13;
  if ( v41 )
  {
    *(_QWORD *)(v13 + 8) = v41;
    *(_QWORD *)(v13 + 16) = _R14;
LABEL_87:
    *(_BYTE *)(v41 + _RCX) = a4;
    v43 = *(_QWORD *)v13;
    __rdtsc();
    _RCX = v43 + 1;
    __asm { rcr     r14b, cl }
    *(_QWORD *)v13 = _RCX;
  }
  v45 = *(_QWORD *)_RDI;
  v46 = *(_QWORD *)(_RDI + 8);
  v47 = *(_QWORD *)(v13 + 16);
  v48 = v47 - _RCX;
  if ( v46 <= 0xFF )
  {
    if ( v48 >= 2 )
    {
      v51 = *(_QWORD *)(v13 + 8);
      goto LABEL_109;
    }
    v49 = 0x2000i64;
    if ( v47 )
      v49 = 2 * v47;
    v50 = _RCX + 2;
    while ( v49 < v50 )
    {
      v29 = v49 <= 0;
      v49 *= 2i64;
      if ( v29 )
      {
        v49 = v50;
        break;
      }
    }
    v51 = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), v49, v24);
    _RCX = *(_QWORD *)v13;
    if ( v51 )
    {
      *(_QWORD *)(v13 + 8) = v51;
      *(_QWORD *)(v13 + 16) = v49;
LABEL_109:
      *(_BYTE *)(v51 + _RCX) = -60;
      *(_BYTE *)(v51 + _RCX + 1) = v46;
      v56 = 2i64;
      goto LABEL_125;
    }
LABEL_120:
    v42 = 6;
    goto LABEL_150;
  }
  if ( v46 > 0xFFFF )
  {
    if ( v48 >= 5 )
    {
      v60 = *(_QWORD *)(v13 + 8);
    }
    else
    {
      _DI = (_BYTE)_RDI << _RCX;
      __asm { rcr     dil, 8Dh }
      v58 = 0x2000i64;
      if ( v47 )
        v58 = 2 * v47;
      v59 = _RCX + 5;
      while ( v58 < v59 )
      {
        v29 = v58 <= 0;
        v58 *= 2i64;
        if ( v29 )
        {
          v58 = v59;
          break;
        }
      }
      v60 = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), v58, v24);
      _RCX = *(_QWORD *)v13;
      if ( !v60 )
        goto LABEL_120;
      *(_QWORD *)(v13 + 8) = v60;
      *(_QWORD *)(v13 + 16) = v58;
    }
    *(_BYTE *)(v60 + _RCX) = -58;
    *(_DWORD *)(v60 + _RCX + 1) = _byteswap_ulong(v46);
    v56 = 5i64;
  }
  else
  {
    if ( v48 >= 3 )
    {
      v55 = *(_QWORD *)(v13 + 8);
    }
    else
    {
      __asm
      {
        rcl     rdi, cl
        rcr     dil, 0
      }
      v53 = 0x2000i64;
      if ( v47 )
        v53 = 2 * v47;
      v54 = _RCX + 3;
      while ( v53 < v54 )
      {
        v29 = v53 <= 0;
        v53 *= 2i64;
        if ( v29 )
        {
          v53 = v54;
          break;
        }
      }
      v55 = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), v53, v24);
      _RCX = *(_QWORD *)v13;
      if ( !v55 )
        goto LABEL_120;
      *(_QWORD *)(v13 + 8) = v55;
      *(_QWORD *)(v13 + 16) = v53;
    }
    *(_BYTE *)(v55 + _RCX) = -59;
    *(_WORD *)(v55 + _RCX + 1) = __ROL2__(v46, 8);
    v56 = 3i64;
  }
LABEL_125:
  _RCX = *(_QWORD *)v13 + v56;
  *(_QWORD *)v13 = _RCX;
  v42 = 6;
  if ( !v45 )
    goto LABEL_150;
  v61 = *(_QWORD *)(v13 + 16);
  if ( v61 - _RCX >= v46 )
  {
    _RAX = *(_QWORD *)(v13 + 8);
LABEL_136:
    if ( !v46 )
    {
LABEL_148:
      _RCX += v46;
      v42 = 6;
      __asm { rcl     ax, 94h }
LABEL_149:
      *(_QWORD *)v13 = _RCX;
      goto LABEL_150;
    }
    v24 = _RAX + _RCX;
    if ( v46 < 8 || _RAX + _RCX - v45 < 0x20 )
    {
      _RAX = v45;
      v65 = v24;
      v66 = v46;
LABEL_140:
      v24 = v66 - 1;
      _R10 = v66 & 7;
      if ( (v66 & 7) != 0 )
      {
        v67 = 0i64;
        do
        {
          LOWORD(_R11) = *(unsigned __int8 *)(_RAX + v67);
          *(_BYTE *)(v65 + v67++) = _R11;
        }
        while ( _R10 != v67 );
        _RAX += v67;
        v65 += v67;
        v66 -= v67;
      }
      if ( v24 >= 7 )
      {
        v24 = 0i64;
        do
        {
          *(_BYTE *)(v65 + v24) = *(_BYTE *)(_RAX + v24);
          *(_BYTE *)(v65 + v24 + 1) = *(_BYTE *)(_RAX + v24 + 1);
          *(_BYTE *)(v65 + v24 + 2) = *(_BYTE *)(_RAX + v24 + 2);
          *(_BYTE *)(v65 + v24 + 3) = *(_BYTE *)(_RAX + v24 + 3);
          *(_BYTE *)(v65 + v24 + 4) = *(_BYTE *)(_RAX + v24 + 4);
          *(_BYTE *)(v65 + v24 + 5) = *(_BYTE *)(_RAX + v24 + 5);
          *(_BYTE *)(v65 + v24 + 6) = *(_BYTE *)(_RAX + v24 + 6);
          *(_BYTE *)(v65 + v24 + 7) = *(_BYTE *)(_RAX + v24 + 7);
          v24 += 8i64;
        }
        while ( v66 != v24 );
      }
      goto LABEL_147;
    }
    if ( v46 >= 0x20 )
    {
      v126 = v46 & 0xFFFFFFFFFFFFFFE0ui64;
      _RAX += _RCX + 16;
      v128 = 0i64;
      do
      {
        v129 = *(_OWORD *)(v45 + v128 + 16);
        *(_OWORD *)(_RAX + v128 - 16) = *(_OWORD *)(v45 + v128);
        *(_OWORD *)(_RAX + v128) = v129;
        v128 += 32i64;
      }
      while ( v126 != v128 );
      if ( v46 == v126 )
        goto LABEL_147;
      if ( (v46 & 0x18) == 0 )
      {
        v66 = v46 & 0x1F;
        _RAX = v126 + v45;
        v65 = v24 + v126;
        goto LABEL_140;
      }
    }
    else
    {
      v126 = 0i64;
    }
    _R10 = v46 & 0xFFFFFFFFFFFFFFF8ui64;
    _RAX = v45 + (v46 & 0xFFFFFFFFFFFFFFF8ui64);
    v65 = v24 + (v46 & 0xFFFFFFFFFFFFFFF8ui64);
    v66 = v46 & 7;
    do
    {
      _R11 = *(_QWORD *)(v45 + v126);
      *(_QWORD *)(v24 + v126) = _R11;
      v126 += 8i64;
    }
    while ( _R10 != v126 );
    if ( v46 != _R10 )
      goto LABEL_140;
LABEL_147:
    _RCX = *(_QWORD *)v13;
    LOBYTE(_RAX) = _RAX - 1;
    LODWORD(_RAX) = (unsigned int)_RAX >> *(_QWORD *)v13;
    goto LABEL_148;
  }
  v62 = 0x2000i64;
  if ( v61 )
    v62 = 2 * v61;
  v63 = v46 + _RCX;
  while ( v62 < v63 )
  {
    v29 = v62 <= 0;
    v62 *= 2i64;
    if ( v29 )
    {
      v62 = v63;
      break;
    }
  }
  _RAX = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), v62, v24);
  _RCX = *(_QWORD *)v13;
  if ( _RAX )
  {
    *(_QWORD *)(v13 + 8) = _RAX;
    *(_QWORD *)(v13 + 16) = v62;
    goto LABEL_136;
  }
LABEL_150:
  v69 = *(_QWORD *)(v13 + 16);
  if ( *((_BYTE *)a2 + 16) == 1 )
  {
    if ( v69 == _RCX )
    {
      v70 = 0x2000i64;
      if ( _RCX )
        v70 = 2 * _RCX;
      v71 = _RCX + 1;
      while ( v70 < v71 )
      {
        v29 = v70 <= 0;
        v70 *= 2i64;
        if ( v29 )
        {
          v70 = v71;
          break;
        }
      }
      v72 = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), v70, v24);
      _RCX = *(_QWORD *)v13;
      if ( !v72 )
      {
LABEL_171:
        v76 = *a2;
        v77 = a2[1];
        v78 = *(_QWORD *)(v13 + 16);
        v79 = v78 - _RCX;
        if ( v77 > 0xFF )
        {
          if ( v77 > 0xFFFF )
          {
            if ( v79 >= 5 )
            {
              v89 = *(_QWORD *)(v13 + 8);
            }
            else
            {
              v87 = 0x2000i64;
              if ( v78 )
                v87 = 2 * v78;
              v88 = _RCX + 5;
              while ( v87 < v88 )
              {
                v29 = v87 <= 0;
                v87 *= 2i64;
                if ( v29 )
                {
                  v87 = v88;
                  break;
                }
              }
              v89 = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), v87, v24);
              _RCX = *(_QWORD *)v13;
              if ( !v89 )
                goto LABEL_232;
              *(_QWORD *)(v13 + 8) = v89;
              *(_QWORD *)(v13 + 16) = v87;
            }
            *(_BYTE *)(v89 + _RCX) = -58;
            *(_DWORD *)(v89 + _RCX + 1) = _byteswap_ulong(v77);
            v86 = 5i64;
          }
          else
          {
            if ( v79 >= 3 )
            {
              v85 = *(_QWORD *)(v13 + 8);
            }
            else
            {
              v83 = 0x2000i64;
              if ( v78 )
                v83 = 2 * v78;
              v84 = _RCX + 3;
              while ( v83 < v84 )
              {
                v29 = v83 <= 0;
                v83 *= 2i64;
                if ( v29 )
                {
                  v83 = v84;
                  break;
                }
              }
              v85 = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), v83, v24);
              _RCX = *(_QWORD *)v13;
              if ( !v85 )
                goto LABEL_232;
              *(_QWORD *)(v13 + 8) = v85;
              *(_QWORD *)(v13 + 16) = v83;
            }
            *(_BYTE *)(v85 + _RCX) = -59;
            *(_WORD *)(v85 + _RCX + 1) = __ROL2__(v77, 8);
            v86 = 3i64;
          }
        }
        else
        {
          if ( v79 >= 2 )
          {
            v82 = *(_QWORD *)(v13 + 8);
          }
          else
          {
            v80 = 0x2000i64;
            if ( v78 )
              v80 = 2 * v78;
            v81 = _RCX + 2;
            while ( v80 < v81 )
            {
              v29 = v80 <= 0;
              v80 *= 2i64;
              if ( v29 )
              {
                v80 = v81;
                break;
              }
            }
            v82 = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), v80, v24);
            _RCX = *(_QWORD *)v13;
            if ( !v82 )
              goto LABEL_232;
            *(_QWORD *)(v13 + 8) = v82;
            *(_QWORD *)(v13 + 16) = v80;
          }
          *(_BYTE *)(v82 + _RCX) = -60;
          *(_BYTE *)(v82 + _RCX + 1) = v77;
          v86 = 2i64;
        }
        _RCX = *(_QWORD *)v13 + v86;
        *(_QWORD *)v13 = _RCX;
        if ( !v76 )
        {
LABEL_232:
          v42 |= 1u;
          goto LABEL_233;
        }
        v90 = *(_QWORD *)(v13 + 16);
        if ( v90 - _RCX >= v77 )
        {
          v93 = *(_QWORD *)(v13 + 8);
        }
        else
        {
          v91 = 0x2000i64;
          if ( v90 )
            v91 = 2 * v90;
          v92 = v77 + _RCX;
          while ( v91 < v92 )
          {
            v29 = v91 <= 0;
            v91 *= 2i64;
            if ( v29 )
            {
              v91 = v92;
              break;
            }
          }
          v93 = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), v91, v24);
          _RCX = *(_QWORD *)v13;
          if ( !v93 )
            goto LABEL_232;
          *(_QWORD *)(v13 + 8) = v93;
          *(_QWORD *)(v13 + 16) = v91;
        }
        if ( !v77 )
        {
LABEL_231:
          _RCX += v77;
          *(_QWORD *)v13 = _RCX;
          goto LABEL_232;
        }
        v94 = v93 + _RCX;
        if ( v77 < 8 || v93 + _RCX - v76 < 0x20 )
        {
          v95 = v76;
          LOBYTE(_R10) = 0;
          v96 = v94;
          v97 = v77;
LABEL_223:
          v98 = v97 - 1;
          __asm { rcr     r10b, 8Fh }
          if ( (v97 & 7) != 0 )
          {
            v100 = 0i64;
            do
            {
              *(_BYTE *)(v96 + v100) = *(_BYTE *)(v95 + v100);
              ++v100;
            }
            while ( (v97 & 7) != v100 );
            v95 += v100;
            v96 += v100;
            v97 -= v100;
          }
          if ( v98 >= 7 )
          {
            v101 = 0i64;
            do
            {
              *(_BYTE *)(v96 + v101) = *(_BYTE *)(v95 + v101);
              *(_BYTE *)(v96 + v101 + 1) = *(_BYTE *)(v95 + v101 + 1);
              *(_BYTE *)(v96 + v101 + 2) = *(_BYTE *)(v95 + v101 + 2);
              *(_BYTE *)(v96 + v101 + 3) = *(_BYTE *)(v95 + v101 + 3);
              *(_BYTE *)(v96 + v101 + 4) = *(_BYTE *)(v95 + v101 + 4);
              *(_BYTE *)(v96 + v101 + 5) = *(_BYTE *)(v95 + v101 + 5);
              *(_BYTE *)(v96 + v101 + 6) = *(_BYTE *)(v95 + v101 + 6);
              *(_BYTE *)(v96 + v101 + 7) = *(_BYTE *)(v95 + v101 + 7);
              v101 += 8i64;
            }
            while ( v97 != v101 );
          }
          goto LABEL_230;
        }
        if ( v77 >= 0x20 )
        {
          v127 = v77 & 0xFFFFFFFFFFFFFFE0ui64;
          v130 = _RCX + v93 + 16;
          v131 = 0i64;
          do
          {
            v132 = *(_OWORD *)(v76 + v131 + 16);
            *(_OWORD *)(v130 + v131 - 16) = *(_OWORD *)(v76 + v131);
            *(_OWORD *)(v130 + v131) = v132;
            v131 += 32i64;
          }
          while ( v127 != v131 );
          if ( v77 == v127 )
            goto LABEL_230;
          if ( (v77 & 0x18) == 0 )
          {
            v97 = v77 & 0x1F;
            v95 = v127 + v76;
            v96 = v127 + v94;
            goto LABEL_223;
          }
        }
        else
        {
          v127 = 0i64;
        }
        _R10 = v77 & 0xFFFFFFFFFFFFFFF8ui64;
        v95 = v76 + (v77 & 0xFFFFFFFFFFFFFFF8ui64);
        __asm { rcl     r11w, 25h }
        v96 = v94 + (v77 & 0xFFFFFFFFFFFFFFF8ui64);
        v97 = v77 & 7;
        do
        {
          *(_QWORD *)(v94 + v127) = *(_QWORD *)(v76 + v127);
          v127 += 8i64;
        }
        while ( _R10 != v127 );
        if ( v77 != _R10 )
          goto LABEL_223;
LABEL_230:
        _RCX = *(_QWORD *)v13;
        goto LABEL_231;
      }
      *(_QWORD *)(v13 + 8) = v72;
      *(_QWORD *)(v13 + 16) = v70;
    }
    else
    {
      v72 = *(_QWORD *)(v13 + 8);
    }
    *(_BYTE *)(v72 + _RCX) = 1;
    _RCX = *(_QWORD *)v13 + 1i64;
    *(_QWORD *)v13 = _RCX;
    goto LABEL_171;
  }
  if ( v69 != _RCX )
  {
    v75 = *(_QWORD *)(v13 + 8);
    goto LABEL_182;
  }
  v73 = 0x2000i64;
  if ( _RCX )
    v73 = 2 * _RCX;
  v74 = _RCX + 1;
  while ( v73 < v74 )
  {
    v29 = v73 <= 0;
    v73 *= 2i64;
    if ( v29 )
    {
      v73 = v74;
      break;
    }
  }
  v75 = sub_7FF61F83EB50(*(_QWORD *)(v13 + 8), v73, v24);
  _RCX = *(_QWORD *)v13;
  if ( v75 )
  {
    *(_QWORD *)(v13 + 8) = v75;
    *(_QWORD *)(v13 + 16) = v73;
LABEL_182:
    *(_BYTE *)(v75 + _RCX) = 0;
    _RCX = *(_QWORD *)v13 + 1i64;
    *(_QWORD *)v13 = _RCX;
  }
LABEL_233:
  v135 = 0i64;
  v136 = 0i64;
  v134 = _RCX + 5;
  if ( _RCX == -5i64 )
  {
    v103 = 0i64;
    v102 = 0i64;
  }
  else
  {
    if ( (__int64)(_RCX + 5) < 0 )
      sub_7FF61F224D70();
    sub_7FF61F224D90(&v135, &v134);
    v102 = *((_QWORD *)&v135 + 1);
    v103 = v135;
  }
  if ( (unsigned __int64)(v102 - v103) >= 6 )
  {
    v104 = v103 + 5;
LABEL_239:
    *((_QWORD *)&v135 + 1) = v104;
    goto LABEL_243;
  }
  if ( v102 - v103 != 5 )
  {
    if ( (unsigned __int64)(v136 - v103) > 4 )
    {
      v104 = v103 + 5;
      sub_7FF61F8716B0(v102, 0i64);
      goto LABEL_239;
    }
    sub_7FF61F224EA0(&v135, 5i64, &v134);
  }
LABEL_243:
  *(_BYTE *)v135 = v42 | 0xA0;
  v105 = *(_QWORD *)v13 + 1i64;
  if ( v105 < *((_QWORD *)&v135 + 1) - (_QWORD)v135 )
  {
    v106 = v105 + v135;
LABEL_245:
    *((_QWORD *)&v135 + 1) = v106;
    goto LABEL_249;
  }
  if ( v105 > *((_QWORD *)&v135 + 1) - (_QWORD)v135 )
  {
    if ( v136 - (__int64)v135 >= v105 )
    {
      v106 = v105 + v135;
      sub_7FF61F8716B0(*((_QWORD *)&v135 + 1), 0i64);
      goto LABEL_245;
    }
    sub_7FF61F224EA0(&v135, v105, &v134);
  }
LABEL_249:
  v107 = *(_QWORD *)v13;
  v108 = v135;
  if ( *(_QWORD *)v13 )
  {
    v109 = *(_QWORD *)(v13 + 8);
    if ( v107 < 8 || (unsigned __int64)(v135 - v109 + 1) < 0x20 )
      goto LABEL_252;
    if ( v107 >= 0x20 )
    {
      v122 = v107 & 0xFFFFFFFFFFFFFFE0ui64;
      v123 = 0i64;
      do
      {
        v124 = *(_OWORD *)(v109 + v123 + 16);
        *(_OWORD *)(v108 + v123 + 1) = *(_OWORD *)(v109 + v123);
        *(_OWORD *)(v108 + v123 + 17) = v124;
        v123 += 32i64;
      }
      while ( v122 != v123 );
      if ( v107 == v122 )
        goto LABEL_260;
      if ( (v107 & 0x18) == 0 )
      {
        v107 &= 0x1Fu;
        v108 += v122;
        v109 += v122;
LABEL_252:
        v110 = v109;
        v111 = v108;
        v112 = v107;
LABEL_253:
        v113 = v112 - 1;
        if ( (v112 & 7) != 0 )
        {
          v114 = 0i64;
          do
          {
            *(_BYTE *)(v111 + v114 + 1) = *(_BYTE *)(v110 + v114);
            ++v114;
          }
          while ( (v112 & 7) != v114 );
          v110 += v114;
          v111 += v114;
          v112 -= v114;
        }
        if ( v113 >= 7 )
        {
          v115 = 0i64;
          do
          {
            _R9 = *(_BYTE *)(v110 + v115);
            *(_BYTE *)(v111 + v115 + 1) = _R9;
            _R9 |= 0x26u;
            __asm { rcl     r9b, 3Ah }
            *(_BYTE *)(v111 + v115 + 2) = *(_BYTE *)(v110 + v115 + 1);
            *(_BYTE *)(v111 + v115 + 3) = *(_BYTE *)(v110 + v115 + 2);
            *(_BYTE *)(v111 + v115 + 4) = *(_BYTE *)(v110 + v115 + 3);
            *(_BYTE *)(v111 + v115 + 5) = *(_BYTE *)(v110 + v115 + 4);
            *(_BYTE *)(v111 + v115 + 6) = *(_BYTE *)(v110 + v115 + 5);
            *(_BYTE *)(v111 + v115 + 7) = *(_BYTE *)(v110 + v115 + 6);
            *(_BYTE *)(v111 + v115 + 8) = *(_BYTE *)(v110 + v115 + 7);
            v115 += 8i64;
          }
          while ( v112 != v115 );
        }
        goto LABEL_260;
      }
    }
    else
    {
      v122 = 0i64;
    }
    v125 = v107 & 0xFFFFFFFFFFFFFFF8ui64;
    v110 = v109 + (v107 & 0xFFFFFFFFFFFFFFF8ui64);
    v111 = v108 + (v107 & 0xFFFFFFFFFFFFFFF8ui64);
    v112 = v107 & 7;
    do
    {
      *(_QWORD *)(v108 + v122 + 1) = *(_QWORD *)(v109 + v122);
      v122 += 8i64;
    }
    while ( v125 != v122 );
    if ( v107 != v125 )
      goto LABEL_253;
LABEL_260:
    v108 = v135;
  }
  v134 = *((_QWORD *)&v135 + 1) - v108;
  if ( (unsigned int)sub_7FF61F56240C(&g_LogMutex) )
    sub_7FF61F561124(5i64);
  if ( dword_7FF61FA4C374 == 0x7FFFFFFF )
  {
    dword_7FF61FA4C374 = 2147483646;
    sub_7FF61F561124(6i64);
  }
  sub_7FF61F224830(&g_LogOfstreamPtr, &v134, 8i64);
  sub_7FF61F224830(&g_LogOfstreamPtr, v135, v134);
  sub_7FF61F222D50(&g_LogOfstreamPtr);
  sub_7FF61F562438(&g_LogMutex);
  v119 = v135;
  if ( (_QWORD)v135 )
  {
    if ( (unsigned __int64)(v136 - v135) >= 0x1000 )
    {
      if ( (unsigned __int64)(v135 - 8 - *(_QWORD *)(v135 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v119 = *(_QWORD *)(v135 - 8);
    }
    sub_7FF61F55F4AC(v119);
  }
  sub_7FF61F83B400(*(_QWORD *)(v13 + 8), v117, v118);
  return sub_7FF61F83B400(v13, v120, v121);
}
