// C / Hex-Rays export / saved IDB / unverified pseudocode.
char __fastcall sub_7FF61F3A9F00(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 (__fastcall **v4)(__int64, __int64); // rax
  __int64 v5; // rdi
  __int64 v6; // rcx

  v2 = *a1;
  if ( *a1 )
  {
    LOBYTE(v2) = _InterlockedDecrement((volatile signed __int32 *)(v2 + 44)) == 0;
    v3 = *a1;
    if ( ((unsigned __int8)v2 & (*a1 != 0)) == 1 )
    {
      do
      {
        v4 = *(__int64 (__fastcall ***)(__int64, __int64))v3;
        v5 = *(_QWORD *)(v3 + 16);
        *(_QWORD *)(v3 + 16) = 0i64;
        LOBYTE(v2) = (*v4)(v3, 1i64);
        v3 = v5;
      }
      while ( v5 );
    }
  }
  *a1 = 0i64;
  v6 = a1[4];
  if ( v6 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16i64))(v6);
    if ( v2 )
      LOBYTE(v2) = (**(__int64 (__fastcall ***)(__int64, __int64))v2)(v2, 1i64);
  }
  return v2;
}
