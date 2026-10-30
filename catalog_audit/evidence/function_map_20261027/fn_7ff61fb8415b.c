// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_ResolveSSN_FromCleanDiskOrKnownDlls(int a1, int a2)
{
  unsigned __int64 v2; // rax
  volatile signed __int32 *v4; // r15
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // r14
  volatile signed __int32 *v9; // rdi
  __int64 *v10; // rax
  int v11; // esi
  int v12; // ebx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // r13
  int v32; // esi
  __int128 *v35; // rbx
  unsigned int v36; // edi
  __int128 *v37; // r12
  unsigned int v38; // r9d
  unsigned int v39; // edi
  int v40; // edx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  _BYTE *v56; // rdi
  _BYTE *v57; // r12
  __int64 v58; // rax
  bool v59; // zf
  __int64 v60; // rax
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v68; // rax
  bool v70; // dl
  unsigned int v71; // edi
  __int64 v72; // r12
  __int64 v73; // rbx
  _BYTE *v74; // r9
  __int64 v75; // r10
  unsigned int v76; // r11d
  unsigned int v77; // edi
  __int64 v84; // rcx
  __int64 v89; // rcx
  char v90; // si
  __int64 v91; // rax
  __int64 v92; // rax
  __int128 v93; // xmm0
  unsigned __int16 v94; // cx
  unsigned __int16 v96; // tt
  __int128 v97; // xmm1
  int v99; // esi
  char v100; // cl
  unsigned int v101; // ebx
  int v102; // ecx
  __int64 v104; // rcx
  unsigned int v105; // edi
  unsigned int v106; // edx
  unsigned int v107; // eax
  unsigned int v108; // esi
  _DWORD *v109; // rax
  __int16 v110; // r9
  unsigned int v114; // r8d
  unsigned int v115; // ecx
  int v116; // esi
  unsigned int v117; // edi
  unsigned int v119; // esi
  unsigned int v120; // edi
  int v121; // eax
  int v122; // r9d
  unsigned int v125; // eax
  char v126; // cl
  char v127; // r9
  int v129; // r8d
  unsigned int v131; // r9d
  int v132; // eax
  unsigned __int64 v133; // r13
  PPEB_LDR_DATA v134; // rsi
  struct _LIST_ENTRY *v135; // r15
  __int128 *v137; // r8
  __int64 v138; // rdx
  char v141; // si
  unsigned __int8 *v145; // rsi
  char v147; // r13
  __int64 v150; // rax
  __int64 v155; // rbx
  __int64 v156; // rax
  __int64 v157; // rcx
  __int64 v158; // rdx
  __int64 v159; // r8
  __int64 v160; // rax
  __int64 v161; // rcx
  __int64 v162; // rdx
  __int64 v163; // r8
  __int128 *v164; // rcx
  __int64 v165; // rcx
  __int64 v169; // rcx
  __int128 *v170; // r14
  __int128 *v171; // r15
  char v173; // dl
  __int16 v174; // r10
  __int64 v175; // r11
  __int64 v177; // rax
  __int128 *v180; // rdx
  __int64 v181; // r9
  unsigned int v185; // r8d
  __int64 v186; // r11
  int v187; // r10d
  int v188; // r14d
  __int64 v189; // rax
  __int64 v190; // rcx
  __int64 v191; // rdx
  __int64 v192; // r8
  __int64 v193; // rax
  __int64 v194; // rcx
  __int64 v195; // rdx
  __int64 v196; // r8
  __int64 v197; // rcx
  __int64 v200; // r8
  __int64 v201; // rcx
  __int128 *v202; // r14
  __int64 v203; // rax
  __int64 v204; // r9
  bool v205; // cl
  __int64 v206; // rax
  __int64 v209; // rcx
  __int64 v211; // rcx
  __int64 v213; // rax
  __int64 v214; // rcx
  __int128 *v215; // r12
  __int64 v216; // r14
  int v218; // r11d
  unsigned int v219; // r9d
  __int64 v221; // r10
  unsigned int v222; // r11d
  unsigned int v223; // r9d
  int v224; // r11d
  __int64 v230; // rcx
  __int64 v232; // rcx
  __int64 v234; // rax
  __int64 v235; // rdi
  __int64 v236; // rbx
  __int64 v237; // rax
  __int64 *v238; // rdi
  __int64 v239; // rbx
  __int64 v240; // r14
  __int64 *v241; // rsi
  __int64 v242; // rax
  unsigned __int16 v243; // r10
  __int64 v245; // rax
  __int64 v246; // rax
  int v247; // ecx
  __int64 v249; // rcx
  __int64 v250; // rbx
  __int64 v251; // r13
  __int64 v252; // r15
  __int64 v253; // r14
  __int64 v254; // rax
  __int128 v256; // xmm0
  __int128 v257; // xmm1
  void (__fastcall ***v258)(_QWORD, __int64); // rcx
  char v259; // r14
  char v260; // al
  __int64 v261; // rax
  _QWORD *v262; // rbx
  _QWORD *v263; // r15
  _QWORD *v265; // rbx
  int v266; // esi
  int v267; // edi
  unsigned int v272; // edx
  unsigned int v273; // r9d
  int v274; // eax
  __int64 v275; // r15
  PPEB_LDR_DATA v276; // rsi
  int v277; // r14d
  struct _LIST_ENTRY *v278; // r15
  __int64 v280; // rdx
  unsigned __int8 *v282; // rsi
  __int128 v284; // xmm0
  __int128 v285; // xmm1
  unsigned __int16 v286; // r13
  __int64 v287; // rax
  unsigned __int8 v288; // cl
  __int64 v289; // rbx
  __int64 v290; // rax
  __int64 v291; // rcx
  __int64 v292; // rdx
  __int64 v293; // r8
  __int64 v294; // rax
  __int64 v295; // rcx
  __int64 v296; // rdx
  __int64 v297; // r8
  __int128 *v298; // rcx
  __int64 v299; // rcx
  __int64 v300; // rcx
  __int128 *v301; // r14
  __int128 *v302; // r15
  __int128 *v303; // r12
  __int64 v305; // rax
  __int128 *v306; // rdx
  __int64 v307; // r9
  unsigned int v308; // r10d
  int v310; // r11d
  int v311; // r10d
  unsigned int v313; // et0
  int v315; // r14d
  int v316; // esp
  __int128 v318; // rt0
  __int64 v321; // rax
  __int64 v322; // rcx
  __int64 v323; // rdx
  __int64 v324; // r8
  __int64 v325; // rax
  __int64 v326; // rcx
  __int64 v327; // rdx
  __int64 v328; // r8
  __int64 v329; // rcx
  __int64 v330; // r8
  __int64 v331; // rcx
  char *v332; // r12
  __int64 v333; // rax
  bool v334; // cl
  __int64 v336; // rax
  __int64 v338; // rax
  __int64 v339; // rcx
  __int64 v341; // rcx
  char v343; // of
  unsigned __int64 v345; // rax
  __int128 *v347; // r12
  __int64 v348; // r14
  __int64 v349; // r15
  __int64 v350; // rdx
  unsigned int v353; // r9d
  __int64 v354; // r10
  unsigned int v355; // r11d
  __int64 v357; // r14
  int v359; // r11d
  __int64 v365; // rcx
  __int64 v366; // rax
  __int64 v367; // rdi
  __int64 v369; // rax
  __int64 *v370; // rdi
  __int64 v371; // rbx
  __int64 v372; // r14
  __int64 *v373; // rsi
  __int64 v374; // rax
  __int128 v375; // xmm0
  __int128 v376; // xmm1
  __int128 v377; // xmm2
  __int64 v378; // rax
  __int64 v379; // rax
  int v380; // ecx
  __int64 v382; // r13
  __int64 v385; // r15
  __int64 v386; // r14
  __int64 v387; // rax
  __int128 v388; // xmm0
  __int128 v389; // xmm1
  void (__fastcall ***v390)(_QWORD, __int64); // rcx
  char v391; // r14
  char v392; // al
  __int64 v393; // rax
  _QWORD *v395; // rbx
  _QWORD *v396; // r15
  _QWORD *v397; // rbx
  unsigned __int64 v398; // r14
  __int128 *v401; // r8
  __int64 v402; // rdx
  PPEB_LDR_DATA v403; // rsi
  __int64 v404; // r13
  __int64 v405; // rax
  char v408; // al
  __int64 v409; // rdi
  __int64 v413; // rax
  __int64 v414; // rcx
  __int64 v415; // rdx
  __int64 v416; // r8
  __int64 v418; // rax
  __int64 v419; // rcx
  __int64 v420; // rdx
  __int64 v421; // r8
  __int128 *v422; // rcx
  __int64 v423; // rcx
  __int64 v424; // rcx
  __int128 *v425; // r14
  __int128 *v426; // r15
  int v427; // r10d
  __int128 *v428; // rdx
  __int64 v429; // r9
  unsigned int v431; // r10d
  __int64 v433; // r11
  int v434; // r10d
  int v437; // r14d
  __int64 v439; // rax
  __int64 v440; // rcx
  __int64 v441; // rdx
  __int64 v442; // r8
  __int64 v443; // rax
  __int64 v444; // rcx
  __int64 v445; // rdx
  __int64 v446; // r8
  __int64 v447; // rcx
  __int64 v448; // r8
  __int64 v449; // rcx
  __int128 *v452; // r14
  char *v453; // r12
  __int64 v454; // rax
  bool v455; // cl
  __int64 v456; // rax
  __int64 v457; // rcx
  __int64 v459; // rcx
  unsigned __int64 v460; // rax
  __int64 v462; // r14
  __int64 v463; // r15
  unsigned int v464; // r9d
  __int64 v465; // r10
  unsigned int v466; // r11d
  unsigned int v467; // r9d
  __int64 v468; // r14
  int v469; // r11d
  __int128 v470; // rt0
  __int64 v475; // rcx
  __int64 v476; // rcx
  __int64 v480; // rax
  volatile signed __int32 *v481; // rdi
  __int64 v482; // rax
  __int64 *v485; // rdi
  __int64 v487; // rbx
  __int64 v488; // r14
  __int64 *v489; // rsi
  __int64 v490; // rax
  __int16 v491; // cx
  __int16 v492; // r9
  __int128 v494; // xmm2
  __int128 v495; // xmm3
  __int64 v496; // rdi
  __int64 v497; // rax
  __int64 v498; // rax
  int v499; // ecx
  __int64 v500; // rcx
  __int64 v501; // r13
  __int64 v503; // rax
  __int16 v504; // r10
  __int128 v505; // xmm0
  __int128 v506; // xmm1
  unsigned int v509; // et0
  __int64 *v512; // rdi
  __int64 *v513; // rsi
  __int64 v514; // rax
  __int64 v515; // rcx
  char v518; // r13
  _QWORD *v520; // rbx
  _QWORD *v521; // r15
  _QWORD *v522; // rbx
  __int64 v523; // r15
  bool v524; // di
  __int64 v525; // rsi
  _QWORD *v526; // rbx
  _QWORD *v527; // r14
  int v528; // eax
  __int64 v529; // rdx
  int v530; // eax
  __int64 v531; // r14
  __int64 v532; // r12
  __int64 v533; // rbx
  __int64 v534; // rdi
  unsigned __int8 *v535; // rsi
  __int64 v536; // rax
  int v537; // r8d
  unsigned int v538; // ecx
  unsigned __int64 v540; // rdx
  unsigned int v541; // ecx
  __int64 v542; // rax
  volatile signed __int32 *v544; // rcx
  volatile signed __int32 *v545; // rax
  __int64 v546; // rsi
  __int64 v547; // rax
  __int64 v548; // rcx
  __int64 v549; // rdx
  __int64 v550; // r8
  int v551; // edi
  unsigned int v552; // r14d
  unsigned int v553; // ebx
  unsigned int v558; // esi
  unsigned int v559; // eax
  int v560; // edi
  _DWORD *v561; // rax
  char v562; // cl
  unsigned int v563; // r14d
  int v564; // edx
  __int16 v565; // dx
  unsigned int v566; // r8d
  unsigned int v568; // edi
  unsigned int v569; // r14d
  unsigned int v572; // eax
  unsigned int v573; // esi
  unsigned int v574; // eax
  char v577; // bl
  __int64 v578; // rdi
  __int64 v579; // rax
  unsigned __int64 v580; // rcx
  unsigned int *v581; // rbx
  unsigned __int64 v582; // r15
  PPEB_LDR_DATA v583; // rsi
  struct _LIST_ENTRY *v584; // r14
  _BYTE *v585; // r12
  char v586; // cl
  __int64 v587; // rcx
  char v588; // r11
  __int64 v591; // rdx
  unsigned __int16 v592; // r13
  unsigned __int8 *v593; // rsi
  __int128 *v596; // rbx
  __int64 v599; // r14
  __int64 v600; // rax
  __int64 v601; // rcx
  __int64 v602; // rdx
  __int64 v603; // r8
  __int64 v604; // rax
  __int64 v605; // rcx
  __int64 v606; // rdx
  __int64 v607; // r8
  __int128 *v609; // rcx
  __int64 v610; // rcx
  char v611; // dh
  __int64 v612; // rcx
  unsigned __int64 v615; // rcx
  __int128 *v618; // rdi
  __int128 *v619; // rbx
  __int128 *v620; // r15
  __int128 *v623; // rdx
  __int64 v624; // r9
  unsigned int v626; // r10d
  unsigned int v627; // r8d
  int v628; // r10d
  int v631; // edi
  __int64 v632; // rax
  __int64 v633; // rcx
  __int64 v634; // rdx
  __int64 v635; // r8
  __int64 v636; // rax
  __int64 v637; // rcx
  __int64 v638; // rdx
  __int64 v639; // r8
  __int64 v643; // r8
  __int64 v644; // rcx
  unsigned __int64 v645; // rdx
  unsigned __int64 v646; // rcx
  bool v647; // cf
  __int16 v648; // cx
  _BYTE *v650; // rbx
  _BYTE *v651; // rdi
  __int64 v652; // rax
  bool v653; // cl
  __int64 v654; // rax
  int v657; // r9d
  __int64 v658; // rcx
  __int64 v661; // rcx
  __int64 v662; // rax
  _BYTE *v664; // rbx
  __int64 v665; // rdi
  __int64 v666; // r15
  unsigned int v667; // r9d
  __int64 v668; // r10
  unsigned int v671; // r11d
  unsigned int v673; // r9d
  __int64 v674; // rdi
  __int64 v675; // r9
  int v676; // r11d
  __int128 v678; // rt0
  int v679; // r11d
  unsigned int v681; // et0
  unsigned __int64 v683; // rt0
  bool v684; // cc
  __int64 v685; // rcx
  __int64 v686; // rcx
  __int64 v687; // rax
  char v688; // di
  __int64 v689; // rbx
  __int64 v690; // rax
  __int16 v691; // ax
  __int64 *v692; // rdi
  __int64 v694; // rbx
  __int64 v695; // r14
  __int64 *v696; // rsi
  __int64 v698; // rax
  __int64 v699; // rdi
  __int64 v700; // rax
  __int64 v701; // rax
  int v702; // ecx
  __int64 v703; // rcx
  _BYTE *v704; // r13
  __int64 v705; // r15
  __int64 v706; // r14
  __int64 v707; // rax
  __int128 v709; // xmm0
  __int128 v710; // xmm1
  char v712; // r15
  void (__fastcall **v713)(unsigned __int64, __int64); // rax
  __int64 v714; // rdi
  unsigned __int64 v715; // rcx
  unsigned int v716; // r15d
  __int64 *v717; // rbx
  __int64 *v718; // rsi
  __int64 v719; // rax
  __int64 v720; // rdi
  _QWORD *v721; // r14
  _QWORD *v722; // r13
  _QWORD *v723; // rdi
  volatile signed __int32 *v724; // rsi
  __int64 v726; // rax
  int v727; // r8d
  unsigned int v728; // ecx
  __int64 v730; // rax
  unsigned __int64 v731; // rdx
  unsigned int v732; // ecx
  _BYTE *v735; // rcx
  __int64 v736; // rcx
  unsigned __int64 v737; // rsi
  unsigned __int64 v738; // rax
  __int64 v739; // rdi
  __int64 v740; // r9
  _BYTE *v741; // rax
  _BYTE *v742; // rdx
  unsigned __int64 v743; // r12
  unsigned __int64 v744; // rbx
  _BYTE *v745; // r15
  __int128 v747; // xmm0
  __int64 v748; // rcx
  _BYTE *v749; // rdx
  unsigned __int64 UInt32; // rcx
  unsigned int *v751; // rsi
  unsigned __int64 v752; // rdi
  int v753; // eax
  __int64 (__fastcall **v754)(unsigned __int64, __int64, _OWORD *); // rax
  __int64 v755; // rbx
  unsigned __int64 v756; // rcx
  unsigned int v757; // edi
  __int64 CurrentProcess; // rsi
  unsigned int *v759; // rbx
  unsigned __int64 v760; // r14
  unsigned __int64 v761; // rcx
  __int64 v762; // rsi
  int v763; // eax
  __int64 (__fastcall **v764)(__int128 *, __int64, _BYTE *, _QWORD, _QWORD, _QWORD, __int128 *, __int64, _QWORD, __int64); // rax
  __int64 v765; // r12
  unsigned __int64 v766; // rcx
  unsigned int v767; // r14d
  volatile signed __int32 *v768; // rsi
  __int64 v769; // rcx
  __int64 v770; // rax
  unsigned int v771; // ecx
  int v773; // r8d
  __int64 v774; // r9
  unsigned int v778; // ecx
  __int64 v779; // rax
  unsigned int v780; // ecx
  unsigned __int64 v781; // rdx
  __int64 v783; // r9
  __int64 v785; // rax
  __int128 v786; // xmm0
  __int128 v787; // xmm1
  __int64 v788; // rax
  __int64 v789; // rax
  __int128 v790; // xmm0
  __int128 v791; // xmm1
  __int64 v792; // rax
  __int128 v793; // xmm0
  __int128 v794; // xmm1
  __int64 v795; // rax
  __int64 v796; // rdi
  __int64 v800; // rax
  bool v801; // pf
  __int64 v802; // rax
  __int64 v803; // rax
  char v804; // al
  void *v806; // [rsp+2708h] [rbp-948h] BYREF
  __m256 v807; // [rsp+2710h] [rbp-940h] BYREF
  __int128 v808; // [rsp+2730h] [rbp-920h] BYREF
  __int128 v809; // [rsp+2740h] [rbp-910h]
  __int128 v810; // [rsp+2750h] [rbp-900h]
  __int128 v811; // [rsp+2760h] [rbp-8F0h]
  unsigned __int16 v812; // [rsp+2770h] [rbp-8E0h]
  int v813; // [rsp+2772h] [rbp-8DEh]
  __int16 v814; // [rsp+2776h] [rbp-8DAh]
  __int64 v815; // [rsp+2778h] [rbp-8D8h]
  __int128 v816; // [rsp+2780h] [rbp-8D0h]
  __int128 v817; // [rsp+2790h] [rbp-8C0h]
  __int128 v818; // [rsp+27A0h] [rbp-8B0h]
  char v819; // [rsp+27B0h] [rbp-8A0h]
  char v820[7]; // [rsp+27B1h] [rbp-89Fh]
  char v821; // [rsp+27B8h] [rbp-898h]
  __int64 v822; // [rsp+27C0h] [rbp-890h]
  _BYTE v823[48]; // [rsp+27C8h] [rbp-888h] BYREF
  __int64 v824; // [rsp+2808h] [rbp-848h]
  char v825; // [rsp+2870h] [rbp-7E0h]
  volatile signed __int32 *v826; // [rsp+2880h] [rbp-7D0h]
  volatile signed __int32 *v827; // [rsp+2888h] [rbp-7C8h]
  volatile signed __int32 *v828; // [rsp+2890h] [rbp-7C0h]
  _BYTE v829[40]; // [rsp+2898h] [rbp-7B8h] BYREF
  __int128 v830; // [rsp+28C0h] [rbp-790h]
  __int128 v831; // [rsp+28D0h] [rbp-780h]
  __int128 v832; // [rsp+28E0h] [rbp-770h]
  __int128 v833; // [rsp+28F0h] [rbp-760h]
  unsigned __int16 v834; // [rsp+2900h] [rbp-750h]
  int v835; // [rsp+2902h] [rbp-74Eh]
  __int16 v836; // [rsp+2906h] [rbp-74Ah]
  volatile signed __int32 *v837; // [rsp+2908h] [rbp-748h]
  __int128 v838; // [rsp+2910h] [rbp-740h]
  __int128 v839; // [rsp+2920h] [rbp-730h]
  __int128 v840; // [rsp+2930h] [rbp-720h]
  unsigned __int8 v841; // [rsp+2940h] [rbp-710h]
  _BYTE v842[7]; // [rsp+2941h] [rbp-70Fh]
  __int64 v843; // [rsp+2950h] [rbp-700h]
  unsigned __int8 v844; // [rsp+29F0h] [rbp-660h]
  int v845; // [rsp+29F8h] [rbp-658h]
  _OWORD v846[3]; // [rsp+2A08h] [rbp-648h] BYREF
  __int128 v847; // [rsp+2A38h] [rbp-618h]
  char v848; // [rsp+2AB0h] [rbp-5A0h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+2AC0h] [rbp-590h]
  _BYTE v850[152]; // [rsp+2AC8h] [rbp-588h] BYREF
  char v851; // [rsp+2B60h] [rbp-4F0h]
  int v852[4]; // [rsp+2B68h] [rbp-4E8h] BYREF
  __int128 v853; // [rsp+2B78h] [rbp-4D8h] BYREF
  __int128 v854; // [rsp+2B88h] [rbp-4C8h]
  __int128 v855; // [rsp+2B98h] [rbp-4B8h]
  __int128 v856; // [rsp+2BA8h] [rbp-4A8h]
  _BYTE v857[144]; // [rsp+2C18h] [rbp-438h] BYREF
  __int128 v858; // [rsp+2CB8h] [rbp-398h] BYREF
  __int128 v859; // [rsp+2CC8h] [rbp-388h]
  __int128 v860; // [rsp+2CD8h] [rbp-378h]
  __int128 v861; // [rsp+2CE8h] [rbp-368h]
  __int128 v862; // [rsp+2CF8h] [rbp-358h] BYREF
  __int128 v863; // [rsp+2D08h] [rbp-348h]
  int v864; // [rsp+2D1Ch] [rbp-334h]
  __int64 v865; // [rsp+2D20h] [rbp-330h]
  _BYTE v866[56]; // [rsp+2D28h] [rbp-328h] BYREF
  __int128 v867; // [rsp+2D60h] [rbp-2F0h]
  __int128 v868; // [rsp+2D70h] [rbp-2E0h]
  __int128 v869; // [rsp+2D80h] [rbp-2D0h]
  __int16 v870; // [rsp+2D90h] [rbp-2C0h]
  int v871; // [rsp+2D92h] [rbp-2BEh]
  __int16 v872; // [rsp+2D96h] [rbp-2BAh]
  __int64 v873; // [rsp+2D98h] [rbp-2B8h]
  __int128 v874; // [rsp+2DA0h] [rbp-2B0h]
  __int128 v875; // [rsp+2DB0h] [rbp-2A0h]
  __int128 v876; // [rsp+2DC0h] [rbp-290h]
  char v877; // [rsp+2DD0h] [rbp-280h]
  char v878[7]; // [rsp+2DD1h] [rbp-27Fh]
  char v879; // [rsp+2DD8h] [rbp-278h]
  __int128 v880; // [rsp+2DE8h] [rbp-268h] BYREF
  __int128 v881; // [rsp+2DF8h] [rbp-258h]
  char v882; // [rsp+2E08h] [rbp-248h]
  __int64 v883; // [rsp+2E10h] [rbp-240h]
  __int64 v884; // [rsp+2E18h] [rbp-238h]
  __int64 v885; // [rsp+2E20h] [rbp-230h]
  __int128 v886; // [rsp+2E28h] [rbp-228h] BYREF
  __int128 v887; // [rsp+2E38h] [rbp-218h]
  __int128 v888; // [rsp+2E48h] [rbp-208h]
  __int64 v889; // [rsp+2E58h] [rbp-1F8h]
  __int64 v890; // [rsp+2E60h] [rbp-1F0h]
  __int64 v891; // [rsp+2E68h] [rbp-1E8h]
  __int64 v892; // [rsp+2E70h] [rbp-1E0h]
  __int128 v893; // [rsp+2E78h] [rbp-1D8h] BYREF
  __int128 v894; // [rsp+2E88h] [rbp-1C8h]
  char v895; // [rsp+2E98h] [rbp-1B8h]
  __int64 v896; // [rsp+2EA8h] [rbp-1A8h]
  __int64 v897; // [rsp+2EB0h] [rbp-1A0h]
  __int128 v898; // [rsp+2EB8h] [rbp-198h] BYREF
  __int128 v899; // [rsp+2EC8h] [rbp-188h]
  __int128 v900; // [rsp+2ED8h] [rbp-178h] BYREF
  __int128 v901; // [rsp+2EE8h] [rbp-168h]
  char v902; // [rsp+2EF8h] [rbp-158h]
  __int128 v903; // [rsp+2F08h] [rbp-148h] BYREF
  __int128 v904; // [rsp+2F18h] [rbp-138h]
  char v905; // [rsp+2F28h] [rbp-128h]
  unsigned __int8 v906; // [rsp+2F37h] [rbp-119h]
  __int64 v907; // [rsp+2F38h] [rbp-118h]
  volatile signed __int32 *v908; // [rsp+2F40h] [rbp-110h]
  __int128 v909; // [rsp+2F48h] [rbp-108h] BYREF
  __int128 v910; // [rsp+2F58h] [rbp-F8h]
  __int128 v911; // [rsp+2F68h] [rbp-E8h] BYREF
  __int128 v912; // [rsp+2F78h] [rbp-D8h]
  char v913; // [rsp+2F88h] [rbp-C8h]
  __int64 v914; // [rsp+2F98h] [rbp-B8h]
  __int64 v915; // [rsp+2FA0h] [rbp-B0h]
  __int64 v916; // [rsp+2FA8h] [rbp-A8h]
  __int64 v917; // [rsp+2FB0h] [rbp-A0h]
  __int64 v918; // [rsp+2FB8h] [rbp-98h]
  int v919; // [rsp+2FC0h] [rbp-90h]
  __int16 v920; // [rsp+2FC4h] [rbp-8Ch]
  int v921[2]; // [rsp+2FC8h] [rbp-88h]
  _DWORD v922[2]; // [rsp+2FD0h] [rbp-80h]
  volatile signed __int32 *v923; // [rsp+2FD8h] [rbp-78h]
  __int64 v924; // [rsp+2FE0h] [rbp-70h]
  int v925; // [rsp+2FE8h] [rbp-68h]
  __int16 v926; // [rsp+2FECh] [rbp-64h]
  __int64 v927; // [rsp+2FF0h] [rbp-60h]

  _BitScanReverse64(&_RBP, v2);
  __asm { rcr     rbp, 0A4h }
  v927 = -2i64;
  v864 = a2;
  LODWORD(v923) = a1;
  v4 = (volatile signed __int32 *)sub_7FF61F55F470(32i64);
  *((_QWORD *)v4 + 1) = 0x100000001i64;
  *(_QWORD *)v4 = &unk_7FF61F98B9F0;
  *((_QWORD *)v4 + 2) = sub_7FF61F28A2E0;
  *((_QWORD *)v4 + 3) = 0i64;
  __rdtsc();
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v866, &Flink[-1], 152i64);
  sub_7FF61F871010(&v806, &Ldr->InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v846[0] + 1) = Flink;
  sub_7FF61F871010(&v846[1], v866, 152i64);
  v848 = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v850, &v806, 152i64);
  v851 = 1;
  v852[0] = 0;
  ((void (__fastcall *)(_QWORD, int *, _QWORD))loc_7FF61FABC4B3)(0i64, v852, 0i64);
  v826 = v4 + 2;
  v828 = v4;
  _R15 = v4 + 3;
  v827 = _R15;
  sub_7FF61F871010(v829, v846, 352i64);
  v845 = v852[0];
  v914 = *(_QWORD *)v829;
  v9 = *(volatile signed __int32 **)&v829[8];
  v880 = *(_OWORD *)&v829[16];
  __rdtsc();
  v10 = *(__int64 **)&v829[32];
  v846[0] = v830;
  v846[1] = v831;
  v846[2] = v832;
  v847 = v833;
  v11 = v834;
  LODWORD(v898) = v835;
  WORD2(v898) = v836;
  v917 = (__int64)v837;
  *(_OWORD *)&v866[32] = v840;
  *(_OWORD *)&v866[16] = v839;
  *(_OWORD *)v866 = v838;
  v12 = v841;
  *(_DWORD *)((char *)&v909 + 3) = *(_DWORD *)&v842[3];
  LODWORD(v909) = *(_DWORD *)v842;
  v916 = v843;
  _RCX = v844;
  LOBYTE(v897) = v844;
  _R13 = (__int64)&v807.m256_f32[2];
  _R12 = (__int64)&v893;
