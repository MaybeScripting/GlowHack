// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF61F562438(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 76))-- == 1 )
  {
    *(_DWORD *)(a1 + 72) = -1;
    ((void (__fastcall *)(__int64))loc_7FF61F284B4D)(a1 + 16);
  }
  return 0i64;
}
