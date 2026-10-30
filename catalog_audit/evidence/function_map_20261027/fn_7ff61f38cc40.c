// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F38CC40(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rdi
  _QWORD **v8; // rbx
  _QWORD *v9; // r14
  unsigned __int64 v10; // rdx

  if ( *(_BYTE *)(a1 + 40) == 1 )
  {
    result = *(_QWORD *)(a1 + 24);
    if ( result >= 8 )
    {
      v5 = *(_QWORD *)a1;
      v6 = 2 * result + 2;
      if ( v6 >= 0x1000 )
      {
        a3 = *(_QWORD *)(v5 - 8);
        if ( (unsigned __int64)(v5 - 8 - a3) >= 0x20 )
          sub_7FF61F82D2D8();
        v6 = 2 * result + 41;
        v5 = *(_QWORD *)(v5 - 8);
      }
      result = sub_7FF61F55F4AC(v5, v6, a3);
    }
    *(_QWORD *)(a1 + 16) = 0i64;
    *(_QWORD *)(a1 + 24) = 7i64;
    *(_WORD *)a1 = 0;
  }
  else
  {
    result = (unsigned __int64)&unk_7FF61F98AA68;
    *(_QWORD *)a1 = &unk_7FF61F98AA68;
    v7 = *(_QWORD **)(a1 + 8);
    if ( v7 )
    {
      v8 = (_QWORD **)(a1 + 8);
      v9 = *(_QWORD **)(a1 + 16);
      if ( v7 != v9 )
      {
        do
        {
          if ( *v7 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v7)(*v7, 1i64);
          ++v7;
        }
        while ( v7 != v9 );
        v7 = *v8;
      }
      v10 = *(_QWORD *)(a1 + 24) - (_QWORD)v7;
      if ( v10 >= 0x1000 )
      {
        if ( (unsigned __int64)v7 - *(v7 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8();
        v10 += 39i64;
        v7 = (_QWORD *)*(v7 - 1);
      }
      result = sub_7FF61F55F4AC((__int64)v7, v10, a3);
      *(_OWORD *)v8 = 0i64;
      *(_QWORD *)(a1 + 24) = 0i64;
    }
  }
  return result;
}
