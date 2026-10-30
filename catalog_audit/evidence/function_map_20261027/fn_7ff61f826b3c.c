// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F826B3C(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned int LastError; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // [rsp+48h] [rbp+10h]
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0i64;
  v6 = a2;
  if ( a3 )
  {
    v9 = sub_7FF61F826C64(a3, a4);
    if ( v9 )
    {
      LODWORD(v15) = 0;
      v10 = sub_7FF61F2393CE(a1, v6, sub_7FF61F826E34, v9, (_DWORD)a5, &v15);
      if ( v10 )
      {
        if ( a5 )
          *a5 = v14;
        return v10;
      }
      else
      {
        LastError = imp_KERNEL32__GetLastError();
        sub_7FF61F82AF8C(LastError);
        if ( *(_QWORD *)(v9 + 16) )
          sub_7FF61F3A089A();
        if ( *(_QWORD *)(v9 + 24) )
          sub_7FF620349FCF();
        sub_7FF61F8520C0(v9, v12, v13);
      }
    }
    return v5;
  }
  else
  {
    *(_DWORD *)sub_7FF61F82AE9C() = 22;
    sub_7FF61F82D288();
    return 0i64;
  }
}
