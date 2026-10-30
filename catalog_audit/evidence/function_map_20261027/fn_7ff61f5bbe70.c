// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F5BBE70(__int64 a1)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  char v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  sub_7FF61F55F948(&v10, 0i64);
  v2 = qword_7FF61FA576A8;
  v11 = qword_7FF61FA576A8;
  v3 = qword_7FF61FA4EFD0;
  if ( !qword_7FF61FA4EFD0 )
  {
    sub_7FF61F55F948(&v9, 0i64);
    if ( !qword_7FF61FA4EFD0 )
      qword_7FF61FA4EFD0 = ++dword_7FF61FA4EFC0;
    sub_7FF61F55F984(&v9);
    v3 = qword_7FF61FA4EFD0;
  }
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 8 * v3;
  if ( v3 >= *(_QWORD *)(v4 + 24) )
  {
    v6 = 0i64;
  }
  else
  {
    v6 = *(_QWORD *)(v5 + *(_QWORD *)(v4 + 16));
    if ( v6 )
      goto LABEL_17;
  }
  if ( !*(_BYTE *)(v4 + 36) )
    goto LABEL_12;
  v7 = sub_7FF61F56046C();
  if ( v3 < *(_QWORD *)(v7 + 24) )
  {
    v6 = *(_QWORD *)(v5 + *(_QWORD *)(v7 + 16));
LABEL_12:
    if ( v6 )
      goto LABEL_17;
  }
  if ( v2 )
  {
    v6 = v2;
  }
  else
  {
    if ( sub_7FF61F5BAB44(&v11, a1) == -1 )
      sub_7FF61F2CB8C0();
    v6 = v11;
    v9 = v11;
    sub_7FF61F55FDC4(v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8i64))(v6);
    qword_7FF61FA576A8 = v6;
  }
LABEL_17:
  sub_7FF61F55F984(&v10);
  return v6;
}
