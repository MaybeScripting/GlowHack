// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61FC53862(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  char v4; // si
  __int64 *v5; // rdi
  char *v6; // r14
  char *v7; // r12
  __int64 (__fastcall *v8)(void **, _QWORD, signed __int64); // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r15
  __int64 v14; // rsi
  __int64 v15; // r15
  __int64 (__fastcall *v16)(void **, __int64); // rax
  __int64 v17; // r13
  char *v19; // rdi
  unsigned int v20; // r11d
  unsigned __int64 v22; // r12
  __int64 v23; // rdi
  char *v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // r12
  __int64 v27; // r15
  _QWORD *v28; // rax
  char *v30; // [rsp+10h] [rbp-D8h]
  __int64 *v31; // [rsp+20h] [rbp-C8h]
  __int64 v32; // [rsp+30h] [rbp-B8h]
  __int64 v33; // [rsp+38h] [rbp-B0h]
  _QWORD v34[3]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+58h] [rbp-90h]
  char v36; // [rsp+60h] [rbp-88h]
  __int64 v37; // [rsp+68h] [rbp-80h]
  __int64 v38; // [rsp+70h] [rbp-78h]
  _QWORD v39[3]; // [rsp+78h] [rbp-70h] BYREF
  __int64 v40; // [rsp+90h] [rbp-58h]
  __int64 v41; // [rsp+98h] [rbp-50h]
  __int64 v42; // [rsp+A0h] [rbp-48h]

  v42 = -2i64;
  v37 = 0i64;
  Exens_WindowScan_NtUserBuildHwndList(v39, 0i64);
  v33 = a2;
  v4 = v41;
  v36 = v41;
  if ( (_BYTE)v41 == 1 )
  {
    v5 = (__int64 *)v39[2];
    v6 = (char *)v39[0];
    v7 = (char *)v39[1];
    memset(v39, 0, sizeof(v39));
  }
  else
  {
    v2 = v40;
    v40 = 0i64;
    v7 = (char *)v39[1];
    v5 = (__int64 *)v39[2];
    *(_OWORD *)&v39[1] = 0i64;
    v35 = v2;
    v6 = (char *)&unk_7FF61F98AA68;
  }
  v34[0] = v6;
  v34[1] = v7;
  v34[2] = v5;
  sub_7FF61F366E60(v39);
  if ( v4 )
  {
    memset(v34, 0, sizeof(v34));
    v30 = v6;
    v31 = v5;
    sub_7FF61F366E60(v34);
    if ( v7 == v6 )
    {
      v9 = 0i64;
    }
    else
    {
      v8 = (__int64 (__fastcall *)(void **, _QWORD, signed __int64))*((_QWORD *)off_7FF61FA4D0F0 + 2);
      v38 = 0i64;
      v9 = v8(&off_7FF61FA4D0F0, 0i64, 2 * (v7 - v6));
    }
    v11 = (v7 - v6) >> 3;
    v12 = 0i64;
    while ( v6 != v7 )
    {
      v15 = *(_QWORD *)v6;
      v16 = *(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0;
      v17 = v9;
      v38 = v9;
      _RCX = v16(&off_7FF61FA4D0F0, 16i64);
      v19 = v7;
      _BitScanReverse(&_R12D, v20);
      LOBYTE(_R12D) = v15 | _R12D;
      *(_QWORD *)_RCX = &vtable_Exens_WindowInspector;
      *(_QWORD *)(_RCX + 8) = v15;
      LOWORD(_R12D) = (_R12D + 15285) & ~(1 << (_RCX & 0xF));
      LOBYTE(_R12D) = (unsigned __int8)v6 ^ _R12D;
      __asm { rcr     r12w, cl }
      v22 = v12 + 1;
      if ( v11 >= v12 + 1 )
      {
        v13 = v11;
        v9 = v17;
      }
      else
      {
        v13 = v22 + (v22 >> 1);
        v9 = v17;
        if ( v11 >= v13 )
        {
          v13 = v11;
        }
        else
        {
          v32 = _RCX;
          v9 = (*((__int64 (__fastcall **)(void **, __int64, unsigned __int64))off_7FF61FA4D0F0 + 2))(
                 &off_7FF61FA4D0F0,
                 v17,
                 16 * v13);
          _RCX = v32;
        }
      }
      v14 = 16 * v12;
      *(_QWORD *)(v9 + v14) = &off_7FF61FA4D0F0;
      *(_QWORD *)(v9 + v14 + 8) = _RCX;
      v6 += 8;
      v11 = v13;
      v12 = v22;
      v7 = v19;
    }
    v23 = v33;
    *(_QWORD *)v33 = &off_7FF61FA4D0F0;
    *(_QWORD *)(v33 + 8) = v9;
    *(_QWORD *)(v33 + 16) = v12;
    *(_QWORD *)(v33 + 24) = v11;
    *(_BYTE *)(v33 + 32) = 1;
    v24 = v30;
    if ( v30 )
    {
      if ( (unsigned __int64)((char *)v31 - v30) >= 0x1000 )
      {
        if ( (unsigned __int64)&v30[-*((_QWORD *)v30 - 1) - 8] >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v24 = (char *)*((_QWORD *)v30 - 1);
      }
      sub_7FF61F55F4AC(v24);
    }
  }
  else
  {
    v10 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v10 + 8) = 1;
    *(_DWORD *)(v10 + 16) = 1528026707;
    *(_WORD *)(v10 + 20) = 708;
    *(_QWORD *)v10 = &unk_7FF61F98AA70;
    v39[0] = v10;
    if ( v5 == (__int64 *)v2 )
    {
      sub_7FF61F225570(&v34[1], v5, v39);
      if ( v39[0] )
        (**(void (__fastcall ***)(_QWORD, __int64))v39[0])(v39[0], 1i64);
    }
    else
    {
      *v5 = v10;
      v34[2] = v5 + 1;
    }
    v39[0] = &unk_7FF61F993820;
    v39[1] = &unk_7FF61F98AA68;
    v25 = v35;
    v35 = 0i64;
    v26 = v34[1];
    v27 = v34[2];
    *(_OWORD *)&v34[1] = 0i64;
    v39[2] = v26;
    v40 = v27;
    v41 = v25;
    __rdtsc();
    v28 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 40i64);
    *v28 = &unk_7FF61F993820;
    v28[1] = &unk_7FF61F98AA68;
    v28[2] = v26;
    v28[3] = v27;
    v28[4] = v25;
    *(_QWORD *)v33 = &off_7FF61FA4D0F0;
    v23 = v33;
    *(_QWORD *)(v33 + 8) = v28;
    *(_BYTE *)(v33 + 32) = 0;
    sub_7FF61F366E60(v34);
  }
  return v23;
}
