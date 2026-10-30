// C / Hex-Rays export / saved IDB / unverified pseudocode.
void *__fastcall sub_7FF61F36BC20(__int64 a1, __int64 a2, __int64 a3)
{
  void *result; // rax
  volatile signed __int32 *v5; // rsi
  _QWORD *v6; // rsi
  _QWORD **v7; // rbx
  _QWORD *v8; // r14
  unsigned __int64 v9; // rdx

  if ( *(_BYTE *)(a1 + 40) == 1 )
  {
    result = &unk_7FF61F993840;
    *(_QWORD *)a1 = &unk_7FF61F993840;
    v5 = *(volatile signed __int32 **)(a1 + 16);
    if ( v5 && !_InterlockedDecrement(v5 + 2) )
    {
      result = (void *)(**(__int64 (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( !_InterlockedDecrement(v5 + 3) )
        return (void *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8i64))(v5);
    }
  }
  else
  {
    result = &unk_7FF61F98AA68;
    *(_QWORD *)a1 = &unk_7FF61F98AA68;
    v6 = *(_QWORD **)(a1 + 8);
    if ( v6 )
    {
      v7 = (_QWORD **)(a1 + 8);
      v8 = *(_QWORD **)(a1 + 16);
      if ( v6 != v8 )
      {
        do
        {
          if ( *v6 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v6)(*v6, 1i64);
          ++v6;
        }
        while ( v6 != v8 );
        v6 = *v7;
      }
      v9 = *(_QWORD *)(a1 + 24) - (_QWORD)v6;
      if ( v9 >= 0x1000 )
      {
        if ( (unsigned __int64)v6 - *(v6 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8();
        v9 += 39i64;
        v6 = (_QWORD *)*(v6 - 1);
      }
      result = (void *)sub_7FF61F55F4AC((__int64)v6, v9, a3);
      *(_OWORD *)v7 = 0i64;
      *(_QWORD *)(a1 + 24) = 0i64;
    }
  }
  return result;
}
