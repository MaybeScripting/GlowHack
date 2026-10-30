// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F3D4220(__int64 a1, _QWORD *a2, _OWORD *a3, _OWORD *a4)
{
  _OWORD *v4; // rdi
  _OWORD *v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h]

  v4 = a3;
  v7 = *(_OWORD **)(a1 + 8);
  if ( v7 == *(_OWORD **)(a1 + 16) )
  {
    v4 = (_OWORD *)sub_7FF61F3D42A0(a1, a3, a4);
  }
  else if ( v7 == a3 )
  {
    *v7 = *a4;
    *(_QWORD *)(a1 + 8) += 16i64;
  }
  else
  {
    v9 = *a4;
    *v7 = *(v7 - 1);
    *(_QWORD *)(a1 + 8) += 16i64;
    sub_7FF61F871010(a3 + 1, a3, (char *)(v7 - 1) - (char *)a3);
    *v4 = v9;
  }
  *a2 = v4;
  return a2;
}