LABEL_3:
  _R14 = v10;
  LOBYTE(v896) = v897 & (v9 != (volatile signed __int32 *)v916);
  v907 = (unsigned __int16)v11;
  v918 = (unsigned __int16)v11 >> 1;
  __asm { rcr     rax, cl }
  v915 = (unsigned __int16)v11 & 0xFFFE;
  LODWORD(v924) = v11;
  v908 = v9;
  if ( (v12 & 1) != 0 )
  {
    if ( v9 == (volatile signed __int32 *)v916 )
    {
LABEL_112:
      v90 = 1;
      goto LABEL_114;
    }
    LOBYTE(v855) = 0;
    v823[32] = 0;
    if ( (unsigned __int16)v11 < 2u )
    {
      v19 = 7i64;
      v20 = 0i64;
      v21 = 0i64;
      v22 = 0i64;
      goto LABEL_11;
    }
    v886 = 0i64;
    *(_QWORD *)&v887 = 0i64;
    *((_QWORD *)&v887 + 1) = 7i64;
    if ( (unsigned __int16)v11 <= 0xFu )
    {
      v28 = v918;
      *(_QWORD *)&v887 = v918;
      _R15 = (volatile signed __int32 *)&v886;
      sub_7FF61F8716B0(&v886, 0i64);
      *((_WORD *)&v886 + v28) = 0;
      _R13 = (__int64)&v807.m256_f32[2];
      if ( *((_QWORD *)&v887 + 1) < 8ui64 )
        goto LABEL_10;
    }
    else
    {
      _R15 = (volatile signed __int32 *)&v886;
      sub_7FF61F220190((unsigned int)&v886, v918, _R8, v918, 0);
      if ( *((_QWORD *)&v887 + 1) < 8ui64 )
      {
LABEL_10:
        sub_7FF61F871010(_R15, v917, v907);
        v21 = *((_QWORD *)&v886 + 1);
        v20 = v886;
        v19 = *((_QWORD *)&v887 + 1);
        v22 = v887;
LABEL_11:
        *(_QWORD *)v857 = v20;
        *(_QWORD *)&v857[8] = v21;
        *(_QWORD *)&v857[16] = v22;
        *(_QWORD *)&v857[24] = v19;
        v857[32] = 1;
        sub_7FF61F24DE70(v823, v857);
        if ( v857[32] == 1 && *(_QWORD *)&v857[24] >= 8ui64 )
        {
          v23 = *(_QWORD *)v857;
          if ( (unsigned __int64)(2i64 * *(_QWORD *)&v857[24] + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(*(_QWORD *)v857 - 8i64 - *(_QWORD *)(*(_QWORD *)v857 - 8i64)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v23 = *(_QWORD *)(*(_QWORD *)v857 - 8i64);
          }
          sub_7FF61F55F4AC(v23);
        }
        v24 = *(_QWORD *)v823;
        v25 = *(_QWORD *)&v823[8];
        v26 = *(_QWORD *)&v823[16];
        v27 = *(_QWORD *)&v823[24];
        goto LABEL_20;
      }
    }
    _R15 = (volatile signed __int32 *)v886;
    goto LABEL_10;
  }
  while ( 1 )
  {
    if ( !(_BYTE)v896 )
      goto LABEL_112;
    LOBYTE(v855) = 0;
    v27 = 7i64;
    v24 = 0i64;
    v25 = 0i64;
    v26 = 0i64;
LABEL_20:
    *(_QWORD *)&v858 = v24;
    *((_QWORD *)&v858 + 1) = v25;
    *(_QWORD *)&v859 = v26;
    *((_QWORD *)&v859 + 1) = v27;
    LOBYTE(v860) = 1;
    sub_7FF61F24DE70(&v853, &v858);
    if ( (_BYTE)v860 == 1 && *((_QWORD *)&v859 + 1) >= 8ui64 )
    {
      _RCX = v858;
      __asm { rcl     dh, cl }
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v859 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v858 - 8 - *(_QWORD *)(v858 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        _RCX = *(_QWORD *)(v858 - 8);
      }
      sub_7FF61F55F4AC(_RCX);
    }
    v32 = v12;
    v912 = v854;
    v911 = v853;
    _RAX = *((_QWORD *)&v854 + 1);
    _CL = v854;
    v35 = &v911;
    if ( *((_QWORD *)&v854 + 1) >= 8ui64 )
      v35 = (__int128 *)v911;
    v36 = -1;
    if ( (_QWORD)v854 )
    {
      _R15 = (volatile signed __int32 *)((char *)v35 + 2 * v854);
      v37 = v35;
      do
      {
        *(_WORD *)v37 = sub_7FF61F842EE4(*(unsigned __int16 *)v35);
        v35 = (__int128 *)((char *)v35 + 2);
        v37 = (__int128 *)((char *)v37 + 2);
      }
      while ( v35 != (__int128 *)_R15 );
      _RAX = *((_QWORD *)&v912 + 1);
      _CL = v912;
      v12 = v32;
      if ( (_QWORD)v912 )
      {
        _RDX = &v911;
        if ( *((_QWORD *)&v912 + 1) >= 8ui64 )
          _RDX = (__int128 *)v911;
        v36 = -1;
        _R8 = 0i64;
        _R12 = (__int64)&v893;
        do
        {
          v38 = *((unsigned __int16 *)_RDX + _R8);
          v39 = g_CRC32Table_SyscallResolver[(unsigned __int8)(v38 ^ v36)] ^ (v36 >> 8) ^ 0xFEA1C0DE;
          v36 = g_CRC32Table_SyscallResolver[(v38 >> 8) ^ (unsigned __int8)v39] ^ (v39 >> 8) ^ 0xFEA1C0DE;
          ++_R8;
        }
        while ( (_QWORD)v912 != _R8 );
      }
      else
      {
        _R12 = (__int64)&v893;
      }
    }
    else
    {
      v12 = v32;
    }
    if ( ((unsigned int)v923 ^ v36) == -154407678 )
    {
      v806 = (void *)v914;
      v40 = __ROL4__((_DWORD)_RDX, v914);
      *(_QWORD *)v807.m256_f32 = v908;
      *(_OWORD *)&v807.m256_f32[2] = v880;
      *(_QWORD *)&v807.m256_f32[6] = _R14;
      _CX = v914 | (1 << ((unsigned __int8)&v807.m256_f32[2] & 0xF));
      LOWORD(v40) = (_WORD)v40 << _CX;
      v811 = v847;
      v810 = v846[2];
      v809 = v846[1];
      v808 = v846[0];
      _RDX = _byteswap_uint64((unsigned __int64)(unsigned int)__ROR4__(v40, _CX) >> 18);
      v812 = v924;
      v814 = WORD2(v898);
      LOBYTE(_CX) = v898;
      LOWORD(_RDX) = (__int16)_RAX >> 15;
      __asm { rcr     edx, cl }
      v813 = v898;
      v815 = v917;
      __asm { rcr     cx, cl }
      v818 = *(_OWORD *)&v866[32];
      v817 = *(_OWORD *)&v866[16];
      v816 = *(_OWORD *)v866;
      v819 = v12;
      _RCX = (unsigned int)v909;
      *(_DWORD *)&v820[3] = *(_DWORD *)((char *)&v909 + 3);
      *(_DWORD *)v820 = v909;
      v821 = 1;
      _R12 = 1i64;
      if ( _RAX < 8 )
        goto LABEL_101;
LABEL_97:
      v84 = v911;
      if ( 2 * _RAX + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v911 - 8 - *(_QWORD *)(v911 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v84 = *(_QWORD *)(v911 - 8);
      }
      sub_7FF61F55F4AC(v84);
      goto LABEL_101;
    }
    LOBYTE(v888) = 0;
    __asm { rcr     dx, 33h }
    LOBYTE(v855) = 0;
    __asm { rcr     ax, cl }
    v46 = 7i64;
    v47 = 0i64;
    v48 = 0i64;
    v49 = 0i64;
    if ( (v12 & 1) != 0 )
    {
      v823[32] = 0;
      v50 = 0i64;
      v51 = 0i64;
      v52 = 0i64;
      if ( (unsigned __int16)v924 < 2u )
        goto LABEL_48;
      v893 = 0i64;
      *(_QWORD *)&v894 = 0i64;
      *((_QWORD *)&v894 + 1) = 7i64;
      if ( (unsigned __int16)v924 <= 0xFu )
      {
        _R15 = (volatile signed __int32 *)v918;
        *(_QWORD *)&v894 = v918;
        sub_7FF61F8716B0(&v893, 0i64);
        *((_WORD *)&v893 + (_QWORD)_R15) = 0;
        if ( *((_QWORD *)&v894 + 1) < 8ui64 )
          goto LABEL_47;
      }
      else
      {
        sub_7FF61F220190((unsigned int)&v893, v918, 0, v918, 0);
        if ( *((_QWORD *)&v894 + 1) < 8ui64 )
        {
LABEL_47:
          sub_7FF61F871010(_R12, v917, v907);
          v51 = *((_QWORD *)&v893 + 1);
          v50 = v893;
          v46 = *((_QWORD *)&v894 + 1);
          v52 = v894;
LABEL_48:
          *(_QWORD *)v857 = v50;
          *(_QWORD *)&v857[8] = v51;
          *(_QWORD *)&v857[16] = v52;
          *(_QWORD *)&v857[24] = v46;
          v857[32] = 1;
          sub_7FF61F24DE70(v823, v857);
          if ( v857[32] == 1 && *(_QWORD *)&v857[24] >= 8ui64 )
          {
            v53 = *(_QWORD *)v857;
            if ( (unsigned __int64)(2i64 * *(_QWORD *)&v857[24] + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(*(_QWORD *)v857 - 8i64 - *(_QWORD *)(*(_QWORD *)v857 - 8i64)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v53 = *(_QWORD *)(*(_QWORD *)v857 - 8i64);
            }
            sub_7FF61F55F4AC(v53);
          }
          v47 = *(_QWORD *)v823;
          v48 = *(_QWORD *)&v823[8];
          v49 = *(_QWORD *)&v823[16];
          v46 = *(_QWORD *)&v823[24];
          goto LABEL_55;
        }
      }
      _R12 = v893;
      goto LABEL_47;
    }
LABEL_55:
    *(_QWORD *)&v858 = v47;
    *((_QWORD *)&v858 + 1) = v48;
    *(_QWORD *)&v859 = v49;
    *((_QWORD *)&v859 + 1) = v46;
    LOBYTE(v860) = 1;
    sub_7FF61F24DE70(&v853, &v858);
    if ( (_BYTE)v860 == 1 && *((_QWORD *)&v859 + 1) >= 8ui64 )
    {
      v55 = v858;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v859 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v858 - 8 - *(_QWORD *)(v858 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v55 = *(_QWORD *)(v858 - 8);
      }
      sub_7FF61F55F4AC(v55);
    }
    *(_OWORD *)&v823[16] = v854;
    *(_OWORD *)v823 = v853;
    if ( !(_QWORD)v854 )
      goto LABEL_65;
    v56 = v823;
    if ( *(_QWORD *)&v823[24] >= 8ui64 )
      v56 = *(_BYTE **)v823;
    v57 = &v56[2 * v854];
    LOWORD(v54) = 46;
    v58 = sub_7FF61F579240(v56, v57, v54);
    v59 = v58 == (_QWORD)v57;
    v60 = v58 - (_QWORD)v56;
    LOBYTE(_RDX) = v60 != -2;
    if ( ((unsigned __int8)_RDX & !v59) != 0 )
    {
      _RCX = v857;
      __asm { rcr     rdx, cl }
      LOWORD(_RDX) = (unsigned __int16)_RDX >> ((unsigned __int8)&v808 + 8 - 32);
      _RCX = &v903;
      _RDX = (_RDX >> 23) | (1i64 << ((unsigned __int8)((unsigned __int8)&v808 + 8) - 48));
      __asm { rcr     dl, cl }
      sub_7FF61F24E070(&v903, v823, 0i64, v60 >> 1);
      if ( *(_QWORD *)&v823[24] >= 8ui64 )
      {
        v89 = *(_QWORD *)v823;
        if ( (unsigned __int64)(2i64 * *(_QWORD *)&v823[24] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(*(_QWORD *)v823 - 8i64 - *(_QWORD *)(*(_QWORD *)v823 - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v89 = *(_QWORD *)(*(_QWORD *)v823 - 8i64);
        }
        sub_7FF61F55F4AC(v89);
      }
    }
    else
    {
LABEL_65:
      v904 = *(_OWORD *)&v823[16];
      v903 = *(_OWORD *)v823;
    }
    v900 = v903;
    v901 = v904;
    *(_QWORD *)&v904 = 0i64;
    *((_QWORD *)&v904 + 1) = 7i64;
    LOWORD(v903) = 0;
    v902 = 1;
    sub_7FF61F24DE70(&v886, &v900);
    if ( v902 == 1 )
    {
      if ( *((_QWORD *)&v901 + 1) >= 8ui64 )
      {
        v64 = v900;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v901 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v900 - 8 - *(_QWORD *)(v900 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v64 = *(_QWORD *)(v900 - 8);
        }
        sub_7FF61F55F4AC(v64);
      }
      *(_QWORD *)&v901 = 0i64;
      *((_QWORD *)&v901 + 1) = 7i64;
      LOWORD(v900) = 0;
    }
    if ( *((_QWORD *)&v904 + 1) >= 8ui64 )
    {
      v65 = v903;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v904 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v903 - 8 - *(_QWORD *)(v903 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v65 = *(_QWORD *)(v903 - 8);
      }
      sub_7FF61F55F4AC(v65);
    }
    *(_OWORD *)&v823[16] = v887;
    *(_OWORD *)v823 = v886;
    __asm { rcr     dl, cl }
    LODWORD(_R15) = (__int16)_R15;
    _CL = v32 | _CL;
    v68 = *((_QWORD *)&v887 + 1);
    ++_DL;
    __asm
    {
      rcl     dl, 0B3h
      rcl     r15d, cl
    }
    v70 = *((_QWORD *)&v887 + 1) >= 8ui64;
    _RCX = v886;
    _R15 = (volatile signed __int32 *)v823;
    if ( *((_QWORD *)&v887 + 1) >= 8ui64 )
      _R15 = *(volatile signed __int32 **)v823;
    v71 = -1;
    if ( (_QWORD)v887 )
    {
      v72 = 2 * v887;
      v73 = 0i64;
      do
      {
        *(_WORD *)((char *)_R15 + v73) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)_R15 + v73));
        v73 += 2i64;
      }
      while ( v72 != v73 );
      _RCX = *(_QWORD *)v823;
      LODWORD(_R8) = *(_DWORD *)&v823[16];
      v68 = *(_QWORD *)&v823[24];
      v70 = *(_QWORD *)&v823[24] >= 8ui64;
      if ( *(_QWORD *)&v823[16] )
      {
        v74 = v823;
        if ( *(_QWORD *)&v823[24] >= 8ui64 )
          v74 = *(_BYTE **)v823;
        v71 = -1;
        v75 = 0i64;
        _R15 = g_CRC32Table_SyscallResolver;
        do
        {
          v76 = *(unsigned __int16 *)&v74[2 * v75];
          v77 = g_CRC32Table_SyscallResolver[(unsigned __int8)(v76 ^ v71)] ^ (v71 >> 8) ^ 0xFEA1C0DE;
          v71 = g_CRC32Table_SyscallResolver[(v76 >> 8) ^ (unsigned __int8)v77] ^ (v77 >> 8) ^ 0xFEA1C0DE;
          ++v75;
        }
        while ( *(_QWORD *)&v823[16] != v75 );
      }
      v12 = v32;
    }
    _R12 = 0i64;
    if ( ((unsigned int)v923 ^ v71) == -154407678 )
    {
      v806 = (void *)v914;
      *(_QWORD *)v807.m256_f32 = v908;
      _R12 = 1;
      *(_OWORD *)&v807.m256_f32[2] = v880;
      __asm { rcl     r12b, cl }
      *(_QWORD *)&v807.m256_f32[6] = _R14;
      _R8 = __ROL1__((_BYTE)_R15, 177);
      __asm { rcl     r8b, cl }
      v811 = v847;
      _R12 = _R8;
      v810 = v846[2];
      __asm { rcr     r12b, cl }
      v809 = v846[1];
      v808 = v846[0];
      v812 = v924;
      v814 = WORD2(v898);
      v813 = v898;
      v815 = v917;
      v818 = *(_OWORD *)&v866[32];
      v817 = *(_OWORD *)&v866[16];
      v816 = *(_OWORD *)v866;
      v819 = v12;
      LODWORD(_R8) = v909;
      *(_DWORD *)&v820[3] = *(_DWORD *)((char *)&v909 + 3);
      *(_DWORD *)v820 = v909;
      v821 = 1;
      _R12 = 1i64;
    }
    if ( v70 )
    {
      if ( (unsigned __int64)(2 * v68 + 2) >= 0x1000 )
      {
        if ( _RCX - 8 - *(_QWORD *)(_RCX - 8) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        _RCX = *(_QWORD *)(_RCX - 8);
      }
      sub_7FF61F55F4AC(_RCX);
    }
    _RAX = *((_QWORD *)&v912 + 1);
    if ( *((_QWORD *)&v912 + 1) >= 8ui64 )
      goto LABEL_97;
LABEL_101:
    if ( (_DWORD)_R12 )
      break;
    _R12 = (__int64)&v893;
    if ( (v12 & 1) != 0 )
    {
      v880 = *((_OWORD *)_R14 - 1);
      v10 = (__int64 *)*_R14;
      v846[1] = *(_OWORD *)(_R14 + 3);
      v846[2] = *(_OWORD *)(_R14 + 5);
      v847 = *(_OWORD *)(_R14 + 7);
      v846[0] = *(_OWORD *)(_R14 + 1);
      v11 = *((unsigned __int16 *)_R14 + 36);
      WORD2(v898) = *((_WORD *)_R14 + 39);
      __asm { rcl     ch, cl }
      LODWORD(v898) = *(_DWORD *)((char *)_R14 + 74);
      _RCX = _R14[10];
      v917 = _RCX;
      *(_OWORD *)&v866[16] = *(_OWORD *)(_R14 + 13);
      *(_OWORD *)&v866[32] = *(_OWORD *)(_R14 + 15);
      *(_OWORD *)v866 = *(_OWORD *)(_R14 + 11);
      v9 = (volatile signed __int32 *)_R14;
      goto LABEL_3;
    }
  }
  v90 = 0;
LABEL_114:
  if ( v845 )
    sub_7FF61F265873(0i64);
  if ( v90 )
  {
    v91 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v91 + 8) = 32;
    *(_DWORD *)(v91 + 16) = 1780122670;
    *(_WORD *)(v91 + 20) = 280;
    *(_QWORD *)v91 = &unk_7FF61F98AEE0;
    v829[8] = 32;
    *(_QWORD *)v829 = &unk_7FF61F98AEF0;
    v829[16] = 0;
    *(_QWORD *)&v829[24] = v91;
    v92 = sub_7FF61F24DD60(v846, v829);
    v93 = *(_OWORD *)((char *)v846 + 8);
    v96 = v647 + (unsigned __int16)((unsigned __int16)&v808 + 8);
    v647 = v94 < v96;
    _CX = v94 - v96;
    v97 = *(_OWORD *)((char *)&v846[1] + 8);
    ++BYTE1(v92);
    __asm { rcr     ch, 0ADh }
    HIBYTE(_CX) = v647 + v92 != -605964300;
    *(_OWORD *)((char *)&v846[1] + 8) = 0i64;
    *(_OWORD *)((char *)v846 + 8) = 0i64;
    *(_OWORD *)v807.m256_f32 = v93;
    _CX -= 22551;
    LOBYTE(_CX) = _CX - (_BYTE)_R15;
    *(_OWORD *)&v807.m256_f32[4] = v97;
    v806 = &unk_7FF61F98AF00;
    v821 = 0;
    _RAX = &unk_7FF61F98AA68;
    _BitScanReverse(&_CX, _CX);
    *(_QWORD *)&v846[0] = &unk_7FF61F98AA68;
    __asm { rcr     eax, cl }
    _RCX = *(_QWORD *)&v829[24];
    *(_QWORD *)v829 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v829[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v829[24])(*(_QWORD *)&v829[24], 1i64);
    goto LABEL_660;
  }
  if ( (v821 & 1) == 0 )
    goto LABEL_660;
  if ( byte_7FF61FA5BBBC == 1 )
  {
    v99 = g_SSN_InternalMap0_ACTIVE;
    v100 = 257914165 * *(_DWORD *)off_7FF61FA4CE88(0x63514F45C1127E91i64, 0x3ED1151A3413E793i64, v846) % 0x1Fu;
    v101 = (1250697582 << v100) | (0x254610B7u >> ~v100);
    v102 = 103459075 * *(_DWORD *)off_7FF61FA4CE88(0x60E08BDBB719DED3i64, 0x6951F70A495B76ABi64, v846);
    LOBYTE(_R14) = (char)_R14 >> v102;
    __asm { rcl     r14d, 8 }
    v104 = (v99 ^ (v101 - 238453873)) + v101 + v102;
    v105 = 75008865 - v101;
    v106 = (75008865 - v101) % 0xA;
    v107 = v106 - 7;
    if ( v106 < 7 )
      v107 = v106 + 3;
    v108 = (*((__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v107 + 101))(v104, v105, v846);
    v109 = (_DWORD *)off_7FF61FA4CEB0(0xC1A0C81007A8C16Cui64, 0x79533D0A5572197Fi64, v846);
    LOBYTE(v110) = v110 & 0x19;
    LOWORD(_R9D) = __ROR2__(v110, 97 - v101);
    LOBYTE(_R9D) = (unsigned __int8)&unk_7FF61FA4CAD8 + _R9D;
    _CL = v105 % 0x1F + 1;
    __asm { rcl     r9d, cl }
    v114 = v108 >> _CL;
    HIWORD(v115) = (v105 % 0x1F) >> 16;
    v116 = v108 << ~(v105 % 0x1F);
    v117 = 2001147705 * *v109;
    _BitScanReverse(&_EDX, v117);
    LOWORD(v115) = (_WORD)v109;
    v119 = v114 | v116;
    v120 = v101 + v117;
    BYTE1(_EDX) = (unsigned __int16)(__PAIR64__(_EDX, v115) >> 22) >> 8;
    __asm { rcl     dh, 83h }
    _RCX = v120 % 0xA;
    v121 = _RCX - 7;
    v122 = _RCX + 3;
    v647 = (unsigned int)_RCX < 7;
    LOWORD(_RCX) = (!__CFADD__(v120 / 0xA, v120 / 0xA) && 2 * (v120 / 0xA) != 0) << 6;
    if ( !v647 )
      v122 = v121;
    __asm { rcr     rcx, 31h }
    v125 = v120 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + (unsigned int)(v122 + 101)))(
                    v119,
                    v120,
                    v829);
    LOBYTE(_R9) = __ROR1__(v127, v126);
    _R8D = v129 | (1 << v125);
    __asm { rcl     r9w, 0BAh }
    _R12 = 2 * ((-455266169 - v101) / 0xA);
    __asm { rcr     r8w, 3Bh }
    v131 = (-455266169 - v101) % 0xA - 7;
    if ( (-455266169 - v101) % 0xA < 7 )
      v131 = (-455266169 - v101) % 0xA + 3;
    v132 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v131 + 101))(
             v125,
             -455266169 - v101,
             v846)
         - (-455266169
          - v101);
    if ( v132 )
    {
      LODWORD(v915) = v132;
      _R13 = 0i64;
      if ( byte_7FF61FA5BBC4 == 1 )
        goto LABEL_305;
      goto LABEL_309;
    }
  }
  LODWORD(v133) = g_XorPtr_ntdll_ZwOpenSection;
  if ( g_XorPtr_ntdll_ZwOpenSection )
  {
    _R13 = g_XorPtr_ntdll_ZwOpenSection ^ 0x57B13D1AE8C91977i64;
    goto LABEL_304;
  }
  v134 = NtCurrentPeb()->Ldr;
  v135 = v134->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v857, &v135[-1], 152i64);
  sub_7FF61F871010(&v853, &v134->InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v846[0] + 1) = v135;
  sub_7FF61F871010(&v846[1], v857, 152i64);
  v848 = 1;
  p_InMemoryOrderModuleList = &v134->InMemoryOrderModuleList;
  sub_7FF61F871010(v850, &v853, 152i64);
  v851 = 1;
  __asm { rcr     edx, 10h }
  v852[0] = 0;
  sub_7FF620296498(0i64, v852, 0i64);
  sub_7FF61F871010(v829, v846, 352i64);
  v845 = v852[0];
  LOWORD(v133) = v133 & ~(1 << (v852[0] & 0xF));
  v865 = *(_QWORD *)v829;
  v138 = *(_QWORD *)&v829[8];
  v918 = *(_QWORD *)&v829[24];
  v914 = *(_QWORD *)&v829[16];
  v133 = (unsigned int)v133;
  v916 = *(_QWORD *)&v829[32];
  __asm { rcl     eax, cl }
  v846[0] = v830;
  LOWORD(v133) = (unsigned __int16)v133 >> 4;
  v141 = (char)v135;
  if ( __SETP__(v133, 0) )
    v141 = 0;
  v846[1] = v831;
  _CL = v141;
  _BitScanReverse(&_R15, _byteswap_uint64(v133));
  v846[2] = v832;
  __asm { rcl     r15b, 0B6h }
  _R12 = 0;
  v847 = v833;
  v145 = (unsigned __int8 *)v834;
  v925 = v835;
  v926 = v836;
  _CL ^= 2u;
  v923 = v837;
  __asm { rcl     r12b, cl }
  *(_OWORD *)&v857[32] = v840;
  *(_OWORD *)&v857[16] = v839;
  *(_OWORD *)v857 = v838;
  v147 = v841;
  _CL = v842[3];
  *(int *)((char *)v921 + 3) = *(_DWORD *)&v842[3];
  _BH = v842[1];
  v921[0] = *(_DWORD *)v842;
  v150 = v843;
  __asm { rcr     bh, cl }
  _CL = v844;
  _R12 = (__int64)&v909;
  v917 = v843;
  LOBYTE(v884) = v844;
  while ( 2 )
  {
    v924 = v138;
    _BL = (char)v145;
    __asm { rcr     bl, cl }
    LOBYTE(v908) = _CL & (v138 != v150);
    v896 = (unsigned __int16)v145;
    v155 = (unsigned __int16)v145 >> 1;
    v883 = (unsigned __int16)v145 & 0xFFFE;
LABEL_136:
    if ( (v147 & 1) != 0 )
    {
      if ( v924 == v917 )
        goto LABEL_249;
      v895 = 0;
      LOBYTE(v855) = 0;
      if ( (unsigned __int16)v145 >= 2u )
      {
        v903 = 0i64;
        *(_QWORD *)&v904 = 0i64;
        *((_QWORD *)&v904 + 1) = 7i64;
        if ( (unsigned __int16)v145 <= 0xFu )
        {
          *(_QWORD *)&v904 = (unsigned __int16)v145 >> 1;
          sub_7FF61F8716B0(&v903, 0i64);
          *((_WORD *)&v903 + v155) = 0;
        }
        else
        {
          sub_7FF61F220190(
            (unsigned int)&v903,
            (unsigned __int16)v145 >> 1,
            (_DWORD)v137,
            (unsigned __int16)v145 >> 1,
            0);
        }
        v164 = &v903;
        if ( *((_QWORD *)&v904 + 1) >= 8ui64 )
          v164 = (__int128 *)v903;
        sub_7FF61F871010(v164, v923, v896);
        v158 = *((_QWORD *)&v903 + 1);
        v159 = v903;
        v156 = *((_QWORD *)&v904 + 1);
        v157 = v904;
      }
      else
      {
        v156 = 7i64;
        v157 = 0i64;
        v158 = 0i64;
        v159 = 0i64;
      }
      *(_QWORD *)&v900 = v159;
      *((_QWORD *)&v900 + 1) = v158;
      *(_QWORD *)&v901 = v157;
      *((_QWORD *)&v901 + 1) = v156;
      v902 = 1;
      sub_7FF61F24DE70(&v853, &v900);
      if ( v902 == 1 && *((_QWORD *)&v901 + 1) >= 8ui64 )
      {
        v165 = v900;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v901 + 1) + 2) >= 0x1000 )
        {
          _RCX = v900 - 8 - *(_QWORD *)(v900 - 8);
          if ( _RCX >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          __asm { rcr     ch, cl }
          v165 = *(_QWORD *)(v900 - 8);
        }
        sub_7FF61F55F4AC(v165);
      }
      v162 = *((_QWORD *)&v853 + 1);
      v163 = v853;
      v160 = *((_QWORD *)&v854 + 1);
      v161 = v854;
    }
    else
    {
      if ( !(_BYTE)v908 )
      {
LABEL_249:
        LOBYTE(v145) = 1;
        goto LABEL_251;
      }
      v895 = 0;
      v160 = 7i64;
      v161 = 0i64;
      v162 = 0i64;
      v163 = 0i64;
    }
    *(_QWORD *)&v911 = v163;
    *((_QWORD *)&v911 + 1) = v162;
    *(_QWORD *)&v912 = v161;
    *((_QWORD *)&v912 + 1) = v160;
    v913 = 1;
    sub_7FF61F24DE70(&v893, &v911);
    if ( v913 == 1 && *((_QWORD *)&v912 + 1) >= 8ui64 )
    {
      v169 = v911;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v912 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v911 - 8 - *(_QWORD *)(v911 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v169 = *(_QWORD *)(v911 - 8);
      }
      sub_7FF61F55F4AC(v169);
    }
    v899 = v894;
    v898 = v893;
    v170 = &v898;
    if ( *((_QWORD *)&v894 + 1) >= 8ui64 )
      v170 = (__int128 *)v898;
    if ( (_QWORD)v894 )
    {
      v171 = (__int128 *)((char *)v170 + 2 * v894);
      _R12 = v170;
      do
      {
        *(_WORD *)_R12 = sub_7FF61F842EE4(*(unsigned __int16 *)v170);
        v170 = (__int128 *)((char *)v170 + 2);
        _R12 = (__int128 *)((char *)_R12 + 2);
      }
      while ( v170 != v171 );
      _ECX = v899;
      __asm { rcl     r12b, 96h }
      _R12 = (__int64)&v909;
      if ( (_QWORD)v899 )
      {
        v177 = *((_QWORD *)&v899 + 1);
        _DL = ~v173;
        __asm { rcr     dl, cl }
        v180 = &v898;
        if ( *((_QWORD *)&v899 + 1) >= 8ui64 )
          v180 = (__int128 *)v898;
        LODWORD(v137) = -1;
        v181 = 0i64;
        LODWORD(v175) = v175 ^ 0x20000;
        _R10 = ~_byteswap_ushort(v174 + 1);
        __asm { rcl     r10b, 0AFh }
        _R11 = -v175;
        __asm { rcl     r11w, 0Ah }
        do
        {
          _R10D = *((unsigned __int16 *)v180 + v181);
          v185 = g_CRC32Table_SyscallResolver[(unsigned __int8)(_R10D ^ (unsigned __int8)v137)] ^ ((unsigned int)v137 >> 8) ^ 0xFEA1C0DE;
          _R10D >>= 8;
          v186 = _R10D ^ (unsigned __int8)v185;
          __asm { rcr     r10b, cl }
          v187 = g_CRC32Table_SyscallResolver[v186] ^ (v185 >> 8);
          LODWORD(v137) = v187 ^ 0xFEA1C0DE;
          ++v181;
        }
        while ( (_QWORD)v899 != v181 );
        if ( v187 == 656884054 )
        {
          v861 = v847;
          v860 = v846[2];
          v859 = v846[1];
          v858 = v846[0];
          v919 = v925;
          v920 = v926;
          v886 = *(_OWORD *)v857;
          v887 = *(_OWORD *)&v857[16];
          v888 = *(_OWORD *)&v857[32];
          *(_DWORD *)((char *)v922 + 3) = *(int *)((char *)v921 + 3);
          v922[0] = v921[0];
          v188 = 1;
          v915 = v916;
          v897 = v918;
          v890 = v914;
          v891 = v924;
          LOWORD(v889) = (_WORD)v145;
          v907 = (__int64)v923;
          if ( *((_QWORD *)&v899 + 1) < 8ui64 )
            goto LABEL_244;
          goto LABEL_240;
        }
      }
    }
    v905 = 0;
    v895 = 0;
    if ( (v147 & 1) == 0 )
    {
      v193 = 7i64;
      v194 = 0i64;
      v195 = 0i64;
      v196 = 0i64;
      goto LABEL_189;
    }
    LOBYTE(v855) = 0;
    if ( (unsigned __int16)v145 >= 2u )
    {
      v909 = 0i64;
      *(_QWORD *)&v910 = 0i64;
      *((_QWORD *)&v910 + 1) = 7i64;
      if ( (unsigned __int16)v145 <= 0xFu )
      {
        *(_QWORD *)&v910 = (unsigned __int16)v145 >> 1;
        _ECX = _ECX & ~(1 << (char)&v909);
        __asm { rcr     cl, 23h }
        sub_7FF61F8716B0(&v909, 0i64);
        *((_WORD *)&v909 + v155) = 0;
        if ( *((_QWORD *)&v910 + 1) < 8ui64 )
          goto LABEL_181;
      }
      else
      {
        sub_7FF61F220190((unsigned int)&v909, (unsigned __int16)v145 >> 1, (_DWORD)v137, (unsigned __int16)v145 >> 1, 0);
        if ( *((_QWORD *)&v910 + 1) < 8ui64 )
        {
LABEL_181:
          sub_7FF61F871010(_R12, v923, v896);
          v191 = *((_QWORD *)&v909 + 1);
          v192 = v909;
          v189 = *((_QWORD *)&v910 + 1);
          v190 = v910;
          goto LABEL_182;
        }
      }
      _R12 = v909;
      goto LABEL_181;
    }
    v189 = 7i64;
    v190 = 0i64;
    v191 = 0i64;
    v192 = 0i64;
