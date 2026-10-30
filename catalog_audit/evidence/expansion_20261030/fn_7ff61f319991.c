void __noreturn sub_7FF61F319991()
{
  __int64 v0; // rax
  char v1; // cl
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5[32]; // [rsp+144h] [rbp-104h]

  v0 = sub_7FF62035CAE4();
  LOBYTE(v2) = BYTE1(v0) ^ v1;
  LOBYTE(v3) = v3 | 4;
  *(__int64 *)((char *)v5 + 4 * v4) = v3;
  sub_7FF61F219FD8(v2);
}
