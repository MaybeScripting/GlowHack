// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F225100(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int128 v5; // xmm0
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 *v9; // rdx
  void (__fastcall ***v11)(_QWORD, __int64); // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+28h] [rbp-8h]
  __int64 v13; // [rsp+30h] [rbp+0h]

  v13 = -2i64;
  *(_QWORD *)a1 = &unk_7FF61F98AA68;
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0i64;
  v5 = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a2 + 8) = 0i64;
  *(_OWORD *)(a1 + 8) = v5;
  *(_QWORD *)(a1 + 24) = v4;
  v12 = a1;
  *(_QWORD *)a1 = &unk_7FF61F98A590;
  v6 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v6 + 8) = *(_BYTE *)(a3 + 8);
  *(_QWORD *)v6 = &unk_7FF61F98A598;
  *(_BYTE *)(v6 + 16) = *(_BYTE *)(a3 + 16);
  v7 = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 24) = 0i64;
  *(_QWORD *)(v6 + 24) = v7;
  v8 = v12;
  *(_QWORD *)(v12 + 32) = v6;
  v11 = (void (__fastcall ***)(_QWORD, __int64))v6;
  v9 = *(__int64 **)(v8 + 16);
  if ( v9 == *(__int64 **)(v8 + 24) )
  {
    sub_7FF61F225570(v8 + 8, v9, &v11);
    v8 = v12;
    if ( v11 )
      (**v11)(v11, 1i64);
  }
  else
  {
    *v9 = v6;
    *(_QWORD *)(v8 + 16) += 8i64;
  }
  return v8;
}