LABEL_182:
    *(_QWORD *)&v900 = v192;
    *((_QWORD *)&v900 + 1) = v191;
    *(_QWORD *)&v901 = v190;
    *((_QWORD *)&v901 + 1) = v189;
    v902 = 1;
    sub_7FF61F24DE70(&v853, &v900);
    if ( v902 == 1 && *((_QWORD *)&v901 + 1) >= 8ui64 )
    {
      v197 = v900;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v901 + 1) + 2) >= 0x1000 )
      {
        _RCX = v900 - 8 - *(_QWORD *)(v900 - 8);
        if ( _RCX >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        __asm { rcl     cx, 17h }
        v197 = *(_QWORD *)(v900 - 8);
      }
      sub_7FF61F55F4AC(v197);
    }
    v196 = v853;
    __rdtsc();
    v195 = *((_QWORD *)&v853 + 1);
    v193 = *((_QWORD *)&v854 + 1);
    v194 = v854;
LABEL_189:
    *(_QWORD *)&v911 = v196;
    *((_QWORD *)&v911 + 1) = v195;
    *(_QWORD *)&v912 = v194;
    *((_QWORD *)&v912 + 1) = v193;
    v913 = 1;
    sub_7FF61F24DE70(&v893, &v911);
    if ( v913 == 1 && *((_QWORD *)&v912 + 1) >= 8ui64 )
    {
      v201 = v911;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v912 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v911 - 8 - *(_QWORD *)(v911 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v201 = *(_QWORD *)(v911 - 8);
      }
      sub_7FF61F55F4AC(v201);
    }
    v854 = v894;
    v853 = v893;
    if ( !(_QWORD)v894 )
      goto LABEL_199;
    v202 = &v853;
    if ( *((_QWORD *)&v854 + 1) >= 8ui64 )
      v202 = (__int128 *)v853;
    _R12 = (__int64)v202 + 2 * v894;
    LOWORD(v200) = 46;
    v203 = sub_7FF61F579240(v202, _R12, v200);
    v205 = v203 != _R12;
    v206 = v203 - (_QWORD)v202;
    if ( v206 != -2 && v205 )
    {
      _R9 = v204 ^ 0x40000;
      _RCX = &v900;
      LOWORD(_R9) = _R9 ^ 0x8E1A;
      __asm { rcr     rcx, cl }
      _RCX = &v862;
      LODWORD(_R9) = __ROL8__(_R9, 8);
      __asm { rcr     r9d, cl }
      sub_7FF61F24E070(&v862, &v853, 0i64, v206 >> 1);
      if ( *((_QWORD *)&v854 + 1) >= 8ui64 )
      {
        v230 = v853;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v854 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v853 - 8 - *(_QWORD *)(v853 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v230 = *(_QWORD *)(v853 - 8);
        }
        sub_7FF61F55F4AC(v230);
      }
    }
    else
    {
LABEL_199:
      v863 = v854;
      v862 = v853;
    }
    v880 = v862;
    v881 = v863;
    *(_QWORD *)&v863 = 0i64;
    *((_QWORD *)&v863 + 1) = 7i64;
    LOWORD(v862) = 0;
    v882 = 1;
    sub_7FF61F24DE70(&v903, &v880);
    if ( v882 == 1 )
    {
      _EAX = DWORD2(v881);
      if ( *((_QWORD *)&v881 + 1) >= 8ui64 )
      {
        v209 = v880;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v881 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v880 - 8 - *(_QWORD *)(v880 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v209 = *(_QWORD *)(v880 - 8);
        }
        _EAX = sub_7FF61F55F4AC(v209);
      }
      *(_QWORD *)&v881 = 0i64;
      __asm { rcr     eax, cl }
      *((_QWORD *)&v881 + 1) = 7i64;
      LOWORD(v880) = 0;
    }
    if ( *((_QWORD *)&v863 + 1) >= 8ui64 )
    {
      v211 = v862;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v863 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v862 - 8 - *(_QWORD *)(v862 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v211 = *(_QWORD *)(v862 - 8);
      }
      sub_7FF61F55F4AC(v211);
    }
    __asm { rcl     r12b, 33h }
    v854 = v904;
    v853 = v903;
    v213 = *((_QWORD *)&v904 + 1);
    v214 = v903;
    v215 = &v853;
    if ( *((_QWORD *)&v904 + 1) >= 8ui64 )
      v215 = (__int128 *)v853;
    if ( (_QWORD)v904 )
    {
      v216 = 2 * v904;
      _R15 = 0i64;
      do
      {
        *(_WORD *)((char *)v215 + _R15) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v215 + _R15));
        _R15 += 2i64;
      }
      while ( v216 != _R15 );
      v214 = v853;
      v213 = *((_QWORD *)&v854 + 1);
      _R12 = (__int64)&v909;
      if ( (_QWORD)v854 )
      {
        v137 = &v853;
        if ( *((_QWORD *)&v854 + 1) >= 8ui64 )
          v137 = (__int128 *)v853;
        v219 = -1;
        _R11 = __ROR4__(v218, 58);
        v221 = 0i64;
        __asm { rcl     r11b, 3 }
        do
        {
          v222 = *((unsigned __int16 *)v137 + v221);
          v223 = g_CRC32Table_SyscallResolver[(unsigned __int8)(v222 ^ v219)] ^ (v219 >> 8) ^ 0xFEA1C0DE;
          v224 = g_CRC32Table_SyscallResolver[(v222 >> 8) ^ (unsigned __int8)v223] ^ (v223 >> 8);
          v219 = v224 ^ 0xFEA1C0DE;
          ++v221;
        }
        while ( (_QWORD)v854 != v221 );
        if ( v224 == 656884054 )
        {
          v861 = v847;
          v860 = v846[2];
          v859 = v846[1];
          v858 = v846[0];
          v919 = v925;
          v920 = v926;
          v886 = *(_OWORD *)v857;
          v887 = *(_OWORD *)&v857[16];
          v888 = *(_OWORD *)&v857[32];
          LODWORD(v137) = *(int *)((char *)v921 + 3);
          *(_DWORD *)((char *)v922 + 3) = *(int *)((char *)v921 + 3);
          v922[0] = v921[0];
          v188 = 1;
          HIWORD(_EDX) = WORD1(v923);
          v907 = (__int64)v923;
          LOWORD(v889) = (_WORD)v145;
          LOWORD(_EDX) = __ROR2__((_WORD)v923, 159);
          __asm { rcr     edx, 0A7h }
          v891 = v924;
          v890 = v914;
          v897 = v918;
          v915 = v916;
          if ( *((_QWORD *)&v854 + 1) <= 7ui64 )
            goto LABEL_239;
        }
        else
        {
          v188 = 0;
          if ( *((_QWORD *)&v854 + 1) < 8ui64 )
            goto LABEL_239;
        }
LABEL_235:
        if ( (unsigned __int64)(2 * v213 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v214 - 8 - *(_QWORD *)(v214 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v214 = *(_QWORD *)(v214 - 8);
        }
        sub_7FF61F55F4AC(v214);
      }
      else
      {
        v188 = 0;
        __asm { rcl     r15d, 0BCh }
        if ( *((_QWORD *)&v854 + 1) > 7ui64 )
          goto LABEL_235;
      }
    }
    else
    {
      v188 = 0;
      _R12 = (__int64)&v909;
      if ( *((_QWORD *)&v904 + 1) > 7ui64 )
        goto LABEL_235;
    }
LABEL_239:
    v177 = *((_QWORD *)&v899 + 1);
    if ( *((_QWORD *)&v899 + 1) < 8ui64 )
      goto LABEL_244;
LABEL_240:
    v232 = v898;
    if ( (unsigned __int64)(2 * v177 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v898 - 8 - *(_QWORD *)(v898 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v232 = *(_QWORD *)(v898 - 8);
    }
    sub_7FF61F55F4AC(v232);
LABEL_244:
    if ( !v188 )
    {
      if ( (v147 & 1) != 0 )
      {
        v138 = v916;
        v914 = *(_QWORD *)(v916 - 16);
        v918 = *(_QWORD *)(v916 - 8);
        v234 = *(_QWORD *)v916;
        v847 = *(_OWORD *)(v916 + 56);
        v846[2] = *(_OWORD *)(v916 + 40);
        v846[1] = *(_OWORD *)(v916 + 24);
        v846[0] = *(_OWORD *)(v916 + 8);
        v145 = (unsigned __int8 *)*(unsigned __int16 *)(v916 + 72);
        v926 = *(_WORD *)(v916 + 78);
        v925 = *(_DWORD *)(v916 + 74);
        v923 = *(volatile signed __int32 **)(v916 + 80);
        *(_OWORD *)&v857[16] = *(_OWORD *)(v916 + 104);
        *(_OWORD *)&v857[32] = *(_OWORD *)(v916 + 120);
        *(_OWORD *)v857 = *(_OWORD *)(v916 + 88);
        v916 = v234;
        v150 = v917;
        _CL = v884;
        continue;
      }
      goto LABEL_136;
    }
    break;
  }
  v145 = 0i64;
LABEL_251:
  v235 = v907;
  v236 = v915;
  if ( v845 )
    ((void (__fastcall *)(_QWORD))loc_7FF6203296D5)(0i64);
  if ( (_BYTE)v145 )
  {
    v237 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v237 + 8) = 32;
    *(_DWORD *)(v237 + 16) = 1780122670;
    *(_WORD *)(v237 + 20) = 280;
    *(_QWORD *)v237 = &unk_7FF61F98AEE0;
    v829[8] = 32;
    *(_QWORD *)v829 = &unk_7FF61F98AEF0;
    v829[16] = 0;
    *(_QWORD *)&v829[24] = v237;
    sub_7FF61F24DD60(v846, v829);
    v238 = (__int64 *)*((_QWORD *)&v846[1] + 1);
    v239 = *(_QWORD *)&v846[2];
    *(_OWORD *)((char *)&v846[1] + 8) = 0i64;
    v240 = *((_QWORD *)&v846[0] + 1);
    v241 = *(__int64 **)&v846[1];
    *(_OWORD *)((char *)v846 + 8) = 0i64;
    *(_QWORD *)&v846[0] = &unk_7FF61F98AA68;
    *(_QWORD *)v829 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v829[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v829[24])(*(_QWORD *)&v829[24], 1i64);
    v879 = 0;
    *(_QWORD *)&v866[8] = v240;
    *(_QWORD *)&v866[16] = v241;
    *(_QWORD *)&v866[24] = v238;
    *(_QWORD *)v866 = &unk_7FF61F98AF00;
    *(_QWORD *)&v866[32] = v239;
    v242 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v242 + 8) = 1;
    _BitScanForward(&_CX, v243);
    *(_DWORD *)(v242 + 16) = 1273154644;
    *(_WORD *)(v242 + 20) = 21;
    LOBYTE(_CX) = (unsigned __int8)((unsigned __int8)&v909 + v647 + _CX) >> 7;
    __asm { rcl     cx, 22h }
    *(_QWORD *)v242 = &unk_7FF61F98AA70;
    *(_QWORD *)&v846[0] = v242;
    if ( v241 == v238 )
    {
      sub_7FF61F225570(&v866[8], v241, v846);
    }
    else
    {
      *(_QWORD *)&v846[0] = 0i64;
      *v241 = v242;
      *(_QWORD *)&v866[16] += 8i64;
    }
    if ( *(_QWORD *)&v846[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v846[0])(*(_QWORD *)&v846[0], 1i64);
    v145 = *(unsigned __int8 **)&v866[24];
    v235 = *(_QWORD *)&v866[8];
    _R12 = *(_QWORD *)&v866[16];
    goto LABEL_293;
  }
  v879 = 1;
  *(_QWORD *)v866 = v865;
  *(_QWORD *)&v866[8] = v891;
  *(_QWORD *)&v866[16] = v890;
  *(_QWORD *)&v866[24] = v897;
  *(_QWORD *)&v866[32] = v236;
  *(_OWORD *)&v866[40] = v858;
  v867 = v859;
  v868 = v860;
  __rdtsc();
  v869 = v861;
  v870 = v889;
  v871 = v919;
  v872 = v920;
  v873 = v235;
  v874 = v886;
  v875 = v887;
  v876 = v888;
  v877 = v147;
  *(_DWORD *)v878 = v922[0];
  *(_DWORD *)&v878[3] = *(_DWORD *)((char *)v922 + 3);
  sub_7FF61F871010(v823, v866, 176i64);
  if ( v825 != 1
    || (v235 = v824) == 0
    || *(_WORD *)v824 != 23117
    || (v245 = *(int *)(v824 + 60), *(_DWORD *)(v824 + v245) != 17744)
    || (v246 = v245 + v824, v247 = *(unsigned __int16 *)(v246 + 24), v247 != 267) && v247 != 523 )
  {
    v254 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v254 + 8) = 1;
    *(_DWORD *)(v254 + 16) = 1780122670;
    *(_WORD *)(v254 + 20) = 49;
    *(_QWORD *)v254 = &unk_7FF61F98AA70;
    v857[8] = 32;
    *(_QWORD *)v857 = &unk_7FF61F98AEF0;
    v857[16] = 1;
    *(_QWORD *)&v857[24] = v254;
    sub_7FF61F24DD60(v866, v857);
    v256 = *(_OWORD *)&v866[8];
    v257 = *(_OWORD *)&v866[24];
    memset(&v866[8], 0, 32);
    *(_OWORD *)&v829[8] = v256;
    *(_OWORD *)&v829[24] = v257;
    *(_QWORD *)v829 = &unk_7FF61F98AF00;
    LOBYTE(v830) = 0;
    *(_QWORD *)v866 = &unk_7FF61F98AA68;
    v258 = *(void (__fastcall ****)(_QWORD, __int64))&v857[24];
    *(_QWORD *)v857 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v857[24] )
      goto LABEL_269;
