// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F3F89E0(_QWORD *a1, int a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // r14
  _QWORD *v6; // r15

  *a1 = &vtable_Exens_SystemScannerSuite;
  a1[1] = &unk_7FF61F98AA68;
  v4 = (_QWORD *)a1[2];
  if ( v4 )
  {
    v5 = a1 + 2;
    v6 = (_QWORD *)a1[3];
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
    if ( a1[4] - (_QWORD)v4 >= 0x1000ui64 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v4 = (_QWORD *)*(v4 - 1);
    }
    sub_7FF61F55F4AC(v4);
    *(_OWORD *)v5 = 0i64;
    a1[4] = 0i64;
  }
  if ( a2 )
    sub_7FF61F55F4AC(a1);
  return a1;
}
