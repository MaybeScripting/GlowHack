// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3E6B90(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 *v6; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+28h] [rbp-8h]
  __int64 v10; // [rsp+30h] [rbp+0h]

  v10 = -2i64;
  *(_OWORD *)(a1 + 8) = 0i64;
  *(_QWORD *)(a1 + 24) = 0i64;
  v9 = a1;
  *(_QWORD *)a1 = &unk_7FF61F993858;
  v3 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v3 + 8) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)v3 = &unk_7FF61F993860;
  *(_BYTE *)(v3 + 16) = *(_BYTE *)(a2 + 16);
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0i64;
  *(_QWORD *)(v3 + 24) = v4;
  v5 = v9;
  *(_QWORD *)(v9 + 32) = v3;
  v8 = (void (__fastcall ***)(_QWORD, __int64))v3;
  v6 = *(__int64 **)(v5 + 16);
  if ( v6 == *(__int64 **)(v5 + 24) )
  {
    sub_7FF61F225570(v5 + 8, v6, &v8);
    v5 = v9;
    if ( v8 )
      (**v8)(v8, 1i64);
  }
  else
  {
    *v6 = v3;
    *(_QWORD *)(v5 + 16) += 8i64;
  }
  return v5;
}