LABEL_268:
    (**v258)(v258, 1i64);
    goto LABEL_269;
  }
  _EBX = ~__ROR4__(v236, 50);
  __asm { rcl     bl, 2Ah }
  v249 = 16 * (unsigned int)((unsigned __int16)v247 != 267);
  v250 = *(unsigned int *)(v249 + v246 + 120);
  if ( !*(_DWORD *)(v249 + v246 + 120) || (v251 = *(unsigned int *)(v824 + v250 + 24), !*(_DWORD *)(v824 + v250 + 24)) )
  {
LABEL_1025:
    v789 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v789 + 8) = 32;
    *(_DWORD *)(v789 + 16) = 1780122670;
    *(_WORD *)(v789 + 20) = 66;
    *(_QWORD *)v789 = &unk_7FF61F98AEE0;
    BYTE8(v853) = 32;
    *(_QWORD *)&v853 = &unk_7FF61F98AEF0;
    LOBYTE(v854) = 0;
    *((_QWORD *)&v854 + 1) = v789;
    sub_7FF61F24DD60(v857, &v853);
    v790 = *(_OWORD *)&v857[8];
    v791 = *(_OWORD *)&v857[24];
    memset(&v857[8], 0, 32);
    *(_QWORD *)v866 = &unk_7FF61F98AF00;
    memset(&v866[8], 0, 32);
    *(_OWORD *)&v829[8] = v790;
    *(_OWORD *)&v829[24] = v791;
    *(_QWORD *)v829 = &unk_7FF61F98AF00;
    LOBYTE(v830) = 0;
    sub_7FF61F289F10(v866);
    sub_7FF61F21FAE0(v857);
    *(_QWORD *)&v853 = &unk_7FF61F98AEF0;
    v258 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v854 + 1);
    if ( !*((_QWORD *)&v854 + 1) )
      goto LABEL_269;
    goto LABEL_268;
  }
  v252 = v249 + v246 + 120;
  v253 = v824 + *(unsigned int *)(v824 + v250 + 32);
  _R12 = 0i64;
  while ( 1 )
  {
    v145 = (unsigned __int8 *)*(unsigned int *)(v253 + 4 * _R12);
    if ( *(_DWORD *)(v253 + 4 * _R12) )
    {
      v145 += v235;
      v770 = sub_7FF61F871C40(v145);
      if ( v770 )
      {
        v771 = -1;
        if ( v770 != 1 )
        {
          __asm { rcr     r8d, 0B0h }
          _RDX = v770 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v773 = *v145;
            v774 = v773 ^ (unsigned int)(unsigned __int8)v771;
            _R8D = (unsigned __int8)((char)v773 >> v771);
            _ECX = v771 >> 8;
            __asm { rcr     r8d, cl }
            v778 = g_CRC32Table_SyscallResolver[v774] ^ _ECX ^ 0xFEA1C0DE;
            LODWORD(_R8) = g_CRC32Table_SyscallResolver[v145[1] ^ (unsigned __int8)v778] ^ (v778 >> 8);
            v771 = _R8 ^ 0xFEA1C0DE;
            v145 += 2;
            _RDX -= 2i64;
          }
          while ( _RDX );
        }
        if ( (v770 & 1) != 0 )
        {
          _RDX = *v145 ^ (unsigned int)(unsigned __int8)v771;
          LODWORD(_R8) = g_CRC32Table_SyscallResolver[_RDX] ^ (v771 >> 8);
        }
        if ( (_DWORD)_R8 == 1908661485 )
          break;
      }
    }
    if ( ++_R12 == v251 )
      goto LABEL_1025;
  }
  if ( (unsigned int)v251 <= (unsigned int)_R12 )
  {
LABEL_1040:
    v235 = 0i64;
    goto LABEL_1059;
  }
  BYTE1(_RDX) = BYTE1(_R12);
  v802 = *(unsigned int *)(*(unsigned int *)(v235 + v250 + 28)
                         + v235
                         + 4i64
                         * *(unsigned __int16 *)(*(unsigned int *)(v235 + v250 + 36) + v235 + 2i64 * (unsigned int)_R12));
  if ( (unsigned int)v802 >= (unsigned int)v250 )
  {
    if ( (unsigned int)v802 >= (int)v250 + *(_DWORD *)(v252 + 4) )
      goto LABEL_1058;
    *(_QWORD *)v866 = v235;
    *(_QWORD *)&v866[8] = v252;
    v866[16] = 0;
    *(_DWORD *)&v866[20] = _R12;
    sub_7FF61F24E4F0(v823, v829, v866);
  }
  else
  {
    if ( !(_DWORD)v802 )
      goto LABEL_1040;
LABEL_1058:
    v235 += v802;
LABEL_1059:
    *(_QWORD *)v829 = v235;
    LOBYTE(v830) = 1;
  }
LABEL_269:
  v259 = v830;
  BYTE8(v846[2]) = v830;
  if ( (_BYTE)v830 )
  {
    _R13 = *(_QWORD *)v829;
    v260 = v830;
  }
  else
  {
    *(_OWORD *)((char *)v846 + 8) = *(_OWORD *)&v829[8];
    *(_OWORD *)((char *)&v846[1] + 8) = *(_OWORD *)&v829[24];
    _R13 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v846[0] = &unk_7FF61F98AF00;
    v261 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v261 + 8) = 1;
    *(_DWORD *)(v261 + 16) = 1273154644;
    *(_WORD *)(v261 + 20) = 22;
    *(_QWORD *)v261 = &unk_7FF61F98AA70;
    *(_QWORD *)v829 = v261;
    sub_7FF61F28A0E0((char *)v846 + 8, v829);
    if ( *(_QWORD *)v829 )
      (***(void (__fastcall ****)(_QWORD, __int64))v829)(*(_QWORD *)v829, 1i64);
    v145 = (unsigned __int8 *)*((_QWORD *)&v846[1] + 1);
    *(_OWORD *)((char *)&v846[1] + 8) = 0i64;
    v235 = *((_QWORD *)&v846[0] + 1);
    _R12 = *(_QWORD *)&v846[1];
    *(_OWORD *)((char *)v846 + 8) = 0i64;
    *(_QWORD *)v829 = &unk_7FF61F98AF00;
    memset(&v829[8], 0, 32);
    sub_7FF61F289F10(v829);
    v260 = BYTE8(v846[2]);
  }
  if ( (v260 & 1) == 0 )
  {
    *(_QWORD *)&v846[0] = &unk_7FF61F98AA68;
    v262 = (_QWORD *)*((_QWORD *)&v846[0] + 1);
    if ( *((_QWORD *)&v846[0] + 1) )
    {
      v263 = *(_QWORD **)&v846[1];
      if ( *((_QWORD *)&v846[0] + 1) != *(_QWORD *)&v846[1] )
      {
        do
        {
          if ( *v262 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v262)(*v262, 1i64);
          ++v262;
        }
        while ( v262 != v263 );
        v262 = (_QWORD *)*((_QWORD *)&v846[0] + 1);
        __asm { rcl     dh, 1 }
      }
      if ( *((_QWORD *)&v846[1] + 1) - (_QWORD)v262 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v262 - *(v262 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v262 = (_QWORD *)*(v262 - 1);
      }
      sub_7FF61F55F4AC(v262);
    }
  }
  if ( v259 )
  {
    if ( _R13 )
      g_XorPtr_ntdll_ZwOpenSection = _R13 ^ 0x57B13D1AE8C91977i64;
  }
  else
  {
LABEL_293:
    if ( v235 )
    {
      if ( v235 != _R12 )
      {
        v265 = (_QWORD *)v235;
        do
        {
          if ( *v265 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v265)(*v265, 1i64);
          ++v265;
        }
        while ( v265 != (_QWORD *)_R12 );
      }
      if ( (unsigned __int64)&v145[-v235] >= 0x1000 )
      {
        if ( (unsigned __int64)(v235 - 8 - *(_QWORD *)(v235 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v235 = *(_QWORD *)(v235 - 8);
      }
      sub_7FF61F55F4AC(v235);
    }
    _R13 = 0i64;
  }
LABEL_304:
  LODWORD(v915) = 0;
  if ( byte_7FF61FA5BBC4 == 1 )
  {
LABEL_305:
    v266 = g_SSN_InternalMap1_ACTIVE;
    v267 = *(_DWORD *)off_7FF61FA4CEB0(0xC15CC8102746104Cui64, 0x5BD10D1A469B03F3i64, v846);
    _R10D = 63218467 * *(_DWORD *)off_7FF61FA4CEB0(0xC1A0C80807A401CCui64, 0x3AD7FD0AF634794Bi64, v846);
    _ECX = (v266 ^ ((335819870 << (-85 * v267 - 31 * ((-2023464021 * v267 - 803724457) / 0x1Fu) + 87)) | (0xA021A2Fu >> ((-85 * v267 - 31 * ((-2023464021 * v267 - 803724457) / 0x1Fu) + 87) ^ 0x1F))))
         - -2023464021 * v267
         + _R10D;
    __asm { rcr     r10d, cl }
    _ECX = _ECX + 803724457;
    __asm { rcr     r10b, cl }
    v272 = (-2023464021 * v267 - 852626818) % 0xAu;
    v273 = -2023464021 * v267 - 10 * ((-2023464021 * v267 - 852626818) / 0xAu) - 852626825;
    if ( v272 < 7 )
      v273 = v272 + 3;
    v274 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v273 + 101))(
             _ECX ^ ((0x76D77BEAu >> (-85 * v267 - 31 * ((-2023464021 * v267 - 803724457) / 0x1Fu) + 87)) | (-307300395 << ((-85 * v267 - 31 * ((-2023464021 * v267 - 803724457) / 0x1Fu) + 87) ^ 0x1F))),
             (unsigned int)(-2023464021 * v267 - 852626818),
             v846)
         - (-2023464021 * v267
          - 852626818);
    if ( v274 )
    {
      v275 = 0i64;
      goto LABEL_484;
    }
  }
LABEL_309:
  if ( g_XorPtr_ntdll_ZwMapViewOfSection )
  {
    v275 = g_XorPtr_ntdll_ZwMapViewOfSection ^ 0x57B13D1AE8C91977i64;
    goto LABEL_483;
  }
  v276 = NtCurrentPeb()->Ldr;
  LOBYTE(v277) = (_BYTE)v276 + 32;
  v278 = v276->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v857, &v278[-1], 152i64);
  sub_7FF61F871010(&v853, &v276->InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v846[0] + 1) = v278;
  sub_7FF61F871010(&v846[1], v857, 152i64);
  v848 = 1;
  p_InMemoryOrderModuleList = &v276->InMemoryOrderModuleList;
  sub_7FF61F871010(v850, &v853, 152i64);
  v851 = 1;
  v852[0] = 0;
  sub_7FF62023FD19(0i64, v852, 0i64);
  v885 = _R13;
  sub_7FF61F871010(v829, v846, 352i64);
  v845 = v852[0];
  v884 = *(_QWORD *)v829;
  v280 = *(_QWORD *)&v829[8];
  v918 = *(_QWORD *)&v829[24];
  v914 = *(_QWORD *)&v829[16];
  v916 = *(_QWORD *)&v829[32];
  v846[0] = v830;
  v846[1] = v831;
  v846[2] = v832;
  _ECX = *(__int16 *)&v829[8];
  v847 = v833;
  BYTE1(_ECX) = v829[9] >> 7;
  v282 = (unsigned __int8 *)v834;
  v925 = v835;
  _BitScanForward((unsigned __int16 *)&_ECX, _ECX >> 21);
  v926 = v836;
  __asm { rcl     ax, cl }
  v923 = v837;
  v284 = v838;
  LOBYTE(v278) = 0;
  v285 = v839;
  LOWORD(v278) = (_WORD)v278 + 9688;
  *(_OWORD *)&v857[32] = v840;
  _bittestandset64((__int64 *)&v278, (unsigned __int64)&v853);
  *(_OWORD *)&v857[16] = v285;
  *(_OWORD *)v857 = v284;
  v286 = v841;
  *(int *)((char *)v921 + 3) = *(_DWORD *)&v842[3];
  v921[0] = *(_DWORD *)v842;
  v287 = v843;
  v288 = v844;
  _R12 = (__int64)&v909;
  v917 = v843;
  LOBYTE(v892) = v844;
  while ( 2 )
  {
    v924 = v280;
    LOBYTE(v908) = v288 & (v280 != v287);
    v896 = (unsigned __int16)v282;
    v289 = (unsigned __int16)v282 >> 1;
    v865 = (unsigned __int16)v282 & 0xFFFE;
LABEL_313:
    if ( (v286 & 1) != 0 )
    {
      if ( v924 == v917 )
        goto LABEL_428;
      v895 = 0;
      LOBYTE(v855) = 0;
      if ( (unsigned __int16)v282 >= 2u )
      {
        v903 = 0i64;
        *(_QWORD *)&v904 = 0i64;
        *((_QWORD *)&v904 + 1) = 7i64;
        if ( (unsigned __int16)v282 <= 0xFu )
        {
          *(_QWORD *)&v904 = (unsigned __int16)v282 >> 1;
          sub_7FF61F8716B0(&v903, 0i64);
          *((_WORD *)&v903 + v289) = 0;
        }
        else
        {
          sub_7FF61F220190(
            (unsigned int)&v903,
            (unsigned __int16)v282 >> 1,
            (_DWORD)_R8,
            (unsigned __int16)v282 >> 1,
            0);
        }
        v298 = &v903;
        if ( *((_QWORD *)&v904 + 1) >= 8ui64 )
          v298 = (__int128 *)v903;
        sub_7FF61F871010(v298, v923, v896);
        v292 = *((_QWORD *)&v903 + 1);
        v293 = v903;
        v290 = *((_QWORD *)&v904 + 1);
        v291 = v904;
      }
      else
      {
        v290 = 7i64;
        v291 = 0i64;
        v292 = 0i64;
        v293 = 0i64;
      }
      *(_QWORD *)&v900 = v293;
      *((_QWORD *)&v900 + 1) = v292;
      *(_QWORD *)&v901 = v291;
      *((_QWORD *)&v901 + 1) = v290;
      v902 = 1;
      sub_7FF61F24DE70(&v853, &v900);
      if ( v902 == 1 && *((_QWORD *)&v901 + 1) >= 8ui64 )
      {
        v299 = v900;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v901 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v900 - 8 - *(_QWORD *)(v900 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v299 = *(_QWORD *)(v900 - 8);
        }
        sub_7FF61F55F4AC(v299);
      }
      v296 = *((_QWORD *)&v853 + 1);
      v297 = v853;
      v294 = *((_QWORD *)&v854 + 1);
      v295 = v854;
    }
    else
    {
      if ( !(_BYTE)v908 )
      {
LABEL_428:
        LOBYTE(v282) = 1;
        goto LABEL_430;
      }
      v895 = 0;
      v294 = 7i64;
      v295 = 0i64;
      v296 = 0i64;
      v297 = 0i64;
    }
    *(_QWORD *)&v911 = v297;
    *((_QWORD *)&v911 + 1) = v296;
    *(_QWORD *)&v912 = v295;
    *((_QWORD *)&v912 + 1) = v294;
    v913 = 1;
    sub_7FF61F24DE70(&v893, &v911);
    if ( v913 == 1 && *((_QWORD *)&v912 + 1) >= 8ui64 )
    {
      v300 = v911;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v912 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v911 - 8 - *(_QWORD *)(v911 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v300 = *(_QWORD *)(v911 - 8);
      }
      sub_7FF61F55F4AC(v300);
    }
    v899 = v894;
    v898 = v893;
    v301 = &v898;
    if ( *((_QWORD *)&v894 + 1) >= 8ui64 )
      v301 = (__int128 *)v898;
    if ( (_QWORD)v894 )
    {
      v302 = (__int128 *)((char *)v301 + 2 * v894);
      v303 = v301;
      do
      {
        *(_WORD *)v303 = sub_7FF61F842EE4(*(unsigned __int16 *)v301);
        v301 = (__int128 *)((char *)v301 + 2);
        v303 = (__int128 *)((char *)v303 + 2);
      }
      while ( v301 != v302 );
      _CL = v899;
      _R12 = (__int64)&v909;
      if ( (_QWORD)v899 )
      {
        v305 = *((_QWORD *)&v899 + 1);
        v306 = &v898;
        if ( *((_QWORD *)&v899 + 1) >= 8ui64 )
          v306 = (__int128 *)v898;
        LODWORD(_R8) = -1;
        v307 = 0i64;
        v301 = (__int128 *)g_CRC32Table_SyscallResolver;
        do
        {
          v308 = *((unsigned __int16 *)v306 + v307);
          _R8D = g_CRC32Table_SyscallResolver[(unsigned __int8)(v308 ^ (unsigned __int8)_R8)] ^ ((unsigned int)_R8 >> 8) ^ 0xFEA1C0DE;
          v310 = (unsigned __int8)_R8D;
          _R8D >>= 8;
          v311 = g_CRC32Table_SyscallResolver[(v308 >> 8) ^ v310] ^ _R8D;
          __asm { rcl     r8d, cl }
          LODWORD(_R8) = v311 ^ 0xFEA1C0DE;
          ++v307;
        }
        while ( (_QWORD)v899 != v307 );
        if ( v311 == 656884054 )
        {
          LOWORD(v313) = (_WORD)v306;
          HIWORD(v313) = 16726;
          LOWORD(v306) = v313 >> 18;
          LOBYTE(v301) = (unsigned __int8)g_CRC32Table_SyscallResolver - 1;
          _R14D = _byteswap_uint64((unsigned __int64)v301);
          v861 = v847;
          LOBYTE(_R14D) = _R14D - (((((int)v306 >> v899) & 0x4000) != 0) - 110);
          __asm { rcr     r14b, 35h }
          v860 = v846[2];
          v315 = __ROR4__(_R14D, 159);
          v859 = v846[1];
          v858 = v846[0];
          LOBYTE(v315) = 48;
          v919 = v925;
          v920 = v926;
          *(_QWORD *)&v318 = v316 & (v315 | (unsigned int)(1 << v307));
          *((_QWORD *)&v318 + 1) = v282;
          _R14 = v318 >> 18;
          LOBYTE(_R14) = __ROL1__((char)_R14 >> (v920 & 0xDF), (__int16)(v920 & 0xFFDF) >> (v920 & 0xDF));
          v886 = *(_OWORD *)v857;
          __asm { rcl     r14, 0AFh }
          v887 = *(_OWORD *)&v857[16];
          v888 = *(_OWORD *)&v857[32];
          *(_DWORD *)((char *)v922 + 3) = *(int *)((char *)v921 + 3);
          v922[0] = v921[0];
          v277 = 1;
          v897 = v916;
          __asm { rcr     ch, 0Eh }
          v889 = v918;
          v891 = v914;
          v883 = v924;
          LOWORD(v890) = (_WORD)v282;
          __asm { rcl     cx, 8Dh }
          v907 = (__int64)v923;
          if ( *((_QWORD *)&v899 + 1) < 8ui64 )
            goto LABEL_423;
          goto LABEL_419;
        }
      }
    }
    v905 = 0;
    v895 = 0;
    if ( (v286 & 1) == 0 )
    {
      v325 = 7i64;
      v326 = 0i64;
      v327 = 0i64;
      v328 = 0i64;
      goto LABEL_366;
    }
    LOBYTE(v855) = 0;
    if ( (unsigned __int16)v282 >= 2u )
    {
      v909 = 0i64;
      *(_QWORD *)&v910 = 0i64;
      *((_QWORD *)&v910 + 1) = 7i64;
      if ( (unsigned __int16)v282 <= 0xFu )
      {
        *(_QWORD *)&v910 = (unsigned __int16)v282 >> 1;
        sub_7FF61F8716B0(&v909, 0i64);
        *((_WORD *)&v909 + v289) = 0;
        if ( *((_QWORD *)&v910 + 1) < 8ui64 )
          goto LABEL_358;
      }
      else
      {
        sub_7FF61F220190((unsigned int)&v909, (unsigned __int16)v282 >> 1, (_DWORD)_R8, (unsigned __int16)v282 >> 1, 0);
        if ( *((_QWORD *)&v910 + 1) < 8ui64 )
        {
LABEL_358:
          sub_7FF61F871010(_R12, v923, v896);
          v323 = *((_QWORD *)&v909 + 1);
          v324 = v909;
          v321 = *((_QWORD *)&v910 + 1);
          v322 = v910;
          goto LABEL_359;
        }
      }
      _R12 = v909;
      goto LABEL_358;
    }
    v321 = 7i64;
    v322 = 0i64;
    v323 = 0i64;
    v324 = 0i64;
LABEL_359:
    *(_QWORD *)&v900 = v324;
    *((_QWORD *)&v900 + 1) = v323;
    *(_QWORD *)&v901 = v322;
    *((_QWORD *)&v901 + 1) = v321;
    v902 = 1;
    sub_7FF61F24DE70(&v853, &v900);
    if ( v902 == 1 && *((_QWORD *)&v901 + 1) >= 8ui64 )
    {
      v329 = v900;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v901 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v900 - 8 - *(_QWORD *)(v900 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v329 = *(_QWORD *)(v900 - 8);
      }
      sub_7FF61F55F4AC(v329);
    }
    v327 = *((_QWORD *)&v853 + 1);
    v328 = v853;
    v325 = *((_QWORD *)&v854 + 1);
    v326 = v854;
LABEL_366:
    *(_QWORD *)&v911 = v328;
    *((_QWORD *)&v911 + 1) = v327;
    *(_QWORD *)&v912 = v326;
    *((_QWORD *)&v912 + 1) = v325;
    v913 = 1;
    sub_7FF61F24DE70(&v893, &v911);
    if ( v913 == 1 && *((_QWORD *)&v912 + 1) >= 8ui64 )
    {
      v331 = v911;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v912 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v911 - 8 - *(_QWORD *)(v911 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v331 = *(_QWORD *)(v911 - 8);
      }
      sub_7FF61F55F4AC(v331);
    }
    v854 = v894;
    v853 = v893;
    if ( !(_QWORD)v894 )
      goto LABEL_376;
    v301 = &v853;
    if ( *((_QWORD *)&v854 + 1) >= 8ui64 )
      v301 = (__int128 *)v853;
    v332 = (char *)v301 + 2 * v894;
    LOWORD(v330) = 46;
    v333 = sub_7FF61F579240(v301, v332, v330);
    v334 = v333 != (_QWORD)v332;
    _DL = 57;
    v336 = v333 - (_QWORD)v301;
    __asm { rcl     dl, 34h }
    if ( v336 != -2 && v334 )
    {
      _R9 = (char)v332;
      __asm { rcr     r9b, 8Ah }
      sub_7FF61F24E070(&v862, &v853, 0i64, v336 >> 1);
      if ( *((_QWORD *)&v854 + 1) >= 8ui64 )
      {
        _RCX = v853;
        __asm { rcr     dh, cl }
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v854 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v853 - 8 - *(_QWORD *)(v853 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          _RCX = *(_QWORD *)(v853 - 8);
        }
        sub_7FF61F55F4AC(_RCX);
      }
    }
    else
    {
LABEL_376:
      v863 = v854;
      v862 = v853;
    }
    v880 = v862;
    v881 = v863;
    *(_QWORD *)&v863 = 0i64;
    *((_QWORD *)&v863 + 1) = 7i64;
    LOWORD(v862) = 0;
    v882 = 1;
    sub_7FF61F24DE70(&v903, &v880);
    if ( v882 == 1 )
    {
      v338 = *((_QWORD *)&v881 + 1);
      if ( *((_QWORD *)&v881 + 1) >= 8ui64 )
      {
        v339 = v880;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v881 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v880 - 8 - *(_QWORD *)(v880 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v339 = *(_QWORD *)(v880 - 8);
        }
        v338 = sub_7FF61F55F4AC(v339);
      }
      *(_QWORD *)&v881 = 0i64;
      *((_QWORD *)&v881 + 1) = 7i64;
      v647 = _bittestandcomplement64(&v338, (unsigned __int64)v301);
      _RAX = -(__int64)v647;
      LOWORD(v880) = 0;
      __asm { rcr     ax, cl }
    }
    if ( *((_QWORD *)&v863 + 1) >= 8ui64 )
    {
      v341 = v862;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v863 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v862 - 8 - *(_QWORD *)(v862 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v341 = *(_QWORD *)(v862 - 8);
      }
      sub_7FF61F55F4AC(v341);
    }
    _CX = _CX >> _CX;
    v854 = v904;
    v853 = v903;
    if ( v343 )
      _CX = (unsigned __int16)&v808 + 8;
    __asm { rcl     cl, 0AAh }
    v345 = *((_QWORD *)&v854 + 1);
    _RCX = v853;
    v347 = &v853;
    if ( *((_QWORD *)&v854 + 1) >= 8ui64 )
      v347 = (__int128 *)v853;
    if ( (_QWORD)v854 )
    {
      v348 = 2 * v854;
      v349 = 0i64;
      do
      {
        *(_WORD *)((char *)v347 + v349) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v347 + v349));
        v349 += 2i64;
      }
      while ( v348 != v349 );
      _RCX = v853;
      v345 = *((_QWORD *)&v854 + 1);
      v350 = v854;
      _R12 = (__int64)&v909;
      if ( (_QWORD)v854 )
      {
        _R8 = &v853;
        _R9 = SDWORD2(v854);
        if ( *((_QWORD *)&v854 + 1) >= 8ui64 )
          _R8 = (__int128 *)v853;
        __asm { rcl     r9, cl }
        v353 = -1;
        v354 = 0i64;
        do
        {
          v355 = *((unsigned __int16 *)_R8 + v354);
          _R9D = g_CRC32Table_SyscallResolver[(unsigned __int8)(v355 ^ v353)] ^ (v353 >> 8) ^ 0xFEA1C0DE;
          v355 >>= 8;
          v357 = v355 ^ (unsigned __int8)_R9D;
          _R11 = (__int64)(v355 ^ 0x7712E322) >> _RCX;
          _R9D >>= 8;
          LOBYTE(_R11) = _R11 - 67;
          __asm { rcr     r11d, 0B8h }
          LODWORD(_R11) = _R9D;
          v647 = _bittestandcomplement16((__int16 *)&_R9D, v286);
          LOWORD(_R9D) = _R9D - (v647 + ((unsigned __int16)v282 >> 1));
          LOBYTE(_R9D) = _R9D | 0x81;
          v359 = g_CRC32Table_SyscallResolver[v357] ^ _R11;
          __asm { rcr     r9w, cl }
          v353 = v359 ^ 0xFEA1C0DE;
          ++v354;
        }
        while ( v350 != v354 );
        if ( v359 == 656884054 )
        {
          v861 = v847;
          v860 = v846[2];
          LOBYTE(_R8) = 0;
          v859 = v846[1];
          v858 = v846[0];
          LOWORD(_R8) = (unsigned __int16)_R8 & 0x6016;
          v919 = v925;
          LOBYTE(_R8) = __CFSHR__((_BYTE)_R8, _RCX) + ((unsigned __int8)_R8 >> _RCX) + 11;
          v920 = v926;
          v886 = *(_OWORD *)v857;
          __asm { rcl     r8, cl }
          v887 = *(_OWORD *)&v857[16];
          v888 = *(_OWORD *)&v857[32];
          LODWORD(_R8) = *(int *)((char *)v921 + 3);
          *(_DWORD *)((char *)v922 + 3) = *(int *)((char *)v921 + 3);
          v922[0] = v921[0];
          v277 = 1;
          v907 = (__int64)v923;
          LOWORD(v890) = (_WORD)v282;
          v883 = v924;
          v891 = v914;
          __asm { rcr     dx, 0A8h }
          v889 = v918;
          v897 = v916;
          if ( v345 <= 7 )
            goto LABEL_418;
        }
        else
        {
          v277 = 0;
          if ( v345 < 8 )
            goto LABEL_418;
        }
LABEL_414:
        if ( 2 * v345 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          _RCX = *(_QWORD *)(_RCX - 8);
        }
        sub_7FF61F55F4AC(_RCX);
      }
      else
      {
        v277 = 0;
        if ( *((_QWORD *)&v854 + 1) > 7ui64 )
          goto LABEL_414;
      }
    }
    else
    {
      v277 = 0;
      _R12 = (__int64)&v909;
      if ( *((_QWORD *)&v854 + 1) > 7ui64 )
        goto LABEL_414;
    }
