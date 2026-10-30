__int64 __fastcall sub_7FF61F223060(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // eax
  int v5; // ecx
  const char *v6; // rdx
  const char *v7; // r8
  __int64 v8[5]; // [rsp+28h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-10h] BYREF
  void **v10; // [rsp+58h] [rbp-8h]
  __int64 v11; // [rsp+60h] [rbp+0h]

  v11 = -2i64;
  result = *(int *)(*(_QWORD *)a1 + 4i64);
  if ( !*(_DWORD *)(a1 + result + 16) && (*(_BYTE *)(a1 + result + 24) & 2) != 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + result + 72) + 104i64))(*(_QWORD *)(a1 + result + 72));
    if ( (_DWORD)result == -1 )
    {
      v3 = *(int *)(*(_QWORD *)a1 + 4i64);
      v4 = *(_DWORD *)(a1 + v3 + 16) & 0x13 | 4;
      *(_DWORD *)(a1 + v3 + 16) = v4;
      v5 = *(_DWORD *)(a1 + v3 + 20);
      result = v5 & (unsigned int)v4;
      if ( (_DWORD)result )
      {
        v6 = "ios_base::failbit set";
        if ( (result & 2) == 0 )
          v6 = "ios_base::eofbit set";
        v7 = "ios_base::badbit set";
        if ( (v5 & 4) == 0 )
          v7 = v6;
        v9 = 1;
        v10 = &off_7FF61F98A8F0;
        sub_7FF61F222B30(v8, &v9, v7);
        v8[0] = (__int64)&unk_7FF61F98A958;
        sub_7FF61F7EAA78(v8, &_TI5_AVfailure_ios_base_std__);
        __debugbreak();
      }
    }
  }
  return result;
}
