// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F46B140(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 VirtualMemory_1; // rax
  __int64 v6; // rdi
  _QWORD *v7; // rax
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdi
  int Object; // eax
  __int64 v11; // rax
  int v12; // edi
  __int64 v13; // rax
  volatile signed __int32 *v14; // rsi
  __int128 v15; // kr00_16
  __int128 v16; // xmm1
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  unsigned int v19; // eax
  _BYTE *v20; // r14
  int v21; // r15d
  __int64 v22; // rcx
  unsigned __int16 *v23; // r14
  unsigned int v24; // r8d
  unsigned int v25; // edx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // r10d
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r8
  unsigned __int8 v34; // al
  unsigned __int64 v35; // rsi
  __int64 v36; // r9
  __int64 v37; // rbx
  unsigned __int64 v38; // rax
  float v39; // xmm0_4
  unsigned __int64 v40; // rdi
  float v41; // xmm1_4
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  unsigned __int64 v44; // rbx
  __int64 *v45; // rdi
  __int64 v46; // rcx
  __int64 *v47; // rax
  __int64 *v48; // rcx
  unsigned __int8 v49; // r9
  __int64 v50; // r11
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r10
  __int64 *v54; // rbx
  __int64 *v55; // r11
  __int64 v56; // r8
  __int64 **v57; // r9
  _QWORD *v58; // r11
  __int64 **v59; // rbx
  _QWORD *v60; // rdx
  __int64 **v61; // r8
  _QWORD *v62; // r9
  __int64 **v63; // r10
  __int64 **v64; // r9
  _QWORD *v65; // r10
  __int64 **v66; // rbx
  unsigned __int64 v67; // rcx
  __int64 v68; // rax
  char v69; // dl
  __int64 v70; // rcx
  __int64 *v71; // rax
  __int64 v72; // rsi
  __int64 *v73; // rcx
  __int64 *v74; // rdx
  __int64 v75; // r8
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  __int128 v78; // kr10_16
  __int64 v79; // rdi
  __int64 *v80; // rsi
  __int64 v81; // rax
  volatile signed __int32 *v82; // rsi
  __int64 v83; // rax
  __int64 v85; // rcx
  __int128 v86; // xmm0
  _BYTE v87[48]; // [rsp+108h] [rbp-40h] BYREF
  __int128 v88; // [rsp+138h] [rbp-10h]
  __int128 v89; // [rsp+148h] [rbp+0h]
  __int128 v90; // [rsp+158h] [rbp+10h]
  __int128 v91; // [rsp+168h] [rbp+20h]
  __int64 v92[4]; // [rsp+180h] [rbp+38h] BYREF
  __int64 v93; // [rsp+1A0h] [rbp+58h] BYREF
  __int64 *v94; // [rsp+1A8h] [rbp+60h]
  __int128 v95; // [rsp+1B0h] [rbp+68h]
  char v96; // [rsp+1C0h] [rbp+78h]
  volatile signed __int32 *v97; // [rsp+1C8h] [rbp+80h]
  __int64 v98; // [rsp+1D0h] [rbp+88h] BYREF
  __int64 v99; // [rsp+1F0h] [rbp+A8h]
  __int64 v100; // [rsp+1F8h] [rbp+B0h]
  void (__fastcall ***v101)(void *, __int64); // [rsp+200h] [rbp+B8h] BYREF
  char v102; // [rsp+208h] [rbp+C0h]
  char v103; // [rsp+210h] [rbp+C8h]
  __int128 v104; // [rsp+218h] [rbp+D0h]
  int v105; // [rsp+22Ch] [rbp+E4h]
  __int64 *v106; // [rsp+230h] [rbp+E8h] BYREF
  __int128 v107; // [rsp+238h] [rbp+F0h] BYREF
  __int128 v108; // [rsp+248h] [rbp+100h]
  _BYTE v109[24]; // [rsp+258h] [rbp+110h] BYREF
  __int128 v110; // [rsp+270h] [rbp+128h]
  char v111; // [rsp+280h] [rbp+138h]
  __int128 v112; // [rsp+288h] [rbp+140h] BYREF
  unsigned int v113; // [rsp+2A0h] [rbp+158h] BYREF
  unsigned __int8 v114; // [rsp+2A7h] [rbp+15Fh]
  __int64 v115; // [rsp+2A8h] [rbp+160h]

  v115 = -2i64;
  v2 = a1;
  if ( *((_QWORD *)&xmmword_7FF61FA5C840 + 1) )
    goto LABEL_93;
  v114 = a2;
  v99 = a1;
  v113 = 0;
  v112 = 0i64;
  v3 = 4096i64;
  v4 = -1i64;
  do
  {
    VirtualMemory_1 = j_Exens_Mem_NtAllocateVirtualMemory_1(0i64, v3, 4096i64, 4i64);
    v6 = VirtualMemory_1;
    if ( !VirtualMemory_1 )
    {
      v92[2] = 0i64;
      v92[1] = (__int64)"bad allocation";
      v92[0] = (__int64)&unk_7FF61F98D3D8;
      sub_7FF61F7EAA78(v92, &_TI2_AVbad_alloc_std__);
      goto LABEL_106;
    }
    sub_7FF61F8716B0(VirtualMemory_1, 0i64);
    v106 = (__int64 *)v6;
    *(_QWORD *)&v107 = v92;
    BYTE8(v107) = 1;
    v7 = (_QWORD *)sub_7FF61F55F470(24i64);
    v7[1] = 0x100000001i64;
    *v7 = &unk_7FF61F98F1F0;
    v7[2] = v6;
    *(_QWORD *)&v112 = v6;
    v8 = (volatile signed __int32 *)*((_QWORD *)&v112 + 1);
    *((_QWORD *)&v112 + 1) = v7;
    if ( v8 )
    {
      if ( !_InterlockedDecrement(v8 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( !_InterlockedDecrement(v8 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8i64))(v8);
      }
    }
    v9 = v112;
    Object = Exens_HandleScan_NtQueryObject(0, 3, v112, v3, (__int64)&v113);
    if ( Object != -1073741820 )
      break;
    v3 = v113;
    --v4;
  }
  while ( v4 );
  if ( Object < 0 )
  {
    v12 = Object;
    v107 = 0i64;
    *(_QWORD *)&v108 = 0i64;
    v106 = (__int64 *)&loc_7FF61F98AAB0;
    v13 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v13 + 8) = 18;
    *(_DWORD *)(v13 + 16) = 762045988;
    *(_WORD *)(v13 + 20) = 150;
    *(_QWORD *)v13 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v13 + 24) = v12;
    *((_QWORD *)&v108 + 1) = v13;
    v101 = (void (__fastcall ***)(void *, __int64))v13;
    sub_7FF61F225570(&v107, 0i64, &v101);
    if ( v101 )
      (**v101)(v101, 1i64);
    *(_OWORD *)&v109[8] = v107;
    v110 = v108;
    *(_QWORD *)v109 = &loc_7FF61F98AAB0;
    v111 = 0;
  }
  else
  {
    v11 = *((_QWORD *)&v112 + 1);
    v112 = 0i64;
    *(_QWORD *)v109 = v9;
    *(_QWORD *)&v109[8] = v11;
    v111 = 1;
  }
  v14 = (volatile signed __int32 *)*((_QWORD *)&v112 + 1);
  if ( *((_QWORD *)&v112 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v112 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( !_InterlockedDecrement(v14 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8i64))(v14);
    }
  }
  v87[40] = v111;
  if ( v111 )
  {
    v15 = *(_OWORD *)v109;
    *(_OWORD *)v109 = 0i64;
    sub_7FF61F46E940(v109);
    v97 = (volatile signed __int32 *)*((_QWORD *)&v15 + 1);
    *(_OWORD *)v87 = 0i64;
    sub_7FF61F46E940(v87);
    v16 = *(_OWORD *)(v15 + 16);
    v17 = *(_OWORD *)(v15 + 32);
    v18 = *(_OWORD *)(v15 + 48);
    *(_OWORD *)v87 = *(_OWORD *)v15;
    v91 = *(_OWORD *)(v15 + 96);
    v90 = *(_OWORD *)(v15 + 80);
    v89 = *(_OWORD *)(v15 + 64);
    v88 = v18;
    *(_OWORD *)&v87[32] = v17;
    *(_OWORD *)&v87[16] = v16;
    v19 = *(_DWORD *)v87;
    if ( *(_DWORD *)v87 )
    {
      v20 = &v87[8];
      v21 = 0;
      while ( 1 )
      {
        v23 = (unsigned __int16 *)((unsigned __int64)(v20 + 7) & 0xFFFFFFFFFFFFFFF8ui64);
        v24 = *v23;
        v22 = *((_QWORD *)v23 + 1);
        v25 = -1;
        if ( v24 >= 2 )
        {
          v26 = v24 >> 1;
          v27 = 0i64;
          do
          {
            v28 = *(unsigned __int16 *)(v22 + 2 * v27);
            v29 = g_CRC32Table_ObjectTypes[(unsigned __int8)(v28 ^ v25)] ^ (v25 >> 8) ^ 0xFEA1C0DE;
            v25 = g_CRC32Table_ObjectTypes[(v28 >> 8) ^ (unsigned __int8)v29] ^ (v29 >> 8) ^ 0xFEA1C0DE;
            ++v27;
          }
          while ( v26 != v27 );
        }
        v30 = v25 ^ 0xF6CBED02;
        v31 = qword_7FF61FA5C828 & (0x100000001B3i64
                                  * ((0x100000001B3i64
                                    * ((0x100000001B3i64
                                      * ((0x100000001B3i64 * ((unsigned __int8)v30 ^ 0xCBF29CE484222325ui64)) ^ BYTE1(v30))) ^ BYTE2(v30))) ^ HIBYTE(v30)));
        v32 = *(_QWORD *)(xmmword_7FF61FA5C810 + 16 * v31 + 8);
        if ( v32 != (_QWORD)xmmword_7FF61FA5C800 )
        {
          if ( v30 != *(_DWORD *)(v32 + 16) )
          {
            v33 = *(_QWORD *)(xmmword_7FF61FA5C810 + 16 * v31);
            do
            {
              if ( v32 == v33 )
                goto LABEL_24;
              v32 = *(_QWORD *)(v32 + 8);
            }
            while ( v30 != *(_DWORD *)(v32 + 16) );
          }
          if ( v32 != (_QWORD)xmmword_7FF61FA5C800 )
            break;
        }
LABEL_24:
        v20 = (_BYTE *)(v22 + v23[1]);
        if ( ++v21 >= v19 )
          goto LABEL_88;
      }
      v105 = *(_DWORD *)(v32 + 20);
      v34 = *((_BYTE *)v23 + 90);
      v35 = 0x100000001B3i64 * (v34 ^ 0xCBF29CE484222325ui64);
      v36 = *(_QWORD *)(xmmword_7FF61FA5C850 + 16 * (v35 & qword_7FF61FA5C868) + 8);
      v37 = xmmword_7FF61FA5C840;
      if ( v36 != (_QWORD)xmmword_7FF61FA5C840 )
      {
        if ( v34 == *(_BYTE *)(v36 + 16) )
          goto LABEL_23;
        while ( v36 != *(_QWORD *)(xmmword_7FF61FA5C850 + 16 * (v35 & qword_7FF61FA5C868)) )
        {
          v36 = *(_QWORD *)(v36 + 8);
          if ( v34 == *(_BYTE *)(v36 + 16) )
            goto LABEL_23;
        }
        v37 = v36;
      }
      if ( *((_QWORD *)&xmmword_7FF61FA5C840 + 1) != 0xAAAAAAAAAAAAAAAi64 )
      {
        v36 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v36 + 16) = *((_BYTE *)v23 + 90);
        *(_DWORD *)(v36 + 20) = 0;
        v38 = *((_QWORD *)&xmmword_7FF61FA5C840 + 1) + 1i64;
        if ( *((_QWORD *)&xmmword_7FF61FA5C840 + 1) + 1i64 < 0 )
          v39 = (float)(int)((v38 >> 1) | v38 & 1) + (float)(int)((v38 >> 1) | v38 & 1);
        else
          v39 = (float)(int)v38;
        v40 = qword_7FF61FA5C870;
        if ( qword_7FF61FA5C870 < 0 )
          v41 = (float)(int)(((unsigned __int64)qword_7FF61FA5C870 >> 1) | qword_7FF61FA5C870 & 1)
              + (float)(int)(((unsigned __int64)qword_7FF61FA5C870 >> 1) | qword_7FF61FA5C870 & 1);
        else
          v41 = (float)(int)qword_7FF61FA5C870;
        if ( (float)(v39 / v41) <= *(float *)&dword_7FF61FA5C838 )
          goto LABEL_78;
        v100 = v36;
        v42 = (unsigned int)(int)sub_7FF61F870D60();
        if ( v42 < 9 )
          v42 = 8i64;
        if ( v40 < v42 )
        {
          v43 = 8 * v40;
          if ( 8 * v40 <= v42 )
            v43 = v42;
          if ( v40 >= 0x200 )
            v43 = v42;
          v40 = v43;
        }
        if ( v40 >= 0x800000000000001i64 )
          sub_7FF61F561A88("invalid hash bucket count");
        _BitScanReverse64(&v44, (v40 - 1) | 1);
        LOBYTE(v44) = (v44 ^ 0xC0) + 65;
        v45 = (__int64 *)xmmword_7FF61FA5C840;
        sub_7FF61F46EAB0(2i64 << v44, xmmword_7FF61FA5C840);
        v46 = (1i64 << v44) - 1;
        qword_7FF61FA5C868 = v46;
        qword_7FF61FA5C870 = 1i64 << v44;
        v37 = xmmword_7FF61FA5C840;
        v47 = *(__int64 **)xmmword_7FF61FA5C840;
        if ( *(__int64 **)xmmword_7FF61FA5C840 == v45 )
          goto LABEL_71;
        while ( 1 )
        {
          v48 = v47;
          v47 = (__int64 *)*v47;
          v49 = *((_BYTE *)v48 + 16);
          v50 = qword_7FF61FA5C868 & (0x100000001B3i64 * (v49 ^ 0x4BF29CE484222325i64));
          v51 = xmmword_7FF61FA5C850;
          v52 = 2 * v50;
          v53 = 2 * v50 + 1;
          v54 = *(__int64 **)(xmmword_7FF61FA5C850 + 16 * v50);
          if ( v54 == v45 )
          {
            *(_QWORD *)(xmmword_7FF61FA5C850 + 16 * v50) = v48;
          }
          else
          {
            v55 = *(__int64 **)(xmmword_7FF61FA5C850 + 8 * v53);
            if ( v49 != *((_BYTE *)v55 + 16) )
            {
              while ( v54 != v55 )
              {
                v55 = (__int64 *)v55[1];
                if ( v49 == *((_BYTE *)v55 + 16) )
                {
                  v60 = (_QWORD *)*v55;
                  v61 = (__int64 **)v48[1];
                  *v61 = v47;
                  v62 = (_QWORD *)v47[1];
                  *v62 = v60;
                  v63 = (__int64 **)v60[1];
                  *v63 = v48;
                  v60[1] = v62;
                  v47[1] = (__int64)v61;
                  v48[1] = (__int64)v63;
                  goto LABEL_61;
                }
              }
              v64 = (__int64 **)v48[1];
              *v64 = v47;
              v65 = (_QWORD *)v47[1];
              *v65 = v55;
              v66 = (__int64 **)v55[1];
              *v66 = v48;
              v55[1] = (__int64)v65;
              v47[1] = (__int64)v64;
              v48[1] = (__int64)v66;
              *(_QWORD *)(v51 + 8 * v52) = v48;
              goto LABEL_61;
            }
            v56 = *v55;
            if ( (__int64 *)*v55 != v48 )
            {
              v57 = (__int64 **)v48[1];
              *v57 = v47;
              v58 = (_QWORD *)v47[1];
              *v58 = v56;
              v59 = *(__int64 ***)(v56 + 8);
              *v59 = v48;
              *(_QWORD *)(v56 + 8) = v58;
              v47[1] = (__int64)v57;
              v48[1] = (__int64)v59;
            }
          }
          *(_QWORD *)(v51 + 8 * v53) = v48;
LABEL_61:
          if ( v47 == v45 )
          {
            v46 = qword_7FF61FA5C868;
            v37 = xmmword_7FF61FA5C840;
LABEL_71:
            v67 = v35 & v46;
            v68 = *(_QWORD *)(xmmword_7FF61FA5C850 + 16 * v67 + 8);
            v36 = v100;
            if ( v68 != v37 )
            {
              v69 = *(_BYTE *)(v100 + 16);
              if ( v69 == *(_BYTE *)(v68 + 16) )
              {
LABEL_76:
                v37 = *(_QWORD *)v68;
              }
              else
              {
                v70 = *(_QWORD *)(xmmword_7FF61FA5C850 + 16 * v67);
                while ( v68 != v70 )
                {
                  v68 = *(_QWORD *)(v68 + 8);
                  if ( v69 == *(_BYTE *)(v68 + 16) )
                    goto LABEL_76;
                }
                v37 = v68;
              }
            }
LABEL_78:
            v71 = *(__int64 **)(v37 + 8);
            ++*((_QWORD *)&xmmword_7FF61FA5C840 + 1);
            *(_QWORD *)v36 = v37;
            *(_QWORD *)(v36 + 8) = v71;
            *v71 = v36;
            *(_QWORD *)(v37 + 8) = v36;
            v72 = 16 * (qword_7FF61FA5C868 & v35);
            v73 = (__int64 *)(xmmword_7FF61FA5C850 + v72);
            v74 = (__int64 *)(xmmword_7FF61FA5C850 + v72 + 8);
            v75 = *(_QWORD *)(xmmword_7FF61FA5C850 + v72);
            if ( v75 == (_QWORD)xmmword_7FF61FA5C840 )
            {
              *v73 = v36;
              *v74 = v36;
            }
            else if ( v75 == v37 || (v73 = (__int64 *)(xmmword_7FF61FA5C850 + v72 + 8), (__int64 *)*v74 == v71) )
            {
              *v73 = v36;
            }
LABEL_23:
            *(_DWORD *)(v36 + 20) = v105;
            v22 = *((_QWORD *)v23 + 1);
            v19 = *(_DWORD *)v87;
            goto LABEL_24;
          }
        }
      }
LABEL_106:
      sub_7FF61F561A88("unordered_map/set too long");
    }
