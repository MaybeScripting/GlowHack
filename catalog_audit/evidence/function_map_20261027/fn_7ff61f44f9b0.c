// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F44F9B0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  bool v7; // bp
  __int64 v8; // rdx

  v4 = *(_QWORD *)(a1 + 8);
  if ( !v4 )
  {
    v6 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v6 + 8) = 0x100000001i64;
    *(_QWORD *)v6 = &unk_7FF61F98BA30;
    *(_QWORD *)(v6 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v6 + 24) = 0i64;
    v7 = 0;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v6 + 8)) )
      goto LABEL_9;
LABEL_7:
    (**(void (__fastcall ***)(__int64))v6)(v6);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v6 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8i64))(v6);
LABEL_9:
    if ( !v7 )
      goto LABEL_14;
    goto LABEL_12;
  }
  v5 = *(_QWORD *)(v4 + 40);
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v6 = *(_QWORD *)(v4 + 40);
    v7 = *(_QWORD *)(v4 + 32) != 0i64;
    if ( !v6 || _InterlockedDecrement((volatile signed __int32 *)(v6 + 8)) )
      goto LABEL_9;
    goto LABEL_7;
  }
  if ( !*(_QWORD *)(v4 + 32) )
  {
LABEL_14:
    *(_OWORD *)a2 = 0i64;
    *(_QWORD *)(a2 + 16) = 0i64;
    *(_QWORD *)(a2 + 24) = 7i64;
    return a2;
  }
LABEL_12:
  v8 = *(_QWORD *)(a1 + 8);
  if ( !v8 )
    goto LABEL_14;
  sub_7FF61F216700(a2, v8);
  return a2;
}
