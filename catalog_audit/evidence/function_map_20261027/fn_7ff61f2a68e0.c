// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F2A68E0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rsi
  _QWORD **v5; // rbx
  _QWORD *v6; // r14
  unsigned __int64 v7; // rdx

  if ( !*(_BYTE *)(a1 + 112) )
  {
    *(_QWORD *)a1 = &unk_7FF61F98AA68;
    v4 = *(_QWORD **)(a1 + 8);
    if ( v4 )
    {
      v5 = (_QWORD **)(a1 + 8);
      v6 = *(_QWORD **)(a1 + 16);
      if ( v4 != v6 )
      {
        do
        {
          if ( *v4 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v4)(*v4, 1i64);
          ++v4;
        }
        while ( v4 != v6 );
        v4 = *v5;
      }
      v7 = *(_QWORD *)(a1 + 24) - (_QWORD)v4;
      if ( v7 >= 0x1000 )
      {
        if ( (unsigned __int64)v4 - *(v4 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8();
        v7 += 39i64;
        v4 = (_QWORD *)*(v4 - 1);
      }
      sub_7FF61F55F4AC((__int64)v4, v7, a3);
      *(_OWORD *)v5 = 0i64;
      *(_QWORD *)(a1 + 24) = 0i64;
    }
  }
}
