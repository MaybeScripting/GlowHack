void __fastcall sub_7FF61F34E580(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx
  _QWORD *v4; // r14

  if ( *((_BYTE *)a1 + 88) == 1 )
  {
    sub_7FF61F34F220(a1);
  }
  else
  {
    *a1 = &unk_7FF61F98AA68;
    v2 = (_QWORD *)a1[1];
    if ( v2 )
    {
      v3 = a1 + 1;
      v4 = (_QWORD *)a1[2];
      if ( v2 != v4 )
      {
        do
        {
          if ( *v2 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v2)(*v2, 1i64);
          ++v2;
        }
        while ( v2 != v4 );
        v2 = (_QWORD *)*v3;
      }
      if ( a1[3] - (_QWORD)v2 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v2 - *(v2 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v2 = (_QWORD *)*(v2 - 1);
      }
      sub_7FF61F55F4AC(v2);
      *(_OWORD *)v3 = 0i64;
      a1[3] = 0i64;
    }
  }
}
