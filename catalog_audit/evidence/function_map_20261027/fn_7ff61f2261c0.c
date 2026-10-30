// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F2261C0(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v4; // rsi
  _QWORD *v5; // rsi
  _QWORD **v6; // rbx
  _QWORD *v7; // r14
  unsigned __int64 v8; // rdx

  if ( *(_BYTE *)(a1 + 184) == 1 )
  {
    v4 = *(volatile signed __int32 **)(a1 + 8);
    if ( v4 && !_InterlockedDecrement(v4 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( !_InterlockedDecrement(v4 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8i64))(v4);
    }
  }
  else
  {
    *(_QWORD *)a1 = &unk_7FF61F98AA68;
    v5 = *(_QWORD **)(a1 + 8);
    if ( v5 )
    {
      v6 = (_QWORD **)(a1 + 8);
      v7 = *(_QWORD **)(a1 + 16);
      if ( v5 != v7 )
      {
        do
        {
          if ( *v5 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v5)(*v5, 1i64);
          ++v5;
        }
        while ( v5 != v7 );
        v5 = *v6;
      }
      v8 = *(_QWORD *)(a1 + 24) - (_QWORD)v5;
      if ( v8 >= 0x1000 )
      {
        if ( (unsigned __int64)v5 - *(v5 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8();
        v8 += 39i64;
        v5 = (_QWORD *)*(v5 - 1);
      }
      sub_7FF61F55F4AC((__int64)v5, v8, a3);
      *(_OWORD *)v6 = 0i64;
      *(_QWORD *)(a1 + 24) = 0i64;
    }
  }
}
