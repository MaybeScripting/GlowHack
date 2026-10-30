// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_ServiceCtrlHandlerEx(int a1)
{
  char v2[8]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v3; // [rsp+F0h] [rbp+58h]

  *(_QWORD *)&v3 = -2i64;
  if ( a1 == 4 )
    return 0i64;
  if ( a1 == 1 )
    Exens_SetServiceStatus((__int64)v2, 3, 0, 0, 4);
  return 120i64;
}
