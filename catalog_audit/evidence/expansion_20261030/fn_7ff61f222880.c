__int64 __fastcall sub_7FF61F222880(__int64 a1, int a2, char a3)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // edx
  const char *v6; // rcx
  bool v7; // zf
  const char *v8; // rdx
  int v9; // [rsp+28h] [rbp-40h] BYREF
  void **v10; // [rsp+30h] [rbp-38h]
  char v11[48]; // [rsp+38h] [rbp-30h] BYREF

  result = 4 * (unsigned int)(*(_QWORD *)(a1 + 72) == 0i64);
  v4 = result | (*(_DWORD *)(a1 + 16) | a2) & 0x17;
  *(_DWORD *)(a1 + 16) = v4;
  v5 = *(_DWORD *)(a1 + 20) & v4;
  if ( v5 )
  {
    if ( a3 )
      sub_7FF61F7EAA78(0i64, 0i64);
    v6 = "ios_base::failbit set";
    if ( (v5 & 2) == 0 )
      v6 = "ios_base::eofbit set";
    v7 = (v5 & 4) == 0;
    v8 = "ios_base::badbit set";
    if ( v7 )
      v8 = v6;
    v9 = 1;
    v10 = &off_7FF61F98A8F0;
    sub_7FF61F222910(v11, v8, &v9);
    sub_7FF61F7EAA78(v11, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x7FF61F22290Ei64);
  }
  return result;
}
