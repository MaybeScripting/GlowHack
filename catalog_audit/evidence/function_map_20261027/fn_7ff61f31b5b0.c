// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F31B5B0(__int64 a1)
{
  __int64 *v2; // rbx
  unsigned __int64 v3; // r13
  __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // r12
  char v8; // r14
  char *v9; // rax
  __int64 v10; // rcx
  bool v11; // sf
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // r15
  __int16 v17; // cx
  unsigned __int32 v18; // ecx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r8
  __int64 v21; // r14
  unsigned __int64 v22; // rdx
  __int64 v23; // r14
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // r10
  unsigned __int64 v28; // r12
  __int64 v29; // r15
  bool v30; // cc
  __int64 v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // r9
  unsigned __int64 *v36; // rax
  unsigned __int64 v37; // r11
  __int64 v38; // rcx
  unsigned __int64 *v39; // r15
  __int64 v40; // rdx
  __int64 v41; // r8
  unsigned __int64 v42; // r9
  __int64 v43; // rax
  __int64 v44; // rcx
  __int128 v45; // xmm1
  unsigned __int64 v46; // r14
  __int64 v47; // rax
  __int64 v48; // rcx
  __int128 v49; // xmm1
  unsigned __int64 v50; // r10
  __int64 v51; // rcx
  __int64 v52; // rsi
  __int64 v53; // rsi
  __int64 v54; // rax
  __int64 v55; // rsi
  unsigned __int64 v56; // rdx
  unsigned __int64 v57; // r8
  __int64 v58; // rdi
  _QWORD *v59; // rdi
  __int64 v60; // rcx
  unsigned __int64 v61; // r9
  __int64 v62; // rax
  unsigned __int64 v63; // r9
  __int64 v64; // r10
  __int64 v65; // r9
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // rcx
  __int64 result; // rax
  __int64 v70; // rcx
  unsigned __int64 v71; // r10
  __int64 v72; // rax
  __int128 v73; // xmm1
  unsigned __int64 v74; // r11
  __int64 *v75; // [rsp+30h] [rbp-50h]
  __int64 v76; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 *v77; // [rsp+40h] [rbp-40h] BYREF
  __int64 v78; // [rsp+48h] [rbp-38h]
  __int64 (__fastcall *v79)(); // [rsp+50h] [rbp-30h]
  unsigned __int64 v80; // [rsp+58h] [rbp-28h]
  __int64 v81; // [rsp+60h] [rbp-20h]
  _QWORD *v82; // [rsp+68h] [rbp-18h]
  __int128 v83; // [rsp+70h] [rbp-10h] BYREF
  __int64 v84; // [rsp+80h] [rbp+0h]
  __int128 v85; // [rsp+90h] [rbp+10h] BYREF
  __int64 v86; // [rsp+A0h] [rbp+20h]
  __int64 v87; // [rsp+A8h] [rbp+28h]

  v87 = -2i64;
  v82 = (_QWORD *)sub_7FF61F839570(1i64, 24i64);
  v2 = *(__int64 **)(a1 + 8);
  v75 = *(__int64 **)(a1 + 16);
  v81 = 0i64;
  v3 = 0i64;
  v4 = 0i64;
  v5 = 0i64;
  while ( v2 != v75 )
  {
    v6 = sub_7FF61F839570(1i64, 24i64);
    v77 = (unsigned __int64 *)v6;
    v80 = 0i64;
    *(_OWORD *)v6 = 0i64;
    *(_QWORD *)(v6 + 16) = 0i64;
    v78 = v6;
    v79 = sub_7FF61F224B40;
    v7 = *v2;
    v8 = *(_BYTE *)(*v2 + 8);
    v9 = (char *)sub_7FF61F83DF80(0x2000i64);
    if ( v8 < 0 )
    {
      if ( !v9 )
        goto LABEL_10;
      *(_QWORD *)(v6 + 8) = v9;
      *(_QWORD *)(v6 + 16) = 0x2000i64;
      *v9++ = -52;
      v10 = 2i64;
    }
    else
    {
      if ( !v9 )
        goto LABEL_10;
      *(_QWORD *)(v6 + 8) = v9;
      *(_QWORD *)(v6 + 16) = 0x2000i64;
      v10 = 1i64;
    }
    *v9 = v8;
    *(_QWORD *)v6 = v10;
LABEL_10:
    v80 = 1i64;
    (*(void (__fastcall **)(__int64, unsigned __int64 **))(*(_QWORD *)v7 + 8i64))(v7, &v77);
    v85 = 0i64;
    v86 = 0i64;
    v11 = (__int64)(*v77 + 5) < 0;
    v76 = *v77 + 5;
    if ( v76 )
    {
      if ( v11 )
        sub_7FF61F224D70();
      sub_7FF61F224D90(&v85, &v76);
      v12 = *((_QWORD *)&v85 + 1);
      v13 = v85;
    }
    else
    {
      v13 = 0i64;
      v12 = 0i64;
    }
    if ( (unsigned __int64)(v12 - v13) >= 6 )
    {
      v14 = v13 + 5;
LABEL_16:
      *((_QWORD *)&v85 + 1) = v14;
      goto LABEL_20;
    }
    if ( v12 - v13 != 5 )
    {
      if ( (unsigned __int64)(v86 - v13) > 4 )
      {
        v14 = v13 + 5;
        sub_7FF61F8716B0(v12, 0i64);
        goto LABEL_16;
      }
      sub_7FF61F224EA0(&v85, 5i64, &v76);
    }
LABEL_20:
    v15 = v85;
    if ( v80 > 0xF )
    {
      if ( v80 > 0xFFFF )
      {
        v18 = _byteswap_ulong(v80);
        *(_BYTE *)v85 = -35;
        *(_DWORD *)(v15 + 1) = v18;
        v16 = 5i64;
      }
      else
      {
        v17 = __ROL2__(v80, 8);
        *(_BYTE *)v85 = -36;
        *(_WORD *)(v15 + 1) = v17;
        v16 = 3i64;
      }
    }
    else
    {
      *(_BYTE *)v85 = v80 | 0xA0;
      v16 = 1i64;
    }
    v19 = v16 + *v77;
    v20 = v19 - (*((_QWORD *)&v85 + 1) - v85);
    if ( v19 < *((_QWORD *)&v85 + 1) - (_QWORD)v85 )
    {
      v21 = v19 + v85;
LABEL_27:
      *((_QWORD *)&v85 + 1) = v21;
      goto LABEL_31;
    }
    if ( v19 > *((_QWORD *)&v85 + 1) - (_QWORD)v85 )
    {
      if ( v86 - (__int64)v85 >= v19 )
      {
        v21 = v19 + v85;
        sub_7FF61F8716B0(*((_QWORD *)&v85 + 1), 0i64);
        goto LABEL_27;
      }
      sub_7FF61F224EA0(&v85, v19, &v76);
    }
LABEL_31:
    v22 = *v77;
    v23 = v85;
    if ( !*v77 )
      goto LABEL_44;
    v20 = v85 + v16;
    v24 = v77[1];
    if ( v22 < 8 || (_QWORD)v85 + v16 - v24 < 0x20 )
      goto LABEL_34;
    if ( v22 >= 0x20 )
    {
      v37 = v22 & 0xFFFFFFFFFFFFFFE0ui64;
      v43 = v85 + v16 + 16;
      v44 = 0i64;
      do
      {
        v45 = *(_OWORD *)(v24 + v44 + 16);
        *(_OWORD *)(v23 + v16 + v44) = *(_OWORD *)(v24 + v44);
        *(_OWORD *)(v43 + v44) = v45;
        v44 += 32i64;
      }
      while ( v37 != v44 );
      if ( v22 == v37 )
        goto LABEL_43;
      if ( (v22 & 0x18) == 0 )
      {
        v22 &= 0x1Fu;
        v20 += v37;
        v24 += v37;
LABEL_34:
        v25 = v24;
        v26 = v20;
        v27 = v22;
LABEL_35:
        if ( (v27 & 7) != 0 )
        {
          v20 = 0i64;
          do
          {
            *(_BYTE *)(v26 + v20) = *(_BYTE *)(v25 + v20);
            ++v20;
          }
          while ( (v27 & 7) != v20 );
          v25 += v20;
          v26 += v20;
          v22 = v27 - v20;
        }
        else
        {
          v22 = v27;
        }
        if ( v27 - 1 >= 7 )
        {
          v20 = 0i64;
          do
          {
            *(_BYTE *)(v26 + v20) = *(_BYTE *)(v25 + v20);
            *(_BYTE *)(v26 + v20 + 1) = *(_BYTE *)(v25 + v20 + 1);
            *(_BYTE *)(v26 + v20 + 2) = *(_BYTE *)(v25 + v20 + 2);
            *(_BYTE *)(v26 + v20 + 3) = *(_BYTE *)(v25 + v20 + 3);
            *(_BYTE *)(v26 + v20 + 4) = *(_BYTE *)(v25 + v20 + 4);
            *(_BYTE *)(v26 + v20 + 5) = *(_BYTE *)(v25 + v20 + 5);
            *(_BYTE *)(v26 + v20 + 6) = *(_BYTE *)(v25 + v20 + 6);
            *(_BYTE *)(v26 + v20 + 7) = *(_BYTE *)(v25 + v20 + 7);
            v20 += 8i64;
          }
          while ( v22 != v20 );
        }
        goto LABEL_43;
      }
    }
    else
    {
      v37 = 0i64;
    }
    v46 = v22 & 0xFFFFFFFFFFFFFFF8ui64;
    v25 = v24 + (v22 & 0xFFFFFFFFFFFFFFF8ui64);
    v26 = v20 + (v22 & 0xFFFFFFFFFFFFFFF8ui64);
    v27 = v22 & 7;
    do
    {
      *(_QWORD *)(v20 + v37) = *(_QWORD *)(v24 + v37);
      v37 += 8i64;
    }
    while ( v46 != v37 );
    if ( v22 != v46 )
      goto LABEL_35;
LABEL_43:
    v23 = v85;
LABEL_44:
    if ( !v23 )
      goto LABEL_72;
    v28 = *((_QWORD *)&v85 + 1) - v23;
    if ( v4 - v3 >= *((_QWORD *)&v85 + 1) - v23 )
      goto LABEL_53;
    v29 = 2 * v4;
    if ( !v4 )
      v29 = 0x2000i64;
    while ( v29 < v28 + v3 )
    {
      v30 = v29 <= 0;
      v29 *= 2i64;
      if ( v30 )
      {
        v29 = v28 + v3;
        break;
      }
    }
    v31 = sub_7FF61F83EB50(v81, v29, v20);
    if ( v31 )
    {
      v32 = v82;
      v82[1] = v31;
      v32[2] = v29;
      v81 = v31;
      v4 = v29;
LABEL_53:
      if ( v28 )
      {
        v22 = v81 + v3;
        if ( v28 < 8 || v3 + v81 - v23 < 0x20 )
        {
          v33 = v23;
          v34 = v81 + v3;
          v20 = v28;
          goto LABEL_57;
        }
        if ( v28 >= 0x20 )
        {
          v42 = v28 & 0xFFFFFFFFFFFFFFE0ui64;
          v47 = v3 + v81 + 16;
          v48 = 0i64;
          do
          {
            v49 = *(_OWORD *)(v23 + v48 + 16);
            *(_OWORD *)(v47 + v48 - 16) = *(_OWORD *)(v23 + v48);
            *(_OWORD *)(v47 + v48) = v49;
            v48 += 32i64;
          }
          while ( v42 != v48 );
          if ( v28 != v42 )
          {
            if ( (v28 & 0x18) == 0 )
            {
              v20 = v28 & 0x1F;
              v33 = v42 + v23;
              v34 = v42 + v22;
              goto LABEL_57;
            }
            goto LABEL_93;
          }
        }
        else
        {
          v42 = 0i64;
LABEL_93:
          v50 = v28 & 0xFFFFFFFFFFFFFFF8ui64;
          v33 = v23 + (v28 & 0xFFFFFFFFFFFFFFF8ui64);
          v34 = v22 + (v28 & 0xFFFFFFFFFFFFFFF8ui64);
          v20 = v28 & 7;
          do
          {
            *(_QWORD *)(v22 + v42) = *(_QWORD *)(v23 + v42);
            v42 += 8i64;
          }
          while ( v50 != v42 );
          if ( v28 != v50 )
          {
LABEL_57:
            if ( (v20 & 7) != 0 )
            {
              v35 = 0i64;
              do
              {
                *(_BYTE *)(v34 + v35) = *(_BYTE *)(v33 + v35);
                ++v35;
              }
              while ( (v20 & 7) != v35 );
              v33 += v35;
              v34 += v35;
              v22 = v20 - v35;
            }
            else
            {
              v22 = v20;
            }
            if ( --v20 >= 7 )
            {
              v20 = 0i64;
              do
              {
                *(_BYTE *)(v34 + v20) = *(_BYTE *)(v33 + v20);
                *(_BYTE *)(v34 + v20 + 1) = *(_BYTE *)(v33 + v20 + 1);
                *(_BYTE *)(v34 + v20 + 2) = *(_BYTE *)(v33 + v20 + 2);
                *(_BYTE *)(v34 + v20 + 3) = *(_BYTE *)(v33 + v20 + 3);
                *(_BYTE *)(v34 + v20 + 4) = *(_BYTE *)(v33 + v20 + 4);
                *(_BYTE *)(v34 + v20 + 5) = *(_BYTE *)(v33 + v20 + 5);
                *(_BYTE *)(v34 + v20 + 6) = *(_BYTE *)(v33 + v20 + 6);
                *(_BYTE *)(v34 + v20 + 7) = *(_BYTE *)(v33 + v20 + 7);
                v20 += 8i64;
              }
              while ( v22 != v20 );
            }
          }
        }
        v36 = v82;
        v3 = *v82;
      }
      else
      {
        v36 = v82;
      }
      v3 += v28;
      *v36 = v3;
    }
LABEL_72:
    v38 = v85;
    if ( (_QWORD)v85 )
    {
      if ( (unsigned __int64)(v86 - v85) >= 0x1000 )
      {
        if ( (unsigned __int64)(v85 - 8 - *(_QWORD *)(v85 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v38 = *(_QWORD *)(v85 - 8);
      }
      sub_7FF61F55F4AC(v38);
    }
    v39 = v77;
    if ( v77 )
    {
      sub_7FF61F83B400(v77[1], v22, v20);
      sub_7FF61F83B400(v39, v40, v41);
    }
    ++v5;
    ++v2;
  }
  v83 = 0i64;
  v84 = 0i64;
  v77 = (unsigned __int64 *)(v3 + 5);
  if ( v3 == -5i64 )
  {
    v52 = 0i64;
    v51 = 0i64;
  }
  else
  {
    if ( (__int64)(v3 + 5) < 0 )
      sub_7FF61F224D70();
    sub_7FF61F224D90(&v83, &v77);
    v51 = *((_QWORD *)&v83 + 1);
    v52 = v83;
  }
  if ( (unsigned __int64)(v51 - v52) >= 6 )
  {
    v53 = v52 + 5;
    goto LABEL_105;
  }
  if ( v51 - v52 != 5 )
  {
    if ( (unsigned __int64)(v84 - v52) > 4 )
    {
      v53 = v52 + 5;
      sub_7FF61F8716B0(v51, 0i64);
LABEL_105:
      *((_QWORD *)&v83 + 1) = v53;
    }
    else
    {
      sub_7FF61F224EA0(&v83, 5i64, &v77);
    }
  }
  v54 = v83;
  if ( v5 > 0xF )
  {
    if ( v5 > 0xFFFF )
    {
      *(_BYTE *)v83 = -35;
      *(_DWORD *)(v54 + 1) = _byteswap_ulong(v5);
      v55 = 5i64;
    }
    else
    {
      *(_BYTE *)v83 = -36;
      *(_WORD *)(v54 + 1) = __ROL2__(v5, 8);
      v55 = 3i64;
    }
  }
  else
  {
    *(_BYTE *)v83 = v5 | 0xA0;
    v55 = 1i64;
  }
  v56 = v55 + v3;
  v57 = v55 + v3 - (*((_QWORD *)&v83 + 1) - v83);
  if ( v55 + v3 < *((_QWORD *)&v83 + 1) - (_QWORD)v83 )
  {
    v58 = v56 + v83;
    goto LABEL_116;
  }
  if ( v55 + v3 > *((_QWORD *)&v83 + 1) - (_QWORD)v83 )
  {
    if ( v84 - (__int64)v83 >= v56 )
    {
      v58 = v55 + v3 + v83;
      sub_7FF61F8716B0(*((_QWORD *)&v83 + 1), 0i64);
LABEL_116:
      *((_QWORD *)&v83 + 1) = v58;
    }
    else
    {
      sub_7FF61F224EA0(&v83, v56, &v77);
    }
  }
  v59 = v82;
  v60 = v82[1];
  if ( !v3 )
    goto LABEL_132;
  v61 = v83 + v55;
  if ( v3 < 8 || (unsigned __int64)(v83 + v55 - v60) < 0x20 )
  {
    v62 = v82[1];
    goto LABEL_124;
  }
  if ( v3 >= 0x20 )
  {
    v71 = v3 & 0xFFFFFFFFFFFFFFE0ui64;
    v72 = v55 + v83 + 16;
    v56 = 0i64;
    do
    {
      v73 = *(_OWORD *)(v60 + v56 + 16);
      *(_OWORD *)(v72 + v56 - 16) = *(_OWORD *)(v60 + v56);
      *(_OWORD *)(v72 + v56) = v73;
      v56 += 32i64;
    }
    while ( v71 != v56 );
    if ( v3 == v71 )
      goto LABEL_132;
    if ( (v3 & 0x18) != 0 )
      goto LABEL_146;
    v3 &= 0x1Fu;
    v61 += v71;
    v62 = v60 + v71;
LABEL_124:
    v56 = v61;
    v57 = v3;
    goto LABEL_125;
  }
  v71 = 0i64;
LABEL_146:
  v74 = v3 & 0xFFFFFFFFFFFFFFF8ui64;
  v62 = v60 + (v3 & 0xFFFFFFFFFFFFFFF8ui64);
  v56 = v61 + (v3 & 0xFFFFFFFFFFFFFFF8ui64);
  v57 = v3 & 7;
  do
  {
    *(_QWORD *)(v61 + v71) = *(_QWORD *)(v60 + v71);
    v71 += 8i64;
  }
  while ( v74 != v71 );
  if ( v3 != v74 )
  {
LABEL_125:
    v63 = v57 - 1;
    if ( (v57 & 7) != 0 )
    {
      v64 = 0i64;
      do
      {
        *(_BYTE *)(v56 + v64) = *(_BYTE *)(v62 + v64);
        ++v64;
      }
      while ( (v57 & 7) != v64 );
      v62 += v64;
      v56 += v64;
      v57 -= v64;
      v59 = v82;
    }
    if ( v63 >= 7 )
    {
      v65 = 0i64;
      do
      {
        *(_BYTE *)(v56 + v65) = *(_BYTE *)(v62 + v65);
        *(_BYTE *)(v56 + v65 + 1) = *(_BYTE *)(v62 + v65 + 1);
        *(_BYTE *)(v56 + v65 + 2) = *(_BYTE *)(v62 + v65 + 2);
        *(_BYTE *)(v56 + v65 + 3) = *(_BYTE *)(v62 + v65 + 3);
        *(_BYTE *)(v56 + v65 + 4) = *(_BYTE *)(v62 + v65 + 4);
        *(_BYTE *)(v56 + v65 + 5) = *(_BYTE *)(v62 + v65 + 5);
        *(_BYTE *)(v56 + v65 + 6) = *(_BYTE *)(v62 + v65 + 6);
        *(_BYTE *)(v56 + v65 + 7) = *(_BYTE *)(v62 + v65 + 7);
        v65 += 8i64;
      }
      while ( v57 != v65 );
    }
  }
LABEL_132:
  sub_7FF61F83B400(v60, v56, v57);
  sub_7FF61F83B400(v59, v66, v67);
  v77 = (unsigned __int64 *)&unk_7FF61F98F570;
  v78 = 31i64;
  LOBYTE(v79) = 1;
  v68 = *((_QWORD *)&v83 + 1) - v83;
  *(_QWORD *)&v85 = v83;
  *((_QWORD *)&v85 + 1) = *((_QWORD *)&v83 + 1) - v83;
  LOBYTE(v86) = 1;
  LOBYTE(v68) = 1;
  result = Exens_LogRecordDispatchThunk(v68, (__int64)&v85, (__int64)&v77, 0i64);
  v70 = v83;
  if ( (_QWORD)v83 )
  {
    if ( (unsigned __int64)(v84 - v83) >= 0x1000 )
    {
      if ( (unsigned __int64)(v83 - 8 - *(_QWORD *)(v83 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v70 = *(_QWORD *)(v83 - 8);
    }
    return sub_7FF61F55F4AC(v70);
  }
  return result;
}