LABEL_418:
    v305 = *((_QWORD *)&v899 + 1);
    if ( *((_QWORD *)&v899 + 1) < 8ui64 )
      goto LABEL_423;
LABEL_419:
    v365 = v898;
    if ( (unsigned __int64)(2 * v305 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v898 - 8 - *(_QWORD *)(v898 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v365 = *(_QWORD *)(v898 - 8);
    }
    sub_7FF61F55F4AC(v365);
LABEL_423:
    if ( !v277 )
    {
      if ( (v286 & 1) != 0 )
      {
        v280 = v916;
        v914 = *(_QWORD *)(v916 - 16);
        v918 = *(_QWORD *)(v916 - 8);
        v366 = *(_QWORD *)v916;
        v847 = *(_OWORD *)(v916 + 56);
        v846[2] = *(_OWORD *)(v916 + 40);
        v846[1] = *(_OWORD *)(v916 + 24);
        v846[0] = *(_OWORD *)(v916 + 8);
        v282 = (unsigned __int8 *)*(unsigned __int16 *)(v916 + 72);
        v926 = *(_WORD *)(v916 + 78);
        v925 = *(_DWORD *)(v916 + 74);
        v923 = *(volatile signed __int32 **)(v916 + 80);
        *(_OWORD *)&v857[16] = *(_OWORD *)(v916 + 104);
        *(_OWORD *)&v857[32] = *(_OWORD *)(v916 + 120);
        *(_OWORD *)v857 = *(_OWORD *)(v916 + 88);
        v916 = v366;
        v287 = v917;
        v288 = v892;
        continue;
      }
      goto LABEL_313;
    }
    break;
  }
  v282 = 0i64;
LABEL_430:
  v367 = v907;
  _RBX = v897;
  if ( v845 )
    ((void (__fastcall *)(_QWORD))((char *)&sub_7FF61FABE096 + 1))(0i64);
  if ( (_BYTE)v282 )
  {
    v369 = sub_7FF61F55F470(32i64);
    _R13 = v885;
    *(_BYTE *)(v369 + 8) = 32;
    *(_DWORD *)(v369 + 16) = 1780122670;
    *(_WORD *)(v369 + 20) = 280;
    *(_QWORD *)v369 = &unk_7FF61F98AEE0;
    v829[8] = 32;
    *(_QWORD *)v829 = &unk_7FF61F98AEF0;
    v829[16] = 0;
    *(_QWORD *)&v829[24] = v369;
    sub_7FF61F24DD60(v846, v829);
    v370 = (__int64 *)*((_QWORD *)&v846[1] + 1);
    v371 = *(_QWORD *)&v846[2];
    *(_OWORD *)((char *)&v846[1] + 8) = 0i64;
    v372 = *((_QWORD *)&v846[0] + 1);
    v373 = *(__int64 **)&v846[1];
    *(_OWORD *)((char *)v846 + 8) = 0i64;
    *(_QWORD *)&v846[0] = &unk_7FF61F98AA68;
    *(_QWORD *)v829 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v829[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v829[24])(*(_QWORD *)&v829[24], 1i64);
    v879 = 0;
    *(_QWORD *)&v866[8] = v372;
    *(_QWORD *)&v866[16] = v373;
    *(_QWORD *)&v866[24] = v370;
    *(_QWORD *)v866 = &unk_7FF61F98AF00;
    *(_QWORD *)&v866[32] = v371;
    v374 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v374 + 8) = 1;
    *(_DWORD *)(v374 + 16) = 1273154644;
    *(_WORD *)(v374 + 20) = 21;
    *(_QWORD *)v374 = &unk_7FF61F98AA70;
    *(_QWORD *)&v846[0] = v374;
    if ( v373 == v370 )
    {
      sub_7FF61F225570(&v866[8], v373, v846);
    }
    else
    {
      *(_QWORD *)&v846[0] = 0i64;
      *v373 = v374;
      *(_QWORD *)&v866[16] += 8i64;
    }
    if ( *(_QWORD *)&v846[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v846[0])(*(_QWORD *)&v846[0], 1i64);
    v282 = *(unsigned __int8 **)&v866[24];
    v367 = *(_QWORD *)&v866[8];
    _R12 = *(_QWORD *)&v866[16];
    goto LABEL_472;
  }
  v879 = 1;
  *(_QWORD *)v866 = v884;
  *(_QWORD *)&v866[8] = v883;
  *(_QWORD *)&v866[16] = v891;
  *(_QWORD *)&v866[24] = v889;
  __rdtsc();
  *(_QWORD *)&v866[32] = _RBX;
  v375 = v858;
  v376 = v859;
  v377 = v860;
  __rdtsc();
  *(_OWORD *)&v866[40] = v375;
  v867 = v376;
  v868 = v377;
  v869 = v861;
  v870 = v890;
  v871 = v919;
  v872 = v920;
  v873 = v367;
  v874 = v886;
  v875 = v887;
  v876 = v888;
  v877 = v286;
  *(_DWORD *)v878 = v922[0];
  *(_DWORD *)&v878[3] = *(_DWORD *)((char *)v922 + 3);
  sub_7FF61F871010(v823, v866, 176i64);
  if ( v825 != 1
    || (v367 = v824) == 0
    || *(_WORD *)v824 != 23117
    || (v378 = *(int *)(v824 + 60), *(_DWORD *)(v824 + v378) != 17744)
    || (v379 = v824 + v378, v380 = *(unsigned __int16 *)(v379 + 24), v380 != 267) && v380 != 523 )
  {
    v387 = sub_7FF61F55F470(24i64);
    _R13 = v885;
    *(_BYTE *)(v387 + 8) = 1;
    *(_DWORD *)(v387 + 16) = 1780122670;
    *(_WORD *)(v387 + 20) = 49;
    *(_QWORD *)v387 = &unk_7FF61F98AA70;
    v857[8] = 32;
    *(_QWORD *)v857 = &unk_7FF61F98AEF0;
    v857[16] = 1;
    *(_QWORD *)&v857[24] = v387;
    sub_7FF61F24DD60(v866, v857);
    v388 = *(_OWORD *)&v866[8];
    v389 = *(_OWORD *)&v866[24];
    memset(&v866[8], 0, 32);
    *(_OWORD *)&v829[8] = v388;
    *(_OWORD *)&v829[24] = v389;
    *(_QWORD *)v829 = &unk_7FF61F98AF00;
    LOBYTE(v830) = 0;
    *(_QWORD *)v866 = &unk_7FF61F98AA68;
    v390 = *(void (__fastcall ****)(_QWORD, __int64))&v857[24];
    *(_QWORD *)v857 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v857[24] )
      goto LABEL_448;
LABEL_447:
    (**v390)(v390, 1i64);
    goto LABEL_448;
  }
  _RCX = 16 * (unsigned int)((unsigned __int16)v380 != 267);
  _RBX = *(unsigned int *)(_RCX + v379 + 120);
  if ( !*(_DWORD *)(_RCX + v379 + 120) || (v382 = *(unsigned int *)(v824 + _RBX + 24), !*(_DWORD *)(v824 + _RBX + 24)) )
  {
LABEL_1027:
    v792 = sub_7FF61F55F470(32i64);
    _R13 = v885;
    *(_BYTE *)(v792 + 8) = 32;
    *(_DWORD *)(v792 + 16) = 1780122670;
    *(_WORD *)(v792 + 20) = 66;
    *(_QWORD *)v792 = &unk_7FF61F98AEE0;
    BYTE8(v853) = 32;
    *(_QWORD *)&v853 = &unk_7FF61F98AEF0;
    LOBYTE(v854) = 0;
    *((_QWORD *)&v854 + 1) = v792;
    sub_7FF61F24DD60(v857, &v853);
    v793 = *(_OWORD *)&v857[8];
    v794 = *(_OWORD *)&v857[24];
    memset(&v857[8], 0, 32);
    *(_QWORD *)v866 = &unk_7FF61F98AF00;
    memset(&v866[8], 0, 32);
    *(_OWORD *)&v829[8] = v793;
    *(_OWORD *)&v829[24] = v794;
    *(_QWORD *)v829 = &unk_7FF61F98AF00;
    LOBYTE(v830) = 0;
    sub_7FF61F289F10(v866);
    sub_7FF61F21FAE0(v857);
    *(_QWORD *)&v853 = &unk_7FF61F98AEF0;
    v390 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v854 + 1);
    if ( !*((_QWORD *)&v854 + 1) )
      goto LABEL_448;
    goto LABEL_447;
  }
  _R14 = v277 & 0x1C;
  __asm { rcl     r14b, cl }
  v385 = _RCX + v379 + 120;
  v386 = v824 + *(unsigned int *)(v824 + _RBX + 32);
  _R12 = 0i64;
  while ( 1 )
  {
    v282 = (unsigned __int8 *)*(unsigned int *)(v386 + 4 * _R12);
    if ( *(_DWORD *)(v386 + 4 * _R12) )
    {
      v282 += v367;
      v779 = sub_7FF61F871C40(v282);
      if ( v779 )
      {
        v780 = -1;
        if ( v779 != 1 )
        {
          v781 = v779 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            _R8D = *v282;
            v783 = _R8D ^ (unsigned int)(unsigned __int8)v780;
            LOBYTE(_R8D) = _R8D + 126;
            _ECX = g_CRC32Table_SyscallResolver[v783] ^ (v780 >> 8);
            __asm { rcr     r8b, cl }
            LODWORD(_R8) = g_CRC32Table_SyscallResolver[v282[1] ^ (unsigned __int8)_ECX ^ 0xDE] ^ ((_ECX ^ 0xFEA1C0DE) >> 8);
            v780 = _R8 ^ 0xFEA1C0DE;
            v282 += 2;
            v781 -= 2i64;
          }
          while ( v781 );
        }
        if ( (v779 & 1) != 0 )
          LODWORD(_R8) = g_CRC32Table_SyscallResolver[*v282 ^ (unsigned __int8)v780] ^ (v780 >> 8);
        if ( (_DWORD)_R8 == -1522007651 )
          break;
      }
    }
    if ( ++_R12 == v382 )
      goto LABEL_1027;
  }
  if ( (unsigned int)v382 <= (unsigned int)_R12 )
  {
LABEL_1044:
    v367 = 0i64;
    goto LABEL_1063;
  }
  v803 = *(unsigned int *)(*(unsigned int *)(v367 + _RBX + 28)
                         + v367
                         + 4i64
                         * *(unsigned __int16 *)(*(unsigned int *)(v367 + _RBX + 36) + v367 + 2i64 * (unsigned int)_R12));
  if ( (unsigned int)v803 >= (unsigned int)_RBX )
  {
    if ( (unsigned int)v803 >= (int)_RBX + *(_DWORD *)(v385 + 4) )
      goto LABEL_1062;
    *(_QWORD *)v866 = v367;
    *(_QWORD *)&v866[8] = v385;
    v866[16] = 0;
    *(_DWORD *)&v866[20] = _R12;
    sub_7FF61F24E4F0(v823, v829, v866);
    _R13 = v885;
  }
  else
  {
    if ( !(_DWORD)v803 )
      goto LABEL_1044;
LABEL_1062:
    v367 += v803;
LABEL_1063:
    _R13 = v885;
    *(_QWORD *)v829 = v367;
    LOBYTE(v830) = 1;
  }
