// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_Window_GetOwnerPid(__int64 a1)
{
  return j_Exens_Win32u_NtUserQueryWindow_0(a1 + 8);
}
