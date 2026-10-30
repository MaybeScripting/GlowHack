void *__fastcall sub_7FF61F350E00(__int64 a1)
{
  void *result; // rax
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx
  _QWORD *v5; // r14

  if ( *(_BYTE *)(a1 + 40) == 1 )
    return (void *)sub_7FF61F4268F0(a1);
  result = &unk_7FF61F98AA68;
  *(_QWORD *)a1 = &unk_7FF61F98AA68;
  v3 = *(_QWORD **)(a1 + 8);
  if ( v3 )
  {
    v4 = (_QWORD *)(a1 + 8);
    v5 = *(_QWORD **)(a1 + 16);
    if ( v3 != v5 )
    {
      do
      {
        if ( *v3 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v3)(*v3, 1i64);
        ++v3;
      }
      while ( v3 != v5 );
      v3 = (_QWORD *)*v4;
    }
    if ( *(_QWORD *)(a1 + 24) - (_QWORD)v3 >= 0x1000ui64 )
    {
      if ( (unsigned __int64)v3 - *(v3 - 1) - 8 >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v3 = (_QWORD *)*(v3 - 1);
    }
    result = (void *)sub_7FF61F55F4AC(v3);
    *(_OWORD *)v4 = 0i64;
    *(_QWORD *)(a1 + 24) = 0i64;
  }
  return result;
}
