void __fastcall sub_7FF61F2AFD00(__int64 *a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx
  _QWORD *v5; // r14

  if ( *((_BYTE *)a1 + 40) == 1 )
  {
    v2 = *a1;
    if ( *a1 )
    {
      sub_7FF61F303660(*a1);
      sub_7FF61F55F4AC(v2);
    }
  }
  else
  {
    *a1 = (__int64)&unk_7FF61F98AA68;
    v3 = (_QWORD *)a1[1];
    if ( v3 )
    {
      v4 = a1 + 1;
      v5 = (_QWORD *)a1[2];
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
      if ( (unsigned __int64)(a1[3] - (_QWORD)v3) >= 0x1000 )
      {
        if ( (unsigned __int64)v3 - *(v3 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v3 = (_QWORD *)*(v3 - 1);
      }
      sub_7FF61F55F4AC(v3);
      *(_OWORD *)v4 = 0i64;
      a1[3] = 0i64;
    }
  }
}
