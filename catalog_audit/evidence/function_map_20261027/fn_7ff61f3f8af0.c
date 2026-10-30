// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F3F8AF0(__int64 a1, _QWORD *a2)
{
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
  __int64 v25; // r9
  __int64 v26; // rax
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
  __int64 v40; // r15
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
  __int64 v69; // rsi
  __int64 v70; // r14
  _QWORD *v71; // r13
  unsigned __int64 v72; // r12
  unsigned __int64 v73; // r15
  unsigned __int64 v74; // rcx
  _QWORD *v75; // rdx
  __int64 v76; // r8
  unsigned __int64 v77; // rbx
  unsigned __int64 v79; // r10
  __int64 v80; // rax
  __int128 v81; // xmm1
  unsigned __int64 v82; // r11
  __int64 v83; // [rsp+38h] [rbp-48h] BYREF
  __int64 v84[3]; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v85; // [rsp+58h] [rbp-28h]
  _QWORD *v86; // [rsp+60h] [rbp-20h]
  __int64 *v87; // [rsp+68h] [rbp-18h]
  __int128 v88; // [rsp+70h] [rbp-10h] BYREF
  __int64 v89; // [rsp+80h] [rbp+0h]
  unsigned __int64 v90; // [rsp+88h] [rbp+8h]
  __int128 v91; // [rsp+90h] [rbp+10h] BYREF
  __int64 v92; // [rsp+A0h] [rbp+20h]
  _QWORD *v93; // [rsp+B0h] [rbp+30h]
  __int64 v94; // [rsp+B8h] [rbp+38h]

  v94 = -2i64;
  v86 = a2;
  v93 = (_QWORD *)sub_7FF61F839570(1i64, 24i64);
  v3 = *(__int64 **)(a1 + 16);
  v87 = *(__int64 **)(a1 + 24);
  v90 = 0i64;
  v4 = 0i64;
  v5 = 0i64;
  v6 = 0i64;
  while ( v3 != v87 )
  {
    v7 = sub_7FF61F839570(1i64, 24i64);
    v84[0] = v7;
    v85 = 0i64;
    *(_OWORD *)v7 = 0i64;
    *(_QWORD *)(v7 + 16) = 0i64;
    v84[1] = v7;
    v84[2] = (__int64)sub_7FF61F224B40;
    v8 = *v3;
    v9 = *(_BYTE *)(*v3 + 8);
    v10 = (char *)sub_7FF61F83DF80(0x2000i64);
    if ( v9 < 0 )
    {
      if ( !v10 )
        goto LABEL_10;
      *(_QWORD *)(v7 + 8) = v10;
      *(_QWORD *)(v7 + 16) = 0x2000i64;
      *v10++ = -52;
      v11 = 2i64;
    }
    else
    {
      if ( !v10 )
        goto LABEL_10;
      *(_QWORD *)(v7 + 8) = v10;
      *(_QWORD *)(v7 + 16) = 0x2000i64;
      v11 = 1i64;
    }
    *v10 = v9;
    *(_QWORD *)v7 = v11;
LABEL_10:
    v85 = 1i64;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 8i64))(v8, v84);
    v88 = 0i64;
    v89 = 0i64;
    v12 = *(_QWORD *)v84[0] + 5i64 < 0;
    v83 = *(_QWORD *)v84[0] + 5i64;
    if ( v83 )
    {
      if ( v12 )
        sub_7FF61F224D70();
      sub_7FF61F224D90(&v88, &v83);
      v13 = *((_QWORD *)&v88 + 1);
      v14 = v88;
    }
    else
    {
      v14 = 0i64;
      v13 = 0i64;
    }
    if ( (unsigned __int64)(v13 - v14) >= 6 )
    {
      v15 = v14 + 5;
LABEL_16:
      *((_QWORD *)&v88 + 1) = v15;
      goto LABEL_20;
    }
    if ( v13 - v14 != 5 )
    {
      if ( (unsigned __int64)(v89 - v14) > 4 )
      {
        v15 = v14 + 5;
        sub_7FF61F8716B0(v13, 0i64);
        goto LABEL_16;
      }
      sub_7FF61F224EA0(&v88, 5i64, &v83);
    }
