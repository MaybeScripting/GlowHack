// C / Hex-Rays export / saved IDB / unverified pseudocode.
void *__fastcall sub_7FF61F39F830(_QWORD *a1, __int64 a2, __int64 a3)
{
  void *result; // rax
  _QWORD *v4; // rsi
  _QWORD *v6; // rbx
  _QWORD *v7; // r14
  unsigned __int64 v8; // rdx

  *a1 = &vtable_Exens_SystemScannerSuite;
  result = &unk_7FF61F98AA68;
  a1[1] = &unk_7FF61F98AA68;
  v4 = (_QWORD *)a1[2];
  if ( v4 )
  {
    v6 = a1 + 2;
    v7 = (_QWORD *)a1[3];
    if ( v4 != v7 )
    {
      do
      {
        if ( *v4 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v4)(*v4, 1i64);
        ++v4;
      }
      while ( v4 != v7 );
      v4 = (_QWORD *)*v6;
    }
    v8 = a1[4] - (_QWORD)v4;
    if ( v8 >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 >= 0x20 )
        sub_7FF61F82D2D8();
      v8 += 39i64;
      v4 = (_QWORD *)*(v4 - 1);
    }
    result = (void *)sub_7FF61F55F4AC((__int64)v4, v8, a3);
    *(_OWORD *)v6 = 0i64;
    v6[2] = 0i64;
  }
  return result;
}
