__int64 __fastcall sub_7FF61F3FFC40(__int64 a1, int a2, __int64 a3)
{
  void (__fastcall ***v5)(_QWORD, _QWORD); // rcx

  *(_QWORD *)a1 = &unk_7FF61F993510;
  v5 = *(void (__fastcall ****)(_QWORD, _QWORD))(a1 + 16);
  if ( v5 )
  {
    (**v5)(v5, 0i64);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 8i64))(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
  }
  if ( a2 )
    sub_7FF61F55F4AC(a1, 32i64, a3);
  return a1;
}