LABEL_20:
    v16 = v88;
    if ( v85 > 0xF )
    {
      if ( v85 > 0xFFFF )
      {
        v19 = _byteswap_ulong(v85);
        *(_BYTE *)v88 = -35;
        *(_DWORD *)(v16 + 1) = v19;
        v17 = 5i64;
      }
      else
      {
        v18 = __ROL2__(v85, 8);
        *(_BYTE *)v88 = -36;
        *(_WORD *)(v16 + 1) = v18;
        v17 = 3i64;
      }
    }
    else
    {
      *(_BYTE *)v88 = v85 | 0xA0;
      v17 = 1i64;
    }
    v20 = v17 + *(_QWORD *)v84[0];
    v21 = v20 - (*((_QWORD *)&v88 + 1) - v88);
    if ( v20 < *((_QWORD *)&v88 + 1) - (_QWORD)v88 )
    {
      v22 = v20 + v88;
LABEL_27:
      *((_QWORD *)&v88 + 1) = v22;
      goto LABEL_31;
    }
    if ( v20 > *((_QWORD *)&v88 + 1) - (_QWORD)v88 )
    {
      if ( v89 - (__int64)v88 >= v20 )
      {
        v22 = v20 + v88;
        sub_7FF61F8716B0(*((_QWORD *)&v88 + 1), 0i64);
        goto LABEL_27;
      }
      sub_7FF61F224EA0(&v88, v20, &v83);
    }
LABEL_31:
    v23 = *(_QWORD *)v84[0];
    v24 = v88;
    if ( !*(_QWORD *)v84[0] )
      goto LABEL_44;
    v21 = v88 + v17;
    v25 = *(_QWORD *)(v84[0] + 8);
    if ( v23 < 8 || (unsigned __int64)(v88 + v17 - v25) < 0x20 )
      goto LABEL_34;
    if ( v23 >= 0x20 )
    {
      v38 = v23 & 0xFFFFFFFFFFFFFFE0ui64;
      v44 = v88 + v17 + 16;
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
      goto LABEL_35;
LABEL_43:
    v24 = v88;
LABEL_44:
    if ( !v24 )
      goto LABEL_72;
    v29 = *((_QWORD *)&v88 + 1) - v24;
    if ( v5 - v4 >= *((_QWORD *)&v88 + 1) - v24 )
      goto LABEL_53;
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
    v32 = sub_7FF61F83EB50(v90, v30, v21);
    if ( v32 )
    {
      v33 = v93;
      v93[1] = v32;
      v33[2] = v30;
      v90 = v32;
      v5 = v30;
LABEL_53:
      if ( v29 )
      {
        v23 = v90 + v4;
        if ( v29 < 8 || v4 + v90 - v24 < 0x20 )
        {
          v34 = v24;
          v35 = v90 + v4;
          v21 = v29;
          goto LABEL_57;
        }
        if ( v29 >= 0x20 )
        {
          v43 = v29 & 0xFFFFFFFFFFFFFFE0ui64;
          v48 = v4 + v90 + 16;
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
              goto LABEL_57;
            }
            goto LABEL_93;
          }
        }
        else
        {
          v43 = 0i64;
LABEL_93:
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
        v37 = v93;
        v4 = *v93;
      }
      else
      {
        v37 = v93;
      }
      v4 += v29;
      *v37 = v4;
    }
