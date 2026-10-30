__int64 __fastcall sub_7FF61F324690(_DWORD *a1)
{
  __int64 v3; // [rsp+8h] [rbp-80h]
  int v4[20]; // [rsp+38h] [rbp-50h] BYREF

  v4[1] = 0;
  v4[0] = 4;
  if ( !(unsigned int)sub_7FF6202D1787(
                        -2147483646i64,
                        "SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                        "CurrentMajorVersionNumber",
                        16i64) )
  {
    *a1 = (unsigned __int64)v4 >> 32;
    if ( !(unsigned int)sub_7FF620326308(
                          -2147483646i64,
                          "SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                          "CurrentMinorVersionNumber",
                          16i64) )
    {
      a1[1] = (unsigned __int64)v4 >> 32;
      sub_7FF61F26178E(-2147483646i64, "SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", "CurrentBuild", 2i64, v3);
    }
  }
  return 0i64;
}
