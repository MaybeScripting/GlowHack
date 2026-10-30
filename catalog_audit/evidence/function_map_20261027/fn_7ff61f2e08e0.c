// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F2E08E0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r11
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r11
  __int64 v8; // rcx
  int v9; // edx
  int v10; // eax

  v3 = (a2 + 0x1480F2E96117EE8Fi64) ^ a1 ^ 0x2FF10F16ECAD4219i64;
  v4 = (a2 + 0x68CE2F1EE1DD653i64) ^ 0x57511B0EC0F3486Di64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 << (v6 + 1)) | (v3 >> ~v6);
  v8 = (a2 - 0x59511F0A45754AEFi64) ^ 0x2AF1173AEF27CE63i64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 - 1165314799) ^ 0xEF27CE63) - v9) >> 1)) >> 5);
  return (((v7 ^ (a2 + 0x252EF485DCECCB3Di64) ^ 0x7753350AD05A1FBFi64)
         - ((a2 - 0x3EB7751634443FD9i64) ^ 0x69B0F516DFC0F711i64)) >> ((unsigned __int8)v10 + 1)) | (((v7 ^ (a2 + 0x252EF485DCECCB3Di64) ^ 0x7753350AD05A1FBFi64) - ((a2 - 0x3EB7751634443FD9i64) ^ 0x69B0F516DFC0F711i64)) << ~(_BYTE)v10);
}
