// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
unsigned __int64 __fastcall sub_7FF61FC5BBF1(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx

  v4 = a1[4];
  if ( v4 != -1 )
    ((void (__stdcall *)(__int64))sub_7FF6201FD662)(v4);
  result = a1[3];
  if ( result >= 8 )
  {
    v6 = *a1;
    v7 = 2 * result + 2;
    if ( v7 >= 0x1000 )
    {
      a3 = *(_QWORD *)(v6 - 8);
      if ( (unsigned __int64)(v6 - 8 - a3) >= 0x20 )
        sub_7FF61F82D2D8();
      v7 = 2 * result + 41;
      v6 = *(_QWORD *)(v6 - 8);
    }
    result = sub_7FF61F55F4AC(v6, v7, a3);
  }
  a1[2] = 0i64;
  a1[3] = 7i64;
  *(_WORD *)a1 = 0;
  return result;
}
