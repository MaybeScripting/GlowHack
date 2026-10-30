// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 Exens_ClientWatchdogThread()
{
  __int128 v1[3]; // [rsp+84h] [rbp+4h] BYREF
  int v2; // [rsp+B4h] [rbp+34h]
  __int64 v3; // [rsp+B8h] [rbp+38h]

  v3 = -2i64;
  memset(v1, 0, sizeof(v1));
  v2 = 0;
  sub_7FF61F2AA7B0();
  sub_7FF61F21F7A0((char *)&v1[1] + 12);
  return sub_7FF61F21F8A0((char *)v1 + 4);
}
