// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_ServiceMain_And_CLI(unsigned int a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 result; // rax
  const wchar_t *v6; // r14
  const wchar_t *v7; // r13
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // r8
  unsigned __int64 v12; // r12
  int v13; // eax
  __int64 v14; // rbx
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  const wchar_t *v17; // rsi
  const wchar_t *v18; // r14
  __int128 *v19; // r13
  __int128 *v20; // r12
  __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  __int64 v23; // rax
  __int128 v24; // [rsp+640h] [rbp-50h] BYREF
  unsigned __int64 v25; // [rsp+650h] [rbp-40h]
  unsigned __int64 v26; // [rsp+658h] [rbp-38h]
  __int128 v27; // [rsp+660h] [rbp-30h] BYREF
  unsigned __int64 v28; // [rsp+670h] [rbp-20h]
  unsigned __int64 v29; // [rsp+678h] [rbp-18h]
  __int64 v30; // [rsp+698h] [rbp+8h]
  __int64 v31[2]; // [rsp+6A0h] [rbp+10h] BYREF
  __int64 v32; // [rsp+6B0h] [rbp+20h]
  __int64 v33; // [rsp+708h] [rbp+78h] BYREF
  __int64 v34; // [rsp+718h] [rbp+88h]
  __int64 v35; // [rsp+738h] [rbp+A8h]
  __int64 v36; // [rsp+760h] [rbp+D0h]
  __int64 v37; // [rsp+768h] [rbp+D8h]

  v37 = -2i64;
  v4 = 0;
  result = sub_7FF6203357FD(L"exens", Exens_ServiceCtrlHandlerEx, 0i64);
  g_ServiceContextPtr = result;
  if ( result )
  {
    v27 = 0i64;
    v28 = 0i64;
    v29 = 7i64;
    v24 = 0i64;
    v25 = 0i64;
    v26 = 7i64;
    v6 = L"--pid";
    v7 = L"--update";
    v35 = 0i64;
    v30 = a2;
    while ( v4 < a1 )
    {
      v8 = *(_QWORD *)(a2 + 8i64 * v4++);
      if ( (unsigned int)sub_7FF61F8434B0(v8, v6) == 0 && v4 < a1 )
      {
        LODWORD(v36) = sub_7FF61F840E10(*(_QWORD *)(a2 + 8i64 * v4), 0i64, 10i64);
        v23 = (unsigned __int8)v35;
        if ( (v35 & 1) == 0 )
          v23 = 1i64;
        v35 = v23;
      }
      else
      {
        v9 = sub_7FF61F8434B0(v8, v7);
        if ( v4 >= a1 || v9 )
        {
          v13 = sub_7FF61F8434B0(v8, "-");
          if ( v4 < a1 && !v13 )
          {
            v14 = *(_QWORD *)(a2 + 8i64 * v4);
            v15 = sub_7FF61F843530(v14);
            if ( v26 >= v15 )
            {
              v20 = &v24;
              if ( v26 >= 8 )
                v20 = (__int128 *)v24;
              v25 = v15;
              v21 = v14;
              v22 = v15;
              sub_7FF61F871010(v20, v21, 2 * v15);
              *((_WORD *)v20 + v22) = 0;
            }
            else
            {
              sub_7FF61F226710(&v24, v15, v16, v14);
            }
          }
        }
        else
        {
          v10 = *(_QWORD *)(a2 + 8i64 * v4);
          v12 = sub_7FF61F843530(v10);
          if ( v29 >= v12 )
          {
            v17 = v6;
            v18 = v7;
            v19 = &v27;
            if ( v29 >= 8 )
              v19 = (__int128 *)v27;
            v28 = v12;
            sub_7FF61F871010(v19, v10, 2 * v12);
            *((_WORD *)v19 + v12) = 0;
            v7 = v18;
            v6 = v17;
            a2 = v30;
          }
          else
          {
            sub_7FF61F226710(&v27, v12, v11, v10);
          }
        }
      }
    }
    if ( (v35 & 1) != 0 && v28 )
    {
      v31[0] = (__int64)&unk_7FF61F98BDA0;
      v31[1] = 25i64;
      LOBYTE(v32) = 1;
      LOBYTE(v34) = 0;
      Exens_LogRecordDispatchThunk(0, &v33, (__int64)v31, 0);
      Exens_Updater_WaitPidAndSpawnInstaller((unsigned int)v36);
      Exens_SetServiceStatus((unsigned int)v31, 2, 0, 100, 0);
    }
    Exens_SetServiceStatus((unsigned int)v31, 2, 0, 0, 0);
  }
  return result;
}