LABEL_72:
    v39 = v88;
    if ( (_QWORD)v88 )
    {
      if ( (unsigned __int64)(v89 - v88) >= 0x1000 )
      {
        if ( (unsigned __int64)(v88 - 8 - *(_QWORD *)(v88 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v39 = *(_QWORD *)(v88 - 8);
      }
      sub_7FF61F55F4AC(v39);
    }
    v40 = v84[0];
    if ( v84[0] )
    {
      sub_7FF61F83B400(*(_QWORD *)(v84[0] + 8), v23, v21);
      sub_7FF61F83B400(v40, v41, v42);
    }
    ++v6;
    ++v3;
  }
  v91 = 0i64;
  v92 = 0i64;
  v84[0] = v4 + 5;
  if ( v4 == -5i64 )
  {
    v53 = 0i64;
    v52 = 0i64;
  }
  else
  {
    if ( (__int64)(v4 + 5) < 0 )
      sub_7FF61F224D70();
    sub_7FF61F224D90(&v91, v84);
    v52 = *((_QWORD *)&v91 + 1);
    v53 = v91;
  }
  if ( (unsigned __int64)(v52 - v53) >= 6 )
  {
    v54 = v53 + 5;
    goto LABEL_105;
  }
  if ( v52 - v53 != 5 )
  {
    if ( (unsigned __int64)(v92 - v53) > 4 )
    {
      v54 = v53 + 5;
      sub_7FF61F8716B0(v52, 0i64);
LABEL_105:
      *((_QWORD *)&v91 + 1) = v54;
    }
    else
    {
      sub_7FF61F224EA0(&v91, 5i64, v84);
    }
  }
  v55 = v91;
  if ( v6 > 0xF )
  {
    if ( v6 > 0xFFFF )
    {
      *(_BYTE *)v91 = -35;
      *(_DWORD *)(v55 + 1) = _byteswap_ulong(v6);
      v56 = 5i64;
    }
    else
    {
      *(_BYTE *)v91 = -36;
      *(_WORD *)(v55 + 1) = __ROL2__(v6, 8);
      v56 = 3i64;
    }
  }
  else
  {
    *(_BYTE *)v91 = v6 | 0xA0;
    v56 = 1i64;
  }
  v57 = v56 + v4;
  v58 = v56 + v4 - (*((_QWORD *)&v91 + 1) - v91);
  if ( v56 + v4 < *((_QWORD *)&v91 + 1) - (_QWORD)v91 )
  {
    v59 = v57 + v91;
    goto LABEL_116;
  }
  if ( v56 + v4 > *((_QWORD *)&v91 + 1) - (_QWORD)v91 )
  {
    if ( v92 - (__int64)v91 >= v57 )
    {
      v59 = v56 + v4 + v91;
      sub_7FF61F8716B0(*((_QWORD *)&v91 + 1), 0i64);
LABEL_116:
      *((_QWORD *)&v91 + 1) = v59;
    }
    else
    {
      sub_7FF61F224EA0(&v91, v57, v84);
    }
  }
  v60 = v93;
  v61 = v93[1];
  if ( !v4 )
    goto LABEL_132;
  v62 = v91 + v56;
  if ( v4 < 8 || (unsigned __int64)(v91 + v56 - v61) < 0x20 )
  {
    v63 = v93[1];
    goto LABEL_124;
  }
  if ( v4 >= 0x20 )
  {
    v79 = v4 & 0xFFFFFFFFFFFFFFE0ui64;
    v80 = v56 + v91 + 16;
    v57 = 0i64;
    do
    {
      v81 = *(_OWORD *)(v61 + v57 + 16);
      *(_OWORD *)(v80 + v57 - 16) = *(_OWORD *)(v61 + v57);
      *(_OWORD *)(v80 + v57) = v81;
      v57 += 32i64;
    }
    while ( v79 != v57 );
    if ( v4 == v79 )
      goto LABEL_132;
    if ( (v4 & 0x18) != 0 )
      goto LABEL_154;
    v4 &= 0x1Fu;
    v62 += v79;
    v63 = v61 + v79;
LABEL_124:
    v57 = v62;
    v58 = v4;
    goto LABEL_125;
  }
  v79 = 0i64;
LABEL_154:
  v82 = v4 & 0xFFFFFFFFFFFFFFF8ui64;
  v63 = v61 + (v4 & 0xFFFFFFFFFFFFFFF8ui64);
  v57 = v62 + (v4 & 0xFFFFFFFFFFFFFFF8ui64);
  v58 = v4 & 7;
  do
  {
    *(_QWORD *)(v62 + v79) = *(_QWORD *)(v61 + v79);
    v79 += 8i64;
  }
  while ( v82 != v79 );
  if ( v4 != v82 )
  {
LABEL_125:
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
      v60 = v93;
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
LABEL_132:
  sub_7FF61F83B400(v61, v57, v58);
  sub_7FF61F83B400(v60, v67, v68);
  v70 = *((_QWORD *)&v91 + 1);
  v69 = v91;
  v71 = v86;
  *v86 = &off_7FF61FA4D0F0;
  *(_OWORD *)(v71 + 1) = 0i64;
  v71[3] = 0i64;
  if ( v69 == v70 )
  {
    v75 = 0i64;
    v74 = 0i64;
    v73 = 0i64;
  }
  else
  {
    v72 = 1i64;
    v73 = 0i64;
    v74 = 0i64;
    v75 = 0i64;
    do
    {
      v76 = v73++;
      if ( v74 < v73 )
      {
        v77 = v76 + (v72 >> 1) + 1;
        if ( v74 < v77 )
        {
          v87 = (__int64 *)v76;
          v90 = v74;
          v93 = v75;
          v75 = (_QWORD *)(*((__int64 (__fastcall **)(void **, _QWORD *, unsigned __int64))off_7FF61FA4D0F0 + 2))(
                            &off_7FF61FA4D0F0,
                            v75,
                            v76 + (v72 >> 1) + 1);
          v74 = v77;
          v71 = v86;
          v76 = (__int64)v87;
        }
      }
      *((_BYTE *)v75 + v76) = *(_BYTE *)(v69 + v76);
      ++v72;
    }
    while ( v69 + v73 != v70 );
    v69 = v91;
  }
  v71[2] = v73;
  v71[3] = v74;
  v71[1] = v75;
  if ( v69 )
  {
    if ( (unsigned __int64)(v92 - v69) >= 0x1000 )
    {
      if ( (unsigned __int64)(v69 - 8 - *(_QWORD *)(v69 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v69 = *(_QWORD *)(v69 - 8);
    }
    sub_7FF61F55F4AC(v69);
  }
  return v71;
}
