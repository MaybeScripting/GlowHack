// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F46C250(__int64 a1, int a2)
{
  __int64 v3; // rdi
  char v4; // r14
  __int64 v5; // rbx
  int Object; // eax
  bool v7; // zf
  __int64 VirtualMemory_1; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rax
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rax
  int v13; // edi
  __int64 v14; // rax
  volatile signed __int32 *v15; // rsi
  __int128 v16; // rdi
  unsigned int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // r9d
  __int64 v21; // r8
  unsigned int v22; // eax
  unsigned int v23; // r9d
  int v24; // eax
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // edx
  __int64 v28; // rcx
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  _QWORD v34[5]; // [rsp+88h] [rbp-50h] BYREF
  char v35; // [rsp+B0h] [rbp-28h]
  __int64 v36[3]; // [rsp+B8h] [rbp-20h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-8h] BYREF
  void (__fastcall ***v38)(void *, __int64); // [rsp+F0h] [rbp+18h] BYREF
  char v39; // [rsp+F8h] [rbp+20h]
  char v40; // [rsp+100h] [rbp+28h]
  __int128 v41; // [rsp+108h] [rbp+30h]
  __int64 v42; // [rsp+118h] [rbp+40h]
  __int64 *v43; // [rsp+120h] [rbp+48h] BYREF
  __int128 v44; // [rsp+128h] [rbp+50h] BYREF
  __int128 v45; // [rsp+138h] [rbp+60h]
  char v46[24]; // [rsp+148h] [rbp+70h] BYREF
  __int128 v47; // [rsp+160h] [rbp+88h]
  char v48; // [rsp+170h] [rbp+98h]
  __int128 v49; // [rsp+178h] [rbp+A0h] BYREF
  unsigned int v50; // [rsp+194h] [rbp+BCh] BYREF
  __int64 v51; // [rsp+198h] [rbp+C0h]

  v51 = -2i64;
  v42 = a1;
  v50 = 0;
  v49 = 0i64;
  v3 = 364i64;
  v4 = 1;
  do
  {
    VirtualMemory_1 = j_Exens_Mem_NtAllocateVirtualMemory_1(0i64, v3, 4096i64, 4i64);
    v9 = VirtualMemory_1;
    if ( !VirtualMemory_1 )
    {
      v36[2] = 0i64;
      v36[1] = (__int64)"bad allocation";
      v36[0] = (__int64)&unk_7FF61F98D3D8;
      sub_7FF61F7EAA78(v36, &_TI2_AVbad_alloc_std__);
      goto LABEL_40;
    }
    sub_7FF61F8716B0(VirtualMemory_1, 0i64);
    v43 = (__int64 *)v9;
    *(_QWORD *)&v44 = v36;
    BYTE8(v44) = 1;
    v10 = (_QWORD *)sub_7FF61F55F470(24i64);
    v10[1] = 0x100000001i64;
    *v10 = &unk_7FF61F98F1F0;
    v10[2] = v9;
    *(_QWORD *)&v49 = v9;
    v11 = (volatile signed __int32 *)*((_QWORD *)&v49 + 1);
    *((_QWORD *)&v49 + 1) = v10;
    if ( v11 )
    {
      if ( !_InterlockedDecrement(v11 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( !_InterlockedDecrement(v11 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8i64))(v11);
      }
    }
    v5 = v49;
    Object = Exens_HandleScan_NtQueryObject(a2, 2, v49, v3, (__int64)&v50);
    v3 = v50;
    v7 = ((Object == -1073741820) & (unsigned __int8)v4) == 0;
    v4 = 0;
  }
  while ( !v7 );
  if ( Object < 0 )
  {
    v13 = Object;
    v44 = 0i64;
    *(_QWORD *)&v45 = 0i64;
    v43 = (__int64 *)&loc_7FF61F98AAB0;
    v14 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v14 + 8) = 18;
    *(_DWORD *)(v14 + 16) = 762045988;
    *(_WORD *)(v14 + 20) = 150;
    *(_QWORD *)v14 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v14 + 24) = v13;
    *((_QWORD *)&v45 + 1) = v14;
    v38 = (void (__fastcall ***)(void *, __int64))v14;
    sub_7FF61F225570(&v44, 0i64, &v38);
    if ( v38 )
      (**v38)(v38, 1i64);
    *(_OWORD *)&v46[8] = v44;
    v47 = v45;
    *(_QWORD *)v46 = &loc_7FF61F98AAB0;
    v48 = 0;
  }
  else
  {
    v12 = *((_QWORD *)&v49 + 1);
    v49 = 0i64;
    *(_QWORD *)v46 = v5;
    *(_QWORD *)&v46[8] = v12;
    v48 = 1;
  }
  v15 = (volatile signed __int32 *)*((_QWORD *)&v49 + 1);
  if ( *((_QWORD *)&v49 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v49 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( !_InterlockedDecrement(v15 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8i64))(v15);
    }
  }
  v35 = v48;
  if ( !v48 )
  {
    v29 = *(_OWORD *)&v46[8];
    v30 = v47;
    v47 = 0i64;
    *(_OWORD *)&v46[8] = 0i64;
    *(_OWORD *)&v34[3] = v30;
    v34[0] = &loc_7FF61F98AAB0;
    *(_OWORD *)&v34[1] = v29;
    sub_7FF61F46CB10(v46);
    LODWORD(v49) = 85;
    v50 = -1889753454;
    v37 = 0i64;
    v43 = &v37;
    LOBYTE(v44) = 6;
    *((_QWORD *)&v44 + 1) = &v50;
    *(_QWORD *)&v45 = &v49;
    sub_7FF61F3E63A0(&v43);
    *(_QWORD *)&v16 = v42;
    if ( v37 )
    {
      v39 = -123;
      v38 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993860;
      v40 = 6;
      *(_QWORD *)&v41 = v37;
      sub_7FF61F3E5C50(v46, v34, &v38);
      v31 = *(_OWORD *)&v46[8];
      v32 = v47;
      v47 = 0i64;
      *(_OWORD *)&v46[8] = 0i64;
      *(_OWORD *)(v16 + 8) = v31;
      *(_OWORD *)(v16 + 24) = v32;
      *(_QWORD *)v16 = &unk_7FF61F993858;
      *(_BYTE *)(v16 + 40) = 0;
      *(_QWORD *)v46 = &unk_7FF61F98AA68;
      v38 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993860;
      if ( (_QWORD)v41 )
        (**(void (__fastcall ***)(_QWORD, __int64))v41)(v41, 1i64);
      sub_7FF61F46CB10(v34);
      return v16;
    }
LABEL_40:
    sub_7FF61F2259B0(&v43, "NOT FOUND");
    sub_7FF61F7EAA78(&v43, &_TI2_AVlogic_error_std__);
    __debugbreak();
  }
  v16 = *(_OWORD *)v46;
  *(_OWORD *)v46 = 0i64;
  sub_7FF61F46CB10(v46);
  *(_OWORD *)v34 = 0i64;
  sub_7FF61F46CB10(v34);
  v17 = *(unsigned __int16 *)v16;
  v18 = 154407677;
  if ( v17 >= 2 )
  {
    v19 = v17 >> 1;
    v20 = -1;
    v21 = 0i64;
    do
    {
      v22 = *(unsigned __int16 *)(*(_QWORD *)(v16 + 8) + 2 * v21);
      v23 = g_CRC32Table_ObjectTypes[(unsigned __int8)(v22 ^ v20)] ^ (v20 >> 8) ^ 0xFEA1C0DE;
      v24 = g_CRC32Table_ObjectTypes[(v22 >> 8) ^ (unsigned __int8)v23] ^ (v23 >> 8);
      v20 = v24 ^ 0xFEA1C0DE;
      ++v21;
    }
    while ( v19 != v21 );
    v18 = v24 ^ 0x86A2DDC;
  }
  v25 = qword_7FF61FA5C828 & (0x100000001B3i64
                            * ((0x100000001B3i64
                              * ((0x100000001B3i64
                                * ((0x100000001B3i64 * ((unsigned __int8)v18 ^ 0xCBF29CE484222325ui64)) ^ BYTE1(v18))) ^ BYTE2(v18))) ^ HIBYTE(v18)));
  v26 = *(_QWORD *)(xmmword_7FF61FA5C810 + 16 * v25 + 8);
  v27 = 0;
  if ( v26 == (_QWORD)xmmword_7FF61FA5C800 )
  {
    *(_QWORD *)&v16 = v42;
  }
  else
  {
    *(_QWORD *)&v16 = v42;
    if ( v18 == *(_DWORD *)(v26 + 16) )
    {
LABEL_27:
      if ( v26 != (_QWORD)xmmword_7FF61FA5C800 )
        v27 = *(_DWORD *)(v26 + 20);
    }
    else
    {
      v28 = *(_QWORD *)(xmmword_7FF61FA5C810 + 16 * v25);
      while ( v26 != v28 )
      {
        v26 = *(_QWORD *)(v26 + 8);
        if ( v18 == *(_DWORD *)(v26 + 16) )
          goto LABEL_27;
      }
    }
  }
  *(_DWORD *)v16 = v27;
  *(_BYTE *)(v16 + 40) = 1;
  if ( *((_QWORD *)&v16 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8i64)) )
    {
      (***((void (__fastcall ****)(_QWORD))&v16 + 1))(*((_QWORD *)&v16 + 1));
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 12i64)) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v16 + 1) + 8i64))(*((_QWORD *)&v16 + 1));
    }
  }
  return v16;
}
