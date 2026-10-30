// positive sp value has been detected, the output may be wrong!
void __fastcall __noreturn sub_7FF61F26D94C(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d

  ((void (__fastcall *)(__int64, __int64, __int64))sub_7FF61F33FCF7)(a1, a2, v2);
  ((void (__fastcall *)(int, int, int, int))sub_7FF620311295)(v4, v3, v5, v6);
  sub_7FF61F30F78D();
  __debugbreak();
}
