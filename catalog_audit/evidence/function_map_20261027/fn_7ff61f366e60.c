// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F366E60(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rdi
  _QWORD **v7; // rbx
  _QWORD *v8; // r14
  unsigned __int64 v9; // rdx

  v3 = (_QWORD *)a1;
  if ( *(_BYTE *)(a1 + 32) == 1 )
  {
    v4 = *(_QWORD *)a1;
    if ( !*v3 )
      return;
    v5 = v3[2] - v4;
    if ( v5 >= 0x1000 )
    {
      if ( (unsigned __int64)(v4 - 8 - *(_QWORD *)(v4 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v5 += 39i64;
      v4 = *(_QWORD *)(v4 - 8);
    }
    sub_7FF61F55F4AC(v4, v5, a3);
  }
  else
  {
    *(_QWORD *)a1 = &unk_7FF61F98AA68;
    v6 = *(_QWORD **)(a1 + 8);
    if ( !v6 )
      return;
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
    v9 = v3[3] - (_QWORD)v6;
    if ( v9 >= 0x1000 )
    {
      if ( (unsigned __int64)v6 - *(v6 - 1) - 8 >= 0x20 )
        sub_7FF61F82D2D8();
      v9 += 39i64;
      v6 = (_QWORD *)*(v6 - 1);
    }
    sub_7FF61F55F4AC((__int64)v6, v9, a3);
    ++v3;
  }
  *(_OWORD *)v3 = 0i64;
  v3[2] = 0i64;
}