LABEL_88:
    v82 = v97;
    if ( v97 )
    {
      if ( !_InterlockedDecrement(v97 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v82)(v82);
        if ( !_InterlockedDecrement(v82 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 8i64))(v82);
      }
    }
    v2 = v99;
    a2 = v114;
LABEL_93:
    v83 = *(_QWORD *)(xmmword_7FF61FA5C850
                    + 16 * (qword_7FF61FA5C868 & (0x100000001B3i64 * (a2 ^ 0x4BF29CE484222325i64)))
                    + 8);
    if ( v83 != (_QWORD)xmmword_7FF61FA5C840 )
    {
      if ( *(_BYTE *)(v83 + 16) == a2 )
      {
LABEL_97:
        if ( v83 != (_QWORD)xmmword_7FF61FA5C840 )
        {
          *(_DWORD *)v2 = *(_DWORD *)(v83 + 20);
LABEL_100:
          *(_BYTE *)(v2 + 40) = 1;
          return v2;
        }
      }
      else
      {
        while ( v83 != *(_QWORD *)(xmmword_7FF61FA5C850
                                 + 16 * (qword_7FF61FA5C868 & (0x100000001B3i64 * (a2 ^ 0x4BF29CE484222325i64)))) )
        {
          v83 = *(_QWORD *)(v83 + 8);
          if ( *(_BYTE *)(v83 + 16) == a2 )
            goto LABEL_97;
        }
      }
    }
    *(_DWORD *)v2 = 0;
    goto LABEL_100;
  }
  v76 = *(_OWORD *)&v109[8];
  v77 = v110;
  v110 = 0i64;
  *(_OWORD *)&v109[8] = 0i64;
  *(_OWORD *)&v87[24] = v77;
  *(_QWORD *)v87 = &loc_7FF61F98AAB0;
  *(_OWORD *)&v87[8] = v76;
  sub_7FF61F46E940(v109);
  LODWORD(v112) = 43;
  v113 = -1889753454;
  v98 = 0i64;
  v106 = &v98;
  LOBYTE(v107) = 6;
  *((_QWORD *)&v107 + 1) = &v113;
  *(_QWORD *)&v108 = &v112;
  sub_7FF61F3E63A0(&v106);
  if ( !v98 )
  {
    sub_7FF61F2259B0(&v106, "NOT FOUND");
    sub_7FF61F7EAA78(&v106, &_TI2_AVlogic_error_std__);
    __debugbreak();
  }
  v102 = -123;
  v101 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993860;
  v103 = 6;
  *(_QWORD *)&v104 = v98;
  sub_7FF61F3E5C50(v109, v87, &v101);
  v78 = v110;
  v110 = 0i64;
  v79 = *(_QWORD *)&v109[8];
  v80 = *(__int64 **)&v109[16];
  *(_OWORD *)&v109[8] = 0i64;
  *(_QWORD *)v109 = &unk_7FF61F98AA68;
  v101 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993860;
  if ( (_QWORD)v104 )
    (**(void (__fastcall ***)(_QWORD, __int64))v104)(v104, 1i64);
  sub_7FF61F46E940(v87);
  v96 = 0;
  v93 = v79;
  v94 = v80;
  v95 = v78;
  v92[3] = (__int64)&unk_7FF61F993858;
  v81 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v81 + 8) = 1;
  *(_DWORD *)(v81 + 16) = -1889753454;
  *(_WORD *)(v81 + 20) = 69;
  *(_QWORD *)v81 = &unk_7FF61F98AA70;
  *(_QWORD *)v87 = v81;
  v2 = v99;
  if ( v80 == (__int64 *)v78 )
  {
    sub_7FF61F225570(&v93, v80, v87);
    if ( *(_QWORD *)v87 )
      (***(void (__fastcall ****)(_QWORD, __int64))v87)(*(_QWORD *)v87, 1i64);
  }
  else
  {
    *v80 = v81;
    v94 = v80 + 1;
  }
  v85 = (__int64)v94;
  v86 = v95;
  *(_QWORD *)(v2 + 8) = v93;
  *(_QWORD *)(v2 + 16) = v85;
  *(_OWORD *)(v2 + 24) = v86;
  *(_QWORD *)v2 = &unk_7FF61F993858;
  *(_BYTE *)(v2 + 40) = 0;
  return v2;
}
