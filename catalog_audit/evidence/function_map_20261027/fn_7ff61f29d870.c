// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F29D870(__int64 a1)
{
  __int64 *v2; // rbx
  unsigned __int64 v3; // r13
  __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned __int64 *v6; // r15
  __int64 v7; // r12
  char v8; // r14
  _BYTE *v9; // rax
  __int64 v10; // rcx
  bool v11; // sf
  __m128i *v12; // rcx
  __int64 v13; // r14
  char *v14; // rax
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
  __int64 v40; // rdx
  __int64 v41; // r15
  __int64 v42; // rdx
  __int64 v43; // r8
  unsigned __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // rcx
  __int128 v47; // xmm1
  unsigned __int64 v48; // r14
  __int64 v49; // rax
  __int64 v50; // rcx
  __int128 v51; // xmm1
  unsigned __int64 v52; // r10
  __m128i *v53; // rcx
  __int64 v54; // rsi
  char *v55; // rax
  __int64 v56; // rsi
  __int64 v57; // rax
  __int64 v58; // rsi
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // r8
  __int64 v61; // rdi
  __int64 v62; // rdi
  __int64 v63; // rcx
  unsigned __int64 v64; // r9
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // r9
  __int64 v67; // r10
  __int64 v68; // r9
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 result; // rax
  __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // rdx
  unsigned __int64 v75; // r10
  __int64 v76; // rax
  __int128 v77; // xmm1
  unsigned __int64 v78; // r11
  __int64 *v79; // [rsp+30h] [rbp-50h]
  __int64 v80; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 *v81; // [rsp+40h] [rbp-40h] BYREF
  __int64 v82; // [rsp+48h] [rbp-38h]
  __int64 (__fastcall *v83)(); // [rsp+50h] [rbp-30h]
  unsigned __int64 v84; // [rsp+58h] [rbp-28h]
  __int64 v85; // [rsp+60h] [rbp-20h]
  _QWORD *v86; // [rsp+68h] [rbp-18h]
  __int128 v87; // [rsp+70h] [rbp-10h] BYREF
  __int64 v88; // [rsp+80h] [rbp+0h]
  __int128 v89; // [rsp+90h] [rbp+10h] BYREF
  __int64 v90; // [rsp+A0h] [rbp+20h]
  __int64 v91; // [rsp+A8h] [rbp+28h]

  v91 = -2i64;
  v86 = (_QWORD *)sub_7FF61F839570(1i64, 24i64);
  v2 = *(__int64 **)(a1 + 8);
  v79 = *(__int64 **)(a1 + 16);
  v85 = 0i64;
  v3 = 0i64;
  v4 = 0i64;
  v5 = 0i64;
  while ( v2 != v79 )
  {
    v6 = (unsigned __int64 *)sub_7FF61F839570(1i64, 24i64);
    v81 = v6;
    v84 = 0i64;
    *(_OWORD *)v6 = 0i64;
    v6[2] = 0i64;
    v82 = (__int64)v6;
    v83 = sub_7FF61F224B40;
    v7 = *v2;
    v8 = *(_BYTE *)(*v2 + 8);
    v9 = (_BYTE *)sub_7FF61F83DF80(0x2000i64);
    if ( v8 < 0 )
    {
      if ( !v9 )
        goto LABEL_10;
      v6[1] = (unsigned __int64)v9;
      v6[2] = 0x2000i64;
      *v9++ = -52;
      v10 = 2i64;
    }
    else
    {
      if ( !v9 )
        goto LABEL_10;
      v6[1] = (unsigned __int64)v9;
      v6[2] = 0x2000i64;
      v10 = 1i64;
    }
    *v9 = v8;
    *v6 = v10;
LABEL_10:
    v84 = 1i64;
    (*(void (__fastcall **)(__int64, unsigned __int64 **))(*(_QWORD *)v7 + 8i64))(v7, &v81);
    v89 = 0i64;
    v90 = 0i64;
    v11 = (__int64)(*v81 + 5) < 0;
    v80 = *v81 + 5;
    if ( v80 )
    {
      if ( v11 )
        sub_7FF61F224D70();
      sub_7FF61F224D90((__int64 *)&v89, (unsigned __int64 *)&v80);
      v12 = (__m128i *)*((_QWORD *)&v89 + 1);
      v13 = v89;
    }
    else
    {
      v13 = 0i64;
      v12 = 0i64;
    }
    v14 = &v12->m128i_i8[-v13];
    if ( (unsigned __int64)v12 - v13 >= 6 )
    {
      v15 = v13 + 5;
LABEL_16:
      *((_QWORD *)&v89 + 1) = v15;
      goto LABEL_20;
    }
    if ( v14 != (char *)5 )
    {
      if ( (unsigned __int64)(v90 - v13) > 4 )
      {
        v15 = v13 + 5;
        sub_7FF61F8716B0(v12, 0, 5i64 - (_QWORD)v14);
        goto LABEL_16;
      }
      sub_7FF61F224EA0((__int64 *)&v89, 5i64);
    }
LABEL_20:
    v16 = v89;
    if ( v84 > 0xF )
    {
      if ( v84 > 0xFFFF )
      {
        v19 = _byteswap_ulong(v84);
        *(_BYTE *)v89 = -35;
        *(_DWORD *)(v16 + 1) = v19;
        v17 = 5i64;
      }
      else
      {
        v18 = __ROL2__(v84, 8);
        *(_BYTE *)v89 = -36;
        *(_WORD *)(v16 + 1) = v18;
        v17 = 3i64;
      }
    }
    else
    {
      *(_BYTE *)v89 = v84 | 0xA0;
      v17 = 1i64;
    }
    v20 = v17 + *v81;
    v21 = v20 - (*((_QWORD *)&v89 + 1) - v89);
    if ( v20 < *((_QWORD *)&v89 + 1) - (_QWORD)v89 )
    {
      v22 = v20 + v89;
LABEL_27:
      *((_QWORD *)&v89 + 1) = v22;
      goto LABEL_31;
    }
    if ( v20 > *((_QWORD *)&v89 + 1) - (_QWORD)v89 )
    {
      if ( v90 - (__int64)v89 >= v20 )
      {
        v22 = v20 + v89;
        sub_7FF61F8716B0(*((__m128i **)&v89 + 1), 0, v21);
        goto LABEL_27;
      }
      sub_7FF61F224EA0((__int64 *)&v89, v20);
    }
LABEL_31:
    v23 = *v81;
    v24 = v89;
    if ( !*v81 )
      goto LABEL_44;
    v21 = v89 + v17;
    v25 = v81[1];
    if ( v23 < 8 || (_QWORD)v89 + v17 - v25 < 0x20 )
      goto LABEL_34;
    if ( v23 >= 0x20 )
    {
      v38 = v23 & 0xFFFFFFFFFFFFFFE0ui64;
      v45 = v89 + v17 + 16;
      v46 = 0i64;
      do
      {
        v47 = *(_OWORD *)(v25 + v46 + 16);
        *(_OWORD *)(v24 + v17 + v46) = *(_OWORD *)(v25 + v46);
        *(_OWORD *)(v45 + v46) = v47;
        v46 += 32i64;
      }
      while ( v38 != v46 );
      if ( v23 == v38 )
        goto LABEL_43;
      if ( (v23 & 0x18) == 0 )
      {
        v23 &= 0x1Fu;
        v21 += v38;
        v25 += v38;
LABEL_34:
        v26 = v25;
        v27 = v21;
        v28 = v23;
LABEL_35:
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
        goto LABEL_43;
      }
    }
    else
    {
      v38 = 0i64;
    }
    v48 = v23 & 0xFFFFFFFFFFFFFFF8ui64;
    v26 = v25 + (v23 & 0xFFFFFFFFFFFFFFF8ui64);
    v27 = v21 + (v23 & 0xFFFFFFFFFFFFFFF8ui64);
    v28 = v23 & 7;
    do
    {
      *(_QWORD *)(v21 + v38) = *(_QWORD *)(v25 + v38);
      v38 += 8i64;
    }
    while ( v48 != v38 );
    if ( v23 != v48 )
      goto LABEL_35;
LABEL_43:
    v24 = v89;
LABEL_44:
    if ( !v24 )
      goto LABEL_72;
    v29 = *((_QWORD *)&v89 + 1) - v24;
    if ( v4 - v3 >= *((_QWORD *)&v89 + 1) - v24 )
      goto LABEL_53;
    v30 = 2 * v4;
    if ( !v4 )
      v30 = 0x2000i64;
    while ( v30 < v29 + v3 )
    {
      v31 = v30 <= 0;
      v30 *= 2i64;
      if ( v31 )
      {
        v30 = v29 + v3;
        break;
      }
    }
    v32 = sub_7FF61F83EB50(v85, v30, v21);
    if ( v32 )
    {
      v33 = v86;
      v86[1] = v32;
      v33[2] = v30;
      v85 = v32;
      v4 = v30;
LABEL_53:
      if ( v29 )
      {
        v23 = v85 + v3;
        if ( v29 < 8 || v3 + v85 - v24 < 0x20 )
        {
          v34 = v24;
          v35 = v85 + v3;
          v21 = v29;
          goto LABEL_57;
        }
        if ( v29 >= 0x20 )
        {
          v44 = v29 & 0xFFFFFFFFFFFFFFE0ui64;
          v49 = v3 + v85 + 16;
          v50 = 0i64;
          do
          {
            v51 = *(_OWORD *)(v24 + v50 + 16);
            *(_OWORD *)(v49 + v50 - 16) = *(_OWORD *)(v24 + v50);
            *(_OWORD *)(v49 + v50) = v51;
            v50 += 32i64;
          }
          while ( v44 != v50 );
          if ( v29 != v44 )
          {
            if ( (v29 & 0x18) == 0 )
            {
              v21 = v29 & 0x1F;
              v34 = v44 + v24;
              v35 = v44 + v23;
              goto LABEL_57;
            }
            goto LABEL_93;
          }
        }
        else
        {
          v44 = 0i64;
LABEL_93:
          v52 = v29 & 0xFFFFFFFFFFFFFFF8ui64;
          v34 = v24 + (v29 & 0xFFFFFFFFFFFFFFF8ui64);
          v35 = v23 + (v29 & 0xFFFFFFFFFFFFFFF8ui64);
          v21 = v29 & 7;
          do
          {
            *(_QWORD *)(v23 + v44) = *(_QWORD *)(v24 + v44);
            v44 += 8i64;
          }
          while ( v52 != v44 );
          if ( v29 != v52 )
          {
LABEL_57:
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
        v37 = v86;
        v3 = *v86;
      }
      else
      {
        v37 = v86;
      }
      v3 += v29;
      *v37 = v3;
    }
LABEL_72:
    v39 = v89;
    if ( (_QWORD)v89 )
    {
      v40 = v90 - v89;
      if ( (unsigned __int64)(v90 - v89) >= 0x1000 )
      {
        if ( (unsigned __int64)(v89 - 8 - *(_QWORD *)(v89 - 8)) >= 0x20 )
          sub_7FF61F82D2D8();
        v40 += 39i64;
        v39 = *(_QWORD *)(v89 - 8);
      }
      sub_7FF61F55F4AC(v39, v40, v21);
    }
    v41 = (__int64)v81;
    if ( v81 )
    {
      sub_7FF61F83B400(v81[1], v23, v21);
      sub_7FF61F83B400(v41, v42, v43);
    }
    ++v5;
    ++v2;
  }
  v87 = 0i64;
  v88 = 0i64;
  v81 = (unsigned __int64 *)(v3 + 5);
  if ( v3 == -5i64 )
  {
    v54 = 0i64;
    v53 = 0i64;
  }
  else
  {
    if ( (__int64)(v3 + 5) < 0 )
      sub_7FF61F224D70();
    sub_7FF61F224D90((__int64 *)&v87, (unsigned __int64 *)&v81);
    v53 = (__m128i *)*((_QWORD *)&v87 + 1);
    v54 = v87;
  }
  v55 = &v53->m128i_i8[-v54];
  if ( (unsigned __int64)v53 - v54 >= 6 )
  {
    v56 = v54 + 5;
    goto LABEL_105;
  }
  if ( v55 != (char *)5 )
  {
    if ( (unsigned __int64)(v88 - v54) > 4 )
    {
      v56 = v54 + 5;
      sub_7FF61F8716B0(v53, 0, 5i64 - (_QWORD)v55);
LABEL_105:
      *((_QWORD *)&v87 + 1) = v56;
    }
    else
    {
      sub_7FF61F224EA0((__int64 *)&v87, 5i64);
    }
  }
  v57 = v87;
  if ( v5 > 0xF )
  {
    if ( v5 > 0xFFFF )
    {
      *(_BYTE *)v87 = -35;
      *(_DWORD *)(v57 + 1) = _byteswap_ulong(v5);
      v58 = 5i64;
    }
    else
    {
      *(_BYTE *)v87 = -36;
      *(_WORD *)(v57 + 1) = __ROL2__(v5, 8);
      v58 = 3i64;
    }
  }
  else
  {
    *(_BYTE *)v87 = v5 | 0xA0;
    v58 = 1i64;
  }
  v59 = v58 + v3;
  v60 = v58 + v3 - (*((_QWORD *)&v87 + 1) - v87);
  if ( v58 + v3 < *((_QWORD *)&v87 + 1) - (_QWORD)v87 )
  {
    v61 = v59 + v87;
    goto LABEL_116;
  }
  if ( v58 + v3 > *((_QWORD *)&v87 + 1) - (_QWORD)v87 )
  {
    if ( v88 - (__int64)v87 >= v59 )
    {
      v61 = v58 + v3 + v87;
      sub_7FF61F8716B0(*((__m128i **)&v87 + 1), 0, v60);
LABEL_116:
      *((_QWORD *)&v87 + 1) = v61;
    }
    else
    {
      sub_7FF61F224EA0((__int64 *)&v87, v59);
    }
  }
  v62 = (__int64)v86;
  v63 = v86[1];
  if ( !v3 )
    goto LABEL_132;
  v64 = v87 + v58;
  if ( v3 < 8 || (unsigned __int64)(v87 + v58 - v63) < 0x20 )
  {
    v65 = v86[1];
    goto LABEL_124;
  }
  if ( v3 >= 0x20 )
  {
    v75 = v3 & 0xFFFFFFFFFFFFFFE0ui64;
    v76 = v58 + v87 + 16;
    v59 = 0i64;
    do
    {
      v77 = *(_OWORD *)(v63 + v59 + 16);
      *(_OWORD *)(v76 + v59 - 16) = *(_OWORD *)(v63 + v59);
      *(_OWORD *)(v76 + v59) = v77;
      v59 += 32i64;
    }
    while ( v75 != v59 );
    if ( v3 == v75 )
      goto LABEL_132;
    if ( (v3 & 0x18) != 0 )
      goto LABEL_146;
    v3 &= 0x1Fu;
    v64 += v75;
    v65 = v63 + v75;
LABEL_124:
    v59 = v64;
    v60 = v3;
    goto LABEL_125;
  }
  v75 = 0i64;
LABEL_146:
  v78 = v3 & 0xFFFFFFFFFFFFFFF8ui64;
  v65 = v63 + (v3 & 0xFFFFFFFFFFFFFFF8ui64);
  v59 = v64 + (v3 & 0xFFFFFFFFFFFFFFF8ui64);
  v60 = v3 & 7;
  do
  {
    *(_QWORD *)(v64 + v75) = *(_QWORD *)(v63 + v75);
    v75 += 8i64;
  }
  while ( v78 != v75 );
  if ( v3 != v78 )
  {
LABEL_125:
    v66 = v60 - 1;
    if ( (v60 & 7) != 0 )
    {
      v67 = 0i64;
      do
      {
        *(_BYTE *)(v59 + v67) = *(_BYTE *)(v65 + v67);
        ++v67;
      }
      while ( (v60 & 7) != v67 );
      v65 += v67;
      v59 += v67;
      v60 -= v67;
      v62 = (__int64)v86;
    }
    if ( v66 >= 7 )
    {
      v68 = 0i64;
      do
      {
        *(_BYTE *)(v59 + v68) = *(_BYTE *)(v65 + v68);
        *(_BYTE *)(v59 + v68 + 1) = *(_BYTE *)(v65 + v68 + 1);
        *(_BYTE *)(v59 + v68 + 2) = *(_BYTE *)(v65 + v68 + 2);
        *(_BYTE *)(v59 + v68 + 3) = *(_BYTE *)(v65 + v68 + 3);
        *(_BYTE *)(v59 + v68 + 4) = *(_BYTE *)(v65 + v68 + 4);
        *(_BYTE *)(v59 + v68 + 5) = *(_BYTE *)(v65 + v68 + 5);
        *(_BYTE *)(v59 + v68 + 6) = *(_BYTE *)(v65 + v68 + 6);
        *(_BYTE *)(v59 + v68 + 7) = *(_BYTE *)(v65 + v68 + 7);
        v68 += 8i64;
      }
      while ( v60 != v68 );
    }
  }
LABEL_132:
  sub_7FF61F83B400(v63, v59, v60);
  sub_7FF61F83B400(v62, v69, v70);
  v81 = (unsigned __int64 *)&unk_7FF61F98C170;
  v82 = 33i64;
  LOBYTE(v83) = 1;
  *(_QWORD *)&v89 = v87;
  *((_QWORD *)&v89 + 1) = *((_QWORD *)&v87 + 1) - v87;
  LOBYTE(v90) = 1;
  result = Exens_LogRecordDispatchThunk(1, (__int64 *)&v89, (__int64)&v81, 0);
  v73 = v87;
  if ( (_QWORD)v87 )
  {
    v74 = v88 - v87;
    if ( (unsigned __int64)(v88 - v87) >= 0x1000 )
    {
      if ( (unsigned __int64)(v87 - 8 - *(_QWORD *)(v87 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v74 += 39i64;
      v73 = *(_QWORD *)(v87 - 8);
    }
    return sub_7FF61F55F4AC(v73, v74, v72);
  }
  return result;
}
