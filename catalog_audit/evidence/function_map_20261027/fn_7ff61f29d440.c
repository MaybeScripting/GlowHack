// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F29D440(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  int v5; // r14d
  int v6; // edi
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  int v10; // ebx
  __int64 v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  char v18[32]; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v19; // [rsp+D0h] [rbp-40h]
  __int64 v20; // [rsp+D8h] [rbp-38h]
  void *v21; // [rsp+E0h] [rbp-30h] BYREF
  __int128 v22; // [rsp+E8h] [rbp-28h]
  __int128 v23; // [rsp+F8h] [rbp-18h]
  void *v24; // [rsp+108h] [rbp-8h] BYREF
  char v25; // [rsp+110h] [rbp+0h]
  char v26; // [rsp+118h] [rbp+8h]
  void (__fastcall ***v27)(_QWORD, __int64); // [rsp+120h] [rbp+10h]
  __int64 v28; // [rsp+128h] [rbp+18h]

  v28 = -2i64;
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))loc_7FF62034B16E)(0i64, 0i64, 3i64);
  v19 = v2;
  if ( v2 )
  {
    v3 = sub_7FF61F26345C(v2, L"exens", 32i64);
    v4 = v3;
    v20 = v3;
    if ( v3 )
    {
      memset(v18, 0, 28);
      if ( (unsigned int)sub_7FF62036A25B(v3, 1i64, v18) || (v5 = MEMORY[0x7FFF99B88640](), v5 == 1062) )
      {
        *(_BYTE *)(a1 + 40) = 1;
      }
      else
      {
        v15 = sub_7FF61F55F470(32i64);
        *(_BYTE *)(v15 + 8) = 17;
        *(_DWORD *)(v15 + 16) = -2125801599;
        *(_WORD *)(v15 + 20) = 607;
        *(_QWORD *)v15 = &unk_7FF61F98AF28;
        *(_DWORD *)(v15 + 24) = v5;
        v25 = -96;
        v24 = &unk_7FF61F98BD88;
        v26 = 0;
        v27 = (void (__fastcall ***)(_QWORD, __int64))v15;
        sub_7FF61F296340(&v21, &v24);
        v16 = v22;
        v17 = v23;
        v23 = 0i64;
        v22 = 0i64;
        *(_OWORD *)(a1 + 8) = v16;
        *(_OWORD *)(a1 + 24) = v17;
        *(_QWORD *)a1 = &unk_7FF61F98BD80;
        *(_BYTE *)(a1 + 40) = 0;
        v21 = &unk_7FF61F98AA68;
        v24 = &unk_7FF61F98BD88;
        if ( v27 )
          (**v27)(v27, 1i64);
      }
      sub_7FF6203374CD(v4);
    }
    v10 = MEMORY[0x7FFF99B88640]();
    if ( v10 == 1060 )
    {
      *(_BYTE *)(a1 + 40) = 1;
    }
    else
    {
      v11 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v11 + 8) = 17;
      *(_DWORD *)(v11 + 16) = -2125801599;
      *(_WORD *)(v11 + 20) = 596;
      *(_QWORD *)v11 = &unk_7FF61F98AF28;
      *(_DWORD *)(v11 + 24) = v10;
      v25 = -96;
      v24 = &unk_7FF61F98BD88;
      v26 = 0;
      v27 = (void (__fastcall ***)(_QWORD, __int64))v11;
      sub_7FF61F296340(&v21, &v24);
      v12 = v22;
      v13 = v23;
      v23 = 0i64;
      v22 = 0i64;
      *(_OWORD *)(a1 + 8) = v12;
      *(_OWORD *)(a1 + 24) = v13;
      *(_QWORD *)a1 = &unk_7FF61F98BD80;
      *(_BYTE *)(a1 + 40) = 0;
      v21 = &unk_7FF61F98AA68;
      v24 = &unk_7FF61F98BD88;
      if ( v27 )
        (**v27)(v27, 1i64);
    }
    sub_7FF61FC736F8();
  }
  else
  {
    v6 = MEMORY[0x7FFF99B88640]();
    v7 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v7 + 8) = 17;
    *(_DWORD *)(v7 + 16) = -2125801599;
    *(_WORD *)(v7 + 20) = 583;
    *(_QWORD *)v7 = &unk_7FF61F98AF28;
    *(_DWORD *)(v7 + 24) = v6;
    v25 = -96;
    v24 = &unk_7FF61F98BD88;
    v26 = 0;
    v27 = (void (__fastcall ***)(_QWORD, __int64))v7;
    sub_7FF61F296340(&v21, &v24);
    v8 = v22;
    v9 = v23;
    v23 = 0i64;
    v22 = 0i64;
    *(_OWORD *)(a1 + 8) = v8;
    *(_OWORD *)(a1 + 24) = v9;
    *(_QWORD *)a1 = &unk_7FF61F98BD80;
    *(_BYTE *)(a1 + 40) = 0;
    v21 = &unk_7FF61F98AA68;
    v24 = &unk_7FF61F98BD88;
    if ( v27 )
      (**v27)(v27, 1i64);
  }
  return a1;
}
