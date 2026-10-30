// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
_BOOL8 __fastcall Exens_Thread_NtGetContextThread_1(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  void *v5; // r12
  char v6; // r14
  __int64 v9; // r14
  int v10; // esi
  int v11; // edi
  _DWORD *v12; // rax
  __int64 v15; // rcx
  unsigned int v16; // esi
  unsigned int v17; // edx
  unsigned int v18; // eax
  int v19; // ebx
  _WORD *v20; // rax
  unsigned int v21; // ebx
  unsigned int v26; // r9d
  unsigned int v27; // esi
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // edx
  unsigned int v33; // esi
  int v34; // eax
  int v35; // ebx
  _DWORD *v36; // rax
  __int64 v37; // rdx
  __int64 v40; // rax
  int v41; // eax
  __int64 v42; // rdx
  unsigned int v44; // eax
  __int64 v45; // r9
  int v46; // edi
  unsigned int *v47; // rdi
  unsigned __int64 v50; // rbx
  __int64 (__fastcall **v51)(unsigned __int64, __int64); // rax
  unsigned __int64 v53; // rcx
  unsigned int v54; // ebx
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r15
  int v60; // r13d
  unsigned __int8 *v65; // rsi
  __int64 v66; // rdi
  char v67; // r13
  _QWORD *v68; // r12
  unsigned __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // r8
  unsigned __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // r8
  __int128 *v77; // rbx
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // r13
  __int128 *v81; // rdi
  __int128 *v82; // r15
  __int128 *v83; // rbx
  __int64 v86; // rax
  __int128 *v87; // rdx
  __int64 v88; // r9
  unsigned int v90; // r10d
  __int64 v93; // r11
  int v94; // r10d
  unsigned int v95; // et0
  unsigned int v96; // et0
  int v101; // ebx
  unsigned __int64 v102; // rax
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // r8
  unsigned __int64 v106; // rax
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // r8
  __int128 *v110; // r15
  __int64 v111; // rcx
  __int64 v112; // r8
  __int64 v113; // rcx
  __int128 *v114; // rbx
  char *v115; // r15
  __int64 v116; // rax
  bool v117; // cl
  __int64 v118; // rax
  unsigned __int16 v120; // ax
  __int64 v121; // rcx
  unsigned __int8 v122; // sp
  __int16 v125; // ax
  __int64 v126; // rcx
  __int64 v128; // rax
  __int128 *v130; // r15
  __int64 v131; // rbx
  __int64 v132; // rdi
  unsigned int v133; // r9d
  __int64 v134; // r10
  unsigned int v135; // r11d
  unsigned int v136; // r9d
  __int64 v137; // rdi
  int v140; // r11d
  char v142; // cf
  bool v144; // cc
  __int64 v145; // rcx
  __int64 v146; // rcx
  __int64 v147; // r13
  __int64 v148; // rdi
  __int64 v153; // rax
  __int64 v155; // rax
  __int64 v156; // rax
  int v157; // ecx
  __int64 v158; // rcx
  __int64 v160; // rbx
  __int64 v161; // r13
  __int64 v162; // r14
  __int64 v163; // r15
  __int64 v164; // rax
  __int64 v165; // r13
  int v167; // ecx
  __int128 v168; // xmm0
  __int128 v169; // xmm1
  char v171; // r15
  __int64 *v172; // rdi
  __int64 *v173; // rsi
  __int64 v174; // rax
  void (__fastcall ****v175)(_QWORD, __int64); // rbx
  void (__fastcall ****v176)(_QWORD, __int64); // r13
  void (__fastcall ***v177)(_QWORD, __int64); // rcx
  __int64 v179; // rcx
  __int64 v182; // rax
  int v183; // r8d
  unsigned int v184; // ecx
  unsigned int v185; // ecx
  __int64 v186; // rax
  __int64 v188; // rax
  __int64 v189; // rax
  __int64 *v190; // rdi
  __int64 v192; // rbx
  __int64 v193; // r14
  __int64 *v195; // rsi
  __int64 v196; // rax
  _QWORD *v198; // rbx
  _BYTE v199[64]; // [rsp-68h] [rbp-8B0h] BYREF
  __int64 v200; // [rsp-28h] [rbp-870h]
  _BYTE v201[88]; // [rsp-10h] [rbp-858h] BYREF
  void (__fastcall ***v202)(void *, __int64); // [rsp+48h] [rbp-800h] BYREF
  __int128 v203; // [rsp+50h] [rbp-7F8h]
  __int128 v204; // [rsp+60h] [rbp-7E8h]
  __int128 v205; // [rsp+70h] [rbp-7D8h]
  __int128 v206; // [rsp+80h] [rbp-7C8h]
  __int128 v207; // [rsp+90h] [rbp-7B8h]
  __int128 v208; // [rsp+A0h] [rbp-7A8h]
  unsigned __int16 v209; // [rsp+B0h] [rbp-798h]
  int v210; // [rsp+B2h] [rbp-796h]
  __int16 v211; // [rsp+B6h] [rbp-792h]
  __int64 v212; // [rsp+B8h] [rbp-790h]
  __int128 v213; // [rsp+C0h] [rbp-788h]
  __int128 v214; // [rsp+D0h] [rbp-778h]
  __int128 v215; // [rsp+E0h] [rbp-768h]
  unsigned __int8 v216; // [rsp+F0h] [rbp-758h]
  _BYTE v217[7]; // [rsp+F1h] [rbp-757h]
  __int64 v218; // [rsp+100h] [rbp-748h]
  char v219; // [rsp+1A0h] [rbp-6A8h]
  int v220; // [rsp+1A8h] [rbp-6A0h]
  _OWORD v221[3]; // [rsp+1B0h] [rbp-698h] BYREF
  __int128 v222; // [rsp+1E0h] [rbp-668h]
  char v223; // [rsp+258h] [rbp-5F0h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+268h] [rbp-5E0h]
  _BYTE v225[160]; // [rsp+270h] [rbp-5D8h] BYREF
  int v226[4]; // [rsp+310h] [rbp-538h] BYREF
  __int128 v227; // [rsp+320h] [rbp-528h]
  __int128 v228; // [rsp+330h] [rbp-518h]
  __int128 v229; // [rsp+340h] [rbp-508h]
  __int128 v230; // [rsp+350h] [rbp-4F8h]
  __int128 v231; // [rsp+360h] [rbp-4E8h]
  __int128 v232; // [rsp+370h] [rbp-4D8h]
  __int128 v233; // [rsp+380h] [rbp-4C8h]
  __int128 v234; // [rsp+390h] [rbp-4B8h] BYREF
  __int128 v235; // [rsp+3A0h] [rbp-4A8h]
  __int128 v236; // [rsp+3B0h] [rbp-498h]
  __int64 v237; // [rsp+430h] [rbp-418h]
  void (__fastcall ***v238)(void *, __int64); // [rsp+438h] [rbp-410h]
  __int128 v239; // [rsp+440h] [rbp-408h] BYREF
  __int128 v240; // [rsp+450h] [rbp-3F8h]
  char v241; // [rsp+460h] [rbp-3E8h]
  __int128 v242; // [rsp+4E0h] [rbp-368h] BYREF
  __int128 v243; // [rsp+4F0h] [rbp-358h]
  char v244; // [rsp+500h] [rbp-348h]
  void *v245; // [rsp+510h] [rbp-338h] BYREF
  __int128 v246; // [rsp+518h] [rbp-330h] BYREF
  __int128 v247; // [rsp+528h] [rbp-320h]
  __int128 v248; // [rsp+538h] [rbp-310h]
  __int128 v249; // [rsp+548h] [rbp-300h]
  __int128 v250; // [rsp+558h] [rbp-2F0h]
  __int128 v251; // [rsp+568h] [rbp-2E0h]
  __int16 v252; // [rsp+578h] [rbp-2D0h]
  int v253; // [rsp+57Ah] [rbp-2CEh]
  __int16 v254; // [rsp+57Eh] [rbp-2CAh]
  __int64 v255; // [rsp+580h] [rbp-2C8h]
  __int128 v256; // [rsp+588h] [rbp-2C0h]
  __int128 v257; // [rsp+598h] [rbp-2B0h]
  __int128 v258; // [rsp+5A8h] [rbp-2A0h]
  char v259; // [rsp+5B8h] [rbp-290h]
  char v260[7]; // [rsp+5B9h] [rbp-28Fh]
  char v261; // [rsp+5C0h] [rbp-288h]
  __int128 v262; // [rsp+5C8h] [rbp-280h] BYREF
  __int128 v263; // [rsp+5D8h] [rbp-270h]
  char v264; // [rsp+5E8h] [rbp-260h]
  __int128 v265; // [rsp+5F0h] [rbp-258h] BYREF
  __int128 v266; // [rsp+600h] [rbp-248h]
  __int64 v267; // [rsp+618h] [rbp-230h]
  __int64 v268; // [rsp+620h] [rbp-228h]
  __int128 v269; // [rsp+628h] [rbp-220h]
  __int128 v270; // [rsp+638h] [rbp-210h]
  __int64 v271; // [rsp+648h] [rbp-200h]
  __int128 v272; // [rsp+650h] [rbp-1F8h] BYREF
  __int128 v273; // [rsp+660h] [rbp-1E8h]
  __int128 v274; // [rsp+670h] [rbp-1D8h] BYREF
  __int64 v275; // [rsp+680h] [rbp-1C8h]
  unsigned __int64 v276; // [rsp+688h] [rbp-1C0h]
  __int64 v277; // [rsp+698h] [rbp-1B0h] BYREF
  __int64 v278; // [rsp+6A0h] [rbp-1A8h]
  __int64 v279; // [rsp+6A8h] [rbp-1A0h]
  unsigned __int64 v280; // [rsp+6B0h] [rbp-198h]
  char v281; // [rsp+6B8h] [rbp-190h]
  __int64 v282; // [rsp+6C0h] [rbp-188h] BYREF
  __int64 v283; // [rsp+6C8h] [rbp-180h]
  __int64 v284; // [rsp+6D0h] [rbp-178h]
  unsigned __int64 v285; // [rsp+6D8h] [rbp-170h]
  char v286; // [rsp+6E0h] [rbp-168h]
  __int64 v287; // [rsp+6E8h] [rbp-160h]
  __int64 v288; // [rsp+6F0h] [rbp-158h]
  __int64 v289; // [rsp+6F8h] [rbp-150h]
  __int128 v290; // [rsp+700h] [rbp-148h] BYREF
  __int128 v291; // [rsp+710h] [rbp-138h]
  char v292; // [rsp+720h] [rbp-128h]
  __int64 v293; // [rsp+728h] [rbp-120h]
  __int64 v294; // [rsp+730h] [rbp-118h]
  __int64 v295; // [rsp+738h] [rbp-110h]
  _BYTE v296[7]; // [rsp+740h] [rbp-108h]
  _DWORD v297[2]; // [rsp+748h] [rbp-100h]
  __int64 v298; // [rsp+750h] [rbp-F8h]
  __int64 v299; // [rsp+758h] [rbp-F0h]
  int v300; // [rsp+764h] [rbp-E4h]
  __int16 v301; // [rsp+768h] [rbp-E0h]
  int v302; // [rsp+76Ch] [rbp-DCh]
  __int16 v303; // [rsp+770h] [rbp-D8h]
  __int16 v304; // [rsp+774h] [rbp-D4h]
  char v305; // [rsp+776h] [rbp-D2h]
  char v306; // [rsp+777h] [rbp-D1h]
  __int64 v307; // [rsp+778h] [rbp-D0h]
  __int64 v308; // [rsp+7A0h] [rbp-A8h]

  v308 = _RDI;
  _R14 = v6 - a4 + 11;
  __asm { rcl     r14b, 91h }
  v307 = -2i64;
  v287 = a1;
  LOBYTE(v9) = BYTE4(g_SSN_NtGetContextThread_ACTIVE);
  if ( BYTE4(g_SSN_NtGetContextThread_ACTIVE) == 1 )
  {
    v10 = g_SSN_NtGetContextThread_ACTIVE;
    v11 = -716336763 * *(_DWORD *)off_7FF61FA4CEA8(0x3A07E31C1269B947i64, 0x6ED10D1ECC3B5335i64, v221);
    v12 = (_DWORD *)off_7FF61FA4CE50(0xD8A01960F3189E08ui64, 0xE9D0F5160BBBF559ui64, v221);
    _RCX >>= 56;
    __asm { rcl     cx, cl }
    _R12 = 0;
    v15 = ((v10 ^ (-1993203516 - v11)) - ((v11 - 1322825543) ^ (-70300761 * *v12))) ^ (unsigned int)(v11 - 819097636);
    v16 = 2084951484 - v11;
    __asm { rcl     r12b, 0A3h }
    v17 = (2084951484 - v11) % 0xAu;
    v18 = v17 - 7;
    if ( v17 < 7 )
      v18 = v17 + 3;
    v5 = &unk_7FF61FA4CAD8;
    v19 = (*((__int64 (__fastcall **)(__int64, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
           + v18
           + 101))(
            v15,
            v16,
            &v202);
    v20 = (_WORD *)off_7FF61FA4CE50(0xB570A42A6A5B9B8Cui64, 0xFBB37516128AB551ui64, v221);
    v21 = v19 - v16;
    _CX = 27151 * *v20;
    LODWORD(_RDI) = v11 - 1322825543 - 883463665 * *(_DWORD *)v20;
    LOBYTE(_R9) = -122;
    LOBYTE(_CX) = _CX ^ 0x3B;
    HIBYTE(_CX) -= 51;
    _CX ^= 0x200u;
    __asm { rcr     cx, cl }
    LODWORD(_R9) = __ROL8__(_R9, _CX);
    __asm { rcr     r9b, 8Dh }
    _ECX = (unsigned int)_RDI % 0xA;
    __asm { rcr     r9d, cl }
    v26 = (unsigned int)_RDI % 0xA + 3;
    if ( (unsigned int)_RDI % 0xA >= 7 )
      v26 = _ECX - 7;
    v27 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v26 + 101))(
            v21,
            (unsigned int)_RDI,
            v221);
    _RCX = (138547333 * (unsigned __int64)(unsigned int)_RDI) >> 32;
    v29 = _RCX + ((unsigned int)(_RDI - _RCX) >> 1);
    __asm { rcl     cl, cl }
    v30 = _RDI - 31 * (v29 >> 4);
    v31 = v27 >> (v30 + 1);
    LOBYTE(v30) = ~(_BYTE)v30;
    _RCX = v30;
    v33 = v31 | (v27 << v30);
    if ( !v33 )
      goto LABEL_7;
  }
  else
  {
    v33 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -630760580);
    if ( !v33 )
    {
LABEL_7:
      if ( qword_7FF61FA5BAA0 )
      {
        LOBYTE(v9) = qword_7FF61FA5BAA0 ^ 0x77;
        v34 = ((__int64 (__fastcall *)(__int64, __int64))(qword_7FF61FA5BAA0 ^ 0x57B13D1AE8C91977i64))(v287, a2);
        goto LABEL_185;
      }
      Ldr = NtCurrentPeb()->Ldr;
      Flink = Ldr->InMemoryOrderModuleList.Flink;
      sub_7FF61F871010(&v234, &Flink[-1], 152i64);
      sub_7FF61F871010(&v239, &Ldr->InLoadOrderModuleList, 152i64);
      *((_QWORD *)&v221[0] + 1) = Flink;
      sub_7FF61F871010(&v221[1], &v234, 152i64);
      v223 = 1;
      p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
      sub_7FF61F871010(v225, &v239, 152i64);
      v225[152] = 1;
      v226[0] = 0;
      ((void (__fastcall *)(_QWORD, int *, _QWORD))sub_7FF62034A8AE)(0i64, v226, 0i64);
      v299 = a2;
      sub_7FF61F871010(&v202, v221, 352i64);
      v220 = v226[0];
      v238 = v202;
      v288 = *((_QWORD *)&v203 + 1);
      _R14 = v203;
      v289 = v204;
      v60 = (unsigned __int16)v201;
      _AL = BYTE8(v204);
      v294 = *((_QWORD *)&v204 + 1);
      v221[0] = v205;
      LOWORD(v60) = v60 | (1 << ((unsigned __int8)v201 & 0xF));
      LOBYTE(v60) = __ROR1__((_BYTE)v5, 156);
      v221[1] = v206;
      _ECX = (unsigned __int16)_R8 + v60;
      v221[2] = v207;
      v222 = v208;
      _R15 = v209;
      __asm { rcl     al, 0A7h }
      LOWORD(_ECX) = _ECX + 1;
      v302 = v210;
      LOBYTE(_ECX) = v209 ^ _ECX;
      v303 = v211;
      __asm { rcr     ecx, cl }
      v295 = v212;
      v236 = v215;
      v235 = v214;
      v234 = v213;
      v65 = (unsigned __int8 *)v216;
      *(_DWORD *)&v296[3] = *(_DWORD *)&v217[3];
      *(_DWORD *)v296 = *(_DWORD *)v217;
      v66 = v218;
      v67 = v219;
      v68 = dword_7FF61F98B0C0;
      v306 = v219;
LABEL_28:
      v305 = v67 & (_R14 != v66);
      v267 = (unsigned __int16)_R15;
      v293 = (unsigned __int16)_R15 >> 1;
      v271 = (unsigned __int16)_R15 & 0xFFFE;
      LODWORD(v298) = _R15;
      v237 = _R14;
      while ( ((unsigned __int8)v65 & 1) == 0 )
      {
        if ( !v305 )
        {
LABEL_144:
          _BX = (__int16)v65;
          LOBYTE(v65) = 1;
          goto LABEL_146;
        }
        v264 = 0;
        v73 = 7i64;
        v74 = 0i64;
        v75 = 0i64;
        v76 = 0i64;
LABEL_46:
        v277 = v76;
        v278 = v75;
        v279 = v74;
        v280 = v73;
        v281 = 1;
        sub_7FF61F24DE70(&v262, &v277);
        if ( v281 == 1 && v280 >= 8 )
        {
          v79 = v277;
          if ( 2 * v280 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v277 - 8 - *(_QWORD *)(v277 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v79 = *(_QWORD *)(v277 - 8);
          }
          sub_7FF61F55F4AC(v79);
        }
        v80 = v66;
        v273 = v263;
        v272 = v262;
        v81 = &v272;
        if ( *((_QWORD *)&v263 + 1) >= 8ui64 )
          v81 = (__int128 *)v272;
        if ( (_QWORD)v273 )
        {
          v82 = (__int128 *)((char *)v81 + 2 * v273);
          v83 = v81;
          do
          {
            *(_WORD *)v83 = sub_7FF61F842EE4(*(unsigned __int16 *)v81);
            v81 = (__int128 *)((char *)v81 + 2);
            v83 = (__int128 *)((char *)v83 + 2);
          }
          while ( v81 != v82 );
          _CL = v273;
          _R15 = (unsigned int)v298;
          if ( (_QWORD)v273 )
          {
            v86 = *((_QWORD *)&v273 + 1);
            v87 = &v272;
            if ( *((_QWORD *)&v273 + 1) >= 8ui64 )
            {
              v87 = (__int128 *)v272;
              LOBYTE(_R10D) = _R14 & _R10D;
            }
            LODWORD(_R8) = -1;
            v88 = 0i64;
            __asm { rcr     r10d, cl }
            do
            {
              v90 = *((unsigned __int16 *)v87 + v88);
              _R11 = (unsigned __int8)(v90 ^ (unsigned __int8)_R8);
              _R8D = dword_7FF61F98B0C0[_R11] ^ ((unsigned int)_R8 >> 8) ^ 0xFEA1C0DE;
              __asm { rcl     r11d, cl }
              v93 = (v90 >> 8) ^ (unsigned __int8)_R8D;
              _R8D >>= 8;
              v94 = dword_7FF61F98B0C0[v93] ^ _R8D;
              HIWORD(v95) = __ROL4__(_R8D, 163);
              LOWORD(v95) = (unsigned __int16)v201;
              LOBYTE(_R8D) = v95 >> 7;
              __asm { rcl     r8b, cl }
              LODWORD(_R8) = v94 ^ 0xFEA1C0DE;
              ++v88;
            }
            while ( (_QWORD)v273 != v88 );
            if ( v94 == 656884054 )
            {
              HIWORD(v96) = (_WORD)v81;
              LOWORD(v96) = (unsigned __int16)v201;
              LOWORD(v81) = v96 >> 11;
              _RDI = (unsigned int)-(int)v81;
              v230 = v222;
              v229 = v221[2];
              v228 = v221[1];
              v227 = v221[0];
              v300 = v302;
              v301 = v303;
              v231 = v234;
              __asm { rcl     rdi, 0ACh }
              v232 = v235;
              v233 = v236;
              _CL = v296[0];
              _RBX = 5718i64;
              *(_DWORD *)((char *)v297 + 3) = *(_DWORD *)&v296[3];
              __asm { rcr     rbx, cl }
              v297[0] = *(_DWORD *)v296;
              LOWORD(_RBX) = _RBX | (1 << (v298 & 0xF));
              __asm { rcl     bx, cl }
              v101 = 1;
              *(_QWORD *)&v269 = _R14;
              *((_QWORD *)&v269 + 1) = v288;
              *(_QWORD *)&v270 = v289;
              *((_QWORD *)&v270 + 1) = v294;
              v304 = v298;
              v268 = v295;
              v66 = v80;
              v67 = v306;
              if ( *((_QWORD *)&v273 + 1) < 8ui64 )
                goto LABEL_135;
              goto LABEL_131;
            }
          }
        }
        v292 = 0;
        v264 = 0;
        if ( ((unsigned __int8)v65 & 1) == 0 )
        {
          v106 = 7i64;
          v107 = 0i64;
          v108 = 0i64;
          v109 = 0i64;
          v66 = v80;
          goto LABEL_80;
        }
        v241 = 0;
        if ( (unsigned __int16)_R15 < 2u )
        {
          v102 = 7i64;
          v103 = 0i64;
          v104 = 0i64;
          v105 = 0i64;
          v66 = v80;
          goto LABEL_73;
        }
        v274 = 0i64;
        v275 = 0i64;
        v276 = 7i64;
        if ( (unsigned __int16)_R15 <= 0xFu )
        {
          _RDI = v293;
          __asm { rcl     r15b, 89h }
          v275 = v293;
          v110 = &v274;
          sub_7FF61F8716B0(&v274, 0i64);
          *((_WORD *)&v274 + _RDI) = 0;
          __asm { rcr     edi, 0A0h }
          v66 = v80;
          if ( v276 < 8 )
            goto LABEL_72;
LABEL_71:
          v110 = (__int128 *)v274;
          goto LABEL_72;
        }
        v110 = &v274;
        sub_7FF61F220190((unsigned int)&v274, v293, (_DWORD)_R8, v293, 0);
        v66 = v80;
        if ( v276 >= 8 )
          goto LABEL_71;
LABEL_72:
        sub_7FF61F871010(v110, v295, v267);
        v104 = *((_QWORD *)&v274 + 1);
        v105 = v274;
        v103 = v275;
        v102 = v276;
LABEL_73:
        v282 = v105;
        v283 = v104;
        v284 = v103;
        v285 = v102;
        v286 = 1;
        sub_7FF61F24DE70(&v239, &v282);
        if ( v286 == 1 && v285 >= 8 )
        {
          v111 = v282;
          if ( 2 * v285 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v282 - 8 - *(_QWORD *)(v282 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v111 = *(_QWORD *)(v282 - 8);
          }
          sub_7FF61F55F4AC(v111);
        }
        v108 = *((_QWORD *)&v239 + 1);
        v109 = v239;
        v106 = *((_QWORD *)&v240 + 1);
        v107 = v240;
LABEL_80:
        v277 = v109;
        v278 = v108;
        v279 = v107;
        v280 = v106;
        v281 = 1;
        sub_7FF61F24DE70(&v262, &v277);
        if ( v281 == 1 && v280 >= 8 )
        {
          v113 = v277;
          if ( 2 * v280 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v277 - 8 - *(_QWORD *)(v277 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v113 = *(_QWORD *)(v277 - 8);
          }
          sub_7FF61F55F4AC(v113);
        }
        v240 = v263;
        v239 = v262;
        if ( !(_QWORD)v263 )
          goto LABEL_90;
        v114 = &v239;
        if ( *((_QWORD *)&v240 + 1) >= 8ui64 )
          v114 = (__int128 *)v239;
        v115 = (char *)v114 + 2 * v240;
        LOWORD(v112) = 46;
        v116 = sub_7FF61F579240(v114, v115, v112);
        v117 = v116 != (_QWORD)v115;
        v118 = v116 - (_QWORD)v114;
        if ( v118 != -2 && v117 )
        {
          sub_7FF61F24E070(&v265, &v239, 0i64, v118 >> 1);
          if ( *((_QWORD *)&v240 + 1) >= 8ui64 )
          {
            v145 = v239;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v240 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v239 - 8 - *(_QWORD *)(v239 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v145 = *(_QWORD *)(v239 - 8);
            }
            sub_7FF61F55F4AC(v145);
          }
        }
        else
        {
LABEL_90:
          v266 = v240;
          v265 = v239;
        }
        v242 = v265;
        v243 = v266;
        *(_QWORD *)&v266 = 0i64;
        *((_QWORD *)&v266 + 1) = 7i64;
        LOWORD(v265) = 0;
        v244 = 1;
        sub_7FF61F24DE70(&v290, &v242);
        if ( v244 == 1 )
        {
          v120 = WORD4(v243);
          if ( *((_QWORD *)&v243 + 1) >= 8ui64 )
          {
            v121 = v242;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v243 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v242 - 8 - *(_QWORD *)(v242 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v121 = *(_QWORD *)(v242 - 8);
            }
            v120 = sub_7FF61F55F4AC(v121);
          }
          *(_QWORD *)&v243 = 0i64;
          v144 = __CFSHR__(v120, _CL) || v120 >> _CL == 0;
          _AX = v122;
          *((_QWORD *)&v243 + 1) = 7i64;
          if ( !v144 )
            _AX = (unsigned __int16)&v290;
          LOWORD(v242) = 0;
          __asm { rcl     ax, cl }
        }
        v125 = WORD4(v266);
        if ( *((_QWORD *)&v266 + 1) >= 8ui64 )
        {
          v126 = v265;
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v266 + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v265 - 8 - *(_QWORD *)(v265 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v126 = *(_QWORD *)(v265 - 8);
          }
          v125 = sub_7FF61F55F4AC(v126);
        }
        v240 = v291;
        _AX = v125 + 26553;
        v239 = v290;
        __asm { rcr     ax, 27h }
        v128 = *((_QWORD *)&v291 + 1);
        _RCX = v290;
        v130 = &v239;
        if ( *((_QWORD *)&v291 + 1) >= 8ui64 )
          v130 = (__int128 *)v239;
        if ( !(_QWORD)v291 )
        {
          v101 = 0;
          v144 = *((_QWORD *)&v291 + 1) <= 7ui64;
LABEL_124:
          _R15 = (unsigned int)v298;
          goto LABEL_125;
        }
        v131 = 2 * v291;
        v132 = 0i64;
        do
        {
          *(_WORD *)((char *)v130 + v132) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v130 + v132));
          v132 += 2i64;
        }
        while ( v131 != v132 );
        _RCX = v239;
        v128 = *((_QWORD *)&v240 + 1);
        if ( !(_QWORD)v240 )
        {
          v101 = 0;
          v144 = *((_QWORD *)&v240 + 1) <= 7ui64;
          v66 = v80;
          goto LABEL_124;
        }
        _R8 = &v239;
        if ( *((_QWORD *)&v240 + 1) >= 8ui64 )
          _R8 = (__int128 *)v239;
        v133 = -1;
        v134 = 0i64;
        _R15 = (unsigned int)v298;
        do
        {
          v135 = *((unsigned __int16 *)_R8 + v134);
          v136 = dword_7FF61F98B0C0[(unsigned __int8)(v135 ^ v133)] ^ (v133 >> 8) ^ 0xFEA1C0DE;
          v137 = (v135 >> 8) ^ (unsigned __int8)v136;
          _R11D = v136 >> 8;
          __asm { rcl     r9d, 8Eh }
          v140 = dword_7FF61F98B0C0[v137] ^ _R11D;
          v133 = v140 ^ 0xFEA1C0DE;
          ++v134;
        }
        while ( (_QWORD)v240 != v134 );
        if ( v140 != 656884054 )
        {
          v101 = 0;
          v66 = v80;
          v67 = v306;
          if ( *((_QWORD *)&v240 + 1) < 8ui64 )
            goto LABEL_130;
          goto LABEL_126;
        }
        LOWORD(_R8) = (unsigned __int16)_R8 | 0x1EB9;
        _BitScanReverse((unsigned __int16 *)&v137, (unsigned __int16)v201);
        _RDI = __ROL8__(v137, 47);
        __asm { rcl     r8d, 89h }
        LODWORD(_R8) = (unsigned int)_R8 & 0xDFFFFFFF;
        v230 = v222;
        v229 = v221[2];
        v228 = v221[1];
        v227 = v221[0];
        v300 = v302;
        v301 = v303;
        v231 = v234;
        LOBYTE(_R8) = v239 + !v142 + __ROR1__((_BYTE)_R8, v239) - 1;
        v232 = v235;
        v233 = v236;
        __asm { rcl     r8, cl }
        LODWORD(_R8) = *(_DWORD *)&v296[3];
        *(_DWORD *)((char *)v297 + 3) = *(_DWORD *)&v296[3];
        v297[0] = *(_DWORD *)v296;
        v101 = 1;
        v268 = v295;
        __asm { rcr     dh, cl }
        v304 = v298;
        *((_QWORD *)&v270 + 1) = v294;
        LOWORD(_RDI) = 255;
        __asm { rcl     di, 85h }
        LOWORD(_RDI) = (_WORD)_RDI << v239;
        *(_QWORD *)&v270 = v289;
        LOBYTE(_RDI) = (BYTE8(v240) | _RDI) - 1;
        __asm { rcl     edi, cl }
        *((_QWORD *)&v269 + 1) = v288;
        *(_QWORD *)&v269 = _R14;
        v144 = *((_QWORD *)&v240 + 1) <= 7ui64;
        v66 = v80;
LABEL_125:
        v67 = v306;
        if ( v144 )
          goto LABEL_130;
LABEL_126:
        if ( (unsigned __int64)(2 * v128 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          _RCX = *(_QWORD *)(_RCX - 8);
        }
        sub_7FF61F55F4AC(_RCX);
LABEL_130:
        v86 = *((_QWORD *)&v273 + 1);
        if ( *((_QWORD *)&v273 + 1) < 8ui64 )
          goto LABEL_135;
LABEL_131:
        v146 = v272;
        if ( (unsigned __int64)(2 * v86 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v272 - 8 - *(_QWORD *)(v272 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v146 = *(_QWORD *)(v272 - 8);
        }
        sub_7FF61F55F4AC(v146);
LABEL_135:
        if ( v101 )
        {
          _BX = (__int16)v65;
          v65 = 0i64;
LABEL_146:
          if ( v220 )
            ((void (__fastcall *)(_QWORD))sub_7FF61F46CF40)(0i64);
          if ( !(_BYTE)v65 )
          {
            v261 = 1;
            v245 = v238;
            v246 = v269;
            v247 = v270;
            v248 = v227;
            v249 = v228;
            v250 = v229;
            v251 = v230;
            v252 = v304;
            v253 = v300;
            v254 = v301;
            v255 = v268;
            v256 = v231;
            v257 = v232;
            v258 = v233;
            v259 = _BX;
            *(_DWORD *)v260 = v297[0];
            *(_DWORD *)&v260[3] = *(_DWORD *)((char *)v297 + 3);
            sub_7FF61F871010(v199, &v245, 176i64);
            if ( v201[80] == 1
              && (v66 = v200) != 0
              && *(_WORD *)v200 == 23117
              && (v155 = *(int *)(v200 + 60), *(_DWORD *)(v200 + v155) == 17744)
              && ((v156 = v155 + v200, v157 = *(unsigned __int16 *)(v156 + 24), v157 == 267) || v157 == 523) )
            {
              v158 = 16 * (unsigned int)((unsigned __int16)v157 != 267);
              __asm { rcl     bh, 29h }
              v160 = *(unsigned int *)(v158 + v156 + 120);
              if ( *(_DWORD *)(v158 + v156 + 120) )
              {
                v161 = *(unsigned int *)(v200 + v160 + 24);
                if ( *(_DWORD *)(v200 + v160 + 24) )
                {
                  v298 = v156 + v158 + 120;
                  v162 = *(unsigned int *)(v200 + v160 + 32) + v200;
                  v163 = 0i64;
                  while ( 1 )
                  {
                    v65 = (unsigned __int8 *)*(unsigned int *)(v162 + 4 * v163);
                    if ( *(_DWORD *)(v162 + 4 * v163) )
                    {
                      v65 += v66;
                      v182 = sub_7FF61F871C40(v65);
                      if ( v182 )
                      {
                        v184 = -1;
                        if ( v182 != 1 )
                        {
                          _RDX = v182 & 0xFFFFFFFFFFFFFFFEui64;
                          do
                          {
                            v185 = dword_7FF61F98B0C0[*v65 ^ (unsigned __int8)v184] ^ (v184 >> 8) ^ 0xFEA1C0DE;
                            v183 = dword_7FF61F98B0C0[v65[1] ^ (unsigned __int8)v185] ^ (v185 >> 8);
                            v184 = v183 ^ 0xFEA1C0DE;
                            v65 += 2;
                            _RDX -= 2i64;
                          }
                          while ( _RDX );
                        }
                        if ( (v182 & 1) != 0 )
                        {
                          _RDX = *v65 ^ (unsigned int)(unsigned __int8)v184;
                          v183 = dword_7FF61F98B0C0[_RDX] ^ (v184 >> 8);
                        }
                        if ( v183 == -770869600 )
                          break;
                      }
                    }
                    if ( ++v163 == v161 )
                      goto LABEL_195;
                  }
                  if ( (unsigned int)v161 <= (unsigned int)v163 )
                  {
                    v66 = 0i64;
                    v165 = v299;
                    goto LABEL_204;
                  }
                  __asm { rcl     dl, 85h }
                  LOWORD(_RDX) = v163;
                  v188 = *(unsigned int *)(*(unsigned int *)(v66 + v160 + 28)
                                         + v66
                                         + 4i64
                                         * *(unsigned __int16 *)(*(unsigned int *)(v66 + v160 + 36)
                                                               + v66
                                                               + 2i64 * (unsigned int)v163));
                  if ( (unsigned int)v188 >= (unsigned int)v160 )
                  {
                    LOWORD(_RDX) = v298;
                    v165 = v299;
                    if ( (unsigned int)v188 >= (int)v160 + *(_DWORD *)(v298 + 4) )
                      goto LABEL_203;
                    v245 = (void *)v66;
                    *(_QWORD *)&v246 = v298;
                    BYTE8(v246) = 0;
                    HIDWORD(v246) = v163;
                    sub_7FF61F24E4F0(v199, &v202, &v245);
                  }
                  else
                  {
                    v165 = v299;
                    if ( !(_DWORD)v188 )
                    {
                      v66 = 0i64;
                      goto LABEL_204;
                    }
LABEL_203:
                    v66 += v188;
LABEL_204:
                    v202 = (void (__fastcall ***)(void *, __int64))v66;
                    LOBYTE(v205) = 1;
                  }
LABEL_161:
                  v171 = v205;
                  BYTE8(v221[2]) = v205;
                  if ( (_BYTE)v205 )
                  {
                    v9 = (__int64)v202;
                    if ( (v205 & 1) != 0 )
                      goto LABEL_181;
LABEL_170:
                    *(_QWORD *)&v221[0] = &unk_7FF61F98AA68;
                    v175 = (void (__fastcall ****)(_QWORD, __int64))*((_QWORD *)&v221[0] + 1);
                    if ( *((_QWORD *)&v221[0] + 1) )
                    {
                      v176 = *(void (__fastcall *****)(_QWORD, __int64))&v221[1];
                      if ( *((_QWORD *)&v221[0] + 1) != *(_QWORD *)&v221[1] )
                      {
                        do
                        {
                          v177 = *v175;
                          if ( *v175 )
                            (**v177)(v177, 1i64);
                          ++v175;
                        }
                        while ( v175 != v176 );
                        v175 = (void (__fastcall ****)(_QWORD, __int64))*((_QWORD *)&v221[0] + 1);
                        _DX = (__int16)_RDX >> (char)v177;
                        __asm { rcr     dl, 0A9h }
                      }
                      v165 = v299;
                      if ( *((_QWORD *)&v221[1] + 1) - (_QWORD)v175 >= 0x1000ui64 )
                      {
                        if ( (unsigned __int64)((char *)(v175 - 1) - (char *)*(v175 - 1)) >= 0x20 )
                          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                        v175 = (void (__fastcall ****)(_QWORD, __int64))*(v175 - 1);
                      }
                      sub_7FF61F55F4AC(v175);
                    }
                  }
                  else
                  {
                    v172 = (__int64 *)v204;
                    v173 = (__int64 *)*((_QWORD *)&v203 + 1);
                    *(_OWORD *)((char *)v221 + 8) = v203;
                    *(_OWORD *)((char *)&v221[1] + 8) = v204;
                    v9 = (__int64)&unk_7FF61F98AF00;
                    *(_QWORD *)&v221[0] = &unk_7FF61F98AF00;
                    v174 = sub_7FF61F55F470(24i64);
                    *(_BYTE *)(v174 + 8) = 1;
                    *(_DWORD *)(v174 + 16) = 1273154644;
                    *(_WORD *)(v174 + 20) = 22;
                    *(_QWORD *)v174 = &unk_7FF61F98AA70;
                    v202 = (void (__fastcall ***)(void *, __int64))v174;
                    if ( v173 == v172 )
                    {
                      sub_7FF61F225570((char *)v221 + 8, v173, &v202);
                    }
                    else
                    {
                      v202 = 0i64;
                      *v173 = v174;
                      *(_QWORD *)&v221[1] += 8i64;
                    }
                    if ( v202 )
                      (**v202)(v202, 1i64);
                    v65 = (unsigned __int8 *)*((_QWORD *)&v221[1] + 1);
                    *(_OWORD *)((char *)&v221[1] + 8) = 0i64;
                    v66 = *((_QWORD *)&v221[0] + 1);
                    v68 = *(_QWORD **)&v221[1];
                    *(_OWORD *)((char *)v221 + 8) = 0i64;
                    if ( (BYTE8(v221[2]) & 1) == 0 )
                      goto LABEL_170;
                  }
LABEL_181:
                  if ( v171 )
                  {
                    if ( v9 )
                      qword_7FF61FA5BAA0 = v9 ^ 0x57B13D1AE8C91977i64;
                    v34 = ((__int64 (__fastcall *)(__int64, __int64))v9)(v287, v165);
                    goto LABEL_185;
                  }
LABEL_223:
                  if ( (_QWORD *)v66 != v68 )
                  {
                    v198 = (_QWORD *)v66;
                    do
                    {
                      if ( *v198 )
                        (**(void (__fastcall ***)(_QWORD, __int64))*v198)(*v198, 1i64);
                      ++v198;
                    }
                    while ( v198 != v68 );
                  }
                  if ( (unsigned __int64)&v65[-v66] >= 0x1000 )
                  {
                    if ( (unsigned __int64)(v66 - 8 - *(_QWORD *)(v66 - 8)) >= 0x20 )
                      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                    v66 = *(_QWORD *)(v66 - 8);
                  }
                  sub_7FF61F55F4AC(v66);
                  __debugbreak();
                }
              }
LABEL_195:
              v186 = sub_7FF61F55F470(32i64);
              v165 = v299;
              *(_BYTE *)(v186 + 8) = 32;
              *(_DWORD *)(v186 + 16) = 1780122670;
              *(_WORD *)(v186 + 20) = 66;
              *(_QWORD *)v186 = &unk_7FF61F98AEE0;
              BYTE8(v234) = 32;
              *(_QWORD *)&v234 = &unk_7FF61F98AEF0;
              LOBYTE(v235) = 0;
              *((_QWORD *)&v235 + 1) = v186;
              sub_7FF61F24DD60(&v245, &v234);
            }
            else
            {
              v164 = sub_7FF61F55F470(24i64);
              v165 = v299;
              *(_BYTE *)(v164 + 8) = 1;
              *(_DWORD *)(v164 + 16) = 1780122670;
              *(_WORD *)(v164 + 20) = 49;
              *(_QWORD *)v164 = &unk_7FF61F98AA70;
              BYTE8(v234) = 32;
              *(_QWORD *)&v234 = &unk_7FF61F98AEF0;
              LOBYTE(v235) = 1;
              *((_QWORD *)&v235 + 1) = v164;
              sub_7FF61F24DD60(&v245, &v234);
            }
            v168 = v246;
            v169 = v247;
            LOBYTE(v167) = v167 + 1;
            v247 = 0i64;
            LOWORD(v167) = v167 ^ 0xCE2D;
            v246 = 0i64;
            _CL = __ROL4__(v167, 54);
            __asm { rcr     cl, 3Ch }
            v203 = v168;
            v204 = v169;
            v202 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
            LOBYTE(v205) = 0;
            v245 = &unk_7FF61F98AA68;
            *(_QWORD *)&v234 = &unk_7FF61F98AEF0;
            if ( *((_QWORD *)&v235 + 1) )
              (***((void (__fastcall ****)(_QWORD, __int64))&v235 + 1))(*((_QWORD *)&v235 + 1), 1i64);
            goto LABEL_161;
          }
          v189 = sub_7FF61F55F470(32i64);
          *(_BYTE *)(v189 + 8) = 32;
          *(_DWORD *)(v189 + 16) = 1780122670;
          *(_WORD *)(v189 + 20) = 280;
          *(_QWORD *)v189 = &unk_7FF61F98AEE0;
          LOBYTE(v203) = 32;
          v202 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          BYTE8(v203) = 0;
          *(_QWORD *)&v204 = v189;
          sub_7FF61F24DD60(v221, &v202);
          v190 = (__int64 *)*((_QWORD *)&v221[1] + 1);
          _BitScanForward64(&_RAX, _R15);
          v192 = *(_QWORD *)&v221[2];
          *(_OWORD *)((char *)&v221[1] + 8) = 0i64;
          __asm { rcl     ax, 0B6h }
          v193 = *((_QWORD *)&v221[0] + 1);
          _CL = 0;
          v195 = *(__int64 **)&v221[1];
          __asm { rcr     cl, 80h }
          *(_OWORD *)((char *)v221 + 8) = 0i64;
          *(_QWORD *)&v221[0] = &unk_7FF61F98AA68;
          v202 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          if ( (_QWORD)v204 )
            (**(void (__fastcall ***)(_QWORD, __int64))v204)(v204, 1i64);
          v261 = 0;
          *(_QWORD *)&v246 = v193;
          *((_QWORD *)&v246 + 1) = v195;
          *(_QWORD *)&v247 = v190;
          v245 = &unk_7FF61F98AF00;
          *((_QWORD *)&v247 + 1) = v192;
          v196 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v196 + 8) = 1;
          _CX = (unsigned __int16)dword_7FF61F98B0C0 - (v142 - 8821);
          LOBYTE(_CX) = v193 | _CX;
          *(_DWORD *)(v196 + 16) = 1273154644;
          _CX ^= 0x800u;
          __asm { rcl     ch, cl }
          *(_WORD *)(v196 + 20) = 21;
          *(_QWORD *)v196 = &unk_7FF61F98AA70;
          *(_QWORD *)&v221[0] = v196;
          if ( v195 == v190 )
          {
            sub_7FF61F225570(&v246, v195, v221);
          }
          else
          {
            *(_QWORD *)&v221[0] = 0i64;
            *v195 = v196;
            *((_QWORD *)&v246 + 1) += 8i64;
          }
          if ( *(_QWORD *)&v221[0] )
            (***(void (__fastcall ****)(_QWORD, __int64))&v221[0])(*(_QWORD *)&v221[0], 1i64);
          v65 = (unsigned __int8 *)v247;
          v68 = (_QWORD *)*((_QWORD *)&v246 + 1);
          v66 = v246;
          goto LABEL_223;
        }
        if ( ((unsigned __int8)v65 & 1) != 0 )
        {
          _R14 = v294;
          v288 = *(_QWORD *)(v294 - 16);
          v289 = *(_QWORD *)(v294 - 8);
          v153 = *(_QWORD *)v294;
          v222 = *(_OWORD *)(v294 + 56);
          v221[2] = *(_OWORD *)(v294 + 40);
          v221[1] = *(_OWORD *)(v294 + 24);
          v221[0] = *(_OWORD *)(v294 + 8);
          _R15 = *(unsigned __int16 *)(v294 + 72);
          v303 = *(_WORD *)(v294 + 78);
          v302 = *(_DWORD *)(v294 + 74);
          v295 = *(_QWORD *)(v294 + 80);
          v235 = *(_OWORD *)(v294 + 104);
          v236 = *(_OWORD *)(v294 + 120);
          v234 = *(_OWORD *)(v294 + 88);
          v294 = v153;
          goto LABEL_28;
        }
      }
      if ( _R14 == v66 )
        goto LABEL_144;
      v264 = 0;
      v241 = 0;
      if ( (unsigned __int16)_R15 < 2u )
      {
        v69 = 7i64;
        v70 = 0i64;
        v71 = 0i64;
        v72 = 0i64;
        goto LABEL_39;
      }
      v290 = 0i64;
      *(_QWORD *)&v291 = 0i64;
      *((_QWORD *)&v291 + 1) = 7i64;
      if ( (unsigned __int16)_R15 <= 0xFu )
      {
        v147 = v66;
        v148 = v293;
        *(_QWORD *)&v291 = v293;
        v77 = &v290;
        sub_7FF61F8716B0(&v290, 0i64);
        *((_WORD *)&v290 + v148) = 0;
        __asm { rcl     r14b, cl }
        v66 = v147;
        _R14 = v237;
        if ( *((_QWORD *)&v291 + 1) < 8ui64 )
          goto LABEL_38;
      }
      else
      {
        v77 = &v290;
        sub_7FF61F220190((unsigned int)&v290, v293, (_DWORD)_R8, v293, 0);
        if ( *((_QWORD *)&v291 + 1) < 8ui64 )
        {
LABEL_38:
          sub_7FF61F871010(v77, v295, v267);
          v71 = *((_QWORD *)&v290 + 1);
          v72 = v290;
          v69 = *((_QWORD *)&v291 + 1);
          v70 = v291;
LABEL_39:
          v282 = v72;
          v283 = v71;
          v284 = v70;
          v285 = v69;
          v286 = 1;
          sub_7FF61F24DE70(&v239, &v282);
          if ( v286 == 1 && v285 >= 8 )
          {
            v78 = v282;
            if ( 2 * v285 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v282 - 8 - *(_QWORD *)(v282 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v78 = *(_QWORD *)(v282 - 8);
            }
            sub_7FF61F55F4AC(v78);
          }
          v75 = *((_QWORD *)&v239 + 1);
          v76 = v239;
          v73 = *((_QWORD *)&v240 + 1);
          v74 = v240;
          goto LABEL_46;
        }
      }
      v77 = (__int128 *)v290;
      goto LABEL_38;
    }
  }
  if ( !(_BYTE)v9 )
  {
    v35 = -716336763 * *(_DWORD *)off_7FF61FA4CEA8(0x3A07E31C1269B947i64, 0x6ED10D1ECC3B5335i64, v221);
    v36 = (_DWORD *)off_7FF61FA4CE50(0xB570A42A6A5B9B8Cui64, 0xFBB37516128AB551ui64, v221);
    LODWORD(v9) = v35 - 1322825543;
    v37 = (unsigned int)(v35 - 1322825543 - 883463665 * *v36);
    _CL = -123 * (v35 - 71 - -15 * *(_BYTE *)v36);
    __asm
    {
      rcl     di, cl
      rcl     edi, 1Dh
    }
    v40 = (unsigned int)v37 % 0xA + 102;
    if ( (unsigned int)v37 % 0xA == 9 )
      v40 = 101i64;
    v41 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v40](
            (v33 << ((unsigned int)v37 % 0x1F + 1)) | (v33 >> ~((unsigned int)v37 % 0x1F)),
            v37,
            &v202);
    v42 = (unsigned int)(2084951484 - v35);
    _BitScanForward(&_R8, v35 + 18617);
    v44 = v42 + v41;
    __asm { rcl     r8b, 91h }
    v45 = (unsigned int)v42 % 0xA + 102;
    if ( (unsigned int)v42 % 0xA == 9 )
      v45 = 101i64;
    v46 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v45](v44, v42, v221);
    _RCX = (((v35 - 819097636) ^ v46)
          + ((unsigned int)v9 ^ (-70300761
                               * *(_DWORD *)off_7FF61FA4CE50(0xD8A01960F3189E08ui64, 0xE9D0F5160BBBF559ui64, v221)))) ^ (-1993203516 - v35);
    g_SSN_NtGetContextThread_ACTIVE = _RCX | 0x100000000i64;
  }
  v47 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    _R15 = 0;
    __asm { rcr     r15b, cl }
    v50 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v50 )
    {
      v9 = (unsigned int)v50;
      v53 = (unsigned int)v50
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v50 - 1 >= (unsigned int)v53 )
      {
        _EDX = -(int)v50 % (unsigned int)v50;
        if ( _EDX > (unsigned int)v53 )
        {
          v54 = -(int)v50 % (unsigned int)v50;
          do
            v53 = v9 * (unsigned int)Exens_MT19937_NextUInt32(v47);
          while ( v54 > (unsigned int)v53 );
        }
      }
      _RCX = HIDWORD(v53);
      __asm { rcr     dl, 0Bh }
    }
    else
    {
      _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v51 = (__int64 (__fastcall **)(unsigned __int64, __int64))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)_RCX);
  }
  else
  {
    v51 = (__int64 (__fastcall **)(unsigned __int64, __int64))g_SyscallGadgetPool_VecBegin;
  }
  v34 = (*v51)(_RCX, a2);
LABEL_185:
  v179 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex);
  _R14 = __ROR1__(v9, v179);
  *(_DWORD *)(v179 + 8) = v34;
  __asm { rcl     r14b, 9Ah }
  return v34 >= 0;
}
