__int64 __fastcall sub_7FF61F3FFCF0(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD, _QWORD); // rcx
  __int64 v3; // rbx
  _QWORD *v4; // rax

  v2 = *(void (__fastcall ****)(_QWORD, _QWORD))(a1 + 16);
  v3 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    (**v2)(v2, 0i64);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 8i64))(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
  }
  v4 = (_QWORD *)(***(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 8), 16i64);
  *(_QWORD *)(a1 + 16) = v4;
  *v4 = &unk_7FF61F993530;
  v4[1] = v3;
  return a1 + 8;
}
