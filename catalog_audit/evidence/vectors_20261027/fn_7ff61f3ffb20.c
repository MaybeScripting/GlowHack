_QWORD *__fastcall sub_7FF61F3FFB20(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rax

  v3 = *(_QWORD *)(a1 + 16);
  *a2 = &off_7FF61FA4D0F0;
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 32i64);
  a2[1] = v4;
  *v4 = &unk_7FF61F993510;
  v4[1] = &off_7FF61FA4D0F0;
  v4[2] = 0i64;
  v4[3] = v3;
  return a2;
}
