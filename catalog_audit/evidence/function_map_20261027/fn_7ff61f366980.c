// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F366980(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v4; // rdx
  char v5; // si
  __int64 *v6; // rdi
  char *v7; // r14
  char *v8; // rbx
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // r12
  __int64 v13; // rsi
  __int64 v14; // r15
  _QWORD *v15; // rcx
  unsigned __int64 v16; // r15
  __int64 v17; // rax
  char *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rsi
  __int64 v21; // r12
  __int64 v22; // r15
  _QWORD *v23; // rax
  char *v25; // [rsp+28h] [rbp-58h]
  __int64 v26; // [rsp+40h] [rbp-40h]
  _QWORD *v27; // [rsp+48h] [rbp-38h]
  _BYTE v28[24]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h]
  char v30; // [rsp+70h] [rbp-10h]
  __int64 v31; // [rsp+78h] [rbp-8h]
  _QWORD v32[3]; // [rsp+80h] [rbp+0h] BYREF
  __int64 v33; // [rsp+98h] [rbp+18h]
  __int64 v34; // [rsp+A0h] [rbp+20h]
  __int64 v35; // [rsp+A8h] [rbp+28h]
  __int64 v36; // [rsp+B0h] [rbp+30h]

  v36 = -2i64;
  v4 = *(_QWORD *)(a1 + 8);
  v31 = 0i64;
  j_Exens_WindowScan_NtUserBuildHwndList(v32, v4);
  v5 = v34;
  v30 = v34;
  if ( (_BYTE)v34 == 1 )
  {
    v6 = (__int64 *)v32[2];
    v7 = (char *)v32[0];
    v8 = (char *)v32[1];
    memset(v32, 0, sizeof(v32));
  }
  else
  {
    v2 = v33;
    v33 = 0i64;
    v8 = (char *)v32[1];
    v6 = (__int64 *)v32[2];
    *(_OWORD *)&v32[1] = 0i64;
    v29 = v2;
    v7 = (char *)&unk_7FF61F98AA68;
  }
  *(_QWORD *)v28 = v7;
  *(_QWORD *)&v28[8] = v8;
  *(_QWORD *)&v28[16] = v6;
  sub_7FF61F366E60(v32);
  if ( v5 )
  {
    v26 = a2;
    memset(v28, 0, sizeof(v28));
    v25 = v7;
    sub_7FF61F366E60(v28);
    v9 = 0i64;
    v10 = 0i64;
    v11 = 0i64;
    while ( v7 != v8 )
    {
      v35 = v11;
      v14 = *(_QWORD *)v7;
      v15 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 16i64);
      *v15 = &vtable_Exens_WindowInspector;
      v15[1] = v14;
      v16 = v10 + 1;
      if ( v9 >= v10 + 1 || (v12 = v16 + (v16 >> 1), v9 >= v12) )
      {
        v12 = v9;
        v11 = v35;
      }
      else
      {
        v27 = v15;
        v11 = (*((__int64 (__fastcall **)(void **, __int64, unsigned __int64))off_7FF61FA4D0F0 + 2))(
                &off_7FF61FA4D0F0,
                v35,
                16 * v12);
        v15 = v27;
      }
      v13 = 16 * v10;
      *(_QWORD *)(v11 + v13) = &off_7FF61FA4D0F0;
      *(_QWORD *)(v11 + v13 + 8) = v15;
      v7 += 8;
      v9 = v12;
      v10 = v16;
    }
    v18 = v25;
    if ( v25 )
    {
      if ( (unsigned __int64)((char *)v6 - v25) < 0x1000 )
      {
        v19 = v11;
      }
      else
      {
        if ( (unsigned __int64)&v25[-*((_QWORD *)v25 - 1) - 8] >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v19 = v11;
        v18 = (char *)*((_QWORD *)v25 - 1);
      }
      sub_7FF61F55F4AC(v18);
      v11 = v19;
    }
    *(_QWORD *)v26 = &off_7FF61FA4D0F0;
    *(_QWORD *)(v26 + 8) = v11;
    *(_QWORD *)(v26 + 16) = v10;
    *(_QWORD *)(v26 + 24) = v9;
    a2 = v26;
    *(_BYTE *)(v26 + 32) = 1;
  }
  else
  {
    v17 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v17 + 8) = 1;
    *(_DWORD *)(v17 + 16) = 1528026707;
    *(_WORD *)(v17 + 20) = 176;
    *(_QWORD *)v17 = &unk_7FF61F98AA70;
    v32[0] = v17;
    if ( v6 == (__int64 *)v2 )
    {
      sub_7FF61F225570(&v28[8], v6, v32);
      if ( v32[0] )
        (**(void (__fastcall ***)(_QWORD, __int64))v32[0])(v32[0], 1i64);
    }
    else
    {
      *v6 = v17;
      *(_QWORD *)&v28[16] = v6 + 1;
    }
    v32[0] = &unk_7FF61F993820;
    v32[1] = &unk_7FF61F98AA68;
    v20 = v29;
    v29 = 0i64;
    v21 = *(_QWORD *)&v28[8];
    v22 = *(_QWORD *)&v28[16];
    *(_OWORD *)&v28[8] = 0i64;
    v32[2] = v21;
    v33 = v22;
    v34 = v20;
    v23 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 40i64);
    *v23 = &unk_7FF61F993820;
    v23[1] = &unk_7FF61F98AA68;
    v23[2] = v21;
    v23[3] = v22;
    v23[4] = v20;
    *(_QWORD *)a2 = &off_7FF61FA4D0F0;
    *(_QWORD *)(a2 + 8) = v23;
    *(_BYTE *)(a2 + 32) = 0;
    sub_7FF61F366E60(v28);
  }
  return a2;
}
