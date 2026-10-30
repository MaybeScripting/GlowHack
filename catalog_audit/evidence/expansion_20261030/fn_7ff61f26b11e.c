// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF61F26B11E(int a1, int a2, int a3, int a4, int a5, int a6, char a7, int a8, __int64 a9)
{
  __int64 v9; // rbp
  __int64 v10; // rax
  char v11; // cf
  char v12; // ch
  int v13; // ecx
  int v14; // edx
  int v15; // r8d
  int v16; // r9d

  __getcallerseflags();
  v10 = ((__int64 (__fastcall *)(int, int, int, int))sub_7FF6202FDE10)(a1, a2, a3, a4);
  __asm { icebp }
  BYTE1(v13) = *(_BYTE *)(v9 + 8388429) + v11 + v12;
  *(_BYTE *)(v10 + 49) += v10;
  __debugbreak();
  return sub_7FF61F26B14D(v13, v14, v15, v16, a5, a6, a7, a8, a9);
}
