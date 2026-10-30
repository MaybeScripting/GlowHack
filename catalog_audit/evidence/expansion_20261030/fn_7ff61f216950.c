unsigned __int64 __fastcall sub_7FF61F216950(__int64 *a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // r14

  if ( *((_BYTE *)a1 + 32) == 1 )
  {
    result = a1[3];
    if ( result >= 8 )
    {
      v3 = *a1;
      if ( 2 * result + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v3 - 8 - *(_QWORD *)(v3 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v3 = *(_QWORD *)(v3 - 8);
      }
      result = sub_7FF61F55F4AC(v3);
    }
    a1[2] = 0i64;
    a1[3] = 7i64;
    *(_WORD *)a1 = 0;
  }
  else
  {
    result = (unsigned __int64)&unk_7FF61F98AA68;
    *a1 = (__int64)&unk_7FF61F98AA68;
    v4 = (_QWORD *)a1[1];
    if ( v4 )
    {
      v5 = a1 + 1;
      v6 = (_QWORD *)a1[2];
      if ( v4 != v6 )
      {
        do
        {
          if ( *v4 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v4)(*v4, 1i64);
          ++v4;
        }
        while ( v4 != v6 );
        v4 = (_QWORD *)*v5;
      }
      if ( (unsigned __int64)(a1[3] - (_QWORD)v4) >= 0x1000 )
      {
        if ( (unsigned __int64)v4 - *(v4 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v4 = (_QWORD *)*(v4 - 1);
      }
      result = sub_7FF61F55F4AC(v4);
      *(_OWORD *)v5 = 0i64;
      a1[3] = 0i64;
    }
  }
  return result;
}