LABEL_448:
  v391 = v830;
  BYTE8(v846[2]) = v830;
  if ( (_BYTE)v830 )
  {
    v275 = *(_QWORD *)v829;
    v392 = v830;
  }
  else
  {
    *(_OWORD *)((char *)v846 + 8) = *(_OWORD *)&v829[8];
    *(_OWORD *)((char *)&v846[1] + 8) = *(_OWORD *)&v829[24];
    v275 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v846[0] = &unk_7FF61F98AF00;
    v393 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v393 + 8) = 1;
    *(_DWORD *)(v393 + 16) = 1273154644;
    *(_WORD *)(v393 + 20) = 22;
    *(_QWORD *)v393 = &unk_7FF61F98AA70;
    *(_QWORD *)v829 = v393;
    sub_7FF61F28A0E0((char *)v846 + 8, v829);
    if ( *(_QWORD *)v829 )
      (***(void (__fastcall ****)(_QWORD, __int64))v829)(*(_QWORD *)v829, 1i64);
    v282 = (unsigned __int8 *)*((_QWORD *)&v846[1] + 1);
    *(_OWORD *)((char *)&v846[1] + 8) = 0i64;
    v367 = *((_QWORD *)&v846[0] + 1);
    _R12 = *(_QWORD *)&v846[1];
    *(_OWORD *)((char *)v846 + 8) = 0i64;
    *(_QWORD *)v829 = &unk_7FF61F98AF00;
    memset(&v829[8], 0, 32);
    sub_7FF61F289F10(v829);
    v392 = BYTE8(v846[2]);
  }
  if ( (v392 & 1) == 0 )
  {
    *(_QWORD *)&v846[0] = &unk_7FF61F98AA68;
    __asm { rcl     rbx, 17h }
    v395 = (_QWORD *)*((_QWORD *)&v846[0] + 1);
    if ( *((_QWORD *)&v846[0] + 1) )
    {
      v892 = v275;
      v396 = *(_QWORD **)&v846[1];
      if ( *((_QWORD *)&v846[0] + 1) != *(_QWORD *)&v846[1] )
      {
        do
        {
          if ( *v395 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v395)(*v395, 1i64);
          ++v395;
        }
        while ( v395 != v396 );
        v395 = (_QWORD *)*((_QWORD *)&v846[0] + 1);
      }
      v275 = v892;
      if ( *((_QWORD *)&v846[1] + 1) - (_QWORD)v395 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v395 - *(v395 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v395 = (_QWORD *)*(v395 - 1);
      }
      sub_7FF61F55F4AC(v395);
    }
  }
  if ( v391 )
  {
    if ( v275 )
      g_XorPtr_ntdll_ZwMapViewOfSection = v275 ^ 0x57B13D1AE8C91977i64;
  }
  else
  {
LABEL_472:
    if ( v367 )
    {
      if ( v367 != _R12 )
      {
        v397 = (_QWORD *)v367;
        do
        {
          if ( *v397 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v397)(*v397, 1i64);
          ++v397;
        }
        while ( v397 != (_QWORD *)_R12 );
      }
      if ( (unsigned __int64)&v282[-v367] >= 0x1000 )
      {
        if ( (unsigned __int64)(v367 - 8 - *(_QWORD *)(v367 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v367 = *(_QWORD *)(v367 - 8);
      }
      sub_7FF61F55F4AC(v367);
    }
    v275 = 0i64;
  }
LABEL_483:
  v274 = 0;
LABEL_484:
  if ( g_XorPtr_ntdll_RtlInitUnicodeString )
  {
    _RCX = 0xF6D70D7E991C7145ui64;
    v398 = g_XorPtr_ntdll_RtlInitUnicodeString ^ 0xF6D70D7E991C7145ui64;
    goto LABEL_658;
  }
  LODWORD(v884) = v274;
  __rdtsc();
  v892 = v275;
  v885 = _R13;
  v403 = NtCurrentPeb()->Ldr;
  _R15 = v403->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v857, &_R15[-1], 152i64);
  _RBX = &v853;
  sub_7FF61F871010(&v853, &v403->InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v846[0] + 1) = _R15;
  sub_7FF61F871010(&v846[1], v857, 152i64);
  v848 = 1;
  p_InMemoryOrderModuleList = &v403->InMemoryOrderModuleList;
  sub_7FF61F871010(v850, &v853, 152i64);
  v851 = 1;
  v852[0] = 0;
  sub_7FF61FACBE6C(0i64, v852, 0i64);
  sub_7FF61F871010(v829, v846, 352i64);
  v845 = v852[0];
  v822 = *(_QWORD *)v829;
  v402 = *(_QWORD *)&v829[8];
  v918 = *(_QWORD *)&v829[24];
  v914 = *(_QWORD *)&v829[16];
  v916 = *(_QWORD *)&v829[32];
  v846[0] = v830;
  v846[1] = v831;
  v846[2] = v832;
  v847 = v833;
  LOWORD(v403) = v834;
  v925 = v835;
  LOBYTE(_R15) = (char)&v853 >> ((char)((_BYTE)_R15 - 82) >> ((_BYTE)_R15 - 82));
  __asm { rcr     r15b, 12h }
  v926 = v836;
  v923 = v837;
  *(_OWORD *)&v857[32] = v840;
  *(_OWORD *)&v857[16] = v839;
  *(_OWORD *)v857 = v838;
  v404 = v841;
  *(int *)((char *)v921 + 3) = *(_DWORD *)&v842[3];
  v921[0] = *(_DWORD *)v842;
  v405 = v843;
  _CX = v844;
  _R15 = &v909;
  v917 = v843;
  v906 = v844;
  while ( 2 )
  {
    v924 = v402;
    v408 = _CX & (v402 != v405);
    LOBYTE(_CX) = ~(_BYTE)_CX;
    LOBYTE(v908) = v408;
    v896 = (unsigned __int16)v403;
    v409 = (unsigned __int16)v403 >> 1;
    __asm { rcr     ch, cl }
    _RAX = (unsigned __int16)v403 & 0xFFFE;
    v865 = _RAX;
    _RCX = &v903;
LABEL_488:
    if ( (v404 & 1) != 0 )
    {
      if ( v924 == v917 )
        goto LABEL_599;
      v895 = 0;
      LOBYTE(v855) = 0;
      if ( (unsigned __int16)v403 >= 2u )
      {
        v903 = 0i64;
        *(_QWORD *)&v904 = 0i64;
        *((_QWORD *)&v904 + 1) = 7i64;
        if ( (unsigned __int16)v403 <= 0xFu )
        {
          *(_QWORD *)&v904 = (unsigned __int16)v403 >> 1;
          sub_7FF61F8716B0(&v903, 0i64);
          *((_WORD *)&v903 + v409) = 0;
        }
        else
        {
          sub_7FF61F220190(
            (unsigned int)&v903,
            (unsigned __int16)v403 >> 1,
            (_DWORD)v401,
            (unsigned __int16)v403 >> 1,
            0);
        }
        v422 = &v903;
        if ( *((_QWORD *)&v904 + 1) >= 8ui64 )
          v422 = (__int128 *)v903;
        sub_7FF61F871010(v422, v923, v896);
        v415 = *((_QWORD *)&v903 + 1);
        v416 = v903;
        v413 = *((_QWORD *)&v904 + 1);
        v414 = v904;
      }
      else
      {
        v413 = 7i64;
        v414 = 0i64;
        v415 = 0i64;
        v416 = 0i64;
      }
      *(_QWORD *)&v900 = v416;
      *((_QWORD *)&v900 + 1) = v415;
      *(_QWORD *)&v901 = v414;
      *((_QWORD *)&v901 + 1) = v413;
      v902 = 1;
      sub_7FF61F24DE70(&v853, &v900);
      if ( v902 == 1 && *((_QWORD *)&v901 + 1) >= 8ui64 )
      {
        v423 = v900;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v901 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v900 - 8 - *(_QWORD *)(v900 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v423 = *(_QWORD *)(v900 - 8);
        }
        sub_7FF61F55F4AC(v423);
      }
      v420 = *((_QWORD *)&v853 + 1);
      v421 = v853;
      v418 = *((_QWORD *)&v854 + 1);
      v419 = v854;
    }
    else
    {
      if ( !(_BYTE)v908 )
      {
LABEL_599:
        LOBYTE(v403) = 1;
        goto LABEL_601;
      }
      v895 = 0;
      __asm { rcl     rax, cl }
      v418 = 7i64;
      v419 = 0i64;
      v420 = 0i64;
      v421 = 0i64;
    }
    *(_QWORD *)&v911 = v421;
    *((_QWORD *)&v911 + 1) = v420;
    *(_QWORD *)&v912 = v419;
    *((_QWORD *)&v912 + 1) = v418;
    v913 = 1;
    sub_7FF61F24DE70(&v893, &v911);
    if ( v913 == 1 && *((_QWORD *)&v912 + 1) >= 8ui64 )
    {
      v424 = v911;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v912 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v911 - 8 - *(_QWORD *)(v911 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v424 = *(_QWORD *)(v911 - 8);
      }
      sub_7FF61F55F4AC(v424);
    }
    v899 = v894;
    v898 = v893;
    v425 = &v898;
    if ( *((_QWORD *)&v894 + 1) >= 8ui64 )
      v425 = (__int128 *)v898;
    if ( (_QWORD)v894 )
    {
      v426 = (__int128 *)((char *)v425 + 2 * v894);
      _R12 = (__int64)v425;
      do
      {
        *(_WORD *)_R12 = sub_7FF61F842EE4(*(unsigned __int16 *)v425);
        v425 = (__int128 *)((char *)v425 + 2);
        _R12 += 2i64;
      }
      while ( v425 != v426 );
      _R15 = &v909;
      if ( (_QWORD)v899 )
      {
        _RAX = *((_QWORD *)&v899 + 1);
        v428 = &v898;
        if ( *((_QWORD *)&v899 + 1) >= 8ui64 )
        {
          v428 = (__int128 *)v898;
          v427 = (unsigned __int16)_R12;
        }
        LODWORD(v401) = -1;
        v429 = 0i64;
        _R10 = (unsigned int)&v909 + __CFADD__(v427, 1680156063) + v427 + 1680156063;
        __asm { rcl     r10, 12h }
        do
        {
          v431 = *((unsigned __int16 *)v428 + v429);
          _R8D = g_CRC32Table_SyscallResolver[(unsigned __int8)(v431 ^ (unsigned __int8)v401)] ^ ((unsigned int)v401 >> 8) ^ 0xFEA1C0DE;
          v433 = (v431 >> 8) ^ (unsigned __int8)_R8D;
          v434 = g_CRC32Table_SyscallResolver[v433] ^ (_R8D >> 8);
          LOWORD(_R8D) = v433;
          __asm { rcr     r8w, 9 }
          LODWORD(v401) = v434 ^ 0xFEA1C0DE;
          ++v429;
        }
        while ( (_QWORD)v899 != v429 );
        if ( v434 == 656884054 )
        {
          v861 = v847;
          v860 = v846[2];
          v859 = v846[1];
          v858 = v846[0];
          v919 = v925;
          _DL = v404;
          v920 = v926;
          __asm { rcr     dl, cl }
          v886 = *(_OWORD *)v857;
          v887 = *(_OWORD *)&v857[16];
          v888 = *(_OWORD *)&v857[32];
          *(_DWORD *)((char *)v922 + 3) = *(int *)((char *)v921 + 3);
          v922[0] = v921[0];
          v437 = 1;
          v897 = v916;
          v889 = v918;
          __asm { rcl     cl, 0BBh }
          v891 = v914;
          v883 = v924;
          LOWORD(v890) = (_WORD)v403;
          v907 = (__int64)v923;
          if ( *((_QWORD *)&v899 + 1) < 8ui64 )
            goto LABEL_594;
          goto LABEL_590;
        }
      }
    }
    v905 = 0;
    v895 = 0;
    if ( (v404 & 1) == 0 )
    {
      v443 = 7i64;
      v444 = 0i64;
      v445 = 0i64;
      v446 = 0i64;
      goto LABEL_541;
    }
    LOBYTE(v855) = 0;
    if ( (unsigned __int16)v403 >= 2u )
    {
      v909 = 0i64;
      *(_QWORD *)&v910 = 0i64;
      *((_QWORD *)&v910 + 1) = 7i64;
      if ( (unsigned __int16)v403 <= 0xFu )
      {
        *(_QWORD *)&v910 = (unsigned __int16)v403 >> 1;
        sub_7FF61F8716B0(&v909, 0i64);
        *((_WORD *)&v909 + v409) = 0;
        if ( *((_QWORD *)&v910 + 1) < 8ui64 )
          goto LABEL_533;
      }
      else
      {
        sub_7FF61F220190((unsigned int)&v909, (unsigned __int16)v403 >> 1, (_DWORD)v401, (unsigned __int16)v403 >> 1, 0);
        if ( *((_QWORD *)&v910 + 1) < 8ui64 )
        {
LABEL_533:
          sub_7FF61F871010(_R15, v923, v896);
          v441 = *((_QWORD *)&v909 + 1);
          v442 = v909;
          v439 = *((_QWORD *)&v910 + 1);
          v440 = v910;
          goto LABEL_534;
        }
      }
      _R15 = (__int128 *)v909;
      goto LABEL_533;
    }
    v439 = 7i64;
    v440 = 0i64;
    v441 = 0i64;
    v442 = 0i64;
LABEL_534:
    *(_QWORD *)&v900 = v442;
    *((_QWORD *)&v900 + 1) = v441;
    *(_QWORD *)&v901 = v440;
    *((_QWORD *)&v901 + 1) = v439;
    v902 = 1;
    sub_7FF61F24DE70(&v853, &v900);
    if ( v902 == 1 && *((_QWORD *)&v901 + 1) >= 8ui64 )
    {
      v447 = v900;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v901 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v900 - 8 - *(_QWORD *)(v900 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v447 = *(_QWORD *)(v900 - 8);
      }
      sub_7FF61F55F4AC(v447);
    }
    v445 = *((_QWORD *)&v853 + 1);
    v446 = v853;
    v443 = *((_QWORD *)&v854 + 1);
    v444 = v854;
LABEL_541:
    *(_QWORD *)&v911 = v446;
    *((_QWORD *)&v911 + 1) = v445;
    *(_QWORD *)&v912 = v444;
    *((_QWORD *)&v912 + 1) = v443;
    v913 = 1;
    sub_7FF61F24DE70(&v893, &v911);
    if ( v913 == 1 && *((_QWORD *)&v912 + 1) >= 8ui64 )
    {
      v449 = v911;
      _RDX = 2i64 * *((_QWORD *)&v912 + 1) + 2;
      if ( _RDX >= 0x1000 )
      {
        if ( (unsigned __int64)(v911 - 8 - *(_QWORD *)(v911 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        __asm { rcr     dh, 0A3h }
        v449 = *(_QWORD *)(v911 - 8);
      }
      sub_7FF61F55F4AC(v449);
    }
    v854 = v894;
    v853 = v893;
    if ( !(_QWORD)v894 )
      goto LABEL_551;
    v452 = &v853;
    if ( *((_QWORD *)&v854 + 1) >= 8ui64 )
      v452 = (__int128 *)v853;
    v453 = (char *)v452 + 2 * v894;
    LOWORD(v448) = 46;
    v454 = sub_7FF61F579240(v452, v453, v448);
    v455 = v454 != (_QWORD)v453;
    v456 = v454 - (_QWORD)v452;
    if ( v456 != -2 && v455 )
    {
      sub_7FF61F24E070(&v862, &v853, 0i64, v456 >> 1);
      if ( *((_QWORD *)&v854 + 1) >= 8ui64 )
      {
        v475 = v853;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v854 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v853 - 8 - *(_QWORD *)(v853 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v475 = *(_QWORD *)(v853 - 8);
        }
        sub_7FF61F55F4AC(v475);
      }
    }
    else
    {
LABEL_551:
      v863 = v854;
      v862 = v853;
    }
    v880 = v862;
    v881 = v863;
    *(_QWORD *)&v863 = 0i64;
    *((_QWORD *)&v863 + 1) = 7i64;
    LOWORD(v862) = 0;
    v882 = 1;
    sub_7FF61F24DE70(&v903, &v880);
    if ( v882 == 1 )
    {
      if ( *((_QWORD *)&v881 + 1) >= 8ui64 )
      {
        v457 = v880;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v881 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v880 - 8 - *(_QWORD *)(v880 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v457 = *(_QWORD *)(v880 - 8);
        }
        sub_7FF61F55F4AC(v457);
      }
      *(_QWORD *)&v881 = 0i64;
      _AX = (unsigned __int16)v403 | (unsigned __int16)&v853;
      *((_QWORD *)&v881 + 1) = 7i64;
      __asm { rcl     ah, 32h }
      LOWORD(v880) = 0;
    }
    if ( *((_QWORD *)&v863 + 1) >= 8ui64 )
    {
      v459 = v862;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v863 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v862 - 8 - *(_QWORD *)(v862 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v459 = *(_QWORD *)(v862 - 8);
      }
      sub_7FF61F55F4AC(v459);
    }
    v854 = v904;
    v853 = v903;
    v460 = *((_QWORD *)&v904 + 1);
    _RCX = v903;
    _R12 = (__int64)&v853;
    if ( *((_QWORD *)&v904 + 1) >= 8ui64 )
      _R12 = v853;
    if ( !(_QWORD)v904 )
      goto LABEL_577;
    v462 = 2 * v904;
    v463 = 0i64;
    do
    {
      *(_WORD *)(_R12 + v463) = sub_7FF61F842EE4(*(unsigned __int16 *)(_R12 + v463));
      v463 += 2i64;
    }
    while ( v462 != v463 );
    _RCX = v853;
    v460 = *((_QWORD *)&v854 + 1);
    if ( (_QWORD)v854 )
    {
      v401 = &v853;
      if ( *((_QWORD *)&v854 + 1) >= 8ui64 )
        v401 = (__int128 *)v853;
      v464 = -1;
      v465 = 0i64;
      do
      {
        v466 = *((unsigned __int16 *)v401 + v465);
        v467 = g_CRC32Table_SyscallResolver[(unsigned __int8)(v466 ^ v464)] ^ (v464 >> 8) ^ 0xFEA1C0DE;
        v468 = (v466 >> 8) ^ (unsigned __int8)v467;
        v469 = g_CRC32Table_SyscallResolver[v468] ^ (v467 >> 8);
        v464 = v469 ^ 0xFEA1C0DE;
        ++v465;
      }
      while ( (_QWORD)v854 != v465 );
      _R15 = &v909;
      if ( v469 == 656884054 )
      {
        LOBYTE(v468) = 0;
        *((_QWORD *)&v470 + 1) = v468;
        *(_QWORD *)&v470 = v404;
        _R14 = __ROL1__((v470 >> 5) - 26, v853);
        __asm { rcr     r14b, cl }
        v861 = v847;
        v860 = v846[2];
        v859 = v846[1];
        v858 = v846[0];
        v919 = v925;
        v920 = v926;
        v886 = *(_OWORD *)v857;
        _R8 = _R12;
        __asm { rcl     r8b, cl }
        v887 = *(_OWORD *)&v857[16];
        v888 = *(_OWORD *)&v857[32];
        LODWORD(v401) = *(int *)((char *)v921 + 3);
        *(_DWORD *)((char *)v922 + 3) = *(int *)((char *)v921 + 3);
        v922[0] = v921[0];
        v437 = 1;
        v907 = (__int64)v923;
        LOWORD(v890) = (_WORD)v403;
        v883 = v924;
        v891 = v914;
        v889 = v918;
        v897 = v916;
        if ( *((_QWORD *)&v854 + 1) <= 7ui64 )
          goto LABEL_589;
      }
      else
      {
        v437 = 0;
        if ( *((_QWORD *)&v854 + 1) < 8ui64 )
          goto LABEL_589;
      }
LABEL_585:
      if ( 2 * v460 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        _RCX = *(_QWORD *)(_RCX - 8);
      }
      sub_7FF61F55F4AC(_RCX);
    }
    else
    {
LABEL_577:
      v437 = 0;
      _R15 = &v909;
      if ( v460 > 7 )
        goto LABEL_585;
    }
LABEL_589:
    _RAX = *((_QWORD *)&v899 + 1);
    if ( *((_QWORD *)&v899 + 1) < 8ui64 )
      goto LABEL_594;
LABEL_590:
    v476 = v898;
    _RDX = 2 * _RAX + 2;
    if ( _RDX >= 0x1000 )
    {
      _RCX = v898 - 8 - *(_QWORD *)(v898 - 8);
      if ( _RCX >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      __asm { rcr     dl, cl }
      v476 = *(_QWORD *)(v898 - 8);
    }
    _RAX = sub_7FF61F55F4AC(v476);
LABEL_594:
    if ( !v437 )
    {
      _RCX = &v903;
      if ( (v404 & 1) != 0 )
      {
        v402 = v916;
        v914 = *(_QWORD *)(v916 - 16);
        v918 = *(_QWORD *)(v916 - 8);
        v480 = *(_QWORD *)v916;
        v847 = *(_OWORD *)(v916 + 56);
        v846[2] = *(_OWORD *)(v916 + 40);
        v846[1] = *(_OWORD *)(v916 + 24);
        v846[0] = *(_OWORD *)(v916 + 8);
        LOWORD(v403) = *(_WORD *)(v916 + 72);
        v926 = *(_WORD *)(v916 + 78);
        v925 = *(_DWORD *)(v916 + 74);
        v923 = *(volatile signed __int32 **)(v916 + 80);
        *(_OWORD *)&v857[16] = *(_OWORD *)(v916 + 104);
        *(_OWORD *)&v857[32] = *(_OWORD *)(v916 + 120);
        *(_OWORD *)v857 = *(_OWORD *)(v916 + 88);
        v916 = v480;
        v405 = v917;
        _CX = v906;
        continue;
      }
      goto LABEL_488;
    }
    break;
  }
  LOWORD(v403) = 0;
LABEL_601:
  v481 = (volatile signed __int32 *)v907;
  if ( v845 )
    sub_7FF61FAB508B(0i64);
  if ( (_BYTE)v403 )
  {
    v482 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v482 + 8) = 32;
    *(_DWORD *)(v482 + 16) = 1780122670;
    *(_WORD *)(v482 + 20) = 280;
    *(_QWORD *)v482 = &unk_7FF61F98AEE0;
    v829[8] = 32;
    *(_QWORD *)v829 = &unk_7FF61F98AEF0;
    v829[16] = 0;
    *(_QWORD *)&v829[24] = v482;
    sub_7FF61F24DD60(v846, v829);
    _R13 = v885;
    if ( !v647 )
      _CX = (__int16)v403;
    __asm { rcr     cx, cl }
    v485 = (__int64 *)*((_QWORD *)&v846[1] + 1);
    __asm { rcl     r15w, cl }
    v487 = *(_QWORD *)&v846[2];
    *(_OWORD *)((char *)&v846[1] + 8) = 0i64;
    v488 = *((_QWORD *)&v846[0] + 1);
    v489 = *(__int64 **)&v846[1];
    *(_OWORD *)((char *)v846 + 8) = 0i64;
    *(_QWORD *)&v846[0] = &unk_7FF61F98AA68;
    *(_QWORD *)v829 = &unk_7FF61F98AEF0;
    v275 = v892;
    if ( *(_QWORD *)&v829[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v829[24])(*(_QWORD *)&v829[24], 1i64);
    v879 = 0;
    *(_QWORD *)&v866[8] = v488;
    *(_QWORD *)&v866[16] = v489;
    *(_QWORD *)&v866[24] = v485;
    *(_QWORD *)v866 = &unk_7FF61F98AF00;
    *(_QWORD *)&v866[32] = v487;
    v490 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v490 + 8) = 1;
    _CX = v491 - v492;
    __asm { rcl     cx, 19h }
    *(_DWORD *)(v490 + 16) = 1273154644;
    *(_WORD *)(v490 + 20) = 21;
    *(_QWORD *)v490 = &unk_7FF61F98AA70;
    *(_QWORD *)&v846[0] = v490;
    if ( v489 == v485 )
    {
      sub_7FF61F225570(&v866[8], v489, v846);
    }
    else
    {
      *(_QWORD *)&v846[0] = 0i64;
      *v489 = v490;
      *(_QWORD *)&v866[16] += 8i64;
    }
    _RCX = *(_QWORD *)&v846[0];
    if ( *(_QWORD *)&v846[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v846[0])(*(_QWORD *)&v846[0], 1i64);
    v403 = *(PPEB_LDR_DATA *)&v866[24];
    v496 = *(_QWORD *)&v866[8];
    _R12 = *(_QWORD *)&v866[16];
LABEL_647:
    if ( v496 )
    {
      if ( v496 != _R12 )
      {
        v522 = (_QWORD *)v496;
        do
        {
          if ( *v522 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v522)(*v522, 1i64);
          ++v522;
        }
        while ( v522 != (_QWORD *)_R12 );
      }
      if ( (unsigned __int64)v403 - v496 >= 0x1000 )
      {
        if ( (unsigned __int64)(v496 - 8 - *(_QWORD *)(v496 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v496 = *(_QWORD *)(v496 - 8);
      }
      sub_7FF61F55F4AC(v496);
    }
    v398 = 0i64;
    v274 = v884;
    goto LABEL_658;
  }
  v879 = 1;
  *(_QWORD *)v866 = v822;
  *(_QWORD *)&v866[8] = v883;
  *(_QWORD *)&v866[16] = v891;
  *(_QWORD *)&v866[24] = v889;
  *(_QWORD *)&v866[32] = v897;
  v494 = v860;
  v495 = v861;
  *(_OWORD *)&v866[40] = v858;
  v867 = v859;
  __rdtsc();
  v868 = v494;
  v869 = v495;
  v870 = v890;
  v871 = v919;
  v872 = v920;
  __rdtsc();
  v873 = (__int64)v481;
  v874 = v886;
  v875 = v887;
  v876 = v888;
  v877 = v404;
  __rdtsc();
  *(_DWORD *)v878 = v922[0];
  *(_DWORD *)&v878[3] = *(_DWORD *)((char *)v922 + 3);
  sub_7FF61F871010(v823, v866, 176i64);
  if ( v825 != 1
    || (v496 = v824) == 0
    || *(_WORD *)v824 != 23117
    || (v497 = *(int *)(v824 + 60), *(_DWORD *)(v824 + v497) != 17744)
    || (v498 = v824 + v497, v499 = *(unsigned __int16 *)(v498 + 24), v499 != 267) && v499 != 523 )
  {
    v503 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v503 + 8) = 1;
    *(_DWORD *)(v503 + 16) = 1780122670;
    *(_WORD *)(v503 + 20) = 49;
    *(_QWORD *)v503 = &unk_7FF61F98AA70;
    v857[8] = 32;
    *(_QWORD *)v857 = &unk_7FF61F98AEF0;
    v857[16] = 1;
    *(_QWORD *)&v857[24] = v503;
    sub_7FF61F24DD60(v866, v857);
LABEL_620:
    v505 = *(_OWORD *)&v866[8];
    v506 = *(_OWORD *)&v866[24];
    _R15 = (unsigned __int16)v403;
    memset(&v866[8], 0, 32);
    *(_OWORD *)&v829[8] = v505;
    *(_OWORD *)&v829[24] = v506;
    *(_QWORD *)v829 = &unk_7FF61F98AF00;
    HIWORD(v509) = -20324;
    LOWORD(v509) = v504;
    _CL = v509 >> 1;
    LOBYTE(v830) = 0;
    __asm { rcl     r15w, cl }
    *(_QWORD *)v866 = &unk_7FF61F98AA68;
    _CL = v857[24];
    __asm { rcl     r15, cl }
    *(_QWORD *)v857 = &unk_7FF61F98AEF0;
    v275 = v892;
    if ( *(_QWORD *)&v857[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v857[24])(*(_QWORD *)&v857[24], 1i64);
    BYTE8(v846[2]) = 0;
    goto LABEL_623;
  }
  v500 = 16 * (unsigned int)((unsigned __int16)v499 != 267);
  _RBX = (__int128 *)*(unsigned int *)(v500 + v498 + 120);
  v275 = v892;
  if ( !*(_DWORD *)(v500 + v498 + 120)
    || (v501 = *(unsigned int *)((char *)_RBX + v824 + 24), !*(_DWORD *)((char *)_RBX + v824 + 24)) )
  {
LABEL_1024:
    v788 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v788 + 8) = 32;
    *(_DWORD *)(v788 + 16) = 1780122670;
    *(_WORD *)(v788 + 20) = 66;
    *(_QWORD *)v788 = &unk_7FF61F98AEE0;
    v857[8] = 32;
    *(_QWORD *)v857 = &unk_7FF61F98AEF0;
    v857[16] = 0;
    *(_QWORD *)&v857[24] = v788;
    sub_7FF61F24DD60(v866, v857);
    goto LABEL_620;
  }
  v924 = v500 + v498 + 120;
  _R14 = *(unsigned int *)((char *)_RBX + v824 + 32) + v824;
  _R12 = 0i64;
  while ( 1 )
  {
    v403 = (PPEB_LDR_DATA)*(unsigned int *)(_R14 + 4 * _R12);
    if ( *(_DWORD *)(_R14 + 4 * _R12) )
    {
      v403 = (PPEB_LDR_DATA)((char *)v403 + v496);
      v730 = sub_7FF61F871C40(v403);
      if ( v730 )
      {
        _RCX = 0xFFFFFFFFi64;
        if ( v730 != 1 )
        {
          v731 = v730 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v732 = g_CRC32Table_SyscallResolver[LOBYTE(v403->Length) ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8) ^ 0xFEA1C0DE;
            LODWORD(_R8) = g_CRC32Table_SyscallResolver[BYTE1(v403->Length) ^ (unsigned __int8)v732] ^ (v732 >> 8);
            _RCX = (unsigned int)_R8 ^ 0xFEA1C0DE;
            v403 = (PPEB_LDR_DATA)((char *)v403 + 2);
            v731 -= 2i64;
          }
          while ( v731 );
        }
        if ( (v730 & 1) != 0 )
        {
          _RCX = g_CRC32Table_SyscallResolver[LOBYTE(v403->Length) ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8);
          LODWORD(_R8) = _RCX;
        }
        if ( (_DWORD)_R8 == 2079951290 )
          break;
      }
    }
    if ( ++_R12 == v501 )
      goto LABEL_1024;
  }
  if ( (unsigned int)v501 <= (unsigned int)_R12 )
  {
LABEL_1036:
    v801 = __SETP__(0, 0);
    v496 = 0i64;
    goto LABEL_1053;
  }
  _DL = (unsigned __int8)&v808 + 8;
  _RCX = *(unsigned int *)((char *)_RBX + v496 + 36) + v496;
  __asm { rcl     dl, cl }
  _RCX = *(unsigned __int16 *)(_RCX + 2i64 * (unsigned int)_R12);
  v800 = *(unsigned int *)(*(unsigned int *)((char *)_RBX + v496 + 28) + v496 + 4 * _RCX);
  if ( (unsigned int)v800 >= (unsigned int)_RBX )
  {
    _RCX = (unsigned int)((_DWORD)_RBX + *(_DWORD *)(v924 + 4));
    v801 = __SETP__(v800, _RCX);
    if ( (unsigned int)v800 >= (unsigned int)_RCX )
      goto LABEL_1052;
    *(_QWORD *)&v853 = v496;
    *((_QWORD *)&v853 + 1) = v924;
    LOBYTE(v854) = 0;
    DWORD1(v854) = _R12;
    sub_7FF61F28A700(v823, v829, &v853);
    v804 = v830;
    BYTE8(v846[2]) = v830;
    v275 = v892;
    if ( (v830 & 1) != 0 )
      goto LABEL_1054;
LABEL_623:
    v512 = *(__int64 **)&v829[24];
    v513 = *(__int64 **)&v829[16];
    *((_QWORD *)&v846[0] + 1) = *(_QWORD *)&v829[8];
    v846[1] = *(_OWORD *)&v829[16];
    v398 = (unsigned __int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v846[0] = &unk_7FF61F98AF00;
    *(_QWORD *)&v846[2] = *(_QWORD *)&v829[32];
    v514 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v514 + 8) = 1;
    v515 ^= 0x20000000ui64;
    *(_DWORD *)(v514 + 16) = 1273154644;
    v647 = (unsigned __int16)v515 < (unsigned __int16)v275;
    LOWORD(v515) = v515 - v275;
    _RCX = _R8 + v647 + v515;
    *(_WORD *)(v514 + 20) = 22;
    __asm { rcr     rcx, 0A9h }
    *(_QWORD *)v514 = &unk_7FF61F98AA70;
    *(_QWORD *)v829 = v514;
    if ( v513 == v512 )
    {
      sub_7FF61F225570((char *)v846 + 8, v513, v829);
    }
    else
    {
      *(_QWORD *)v829 = 0i64;
      *v513 = v514;
      *(_QWORD *)&v846[1] += 8i64;
    }
    _RCX = *(_QWORD *)v829;
    if ( *(_QWORD *)v829 )
      (***(void (__fastcall ****)(_QWORD, __int64))v829)(*(_QWORD *)v829, 1i64);
    v403 = (PPEB_LDR_DATA)*((_QWORD *)&v846[1] + 1);
    __asm { rcr     r12, cl }
    *(_OWORD *)((char *)&v846[1] + 8) = 0i64;
    v496 = *((_QWORD *)&v846[0] + 1);
    _R12 = *(_QWORD *)&v846[1];
    *(_OWORD *)((char *)v846 + 8) = 0i64;
    v518 = 0;
    if ( (BYTE8(v846[2]) & 1) != 0 )
      goto LABEL_644;
    goto LABEL_633;
  }
  v801 = __SETP__(v800, 0);
  if ( !(_DWORD)v800 )
    goto LABEL_1036;
LABEL_1052:
  v496 += v800;
LABEL_1053:
  *(_QWORD *)v829 = v496;
  BYTE8(v846[2]) = 1;
  LOBYTE(_R14) = !v801;
  __asm { rcl     r14w, 0Dh }
  v804 = 1;
LABEL_1054:
  v398 = *(_QWORD *)v829;
  v518 = 1;
  if ( (v804 & 1) == 0 )
  {
LABEL_633:
    __asm { rcr     bx, 82h }
    *(_QWORD *)&v846[0] = &unk_7FF61F98AA68;
    v520 = (_QWORD *)*((_QWORD *)&v846[0] + 1);
    if ( *((_QWORD *)&v846[0] + 1) )
    {
      v521 = *(_QWORD **)&v846[1];
      if ( *((_QWORD *)&v846[0] + 1) != *(_QWORD *)&v846[1] )
      {
        do
        {
          if ( *v520 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v520)(*v520, 1i64);
          ++v520;
        }
        while ( v520 != v521 );
        v520 = (_QWORD *)*((_QWORD *)&v846[0] + 1);
      }
      v275 = v892;
      if ( *((_QWORD *)&v846[1] + 1) - (_QWORD)v520 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v520 - *(v520 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v520 = (_QWORD *)*(v520 - 1);
      }
      sub_7FF61F55F4AC(v520);
    }
  }
LABEL_644:
  v59 = v518 == 0;
  _R13 = v885;
  if ( v59 )
    goto LABEL_647;
  v274 = v884;
  if ( v398 )
  {
    _RCX = v398 ^ 0xF6D70D7E991C7145ui64;
    g_XorPtr_ntdll_RtlInitUnicodeString = v398 ^ 0xF6D70D7E991C7145ui64;
  }
LABEL_658:
  if ( (_DWORD)v915 || _R13 )
  {
    LODWORD(v884) = v274;
    LOBYTE(_RCX) = v274 != 0 || v275 != 0;
    v524 = 0;
    if ( (_BYTE)_RCX == 1 && v398 )
    {
      memset(v846, 0, sizeof(v846));
      *(_OWORD *)v857 = 0i64;
      if ( v819 )
      {
        v829[32] = 0;
        v546 = v812;
        if ( v812 >= 2ui64 )
        {
          v720 = v815;
          memset(v823, 0, 24);
          *(_QWORD *)&v823[24] = 7i64;
          if ( v812 <= 0xFu )
          {
            *(_QWORD *)&v823[16] = v812 >> 1;
            __asm
            {
              rcl     r8w, cl
              rcr     cl, cl
            }
            sub_7FF61F8716B0(v823, 0i64);
            *(_WORD *)&v823[2 * ((unsigned int)v546 >> 1)] = 0;
          }
          else
          {
            sub_7FF61F220190((unsigned int)v823, v812 >> 1, _R8, v812 >> 1, 0);
          }
          if ( *(_QWORD *)&v823[24] < 8ui64 )
            v735 = v823;
          else
            v735 = *(_BYTE **)v823;
          sub_7FF61F871010(v735, v720, v546);
          v547 = *(_QWORD *)v823;
          v549 = *(_QWORD *)&v823[8];
          v550 = *(_QWORD *)&v823[16];
          v548 = *(_QWORD *)&v823[24];
        }
        else
        {
          v547 = 0i64;
          v548 = 7i64;
          v549 = 0i64;
          v550 = 0i64;
        }
        *(_QWORD *)v866 = v547;
        *(_QWORD *)&v866[8] = v549;
        *(_QWORD *)&v866[16] = v550;
        *(_QWORD *)&v866[24] = v548;
        v866[32] = 1;
        sub_7FF61F24DE70(v829, v866);
        if ( v866[32] == 1 && *(_QWORD *)&v866[24] >= 8ui64 )
        {
          v736 = *(_QWORD *)v866;
          if ( (unsigned __int64)(2i64 * *(_QWORD *)&v866[24] + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(*(_QWORD *)v866 - 8i64 - *(_QWORD *)(*(_QWORD *)v866 - 8i64)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v736 = *(_QWORD *)(*(_QWORD *)v866 - 8i64);
          }
          sub_7FF61F55F4AC(v736);
        }
        *(_OWORD *)v866 = *(_OWORD *)v829;
        *(_OWORD *)&v866[16] = *(_OWORD *)&v829[16];
      }
      else
      {
        memset(v866, 0, 24);
        *(_QWORD *)&v866[24] = 7i64;
      }
      v737 = sub_7FF61FEEE701(&unk_7FF61F98BA10);
      v738 = sub_7FF61F843530(v737);
      v739 = v738;
      v740 = *(_QWORD *)&v866[16];
      if ( *(_QWORD *)&v866[24] - *(_QWORD *)&v866[16] >= v738 )
      {
        *(_QWORD *)&v866[16] += v738;
        v742 = v866;
        if ( *(_QWORD *)&v866[24] >= 8ui64 )
          v742 = *(_BYTE **)v866;
        v892 = v275;
        v743 = v737 + 2 * v738;
        if ( v743 > (unsigned __int64)v742 && (unsigned __int64)&v742[2 * v740] >= v737 )
        {
          if ( (unsigned __int64)v742 <= v737 )
            v739 = 0i64;
          else
            v739 = (__int64)&v742[-v737] >> 1;
        }
        v744 = v738;
        v745 = v742;
        sub_7FF61F871010(&v742[2 * v738], v742, 2 * v740 + 2);
        sub_7FF61F871010(v745, v737, 2 * v739);
        __asm { rcl     r8b, 9 }
        sub_7FF61F871010(&v745[2 * v739], v743 + 2 * v739, 2 * (v744 - v739));
        v741 = v866;
        v275 = v892;
      }
      else
      {
        v741 = (_BYTE *)sub_7FF61F28D580(
                          (unsigned int)v866,
                          v738,
                          *(_DWORD *)&v866[24] - *(_DWORD *)&v866[16],
                          0,
                          v737,
                          v738);
      }
      v747 = *(_OWORD *)v741;
      *(_OWORD *)&v829[16] = *((_OWORD *)v741 + 1);
      *(_OWORD *)v829 = v747;
      *((_QWORD *)v741 + 2) = 0i64;
      *((_QWORD *)v741 + 3) = 7i64;
      *(_WORD *)v741 = 0;
      if ( *(_QWORD *)&v866[24] >= 8ui64 )
      {
        v748 = *(_QWORD *)v866;
        if ( (unsigned __int64)(2i64 * *(_QWORD *)&v866[24] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(*(_QWORD *)v866 - 8i64 - *(_QWORD *)(*(_QWORD *)v866 - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v748 = *(_QWORD *)(*(_QWORD *)v866 - 8i64);
        }
        sub_7FF61F55F4AC(v748);
      }
      v749 = v829;
      if ( *(_QWORD *)&v829[24] >= 8ui64 )
        v749 = *(_BYTE **)v829;
      ((void (__fastcall *)(_BYTE *, _BYTE *))v398)(v857, v749);
      LODWORD(v846[0]) = 48;
      *((_QWORD *)&v846[0] + 1) = 0i64;
      DWORD2(v846[1]) = 64;
      *(_QWORD *)&v846[1] = v857;
      v846[2] = 0i64;
      if ( (_DWORD)v915 )
      {
        v751 = (unsigned int *)g_MT19937_StatePtr;
        if ( g_MT19937_StatePtr )
        {
          v752 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
          if ( (_DWORD)v752 )
          {
            v755 = (unsigned int)v752;
            v756 = (unsigned int)v752
                 * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
            if ( (int)v752 - 1 >= (unsigned int)v756 && -(int)v752 % (unsigned int)v752 > (unsigned int)v756 )
            {
              v757 = -(int)v752 % (unsigned int)v752;
              do
                v756 = v755 * (unsigned int)Exens_MT19937_NextUInt32(v751);
              while ( v757 > (unsigned int)v756 );
            }
            UInt32 = HIDWORD(v756);
          }
          else
          {
            UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
          }
          v754 = (__int64 (__fastcall **)(unsigned __int64, __int64, _OWORD *))(g_SyscallGadgetPool_VecBegin
                                                                              + 8i64 * (int)UInt32);
        }
        else
        {
          v754 = (__int64 (__fastcall **)(unsigned __int64, __int64, _OWORD *))g_SyscallGadgetPool_VecBegin;
        }
        v753 = (*v754)(UInt32, 12i64, v846);
      }
      else
      {
        v753 = ((__int64 (__fastcall *)(_BYTE *, __int64, _OWORD *))_R13)(v866, 12i64, v846);
      }
      if ( v753 < 0 )
      {
        v523 = 0i64;
        v762 = 0i64;
        v524 = 0;
      }
      else
      {
        *(_QWORD *)v823 = 0i64;
        *(_QWORD *)&v853 = 0i64;
        CurrentProcess = imp_KERNEL32__GetCurrentProcess(_RCX);
        if ( (_DWORD)v884 )
        {
          v759 = (unsigned int *)g_MT19937_StatePtr;
          if ( g_MT19937_StatePtr )
          {
            v760 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
            if ( (_DWORD)v760 )
            {
              v765 = (unsigned int)v760;
              v766 = (unsigned int)v760
                   * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
              if ( (int)v760 - 1 >= (unsigned int)v766 && -(int)v760 % (unsigned int)v760 > (unsigned int)v766 )
              {
                v767 = -(int)v760 % (unsigned int)v760;
                do
                  v766 = v765 * (unsigned int)Exens_MT19937_NextUInt32(v759);
                while ( v767 > (unsigned int)v766 );
              }
              v761 = HIDWORD(v766);
            }
            else
            {
              LODWORD(v761) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
            }
            v764 = (__int64 (__fastcall **)(__int128 *, __int64, _BYTE *, _QWORD, _QWORD, _QWORD, __int128 *, __int64, _QWORD, __int64))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v761);
          }
          else
          {
            v764 = (__int64 (__fastcall **)(__int128 *, __int64, _BYTE *, _QWORD, _QWORD, _QWORD, __int128 *, __int64, _QWORD, __int64))g_SyscallGadgetPool_VecBegin;
          }
          v763 = (*v764)(&v853, CurrentProcess, v823, 0i64, 0i64, 0i64, &v853, 1i64, 0i64, 2i64);
        }
        else
        {
          v763 = ((__int64 (__fastcall *)(_QWORD, __int64, _BYTE *, _QWORD, _QWORD, _QWORD, __int128 *, int, _DWORD, int, void *))v275)(
                   *(_QWORD *)v866,
                   CurrentProcess,
                   v823,
                   0i64,
                   0i64,
                   0i64,
                   &v853,
                   1,
                   0,
                   2,
                   v806);
        }
        v524 = v763 >= 0;
        if ( v763 < 0 )
        {
          v523 = 0i64;
          v762 = 0i64;
        }
        else
        {
          v924 = *(_QWORD *)v866;
          v768 = (volatile signed __int32 *)sub_7FF61F55F470(32i64);
          *((_QWORD *)v768 + 1) = 0x100000001i64;
          *(_QWORD *)v768 = &unk_7FF61F98BA30;
          *((_QWORD *)v768 + 2) = sub_7FF61F28A2E0;
          v523 = v924;
          *((_QWORD *)v768 + 3) = v924;
          if ( !_InterlockedDecrement(v826) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v828)(v828);
            if ( !_InterlockedDecrement(v827) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v828 + 8i64))(v828);
          }
          v828 = v768;
          v762 = *(_QWORD *)v823;
        }
      }
      if ( *(_QWORD *)&v829[24] >= 8ui64 )
      {
        v769 = *(_QWORD *)v829;
        if ( (unsigned __int64)(2i64 * *(_QWORD *)&v829[24] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(*(_QWORD *)v829 - 8i64 - *(_QWORD *)(*(_QWORD *)v829 - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v769 = *(_QWORD *)(*(_QWORD *)v829 - 8i64);
        }
        sub_7FF61F55F4AC(v769);
      }
      v924 = v762;
    }
    else
    {
      v924 = 0i64;
      v523 = 0i64;
    }
  }
  else
  {
LABEL_660:
    v523 = 0i64;
    v924 = 0i64;
    v524 = 0;
  }
  if ( !v821 )
  {
    v525 = *(_QWORD *)v807.m256_f32;
    if ( *(_QWORD *)v807.m256_f32 )
    {
      v526 = *(_QWORD **)&v807.m256_f32[2];
      if ( *(_QWORD *)v807.m256_f32 != *(_QWORD *)&v807.m256_f32[2] )
      {
        v527 = *(_QWORD **)v807.m256_f32;
        do
        {
          if ( *v527 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v527)(*v527, 1i64);
          ++v527;
        }
        while ( v527 != v526 );
      }
      if ( (unsigned __int64)(*(_QWORD *)&v807.m256_f32[4] - v525) >= 0x1000 )
      {
        if ( (unsigned __int64)(v525 - 8 - *(_QWORD *)(v525 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v525 = *(_QWORD *)(v525 - 8);
      }
      sub_7FF61F55F4AC(v525);
    }
  }
  v528 = 0;
  v529 = v924;
  if ( v524 )
  {
    LODWORD(v923) = 0;
    if ( !v924 || !v523 )
      goto LABEL_914;
    if ( *(_WORD *)v924 == 23117 )
    {
      LODWORD(v923) = 0;
      _RCX = *(int *)(v924 + 60);
      if ( *(_DWORD *)(v924 + _RCX) == 17744 )
      {
        _RCX += v924;
        v530 = *(unsigned __int16 *)(_RCX + 24);
        if ( v530 == 523 || v530 == 267 )
        {
          v917 = 16 * (unsigned int)((unsigned __int16)v530 != 267);
          v531 = *(unsigned int *)(_RCX + v917 + 120);
          v528 = 0;
          v532 = v924;
          if ( *(_DWORD *)(_RCX + v917 + 120) )
          {
            _R13 = *(unsigned int *)(v924 + v531 + 24);
            if ( *(_DWORD *)(v924 + v531 + 24) )
            {
              v908 = (volatile signed __int32 *)_RCX;
              v917 += 120i64;
              v533 = *(unsigned int *)(v924 + v531 + 32) + v924;
              v923 = 0i64;
              v534 = 0i64;
              do
              {
                if ( *(_DWORD *)(v533 + 4 * v534) )
                {
                  v535 = (unsigned __int8 *)(v532 + *(unsigned int *)(v533 + 4 * v534));
                  v536 = sub_7FF61F871C40(v535);
                  v538 = -1;
                  if ( v536 )
                  {
                    if ( v536 != 1 )
                    {
                      _R9 = (__int16)v535;
                      v540 = v536 & 0xFFFFFFFFFFFFFFFEui64;
                      LOBYTE(_R9) = (char)((_BYTE)v535 - _R13) >> 7;
                      __asm { rcl     r9, 87h }
                      do
                      {
                        v541 = g_CRC32Table_SyscallResolver[*v535 ^ (unsigned __int8)v538] ^ (v538 >> 8) ^ 0xFEA1C0DE;
                        v537 = v535[1];
                        v538 = g_CRC32Table_SyscallResolver[v537 ^ (unsigned __int8)v541] ^ (v541 >> 8) ^ 0xFEA1C0DE;
                        v535 += 2;
                        v540 -= 2i64;
                      }
                      while ( v540 );
                    }
                    if ( (v536 & 1) != 0 )
                      v538 = g_CRC32Table_SyscallResolver[*v535 ^ (unsigned __int8)v538] ^ (v538 >> 8) ^ 0xFEA1C0DE;
                  }
                  v529 = v924;
                  if ( (v864 ^ v538) == -154407678 )
                  {
                    v542 = *(unsigned int *)(v532
                                           + *(unsigned int *)(v924 + v531 + 28)
                                           + 4i64
                                           * *(unsigned __int16 *)(*(unsigned int *)(v924 + v531 + 36) + v532 + 2 * v534));
                    if ( (unsigned int)v542 < (unsigned int)v531 )
                      goto LABEL_695;
                    _R8 = ~(_WORD)v537;
                    __asm
                    {
                      rcr     r8w, 23h
                      rcl     r8b, 9Ah
                    }
                    if ( (unsigned int)v542 >= (int)v531 + *(volatile signed __int32 *)((char *)v908 + v917 + 4) )
                    {
LABEL_695:
                      v544 = (volatile signed __int32 *)(v532 + v542);
                      v59 = (_DWORD)v542 == 0;
                      v545 = 0i64;
                      if ( !v59 )
                        v545 = v544;
                      v923 = v545;
                    }
                    else
                    {
                      v923 = 0i64;
                    }
                  }
                }
                else
                {
                  v529 = v924;
                }
                ++v534;
              }
              while ( v534 != _R13 );
              v528 = 0;
              _RCX = (unsigned __int64)v923;
              if ( v923
                && *(_BYTE *)v923 == 76
                && *((_BYTE *)v923 + 1) == 0x8B
                && *((_BYTE *)v923 + 2) == 0xD1
                && *((_BYTE *)v923 + 3) == 0xB8 )
              {
                v528 = *((_DWORD *)v923 + 1);
              }
            }
          }
          goto LABEL_712;
        }
      }
    }
    else
    {
      LODWORD(v923) = 0;
    }
  }
  else
  {
LABEL_712:
    LODWORD(v923) = v528;
    if ( !v529 || !v523 )
      goto LABEL_914;
  }
  if ( byte_7FF61FA5BBCC == 1 )
  {
    v551 = g_SSN_InternalMap2_ACTIVE;
    v552 = -249779575 * *(_DWORD *)off_7FF61FA4CE68(0x8FE18E8E37FECA81ui64, 0x69D31B0A5BBA68EFi64, v846);
    v553 = (v552 - 31 * ((v552 - 2142268141) / 0x1F) - 2142268141) ^ 0x1F;
    _EAX = (v552 - 2142268141) ^ (1313075401
                                * *(_DWORD *)off_7FF61FA4CE88(0x4534517617581049i64, 0x79F11D0A57A5C9AFi64, v846));
    _R8D = (v551 ^ ((47114278 << (v552 - 31 * ((v552 - 2142268141) / 0x1F) + 19)) | (0x1677413u >> ((v552 - 31 * ((v552 - 2142268141) / 0x1F) + 19) ^ 0x1F))))
         - _EAX;
    _CL = -90 - v552;
    LOBYTE(_EAX) = (unsigned __int8)&v808 + 8 + (v552 > 0x64C4BCA6) + _EAX;
    __asm { rcr     ax, cl }
    _RCX = _R8D ^ (1690614950 - v552);
    v558 = (v552 - 2142268141) ^ 0xF47B290B;
    LOBYTE(_R8D) = -(char)_R8D | 0xAE;
    __asm { rcr     r8b, cl }
    v559 = v558 % 0xA - 7;
    if ( v558 % 0xA < 7 )
      v559 = v558 % 0xA + 3;
    _R13 = (__int64)&unk_7FF61FA4CAD8;
    v560 = (*((__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v559 + 101))(_RCX, v558, v829);
    v561 = (_DWORD *)off_7FF61FA4CE88(0xD4419F0651400576ui64, 0x6B571D3A5E7489A7i64, v846);
    v562 = v552 - 31 * ((v552 - 2142268141) / 0x1F) + 20;
    v566 = v553 << v562;
    v563 = 499912497 * *v561;
    v565 = __ROR4__(v564, v562);
    LOBYTE(v566) = ~(unsigned __int8)(v553 << v562);
    if ( !v343 )
      LOWORD(v566) = v565;
    _R8 = v566 - 1;
    LOBYTE(_R8) = _R8 - 3;
    v568 = v560 - v558;
    v569 = (v563 << v562) | (v563 >> v553);
    _CL = v569;
    __asm { rcl     r8w, cl }
    v572 = v569 % 0xA - 7;
    if ( v569 % 0xA < 7 )
      v572 = v569 % 0xA + 3;
    v573 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v572 + 101))(v568, v569, v846);
    v574 = v569 % 0x1F;
    v529 = v573 >> (v569 % 0x1F + 1);
    LOBYTE(v574) = ~(v569 % 0x1F);
    _RCX = (unsigned __int64)(v569 % 0x1F + 1) << 33;
    __asm { rcr     rcx, cl }
    _RCX = v574;
    if ( (unsigned int)v529 | (v573 << v574) )
    {
      v577 = 0;
      v578 = 0i64;
LABEL_727:
      v579 = imp_KERNEL32__GetCurrentProcess(_RCX);
      if ( v577 )
      {
        ((void (__fastcall *)(__int64, __int64))v578)(v579, v924);
      }
      else
      {
        v581 = (unsigned int *)g_MT19937_StatePtr;
        if ( g_MT19937_StatePtr )
        {
          v582 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
          if ( (_DWORD)v582 )
          {
            v714 = (unsigned int)v582;
            v715 = (unsigned int)v582
                 * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
            if ( (int)v582 - 1 >= (unsigned int)v715 && -(int)v582 % (unsigned int)v582 > (unsigned int)v715 )
            {
              v716 = -(int)v582 % (unsigned int)v582;
              do
                v715 = v714 * (unsigned int)Exens_MT19937_NextUInt32(v581);
              while ( v716 > (unsigned int)v715 );
            }
            v580 = HIDWORD(v715);
          }
          else
          {
            v580 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
          }
          v713 = (void (__fastcall **)(unsigned __int64, __int64))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v580);
        }
        else
        {
          v713 = (void (__fastcall **)(unsigned __int64, __int64))g_SyscallGadgetPool_VecBegin;
        }
        (*v713)(v580, v924);
      }
      goto LABEL_914;
    }
  }
  if ( qword_7FF61FA5BBF0 )
  {
    v578 = qword_7FF61FA5BBF0 ^ 0x57B13D1AE8C91977i64;
LABEL_725:
    if ( !v578 )
      goto LABEL_914;
    v577 = 1;
    goto LABEL_727;
  }
  v583 = NtCurrentPeb()->Ldr;
  v584 = v583->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v823, &v584[-1], 152i64);
  v585 = v857;
  sub_7FF61F871010(v857, &v583->InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v846[0] + 1) = v584;
  sub_7FF61F871010(&v846[1], v823, 152i64);
  v848 = 1;
  p_InMemoryOrderModuleList = &v583->InMemoryOrderModuleList;
  sub_7FF61F871010(v850, v857, 152i64);
  v851 = 1;
  v852[0] = 0;
  sub_7FF6202C9802(0i64, v852, 0i64);
  sub_7FF61F871010(v829, v846, 352i64);
  LOBYTE(v587) = v586 >> v586;
  v845 = v852[0];
  __asm { rcr     r8w, 0 }
  _RCX = v587 ^ (1i64 << v588);
  __asm { rcl     r13b, cl }
  v883 = *(_QWORD *)v829;
  v591 = *(_QWORD *)&v829[8];
  v915 = *(_QWORD *)&v829[24];
  v907 = *(_QWORD *)&v829[16];
  v918 = *(_QWORD *)&v829[32];
  BYTE1(_RCX) <<= _RCX;
  v846[0] = v830;
  v846[1] = v831;
  v846[2] = v832;
  v847 = v833;
  v592 = v834;
  __asm { rcr     ecx, cl }
  v922[0] = v835;
  LOWORD(v922[1]) = v836;
  v908 = v837;
  *(_OWORD *)&v823[32] = v840;
  *(_OWORD *)&v823[16] = v839;
  *(_OWORD *)v823 = v838;
  v593 = (unsigned __int8 *)v841;
  *(_DWORD *)((char *)&v862 + 3) = *(_DWORD *)&v842[3];
  LODWORD(v862) = *(_DWORD *)v842;
  _RCX = v843;
  LODWORD(_R8) = v844;
  v596 = &v880;
  v896 = v843;
  LOBYTE(v865) = v844;
  while ( 2 )
  {
    v917 = v591;
    _R14D = (unsigned __int16)v857;
    __asm { rcl     r14d, cl }
    LOBYTE(v916) = (unsigned __int8)_R8 & (v591 != _RCX);
    v914 = v592;
    v599 = v592 >> 1;
    v891 = v592 & 0xFFFE;
LABEL_734:
    if ( ((unsigned __int8)v593 & 1) != 0 )
    {
      if ( v917 == v896 )
        goto LABEL_847;
      v902 = 0;
      v857[32] = 0;
      if ( v592 >= 2u )
      {
        v911 = 0i64;
        *(_QWORD *)&v912 = 0i64;
        *((_QWORD *)&v912 + 1) = 7i64;
        if ( v592 <= 0xFu )
        {
          *(_QWORD *)&v912 = v592 >> 1;
          sub_7FF61F8716B0(&v911, 0i64);
          *((_WORD *)&v911 + v599) = 0;
          __asm { rcl     ch, 96h }
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v911, v592 >> 1, (_DWORD)_R8, v592 >> 1, 0);
        }
        v609 = &v911;
        if ( *((_QWORD *)&v912 + 1) >= 8ui64 )
          v609 = (__int128 *)v911;
        sub_7FF61F871010(v609, v908, v914);
        v602 = *((_QWORD *)&v911 + 1);
        v603 = v911;
        v600 = *((_QWORD *)&v912 + 1);
        v601 = v912;
      }
      else
      {
        v600 = 7i64;
        v601 = 0i64;
        v602 = 0i64;
        v603 = 0i64;
      }
      *(_QWORD *)&v886 = v603;
      *((_QWORD *)&v886 + 1) = v602;
      *(_QWORD *)&v887 = v601;
      *((_QWORD *)&v887 + 1) = v600;
      LOBYTE(v888) = 1;
      sub_7FF61F24DE70(v857, &v886);
      if ( (_BYTE)v888 == 1 && *((_QWORD *)&v887 + 1) >= 8ui64 )
      {
        v610 = v886;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v887 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v886 - 8 - *(_QWORD *)(v886 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v610 = *(_QWORD *)(v886 - 8);
        }
        sub_7FF61F55F4AC(v610);
      }
      v605 = *(_QWORD *)v857;
      v606 = *(_QWORD *)&v857[8];
      v604 = *(_QWORD *)&v857[24];
      v607 = *(_QWORD *)&v857[16];
    }
    else
    {
      if ( !(_BYTE)v916 )
      {
LABEL_847:
        v688 = 1;
        goto LABEL_849;
      }
      v902 = 0;
      v604 = 7i64;
      v605 = 0i64;
      v606 = 0i64;
      v607 = 0i64;
    }
    *(_QWORD *)&v893 = v605;
    *((_QWORD *)&v893 + 1) = v606;
    *(_QWORD *)&v894 = v607;
    *((_QWORD *)&v894 + 1) = v604;
    v895 = 1;
    sub_7FF61F24DE70(&v900, &v893);
    if ( v895 == 1 && *((_QWORD *)&v894 + 1) >= 8ui64 )
    {
      v612 = v893;
      _DH = HIBYTE(v592) ^ v611;
      __asm { rcr     dh, 0A2h }
      _RDX = 2i64 * *((_QWORD *)&v894 + 1) + 2;
      if ( _RDX >= 0x1000 )
      {
        v615 = v893 - 8 - *(_QWORD *)(v893 - 8);
        if ( v615 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        _CL = __ROL2__(v615, v615);
        __asm { rcr     dx, cl }
        v612 = *(_QWORD *)(v893 - 8);
      }
      sub_7FF61F55F4AC(v612);
    }
    v910 = v901;
    v909 = v900;
    v618 = &v909;
    if ( *((_QWORD *)&v901 + 1) >= 8ui64 )
      v618 = (__int128 *)v909;
    if ( (_QWORD)v901 )
    {
      v619 = (__int128 *)((char *)v618 + 2 * v901);
      v620 = v618;
      do
      {
        *(_WORD *)v620 = sub_7FF61F842EE4(*(unsigned __int16 *)v618);
        v618 = (__int128 *)((char *)v618 + 2);
        v620 = (__int128 *)((char *)v620 + 2);
      }
      while ( v618 != v619 );
      _CX = v910;
      v596 = &v880;
      if ( (_QWORD)v910 )
      {
        v623 = &v909;
        if ( *((_QWORD *)&v910 + 1) >= 8ui64 )
          v623 = (__int128 *)v909;
        LODWORD(_R8) = -1;
        v624 = 0i64;
        __asm { rcr     r11, cl }
        do
        {
          v626 = *((unsigned __int16 *)v623 + v624);
          v627 = g_CRC32Table_SyscallResolver[(unsigned __int8)(v626 ^ (unsigned __int8)_R8)] ^ ((unsigned int)_R8 >> 8) ^ 0xFEA1C0DE;
          v628 = g_CRC32Table_SyscallResolver[(v626 >> 8) ^ (unsigned __int8)v627] ^ (v627 >> 8);
          LODWORD(_R8) = v628 ^ 0xFEA1C0DE;
          ++v624;
        }
        while ( (_QWORD)v910 != v624 );
        if ( v628 == 656884054 )
        {
          __asm { rcl     cx, cl }
          v856 = v847;
          v855 = v846[2];
          v854 = v846[1];
          v853 = v846[0];
          v925 = v922[0];
          v926 = v922[1];
          v858 = *(_OWORD *)v823;
          _RAX = *((__int64 *)&v910 + 1);
          v859 = *(_OWORD *)&v823[16];
          v860 = *(_OWORD *)&v823[32];
          __asm { rcl     dx, 85h }
          *(int *)((char *)v921 + 3) = *(_DWORD *)((char *)&v862 + 3);
          v921[0] = v862;
          v631 = 1;
          LOWORD(v864) = v592;
          v897 = (__int64)v908;
          v826 = (volatile signed __int32 *)v917;
          v827 = (volatile signed __int32 *)v907;
          v889 = v915;
          v890 = v918;
          if ( *((_QWORD *)&v910 + 1) < 8ui64 )
            goto LABEL_842;
          goto LABEL_838;
        }
      }
    }
    v913 = 0;
    v902 = 0;
    if ( ((unsigned __int8)v593 & 1) == 0 )
    {
      v636 = 7i64;
      v637 = 0i64;
      v638 = 0i64;
      v639 = 0i64;
      goto LABEL_787;
    }
    v857[32] = 0;
    if ( v592 >= 2u )
    {
      v880 = 0i64;
      *(_QWORD *)&v881 = 0i64;
      *((_QWORD *)&v881 + 1) = 7i64;
      if ( v592 <= 0xFu )
      {
        *(_QWORD *)&v881 = v592 >> 1;
        sub_7FF61F8716B0(&v880, 0i64);
        *((_WORD *)&v880 + v599) = 0;
        if ( *((_QWORD *)&v881 + 1) < 8ui64 )
          goto LABEL_779;
      }
      else
      {
        sub_7FF61F220190((unsigned int)&v880, v592 >> 1, (_DWORD)_R8, v592 >> 1, 0);
        if ( *((_QWORD *)&v881 + 1) < 8ui64 )
        {
LABEL_779:
          sub_7FF61F871010(v596, v908, v914);
          v634 = *((_QWORD *)&v880 + 1);
          v635 = v880;
          v632 = *((_QWORD *)&v881 + 1);
          v633 = v881;
          goto LABEL_780;
        }
      }
      v596 = (__int128 *)v880;
      goto LABEL_779;
    }
    v632 = 7i64;
    v633 = 0i64;
    v634 = 0i64;
    v635 = 0i64;
LABEL_780:
    *(_QWORD *)&v886 = v635;
    *((_QWORD *)&v886 + 1) = v634;
    *(_QWORD *)&v887 = v633;
    *((_QWORD *)&v887 + 1) = v632;
    LOBYTE(v888) = 1;
    sub_7FF61F24DE70(v857, &v886);
    if ( (_BYTE)v888 == 1 && *((_QWORD *)&v887 + 1) >= 8ui64 )
    {
      _RCX = v886;
      __asm { rcr     dx, cl }
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v887 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v886 - 8 - *(_QWORD *)(v886 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        _RCX = *(_QWORD *)(v886 - 8);
      }
      sub_7FF61F55F4AC(_RCX);
    }
    v639 = *(_QWORD *)v857;
    v638 = *(_QWORD *)&v857[8];
    v636 = *(_QWORD *)&v857[24];
    v637 = *(_QWORD *)&v857[16];
LABEL_787:
    *(_QWORD *)&v893 = v639;
    *((_QWORD *)&v893 + 1) = v638;
    *(_QWORD *)&v894 = v637;
    *((_QWORD *)&v894 + 1) = v636;
    v895 = 1;
    sub_7FF61F24DE70(&v900, &v893);
    if ( v895 == 1 && *((_QWORD *)&v894 + 1) >= 8ui64 )
    {
      v644 = v893;
      v645 = 2i64 * *((_QWORD *)&v894 + 1) + 2;
      if ( v645 >= 0x1000 )
      {
        v646 = v893 - 8 - *(_QWORD *)(v893 - 8);
        v647 = v646 < 0x20;
        if ( v646 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        HIBYTE(v648) = v893 - 8 - *(_BYTE *)(v893 - 8);
        LOBYTE(v648) = (unsigned __int16)(v893 - 8 - *(_WORD *)(v893 - 8)) >> 8;
        _CX = v645 + v647 + v648;
        __asm { rcr     cx, 26h }
        v644 = *(_QWORD *)(v893 - 8);
      }
      sub_7FF61F55F4AC(v644);
    }
    *(_OWORD *)&v857[16] = v901;
    *(_OWORD *)v857 = v900;
    if ( !(_QWORD)v901 )
      goto LABEL_797;
    v650 = v857;
    if ( *(_QWORD *)&v857[24] >= 8ui64 )
      v650 = *(_BYTE **)v857;
    v651 = &v650[2 * v901];
    LOWORD(v643) = 46;
    v652 = sub_7FF61F579240(v650, v651, v643);
    v653 = v652 != (_QWORD)v651;
    v654 = v652 - (_QWORD)v650;
    if ( v654 != -2 && v653 )
    {
      sub_7FF61F24E070(&v898, v857, 0i64, v654 >> 1);
      if ( *(_QWORD *)&v857[24] >= 8ui64 )
      {
        v685 = *(_QWORD *)v857;
        if ( (unsigned __int64)(2i64 * *(_QWORD *)&v857[24] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(*(_QWORD *)v857 - 8i64 - *(_QWORD *)(*(_QWORD *)v857 - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v685 = *(_QWORD *)(*(_QWORD *)v857 - 8i64);
        }
        sub_7FF61F55F4AC(v685);
      }
    }
    else
    {
LABEL_797:
      v899 = *(_OWORD *)&v857[16];
      v898 = *(_OWORD *)v857;
    }
    v903 = v898;
    v904 = v899;
    *(_QWORD *)&v899 = 0i64;
    *((_QWORD *)&v899 + 1) = 7i64;
    LOWORD(v898) = 0;
    v905 = 1;
    sub_7FF61F24DE70(&v911, &v903);
    if ( v905 == 1 )
    {
      if ( *((_QWORD *)&v904 + 1) >= 8ui64 )
      {
        v658 = v903;
        LOBYTE(_RDX) = _RDX - v657;
        __asm { rcl     rdx, 34h }
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v904 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v903 - 8 - *(_QWORD *)(v903 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v658 = *(_QWORD *)(v903 - 8);
        }
        sub_7FF61F55F4AC(v658);
      }
      *(_QWORD *)&v904 = 0i64;
      _RAX = (unsigned int)(v657 << 19);
      BYTE1(_RAX) = __ROL1__(BYTE1(_RAX), _CL);
      *((_QWORD *)&v904 + 1) = 7i64;
      _RAX ^= 0x800ui64;
      LOBYTE(_RAX) = _CL;
      BYTE1(_RAX) = __ROR1__(_CL >> 7, _CL);
      LOWORD(v903) = 0;
      LOWORD(_RAX) = __ROR8__(_RAX, _CL);
      __asm { rcl     ax, cl }
    }
    if ( *((_QWORD *)&v899 + 1) >= 8ui64 )
    {
      v661 = v898;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v899 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v898 - 8 - *(_QWORD *)(v898 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v661 = *(_QWORD *)(v898 - 8);
      }
      sub_7FF61F55F4AC(v661);
    }
    *(_OWORD *)&v857[16] = v912;
    *(_OWORD *)v857 = v911;
    v662 = *((_QWORD *)&v912 + 1);
    _RCX = v911;
    v664 = v857;
    if ( *((_QWORD *)&v912 + 1) >= 8ui64 )
      v664 = *(_BYTE **)v857;
    if ( !(_QWORD)v912 )
    {
      v631 = 0;
      v684 = *((_QWORD *)&v912 + 1) <= 7ui64;
      goto LABEL_830;
    }
    v665 = 2 * v912;
    v666 = 0i64;
    do
    {
      *(_WORD *)&v664[v666] = sub_7FF61F842EE4(*(unsigned __int16 *)&v664[v666]);
      v666 += 2i64;
    }
    while ( v665 != v666 );
    _RCX = *(_QWORD *)v857;
    v662 = *(_QWORD *)&v857[24];
    if ( !*(_QWORD *)&v857[16] )
    {
      v631 = 0;
      v684 = *(_QWORD *)&v857[24] <= 7ui64;
LABEL_830:
      v596 = &v880;
      if ( !v684 )
        goto LABEL_833;
      goto LABEL_837;
    }
    _R8 = v857;
    if ( *(_QWORD *)&v857[24] >= 8ui64 )
      _R8 = *(_BYTE **)v857;
    v667 = -1;
    v668 = 0i64;
    _R11 = v592 >> 1;
    __asm { rcl     r11b, cl }
    do
    {
      v671 = *(unsigned __int16 *)&_R8[2 * v668];
      _RDI = (unsigned __int8)(v671 ^ v667);
      v673 = g_CRC32Table_SyscallResolver[_RDI] ^ (v667 >> 8);
      __asm { rcr     dil, 0A4h }
      v673 ^= 0xFEA1C0DE;
      v674 = (v671 >> 8) ^ (unsigned __int8)v673;
      v675 = v673 >> 8;
      v676 = v675;
      LOBYTE(v675) = 0;
      *((_QWORD *)&v678 + 1) = __ROL8__(v675, v857[0]);
      *(_QWORD *)&v678 = v857;
      _R9 = v678 >> 6;
      v679 = g_CRC32Table_SyscallResolver[v674] ^ v676;
      LOBYTE(_R9) = _R9 + 88;
      __asm { rcr     r9, 22h }
      v667 = v679 ^ 0xFEA1C0DE;
      ++v668;
    }
    while ( *(_QWORD *)&v857[16] != v668 );
    v596 = &v880;
    if ( v679 == 656884054 )
    {
      _EDX = __ROR4__(*(_DWORD *)&v857[16], v857[0]);
      __asm { rcr     dh, cl }
      LOBYTE(_R8) = ((v674 & 0x80) != 0) + (_BYTE)_R8 + 37;
      LOWORD(v681) = (_WORD)_R8;
      HIWORD(v681) = (_WORD)v593;
      LOWORD(_R8) = v681 >> 7;
      v856 = v847;
      v855 = v846[2];
      v854 = v846[1];
      LODWORD(v683) = __ROR8__(_R8, 51) ^ 0x1000;
      HIDWORD(v683) = (unsigned int)&v880;
      _R8 = v683 >> 60;
      v853 = v846[0];
      __asm { rcl     r8w, 0B8h }
      v925 = v922[0];
      v926 = v922[1];
      v858 = *(_OWORD *)v823;
      v859 = *(_OWORD *)&v823[16];
      v860 = *(_OWORD *)&v823[32];
      LODWORD(_R8) = *(_DWORD *)((char *)&v862 + 3);
      *(int *)((char *)v921 + 3) = *(_DWORD *)((char *)&v862 + 3);
      v921[0] = v862;
      v631 = 1;
      v890 = v918;
      v889 = v915;
      v827 = (volatile signed __int32 *)v907;
      v826 = (volatile signed __int32 *)v917;
      v897 = (__int64)v908;
      LOWORD(v864) = v592;
      if ( *(_QWORD *)&v857[24] <= 7ui64 )
        goto LABEL_837;
    }
    else
    {
      v631 = 0;
      if ( *(_QWORD *)&v857[24] < 8ui64 )
        goto LABEL_837;
    }
LABEL_833:
    if ( (unsigned __int64)(2 * v662 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      _RCX = *(_QWORD *)(_RCX - 8);
    }
    sub_7FF61F55F4AC(_RCX);
LABEL_837:
    *(_QWORD *)&_RAX = *((_QWORD *)&v910 + 1);
    if ( *((_QWORD *)&v910 + 1) < 8ui64 )
      goto LABEL_842;
LABEL_838:
    v686 = v909;
    if ( (unsigned __int64)(2 * _RAX + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v909 - 8 - *(_QWORD *)(v909 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v686 = *(_QWORD *)(v909 - 8);
    }
    sub_7FF61F55F4AC(v686);
LABEL_842:
    if ( !v631 )
    {
      if ( ((unsigned __int8)v593 & 1) != 0 )
      {
        v591 = v918;
        v907 = *(_QWORD *)(v918 - 16);
        v915 = *(_QWORD *)(v918 - 8);
        v687 = *(_QWORD *)v918;
        v847 = *(_OWORD *)(v918 + 56);
        v846[2] = *(_OWORD *)(v918 + 40);
        v846[1] = *(_OWORD *)(v918 + 24);
        v846[0] = *(_OWORD *)(v918 + 8);
        v592 = *(_WORD *)(v918 + 72);
        LOWORD(v922[1]) = *(_WORD *)(v918 + 78);
        v922[0] = *(_DWORD *)(v918 + 74);
        v908 = *(volatile signed __int32 **)(v918 + 80);
        *(_OWORD *)&v823[16] = *(_OWORD *)(v918 + 104);
        *(_OWORD *)&v823[32] = *(_OWORD *)(v918 + 120);
        *(_OWORD *)v823 = *(_OWORD *)(v918 + 88);
        v918 = v687;
        _RCX = v896;
        LODWORD(_R8) = (unsigned __int8)v865;
        continue;
      }
      goto LABEL_734;
    }
    break;
  }
  v688 = 0;
LABEL_849:
  v689 = v897;
  if ( v845 )
    sub_7FF61F43DF58(0i64);
  if ( !v688 )
  {
    v879 = 1;
    *(_QWORD *)v866 = v883;
    __rdtsc();
    *(_QWORD *)&v866[8] = v826;
    *(_QWORD *)&v866[16] = v827;
    *(_QWORD *)&v866[24] = v889;
    *(_QWORD *)&v866[32] = v890;
    *(_OWORD *)&v866[40] = v853;
    v867 = v854;
    v868 = v855;
    v869 = v856;
    v870 = v864;
    v871 = v925;
    v872 = v926;
    v873 = v897;
    v874 = v858;
    v875 = v859;
    v876 = v860;
    v877 = (char)v593;
    *(_DWORD *)v878 = v921[0];
    *(_DWORD *)&v878[3] = *(int *)((char *)v921 + 3);
    sub_7FF61F871010(&v806, v866, 176i64);
    if ( v819 == 1
      && (v699 = *((_QWORD *)&v809 + 1)) != 0
      && **((_WORD **)&v809 + 1) == 23117
      && (v700 = *(int *)(*((_QWORD *)&v809 + 1) + 60i64), *(_DWORD *)(*((_QWORD *)&v809 + 1) + v700) == 17744)
      && ((v701 = *((_QWORD *)&v809 + 1) + v700, v702 = *(unsigned __int16 *)(v701 + 24), v702 == 267) || v702 == 523) )
    {
      v703 = 16 * (unsigned int)((unsigned __int16)v702 != 267);
      v689 = *(unsigned int *)(v703 + v701 + 120);
      if ( *(_DWORD *)(v703 + v701 + 120) )
      {
        v704 = (_BYTE *)*(unsigned int *)(*((_QWORD *)&v809 + 1) + v689 + 24);
        if ( *(_DWORD *)(*((_QWORD *)&v809 + 1) + v689 + 24) )
        {
          v705 = v703 + v701 + 120;
          v706 = *(unsigned int *)(*((_QWORD *)&v809 + 1) + v689 + 32) + *((_QWORD *)&v809 + 1);
          v585 = 0i64;
          while ( 1 )
          {
            v593 = (unsigned __int8 *)*(unsigned int *)(v706 + 4i64 * (_QWORD)v585);
            if ( *(_DWORD *)(v706 + 4i64 * (_QWORD)v585) )
            {
              v593 += v699;
              v726 = sub_7FF61F871C40(v593);
              if ( v726 )
              {
                _RCX = 0xFFFFFFFFi64;
                if ( v726 != 1 )
                {
                  v529 = v726 & 0xFFFFFFFFFFFFFFFEui64;
                  do
                  {
                    v728 = g_CRC32Table_SyscallResolver[*v593 ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8) ^ 0xFEA1C0DE;
                    _R9 = v705;
                    __asm { rcl     r9b, 18h }
                    v727 = g_CRC32Table_SyscallResolver[v593[1] ^ (unsigned __int8)v728] ^ (v728 >> 8);
                    _RCX = v727 ^ 0xFEA1C0DE;
                    v593 += 2;
                    v529 -= 2i64;
                  }
                  while ( v529 );
                }
                if ( (v726 & 1) != 0 )
                {
                  v529 = *v593 ^ (unsigned int)(unsigned __int8)_RCX;
                  _RCX = g_CRC32Table_SyscallResolver[v529] ^ ((unsigned int)_RCX >> 8);
                  v727 = _RCX;
                }
                if ( v727 == -1860828969 )
                  break;
              }
            }
            if ( ++v585 == v704 )
              goto LABEL_1022;
          }
          if ( (unsigned int)v704 <= (unsigned int)v585 )
            goto LABEL_1032;
          v529 = (unsigned int)v585;
          _RCX = *(unsigned __int16 *)(*(unsigned int *)(v699 + v689 + 36) + v699 + 2i64 * (unsigned int)v585);
          v795 = *(unsigned int *)(v699 + *(unsigned int *)(v699 + v689 + 28) + 4 * _RCX);
          if ( (unsigned int)v795 >= (unsigned int)v689 )
          {
            _RCX = (unsigned int)(v689 + *(_DWORD *)(v705 + 4));
            if ( (unsigned int)v795 < (unsigned int)_RCX )
            {
              *(_QWORD *)v866 = v699;
              *(_QWORD *)&v866[8] = v705;
              v866[16] = 0;
              *(_DWORD *)&v866[20] = (_DWORD)v585;
              sub_7FF61F24E4F0(&v806, v829, v866);
              goto LABEL_867;
            }
          }
          else if ( !(_DWORD)v795 )
          {
LABEL_1032:
            v796 = 0i64;
LABEL_1048:
            *(_QWORD *)v829 = v796;
            LOBYTE(v830) = 1;
            goto LABEL_867;
          }
          v796 = v795 + v699;
          goto LABEL_1048;
        }
      }
LABEL_1022:
      v785 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v785 + 8) = 32;
      *(_DWORD *)(v785 + 16) = 1780122670;
      *(_WORD *)(v785 + 20) = 66;
      *(_QWORD *)v785 = &unk_7FF61F98AEE0;
      v857[8] = 32;
      *(_QWORD *)v857 = &unk_7FF61F98AEF0;
      v857[16] = 0;
      *(_QWORD *)&v857[24] = v785;
      sub_7FF61F24DD60(v823, v857);
      v786 = *(_OWORD *)&v823[8];
      v787 = *(_OWORD *)&v823[24];
      memset(&v823[8], 0, 32);
      *(_QWORD *)v866 = &unk_7FF61F98AF00;
      memset(&v866[8], 0, 32);
      *(_OWORD *)&v829[8] = v786;
      *(_OWORD *)&v829[24] = v787;
      *(_QWORD *)v829 = &unk_7FF61F98AF00;
      LOBYTE(v830) = 0;
      sub_7FF61F289F10(v866);
      sub_7FF61F21FAE0(v823);
      *(_QWORD *)v857 = &unk_7FF61F98AEF0;
      _RCX = *(_QWORD *)&v857[24];
      if ( !*(_QWORD *)&v857[24] )
      {
LABEL_867:
        v712 = v830;
        BYTE8(v846[2]) = v830;
        if ( (_BYTE)v830 )
        {
          v578 = *(_QWORD *)v829;
          if ( (v830 & 1) != 0 )
          {
LABEL_901:
            if ( !v712 )
              goto LABEL_904;
            if ( v578 )
              qword_7FF61FA5BBF0 = v578 ^ 0x57B13D1AE8C91977i64;
            goto LABEL_725;
          }
        }
        else
        {
          v717 = *(__int64 **)&v829[24];
          v718 = *(__int64 **)&v829[16];
          *((_QWORD *)&v846[0] + 1) = *(_QWORD *)&v829[8];
          v846[1] = *(_OWORD *)&v829[16];
          v578 = (__int64)&unk_7FF61F98AF00;
          *(_QWORD *)&v846[0] = &unk_7FF61F98AF00;
          *(_QWORD *)&v846[2] = *(_QWORD *)&v829[32];
          v719 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v719 + 8) = 1;
          *(_DWORD *)(v719 + 16) = 1273154644;
          *(_WORD *)(v719 + 20) = 22;
          *(_QWORD *)v719 = &unk_7FF61F98AA70;
          *(_QWORD *)v829 = v719;
          if ( v718 == v717 )
          {
            sub_7FF61F225570((char *)v846 + 8, v718, v829);
          }
          else
          {
            *(_QWORD *)v829 = 0i64;
            *v718 = v719;
            *(_QWORD *)&v846[1] += 8i64;
          }
          _RCX = *(_QWORD *)v829;
          if ( *(_QWORD *)v829 )
            (***(void (__fastcall ****)(_QWORD, __int64))v829)(*(_QWORD *)v829, 1i64);
          v593 = (unsigned __int8 *)*((_QWORD *)&v846[1] + 1);
          *(_OWORD *)((char *)&v846[1] + 8) = 0i64;
          v689 = *((_QWORD *)&v846[0] + 1);
          v585 = *(_BYTE **)&v846[1];
          *(_OWORD *)((char *)v846 + 8) = 0i64;
          if ( (BYTE8(v846[2]) & 1) != 0 )
            goto LABEL_901;
        }
        *(_QWORD *)&v846[0] = &unk_7FF61F98AA68;
        v721 = (_QWORD *)*((_QWORD *)&v846[0] + 1);
        if ( *((_QWORD *)&v846[0] + 1) )
        {
          v722 = *(_QWORD **)&v846[1];
          if ( *((_QWORD *)&v846[0] + 1) != *(_QWORD *)&v846[1] )
          {
            do
            {
              if ( *v721 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v721)(*v721, 1i64);
              ++v721;
            }
            while ( v721 != v722 );
            v721 = (_QWORD *)*((_QWORD *)&v846[0] + 1);
          }
          if ( *((_QWORD *)&v846[1] + 1) - (_QWORD)v721 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v721 - *(v721 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v721 = (_QWORD *)*(v721 - 1);
          }
          sub_7FF61F55F4AC(v721);
        }
        goto LABEL_901;
      }
    }
    else
    {
      v707 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v707 + 8) = 1;
      *(_DWORD *)(v707 + 16) = 1780122670;
      *(_WORD *)(v707 + 20) = 49;
      *(_QWORD *)v707 = &unk_7FF61F98AA70;
      v823[8] = 32;
      *(_QWORD *)v823 = &unk_7FF61F98AEF0;
      v823[16] = 1;
      *(_QWORD *)&v823[24] = v707;
      _RAX = sub_7FF61F24DD60(v866, v823);
      v709 = *(_OWORD *)&v866[8];
      v710 = *(_OWORD *)&v866[24];
      __asm { rcl     rcx, 1Dh }
      LOBYTE(_RCX) = __ROL2__(_RCX, _RCX);
      LOBYTE(_RCX) = (_BYTE)_RCX << _RCX;
      __asm { rcr     ah, cl }
      memset(&v866[8], 0, 32);
      *(_OWORD *)&v829[8] = v709;
      *(_OWORD *)&v829[24] = v710;
      *(_QWORD *)v829 = &unk_7FF61F98AF00;
      LOBYTE(v830) = 0;
      *(_QWORD *)v866 = &unk_7FF61F98AA68;
      _RCX = *(_QWORD *)&v823[24];
      *(_QWORD *)v823 = &unk_7FF61F98AEF0;
      if ( !*(_QWORD *)&v823[24] )
        goto LABEL_867;
    }
    (**(void (__fastcall ***)(unsigned __int64, __int64))_RCX)(_RCX, 1i64);
    goto LABEL_867;
  }
  v690 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v690 + 8) = 32;
  *(_DWORD *)(v690 + 16) = 1780122670;
  *(_WORD *)(v690 + 20) = 280;
  *(_QWORD *)v690 = &unk_7FF61F98AEE0;
  v829[8] = 32;
  *(_QWORD *)v829 = &unk_7FF61F98AEF0;
  v829[16] = 0;
  *(_QWORD *)&v829[24] = v690;
  v691 = sub_7FF61F24DD60(v846, v829);
  v692 = (__int64 *)*((_QWORD *)&v846[1] + 1);
  _ECX = v691;
  LOBYTE(_ECX) = v691 - (_BYTE)v593;
  v694 = *(_QWORD *)&v846[2];
  *(_OWORD *)((char *)&v846[1] + 8) = 0i64;
  v695 = *((_QWORD *)&v846[0] + 1);
  LOWORD(_ECX) = ((unsigned __int16)_ECX >> (v691 - (_BYTE)v593)) | 0x4785;
  v696 = *(__int64 **)&v846[1];
  *(_OWORD *)((char *)v846 + 8) = 0i64;
  *(_QWORD *)&v846[0] = &unk_7FF61F98AA68;
  __asm { rcr     ecx, cl }
  *(_QWORD *)v829 = &unk_7FF61F98AEF0;
  if ( *(_QWORD *)&v829[24] )
    (***(void (__fastcall ****)(_QWORD, __int64))&v829[24])(*(_QWORD *)&v829[24], 1i64);
  v879 = 0;
  *(_QWORD *)&v866[8] = v695;
  *(_QWORD *)&v866[16] = v696;
  *(_QWORD *)&v866[24] = v692;
  *(_QWORD *)v866 = &unk_7FF61F98AF00;
  *(_QWORD *)&v866[32] = v694;
  v698 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v698 + 8) = 1;
  *(_DWORD *)(v698 + 16) = 1273154644;
  *(_WORD *)(v698 + 20) = 21;
  *(_QWORD *)v698 = &unk_7FF61F98AA70;
  *(_QWORD *)&v846[0] = v698;
  if ( v696 == v692 )
  {
    sub_7FF61F225570(&v866[8], v696, v846);
  }
  else
  {
    *(_QWORD *)&v846[0] = 0i64;
    *v696 = v698;
    *(_QWORD *)&v866[16] += 8i64;
  }
  if ( *(_QWORD *)&v846[0] )
    (***(void (__fastcall ****)(_QWORD, __int64))&v846[0])(*(_QWORD *)&v846[0], 1i64);
  v593 = *(unsigned __int8 **)&v866[24];
  v689 = *(_QWORD *)&v866[8];
  v585 = *(_BYTE **)&v866[16];
LABEL_904:
  if ( v689 )
  {
    if ( (_BYTE *)v689 != v585 )
    {
      v723 = (_QWORD *)v689;
      do
      {
        if ( *v723 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v723)(*v723, 1i64);
        ++v723;
      }
      while ( v723 != (_QWORD *)v585 );
    }
    if ( (unsigned __int64)&v593[-v689] >= 0x1000 )
    {
      if ( (unsigned __int64)(v689 - 8 - *(_QWORD *)(v689 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v689 = *(_QWORD *)(v689 - 8);
    }
    sub_7FF61F55F4AC(v689);
  }
LABEL_914:
  v724 = v828;
  if ( !_InterlockedDecrement(v828 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *, __int64))v724)(v724, v529);
    if ( !_InterlockedDecrement(v724 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v724 + 8i64))(v724);
  }
  return (unsigned int)v923;
}
