// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F225AF0(__int64 a1)
{
  __int64 result; // rax
  int *v2; // rsi
  __int16 *v3; // rdi
  __int64 **v4; // rbx
  __int16 v5; // cx
  int v6; // edx
  void *v7; // rcx
  int *v8; // rsi
  __int16 *v9; // rdi
  __int16 v10; // cx
  int v11; // edx
  __int64 (__fastcall ***v12)(_QWORD, __int64); // rcx
  _QWORD v13[6]; // [rsp+28h] [rbp-30h] BYREF

  result = *(unsigned __int8 *)(a1 + 8);
  switch ( (_DWORD)result )
  {
    case 1:
      sub_7FF61F2259B0((__int64)v13, (__int64)"NOT CONSTRUCTIBLE");
      sub_7FF61F7EAA78(v13, &_TI2_AVlogic_error_std__);
      JUMPOUT(0x7FF61F225BBEi64);
    case 3:
      v8 = *(int **)(a1 + 16);
      v9 = *(__int16 **)(a1 + 24);
      v4 = (__int64 **)a1;
      result = sub_7FF61F55F470(24i64);
      v10 = *v9;
      v11 = *v8;
      *(_BYTE *)(result + 8) = 1;
      *(_DWORD *)(result + 16) = v11;
      *(_WORD *)(result + 20) = v10;
      v7 = &unk_7FF61F98AA70;
      break;
    case 2:
      v2 = *(int **)(a1 + 16);
      v3 = *(__int16 **)(a1 + 24);
      v4 = (__int64 **)a1;
      result = sub_7FF61F55F470(32i64);
      v5 = *v3;
      v6 = *v2;
      *(_BYTE *)(result + 8) = -127;
      *(_DWORD *)(result + 16) = v6;
      *(_WORD *)(result + 20) = v5;
      v7 = &unk_7FF61F98A688;
      break;
    default:
      return result;
  }
  *(_QWORD *)result = v7;
  v12 = (__int64 (__fastcall ***)(_QWORD, __int64))**v4;
  **v4 = result;
  if ( v12 )
    return (**v12)(v12, 1i64);
  return result;
}
