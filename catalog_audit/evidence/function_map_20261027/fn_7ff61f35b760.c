// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F35B760(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v6[37]; // [rsp+28h] [rbp-58h] BYREF
  __int128 v7; // [rsp+170h] [rbp+F0h] BYREF
  __int64 v8; // [rsp+180h] [rbp+100h]
  __int128 v9; // [rsp+190h] [rbp+110h] BYREF
  __int64 v10; // [rsp+1A0h] [rbp+120h]
  unsigned int v11; // [rsp+1E4h] [rbp+164h] BYREF
  __int128 v12; // [rsp+1E8h] [rbp+168h]

  *(_QWORD *)&v12 = -2i64;
  v9 = 0i64;
  v10 = 0i64;
  v11 = 0;
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, unsigned int *, _QWORD))loc_7FF6202D375A)(0i64, &v11, 0i64) == 122 )
  {
    v6[36] = a2;
    v7 = 0i64;
    v8 = 0i64;
    if ( v11 )
    {
      sub_7FF61F224EA0(&v7, v11, v6);
      v4 = v7;
    }
    else
    {
      v4 = 0i64;
    }
    sub_7FF61F426DB3(v4, &v11, 0i64, v3);
  }
  *(_BYTE *)(a2 + 32) = 0;
  sub_7FF61F2D19C0(&v9);
  return a2;
}
