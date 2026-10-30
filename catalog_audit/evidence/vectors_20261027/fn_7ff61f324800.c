__int64 sub_7FF61F324800()
{
  __int64 v0; // rax
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rsi
  __int64 result; // rax
  char *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdi
  int v13; // [rsp+40h] [rbp-58h] BYREF

  v0 = sub_7FF61F839570(1i64, 24i64);
  if ( !v0 )
    return 10i64;
  v1 = v0;
  v2 = sub_7FF61F83DF80(16i64);
  if ( v2 )
  {
    v5 = v2;
    *(_QWORD *)v2 = v1;
    *(_DWORD *)(v2 + 8) = 1;
    *(_BYTE *)(v2 + 12) = 1;
    if ( v2 != 10 )
      goto LABEL_8;
  }
  else
  {
    v5 = 10i64;
  }
  sub_7FF61F83B400(v1, v3, v4);
LABEL_8:
  result = 10i64;
  if ( v5 != 10 )
  {
    v7 = (char *)sub_7FF61F83DF80(8i64);
    if ( v7 )
    {
      v8 = (__int64)v7;
      strcpy(v7, "Windows");
      v9 = sub_7FF61F83DF80(16i64);
      if ( v9 )
      {
        v12 = v9;
        *(_QWORD *)v9 = v8;
        *(_DWORD *)(v9 + 8) = 1;
        *(_BYTE *)(v9 + 12) = -126;
        if ( v9 != 10 )
          goto LABEL_16;
      }
      else
      {
        v12 = 10i64;
      }
      sub_7FF61F83B400(v8, v10, v11);
    }
    else
    {
      v12 = 10i64;
    }
LABEL_16:
    sub_7FF61F322520(v5, "name", 4i64, v12);
    sub_7FF61F3245A0(&v13);
  }
  return result;
}
