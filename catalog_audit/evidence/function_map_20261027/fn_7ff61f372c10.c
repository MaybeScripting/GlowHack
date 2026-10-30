// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F372C10(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // r12
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rdi
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // r15
  __int128 v12; // kr00_16
  __int64 v13; // rbx
  __int64 v14; // r13
  _QWORD *v15; // rax
  _BYTE v17[24]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v18[10]; // [rsp+38h] [rbp-48h] BYREF
  char v19; // [rsp+D8h] [rbp+58h]
  _BYTE v20[24]; // [rsp+E0h] [rbp+60h] BYREF
  _OWORD v21[10]; // [rsp+F8h] [rbp+78h]
  char v22; // [rsp+198h] [rbp+118h]
  __int64 v23; // [rsp+1A8h] [rbp+128h]

  v23 = -2i64;
  j_Exens_PebWalk_FindRemoteModuleByName(a1 + 8, (__int64)v20, *a3);
  v19 = v22;
  if ( v22 )
  {
    v4 = *(_QWORD *)v20;
    v5 = *(_QWORD *)&v20[8];
    *(_OWORD *)v20 = 0i64;
    sub_7FF61F871010(&v17[16], &v20[16], 168i64);
    sub_7FF61F372FE0(v20);
    *(_QWORD *)v20 = v4;
    *(_QWORD *)&v20[8] = v5;
    *(_OWORD *)v17 = 0i64;
    sub_7FF61F871010(&v20[16], &v17[16], 168i64);
    sub_7FF61F372FE0(v17);
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      v4 = *(_QWORD *)v20;
      v6 = *(volatile signed __int32 **)&v20[8];
    }
    else
    {
      v6 = 0i64;
    }
    sub_7FF61F871010(v18, &v20[16], 168i64);
    *(_QWORD *)v17 = &vtable_Exens_ModuleInspector;
    *(_QWORD *)&v17[8] = v4;
    *(_QWORD *)&v17[16] = v6;
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 192i64);
    *v11 = &vtable_Exens_ModuleInspector;
    v11[1] = v4;
    v11[2] = v6;
    *(_OWORD *)&v17[8] = 0i64;
    sub_7FF61F871010(v11 + 3, v18, 168i64);
    *(_QWORD *)a2 = &off_7FF61FA4D0F0;
    *(_QWORD *)(a2 + 8) = v11;
    *(_BYTE *)(a2 + 16) = 1;
    if ( v6 )
    {
      if ( !_InterlockedDecrement(v6 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
        if ( !_InterlockedDecrement(v6 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8i64))(v6);
      }
    }
  }
  else
  {
    v7 = *(_OWORD *)&v20[8];
    v8 = v21[0];
    v21[0] = 0i64;
    *(_OWORD *)&v20[8] = 0i64;
    v18[0] = v8;
    *(_QWORD *)v17 = &unk_7FF61F98AF00;
    *(_OWORD *)&v17[8] = v7;
    sub_7FF61F372FE0(v20);
    v9 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v9 + 8) = 1;
    *(_DWORD *)(v9 + 16) = 1528026707;
    *(_WORD *)(v9 + 20) = 479;
    *(_QWORD *)v9 = &unk_7FF61F98AA70;
    *(_QWORD *)v20 = v9;
    v10 = *(_QWORD *)&v17[16];
    if ( *(_QWORD *)&v17[16] == *(_QWORD *)&v18[0] )
    {
      sub_7FF61F225570(&v17[8], *(_QWORD *)&v17[16], v20);
      if ( *(_QWORD *)v20 )
        (***(void (__fastcall ****)(_QWORD, __int64))v20)(*(_QWORD *)v20, 1i64);
    }
    else
    {
      **(_QWORD **)&v17[16] = v9;
      *(_QWORD *)&v17[16] = v10 + 8;
    }
    *(_QWORD *)v20 = &vtable_Exens_SystemScannerSuite;
    v12 = v18[0];
    v18[0] = 0i64;
    v13 = *(_QWORD *)&v17[8];
    v14 = *(_QWORD *)&v17[16];
    *(_OWORD *)&v17[8] = 0i64;
    *(_QWORD *)&v20[16] = v13;
    *(_QWORD *)&v21[0] = v14;
    *(_OWORD *)((char *)v21 + 8) = v12;
    *(_QWORD *)&v20[8] = &unk_7FF61F98AF00;
    v15 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *v15 = &vtable_Exens_SystemScannerSuite;
    v15[2] = v13;
    v15[3] = v14;
    v15[4] = v12;
    v15[1] = &unk_7FF61F98AF00;
    v15[5] = *((_QWORD *)&v12 + 1);
    *(_QWORD *)a2 = &off_7FF61FA4D0F0;
    *(_QWORD *)(a2 + 8) = v15;
    *(_BYTE *)(a2 + 16) = 0;
    sub_7FF61F372FE0(v17);
  }
  return a2;
}
