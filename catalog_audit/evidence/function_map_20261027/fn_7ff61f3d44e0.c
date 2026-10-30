// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3D44E0(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // r15
  unsigned int *v4; // rax
  unsigned __int64 v5; // r12
  __int64 v6; // rax
  __m128i *v7; // r14
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // r13
  __m128i *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // r8
  char v16; // al
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int64 v20; // r13
  __m128i *v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // r8
  char v24; // al
  __int64 v25; // r8
  _QWORD *v26; // r13
  _QWORD *v27; // rbx
  _QWORD *v28; // r13
  _QWORD *v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rax
  __m128i *v32; // rcx
  const __m128i *v33; // r8
  __m128i *v34; // rcx
  __int64 v35; // r9
  unsigned __int8 *v36; // r9
  unsigned __int64 v37; // r10
  unsigned __int8 *v38; // r11
  __int64 v39; // r14
  const __m128i *v40; // rdx
  __m128i *v41; // rbx
  unsigned __int8 *v42; // r13
  __int64 v43; // rsi
  __m128i *v44; // rdi
  const __m128i *v45; // rax
  __int64 v46; // rbx
  __int64 v47; // r14
  __int64 v48; // rdx
  __int64 v49; // rax
  __m128i *v50; // rcx
  const __m128i *v51; // r8
  __m128i *v52; // rcx
  __int64 v53; // r9
  unsigned __int8 *v54; // r9
  unsigned __int64 v55; // r10
  unsigned __int8 *v56; // r11
  __int64 v57; // rsi
  const __m128i *v58; // rdx
  __m128i *v59; // rbx
  unsigned __int8 *v60; // r13
  __int64 v61; // r14
  __m128i *v62; // rdi
  const __m128i *v63; // rax
  __int64 v64; // rsi
  __int64 v65; // rbx
  _DWORD *v66; // r9
  unsigned int *v67; // rax
  unsigned int v68; // r12d
  int v69; // ecx
  unsigned __int64 v70; // r14
  __int64 *v71; // rax
  __int64 v72; // r15
  unsigned __int64 v73; // rax
  bool v74; // zf
  __int64 v75; // rdx
  __int64 v76; // r8
  unsigned __int64 v77; // rax
  unsigned __int64 v78; // rbx
  __m128i *v79; // r13
  __int64 v80; // rsi
  __int64 v81; // r8
  char v82; // al
  __int64 v83; // rdx
  __int64 v84; // r8
  unsigned __int64 v85; // rax
  unsigned __int64 v86; // rbx
  __m128i *v87; // r13
  __int64 v88; // rsi
  __int64 v89; // r8
  char v90; // al
  _QWORD *v91; // r15
  _QWORD *v92; // rbx
  _QWORD *v93; // r15
  _QWORD *v94; // rbx
  __int64 v95; // rdx
  __int64 v96; // rax
  __m128i *v97; // rcx
  __m128i *v98; // r8
  __int64 v99; // r9
  unsigned __int8 *v100; // r9
  unsigned __int64 v101; // r10
  __int64 v102; // rsi
  const __m128i *v103; // rdx
  __m128i *v104; // r15
  unsigned __int8 *v105; // rbx
  __int64 v106; // r14
  __m128i *v107; // rax
  const __m128i *v108; // rdi
  __int64 v109; // rsi
  __int64 v110; // rbx
  __int64 v111; // rdx
  __int64 v112; // rax
  __m128i *v113; // rcx
  __m128i *v114; // r8
  __int64 v115; // r9
  unsigned __int8 *v116; // r9
  unsigned __int64 v117; // r10
  __int64 v118; // rsi
  const __m128i *v119; // rdi
  __m128i *v120; // r15
  unsigned __int8 *v121; // rbx
  __int64 v122; // r14
  __m128i *v123; // rax
  const __m128i *v124; // rdx
  __int64 v125; // rsi
  __int64 v126; // rdi
  unsigned __int64 v127; // rbx
  char *v128; // r9
  __m128i **v129; // r13
  __m128i *v130; // r14
  __m128i *v131; // rax
  unsigned __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // r8
  unsigned __int64 v135; // rax
  unsigned __int64 v136; // r15
  __m128i *v137; // r13
  __int64 v138; // rsi
  __int64 v139; // r8
  char v140; // al
  __int64 v141; // r10
  __int64 v142; // r11
  unsigned __int64 v143; // rcx
  unsigned __int64 v144; // r15
  __m128i *v145; // rdi
  __int64 v146; // rsi
  __int64 v147; // r8
  char v148; // al
  _QWORD *v149; // r15
  _QWORD *v150; // rbx
  _QWORD *v151; // r15
  _QWORD *v152; // rbx
  __int64 v153; // rdx
  __int64 v154; // rax
  char *v155; // rcx
  const __m128i *v156; // r8
  unsigned __int64 v157; // r9
  unsigned __int64 v158; // r10
  __int64 v159; // rsi
  const __m128i *v160; // r12
  __m128i *v161; // rdi
  unsigned __int64 v162; // r14
  __int64 v163; // rbx
  __m128i *v164; // r15
  const __m128i *v165; // rdx
  __int64 v166; // rsi
  __int64 v167; // rdi
  __int64 v168; // rcx
  int v169; // eax
  __int64 v170; // rdx
  __int64 v171; // rax
  __m128i *v172; // rcx
  __m128i *v173; // rcx
  unsigned __int64 v174; // r10
  unsigned __int64 v175; // r11
  unsigned __int64 v176; // r15
  __int64 v177; // rsi
  __m128i *v178; // r8
  const __m128i *v179; // rdx
  __m128i *v180; // r12
  unsigned __int64 v181; // r14
  __int64 v182; // rbx
  __m128i *v183; // r9
  const __m128i *v184; // rdi
  __int64 v185; // r15
  __int64 v186; // rsi
  __int64 v187; // r14
  unsigned __int64 v188; // rbx
  __int64 v189; // r9
  __m128i *v190; // r14
  unsigned __int64 v191; // rax
  __int64 v192; // rdx
  __int64 v193; // r8
  unsigned __int64 v194; // rax
  unsigned __int64 v195; // r15
  __m128i *v196; // r13
  __int64 v197; // rsi
  __int64 v198; // r8
  char v199; // al
  _QWORD *v200; // r15
  _QWORD *v201; // rbx
  __int64 v202; // rdx
  __int64 v203; // rax
  char *v204; // rcx
  const __m128i *v205; // r8
  unsigned __int64 v206; // r9
  unsigned __int64 v207; // r10
  __int64 v208; // rsi
  const __m128i *v209; // r12
  __m128i *v210; // r15
  unsigned __int64 v211; // r14
  __int64 v212; // rbx
  __m128i *v213; // rdi
  const __m128i *v214; // rdx
  __int64 v215; // rsi
  __int64 v216; // r14
  unsigned __int64 v217; // rbx
  __int64 v218; // r9
  __m128i **v219; // r8
  __m128i *v220; // r14
  __m128i *v221; // rax
  unsigned __int64 v222; // rcx
  __int64 v223; // r10
  __int64 v224; // r11
  unsigned __int64 v225; // rcx
  unsigned __int64 v226; // r15
  __m128i *v227; // r13
  __int64 v228; // rsi
  __int64 v229; // r8
  char v230; // al
  _QWORD *v231; // r15
  _QWORD *v232; // rbx
  __int64 v233; // rdx
  __int64 v234; // rax
  char *v235; // rcx
  unsigned __int64 v236; // r10
  unsigned __int64 v237; // r11
  __int64 v238; // rsi
  const __m128i *v239; // rdx
  __m128i *v240; // r12
  unsigned __int64 v241; // r14
  __int64 v242; // rbx
  __m128i *v243; // r9
  const __m128i *v244; // rdi
  __int64 v245; // r15
  __int64 v246; // rsi
  __int64 v247; // r14
  unsigned __int64 v248; // rbx
  __int64 v249; // r9
  __m128i *v250; // r14
  unsigned __int64 v251; // rax
  __int64 v252; // rdx
  __int64 v253; // r8
  unsigned __int64 v254; // rax
  unsigned __int64 v255; // r15
  __m128i *v256; // r13
  __int64 v257; // rsi
  __int64 v258; // r8
  char v259; // al
  _QWORD *v260; // r15
  _QWORD *v261; // rbx
  __int64 v262; // rdx
  __int64 v263; // rax
  char *v264; // rcx
  const __m128i *v265; // r8
  unsigned __int64 v266; // r9
  unsigned __int64 v267; // r10
  __int64 v268; // rsi
  const __m128i *v269; // r12
  __m128i *v270; // r15
  unsigned __int64 v271; // r14
  __int64 v272; // rbx
  __m128i *v273; // rdi
  const __m128i *v274; // rdx
  __int64 v275; // rsi
  __int64 v276; // r14
  unsigned __int64 v277; // r13
  unsigned int v278; // r12d
  int v279; // edx
  __int64 *v280; // rax
  __int64 v281; // r15
  unsigned __int64 v282; // rax
  __int64 v283; // rdx
  __int64 v284; // r8
  unsigned __int64 v285; // r9
  __int64 v286; // r14
  __m128i *v287; // rdi
  __int64 v288; // rsi
  __int64 v289; // r8
  char v290; // al
  __int64 v291; // rdx
  __int64 v292; // r8
  unsigned __int64 v293; // r9
  __int64 v294; // r14
  __m128i *v295; // rdi
  __int64 v296; // rsi
  __int64 v297; // r8
  char v298; // al
  _QWORD *v299; // r15
  _QWORD *v300; // r14
  _QWORD *v301; // r15
  _QWORD *v302; // r14
  __int64 v303; // rdx
  __int64 v304; // rax
  __m128i *v305; // rcx
  __m128i *v306; // r8
  __m128i *v307; // rcx
  __int64 v308; // r9
  __int8 *v309; // r9
  unsigned __int64 v310; // r10
  unsigned __int64 v311; // r11
  __int64 v312; // rsi
  const __m128i *v313; // rdx
  __m128i *v314; // rax
  unsigned __int64 v315; // r14
  __int64 v316; // r15
  __m128i *v317; // rbx
  const __m128i *v318; // rdi
  __int64 v319; // rsi
  __int64 v320; // r14
  __int64 v321; // rdx
  __int64 v322; // rax
  __m128i *v323; // rcx
  __m128i *v324; // r8
  __m128i *v325; // rcx
  __int64 v326; // r9
  __int8 *v327; // r9
  unsigned __int64 v328; // r10
  unsigned __int64 v329; // r11
  __int64 v330; // rsi
  const __m128i *v331; // rdx
  __m128i *v332; // rbx
  unsigned __int64 v333; // r14
  __int64 v334; // r15
  __m128i *v335; // rax
  const __m128i *v336; // rdi
  __int64 v337; // rsi
  __int64 v338; // rbx
  unsigned __int64 v339; // rbx
  char *v340; // r9
  __m128i **v341; // r13
  __m128i *v342; // r14
  __m128i *v343; // rax
  unsigned __int64 v344; // rcx
  __int64 v345; // rdx
  __int64 v346; // r8
  unsigned __int64 v347; // rax
  unsigned __int64 v348; // r15
  __m128i *v349; // r13
  __int64 v350; // rsi
  __int64 v351; // r8
  char v352; // al
  __int64 v353; // r10
  __int64 v354; // r11
  unsigned __int64 v355; // rcx
  unsigned __int64 v356; // r15
  __m128i *v357; // rdi
  __int64 v358; // rsi
  __int64 v359; // r8
  char v360; // al
  _QWORD *v361; // r15
  _QWORD *v362; // rbx
  _QWORD *v363; // r15
  _QWORD *v364; // rbx
  __int64 v365; // rdx
  __int64 v366; // rax
  char *v367; // rcx
  const __m128i *v368; // r8
  unsigned __int64 v369; // r9
  unsigned __int64 v370; // r10
  __int64 v371; // rsi
  const __m128i *v372; // r12
  __m128i *v373; // rdi
  unsigned __int64 v374; // r14
  __int64 v375; // rbx
  __m128i *v376; // r15
  const __m128i *v377; // rdx
  __int64 v378; // rsi
  __int64 v379; // rdi
  __int64 v380; // rcx
  int v381; // eax
  __int64 v382; // rdx
  __int64 v383; // rax
  __m128i *v384; // rcx
  __m128i *v385; // rcx
  unsigned __int64 v386; // r10
  unsigned __int64 v387; // r11
  unsigned __int64 v388; // r15
  __int64 v389; // rsi
  __m128i *v390; // r8
  const __m128i *v391; // rdx
  __m128i *v392; // r12
  unsigned __int64 v393; // r14
  __int64 v394; // rbx
  __m128i *v395; // r9
  const __m128i *v396; // rdi
  __int64 v397; // r15
  __int64 v398; // rsi
  __int64 v399; // r14
  unsigned __int64 v400; // rbx
  __int64 v401; // r9
  __m128i *v402; // r14
  unsigned __int64 v403; // rax
  __int64 v404; // rdx
  __int64 v405; // r8
  unsigned __int64 v406; // rax
  unsigned __int64 v407; // r15
  __m128i *v408; // r13
  __int64 v409; // rsi
  __int64 v410; // r8
  char v411; // al
  _QWORD *v412; // r15
  _QWORD *v413; // rbx
  __int64 v414; // rdx
  __int64 v415; // rax
  char *v416; // rcx
  const __m128i *v417; // r8
  unsigned __int64 v418; // r9
  unsigned __int64 v419; // r10
  __int64 v420; // rsi
  const __m128i *v421; // r12
  __m128i *v422; // r15
  unsigned __int64 v423; // r14
  __int64 v424; // rbx
  __m128i *v425; // rdi
  const __m128i *v426; // rdx
  __int64 v427; // rsi
  __int64 v428; // r14
  unsigned __int64 v429; // rbx
  __int64 v430; // r9
  __m128i **v431; // r8
  __m128i *v432; // r14
  __m128i *v433; // rax
  unsigned __int64 v434; // rcx
  __int64 v435; // r10
  __int64 v436; // r11
  unsigned __int64 v437; // rcx
  unsigned __int64 v438; // r15
  __m128i *v439; // r13
  __int64 v440; // rsi
  __int64 v441; // r8
  char v442; // al
  _QWORD *v443; // r15
  _QWORD *v444; // rbx
  __int64 v445; // rdx
  __int64 v446; // rax
  char *v447; // rcx
  unsigned __int64 v448; // r10
  unsigned __int64 v449; // r11
  __int64 v450; // rsi
  const __m128i *v451; // rdx
  __m128i *v452; // r12
  unsigned __int64 v453; // r14
  __int64 v454; // rbx
  __m128i *v455; // r9
  const __m128i *v456; // rdi
  __int64 v457; // r15
  __int64 v458; // rsi
  __int64 v459; // r14
  unsigned __int64 v460; // rbx
  __int64 v461; // r9
  __m128i *v462; // r14
  unsigned __int64 v463; // rax
  __int64 v464; // rdx
  __int64 v465; // r8
  unsigned __int64 v466; // rax
  unsigned __int64 v467; // r15
  __m128i *v468; // r13
  __int64 v469; // rsi
  __int64 v470; // r8
  char v471; // al
  _QWORD *v472; // r15
  _QWORD *v473; // rbx
  __int64 v474; // rdx
  __int64 v475; // rax
  char *v476; // rcx
  const __m128i *v477; // r8
  unsigned __int64 v478; // r9
  unsigned __int64 v479; // r10
  __int64 v480; // rsi
  const __m128i *v481; // r12
  __m128i *v482; // r15
  unsigned __int64 v483; // r14
  __int64 v484; // rbx
  __m128i *v485; // rdi
  const __m128i *v486; // rdx
  __int64 v487; // rsi
  __int64 v488; // r14
  __int64 v489; // rax
  __int64 v490; // rax
  __int64 v491; // rsi
  __int64 v492; // rax
  __int64 v493; // rax
  __int64 v494; // rax
  __int64 v495; // rax
  __int64 v496; // rax
  __int64 v497; // rax
  __int64 v498; // rax
  unsigned __int64 v499; // rcx
  unsigned __int64 v500; // r14
  __int64 v501; // rbx
  __m128i *v502; // r15
  __m128i *v503; // rdx
  __int64 v504; // r10
  __int64 v505; // r11
  bool v506; // cc
  __m128i *v507; // rdi
  unsigned __int64 v508; // rax
  __int64 v509; // r12
  __int64 v510; // rax
  __m128i *v511; // rcx
  __int64 v512; // r12
  char *v513; // rdi
  char *v514; // rbx
  char *v515; // rbx
  __int64 v516; // rdx
  char *v517; // rax
  volatile signed __int32 *v518; // rdi
  volatile signed __int32 *v519; // rdi
  volatile signed __int32 *v520; // rdi
  unsigned __int64 v521; // rbx
  __int64 v522; // rdi
  __int64 v523; // r15
  __m256i *v524; // r9
  char v525; // bl
  __int64 v526; // r8
  const __m128i *v527; // r9
  __int64 v528; // rdi
  __int64 v529; // rax
  const __m128i *v530; // rdi
  __int64 v531; // r14
  __int64 *v532; // rbx
  __int64 *v533; // rdi
  __int64 v534; // rax
  __int64 v535; // rax
  __int128 v536; // xmm0
  __m128i *v537; // r15
  unsigned __int64 v538; // rax
  __int64 v539; // r15
  __int64 v540; // rcx
  __int64 v541; // rcx
  __m128i *v542; // rax
  __int64 v543; // rax
  __int64 v544; // rcx
  __int64 v545; // rdx
  __int64 v546; // r8
  __int64 v547; // rcx
  unsigned __int64 v548; // rdx
  __int64 v549; // rcx
  unsigned __int64 v550; // rdx
  __int64 v551; // rcx
  unsigned __int64 v552; // rdx
  char v553; // r14
  __int64 v554; // r8
  const __m128i *v555; // r9
  __int64 v556; // rdi
  __int64 v557; // rax
  __int128 v558; // xmm0
  __int128 v559; // xmm1
  __int64 v560; // rax
  const __m128i *v561; // rdi
  __int64 v562; // rbx
  __int64 v563; // rax
  __int128 v564; // xmm0
  __m128i *v565; // r15
  unsigned __int64 v566; // rax
  __int64 v567; // r15
  __int64 v568; // rcx
  __int64 v569; // rcx
  __m128i *v570; // rax
  __int64 v571; // rcx
  unsigned __int64 v572; // rdx
  __int64 v573; // rcx
  unsigned __int64 v574; // rdx
  char v575; // bl
  __int64 v576; // rdi
  __int64 v577; // rax
  unsigned __int64 v578; // r15
  __int64 v579; // r13
  __int64 v580; // rax
  unsigned __int64 v581; // rax
  __int128 *v582; // rax
  __m128i *v583; // rax
  __int64 v584; // rax
  __int64 v585; // rax
  __m128i *v586; // rdi
  unsigned __int64 *v587; // rcx
  unsigned __int64 *v588; // rax
  unsigned __int64 v589; // rbx
  __int16 *v590; // rax
  unsigned __int64 v591; // rax
  __int64 v592; // r14
  __int64 v593; // rcx
  __int64 v594; // rax
  __m128i *v595; // r15
  __int64 v596; // rax
  __m128i *v597; // rdi
  __m128i *v598; // rbx
  __m128i *v599; // r14
  __m128i *v600; // rcx
  unsigned int v601; // r12d
  __int64 v602; // rdx
  unsigned int v603; // r8d
  unsigned int v604; // r12d
  __int64 v605; // r8
  char v606; // bl
  __int64 v607; // rdx
  __int64 *v608; // r14
  __int64 *v609; // rdi
  __int64 v610; // rax
  _QWORD *v611; // rdi
  __int64 v612; // r14
  unsigned __int64 v613; // rdx
  __int64 v614; // rax
  __int64 v615; // rbx
  __int64 v616; // rdi
  __int64 v617; // rcx
  __int64 v618; // rdx
  __int64 v619; // rbx
  __int64 *v620; // rdi
  __int64 v621; // rax
  __int64 v622; // r14
  __int64 *v623; // rdi
  __int64 v624; // rax
  __int64 v625; // rbx
  __int64 *v626; // rdi
  __int64 v627; // rax
  __int64 v628; // rsi
  __int64 v629; // rdx
  __int64 v630; // r8
  __int64 *v631; // r14
  __int64 *v632; // rdi
  __int64 v633; // rax
  __int64 v634; // rax
  char v635; // r14
  __int128 v636; // kr50_16
  __int64 v637; // rdx
  __int64 v638; // r8
  volatile signed __int32 *v639; // r15
  __int64 v640; // rax
  __int64 v641; // r8
  __int64 v642; // rdx
  __int64 v643; // rax
  __int128 v644; // xmm0
  volatile signed __int32 *v645; // rax
  volatile signed __int32 *v646; // rdi
  __int64 v647; // rdi
  __int64 *v648; // rbx
  __int64 *v649; // rdi
  __int64 v650; // rax
  __int64 v651; // rsi
  __int64 v652; // rdx
  __int64 v653; // r8
  __int64 v654; // rbx
  __int64 *v655; // rdi
  __int64 v656; // rax
  char v657; // bl
  __int128 v658; // kr60_16
  __int64 v659; // rdx
  __int64 v660; // r8
  volatile signed __int32 *v661; // r15
  __int64 v662; // rax
  __int64 v663; // r8
  __int64 v664; // rdx
  __int64 v665; // rax
  __int128 v666; // xmm0
  volatile signed __int32 *v667; // rdi
  __int64 v668; // rdi
  __int64 v669; // rbx
  volatile signed __int32 *v670; // rdi
  __int64 v671; // rdi
  _BYTE *v672; // rdx
  __int64 v673; // r8
  volatile signed __int32 *v674; // rdi
  __int64 v675; // r15
  char v676; // bl
  __int64 v677; // rax
  volatile signed __int32 *v678; // r13
  char v679; // r14
  __int64 v680; // rax
  __int64 v681; // rax
  _BYTE *v682; // rcx
  __int64 v683; // r8
  __int64 v684; // rbx
  char v685; // al
  __int64 v686; // rcx
  __int64 v687; // rdx
  __int64 v688; // r9
  char v689; // bl
  __int64 v690; // rbx
  __int64 *v691; // rdi
  __m128i *v692; // r14
  __int64 v693; // rax
  __int64 v694; // rdi
  __int64 v695; // r15
  __m256i *v696; // r9
  const __m128i *v697; // r9
  __int64 v698; // rdi
  const __m128i *v699; // rdi
  __int64 v700; // rbx
  __int64 v701; // rbx
  __int64 *v702; // rdi
  __int64 v703; // rax
  __int64 v704; // r8
  __m128i *v705; // r15
  unsigned __int64 v706; // rax
  __int64 v707; // r14
  __int64 v708; // rcx
  __int64 v709; // rcx
  __m128i *v710; // rax
  __int64 v711; // rcx
  unsigned __int64 v712; // rdx
  char v713; // bl
  __int64 v714; // rbx
  __int64 v715; // r14
  __int64 *v716; // rdi
  __int64 v717; // rcx
  unsigned __int64 v718; // rdx
  __int64 v719; // rax
  __int64 v720; // rcx
  unsigned __int64 v721; // rdx
  const __m128i *v722; // r9
  __int64 v723; // rdi
  const __m128i *v724; // rdi
  __int64 v725; // rbx
  __int64 v726; // r15
  __int64 v727; // rax
  __m128i *v728; // r15
  unsigned __int64 v729; // rax
  __int64 v730; // r14
  __int64 v731; // rcx
  __int64 v732; // rcx
  __m128i *v733; // rax
  __int64 v734; // rcx
  unsigned __int64 v735; // rdx
  __int64 v736; // rcx
  unsigned __int64 v737; // rdx
  __m256i *v738; // rbx
  unsigned int v739; // edi
  __m256i *v740; // r14
  __m256i *v741; // r15
  __m256i *v742; // rcx
  __int64 v743; // rdx
  unsigned int v744; // r8d
  unsigned int v745; // edi
  __int64 v746; // rax
  __int64 v747; // rbx
  int v748; // r14d
  __int64 v749; // rdi
  __int64 v750; // r15
  __m128i *v751; // r9
  char v752; // bl
  __int64 v753; // r8
  const __m128i *v754; // r9
  __int64 v755; // rdi
  __int64 v756; // rax
  const __m128i *v757; // rdi
  __int64 v758; // r14
  __int64 v759; // rbx
  __int64 *v760; // rdi
  __int64 v761; // rax
  __int64 v762; // rax
  __int128 v763; // xmm0
  __m128i *v764; // r15
  unsigned __int64 v765; // rax
  __int64 v766; // r15
  __int64 v767; // rcx
  __int64 v768; // rcx
  __m128i *v769; // rax
  __int64 v770; // rax
  __int64 v771; // rcx
  __int64 v772; // rdx
  __int64 v773; // r8
  __int64 v774; // rcx
  unsigned __int64 v775; // rdx
  __int64 v776; // rcx
  unsigned __int64 v777; // rdx
  __int64 v778; // rcx
  unsigned __int64 v779; // rdx
  char v780; // bl
  __int64 v781; // r8
  const __m128i *v782; // r9
  __int64 v783; // rdi
  __int64 v784; // rax
  const __m128i *v785; // rdi
  __int64 v786; // r14
  __int64 v787; // rax
  __int128 v788; // xmm0
  __int64 v789; // rax
  __int128 v790; // xmm0
  __m128i *v791; // r15
  unsigned __int64 v792; // rax
  __int64 v793; // r15
  __int64 v794; // rcx
  __int64 v795; // rcx
  __m128i *v796; // rax
  __int64 v797; // rcx
  unsigned __int64 v798; // rdx
  __int64 v799; // rcx
  unsigned __int64 v800; // rdx
  __m256i *v801; // rdi
  __int64 v802; // r15
  __int64 v803; // rax
  bool v804; // cl
  __int64 v805; // rax
  __int64 v806; // rax
  __int128 v807; // xmm0
  char v808; // bl
  const __m128i *v809; // r9
  __int64 v810; // rdi
  __int64 v811; // rax
  __int128 v812; // xmm0
  __int128 v813; // xmm1
  const __m128i *v814; // rdi
  __int64 v815; // r14
  __int64 v816; // r8
  __int64 v817; // rcx
  unsigned __int64 v818; // rdx
  __m128i *v819; // r15
  unsigned __int64 v820; // rax
  __int64 v821; // r15
  __int64 v822; // rcx
  __int64 v823; // rcx
  __m128i *v824; // rax
  __int64 v825; // rcx
  unsigned __int64 v826; // rdx
  __int64 v827; // rcx
  unsigned __int64 v828; // rdx
  unsigned __int64 v829; // rdi
  _BYTE *v830; // r14
  unsigned int v831; // ebx
  __int64 v832; // r15
  __int64 v833; // rdi
  __int64 v834; // rdx
  unsigned int v835; // r8d
  unsigned int v836; // ebx
  __int64 v837; // rax
  __int64 v838; // rcx
  unsigned __int64 v839; // rdx
  __int64 v840; // rcx
  unsigned __int64 v841; // rdx
  char v842; // bl
  __int64 v843; // rdx
  __int64 v844; // r13
  __int64 v845; // rdi
  __int64 v846; // r14
  char v847; // al
  __int64 v848; // rcx
  __int64 v849; // r9
  __int64 v850; // r14
  __int64 *v851; // rdi
  __int64 v852; // rax
  _QWORD *v853; // rbx
  unsigned __int64 v854; // rdi
  volatile signed __int32 *v855; // rdi
  volatile signed __int32 *v856; // rdi
  volatile signed __int32 *v857; // rdi
  volatile signed __int32 *v858; // rdi
  __int64 v859; // rax
  __int128 v860; // xmm0
  __int128 v861; // xmm1
  __int64 v862; // rcx
  unsigned __int64 v863; // rdx
  __int64 v864; // rdx
  __int64 v865; // rax
  __m128i *v866; // rdx
  __int64 v867; // r8
  __int128 v868; // xmm0
  __int128 v869; // xmm1
  __int64 v870; // rax
  __int64 v871; // rcx
  int v872; // eax
  volatile signed __int32 *v873; // rdi
  volatile signed __int32 *v874; // rdi
  volatile signed __int32 *v875; // rdi
  __int64 v876; // rdi
  unsigned __int64 v877; // rax
  unsigned __int64 v878; // rsi
  __int64 v879; // rax
  bool v880; // cl
  __int64 v881; // rax
  unsigned __int64 v882; // r15
  __int64 v883; // r13
  __int64 v884; // rax
  unsigned __int64 v885; // rax
  unsigned __int64 v886; // rax
  __int64 v887; // rcx
  __int64 v888; // rdx
  unsigned __int64 v889; // r14
  unsigned __int64 v890; // r8
  __int64 v891; // rbx
  __int64 v892; // r15
  __m128i *v893; // r12
  __m128i *v894; // rcx
  const __m128i *v895; // rdx
  __int64 v896; // r10
  __int64 v897; // r11
  unsigned __int64 v898; // rax
  unsigned __int64 v899; // rcx
  unsigned __int64 v900; // r13
  __m128i *v901; // rdi
  __int64 v902; // r8
  __int64 v903; // rax
  __m128i *v904; // rcx
  __int64 v905; // rax
  __int128 v906; // xmm0
  __int128 v907; // xmm1
  __int64 v908; // rax
  void (__fastcall ***v909)(_QWORD, __int64); // rcx
  volatile signed __int32 *v910; // rdi
  volatile signed __int32 *v911; // rdi
  volatile signed __int32 *v912; // rdi
  __int64 v913; // r8
  volatile signed __int32 *v914; // rdi
  __int64 v915; // rcx
  unsigned __int64 v916; // rdx
  __int64 v917; // rcx
  unsigned __int64 v918; // rdx
  __int64 v919; // rcx
  unsigned __int64 v920; // rdx
  volatile signed __int32 *v921; // rdi
  volatile signed __int32 *v922; // rdi
  volatile signed __int32 *v923; // rdi
  __int64 v924; // rax
  unsigned __int64 v925; // r15
  __int64 v926; // r13
  __int64 v927; // rax
  bool v928; // cl
  unsigned __int64 v929; // rax
  char *v930; // r8
  __int64 v931; // rax
  __int64 v932; // rcx
  unsigned __int64 v933; // rbx
  _DWORD *v934; // r15
  __int64 v935; // r14
  __int64 v936; // rax
  unsigned __int64 v937; // rcx
  __int64 v938; // r12
  __int64 v939; // rdx
  __int64 v940; // r10
  __int64 v941; // r11
  unsigned __int64 v942; // rax
  unsigned __int64 v943; // rcx
  unsigned __int64 v944; // r13
  __int64 v945; // rdi
  char v946; // si
  __int64 v947; // rdx
  __int64 v948; // r8
  __int64 v949; // rax
  __int64 v950; // rbx
  volatile signed __int32 *v951; // rdi
  volatile signed __int32 *v952; // r13
  __int64 v953; // r14
  char v954; // r12
  volatile signed __int32 *v955; // r15
  volatile signed __int32 *v956; // r15
  __m128i *v957; // rcx
  unsigned __int64 v958; // r9
  unsigned __int64 v959; // r10
  __int64 v960; // rsi
  const __m128i *v961; // r13
  __m128i *v962; // r12
  unsigned __int64 v963; // r15
  __int64 v964; // r14
  __m128i *v965; // rax
  const __m128i *v966; // rdx
  __int64 v967; // rsi
  __int64 v968; // rdi
  char v969; // bl
  __int64 v970; // rdx
  __int64 v971; // r8
  __m128i *v972; // rcx
  const __m128i *v973; // r8
  __int64 v974; // r9
  __int8 *v975; // r9
  unsigned __int64 v976; // r10
  __int64 v977; // rsi
  const __m128i *v978; // r13
  __int64 v979; // r12
  __int8 *v980; // r14
  __int64 v981; // rbx
  __int64 v982; // rax
  const __m128i *v983; // rdx
  __int64 v984; // rsi
  __int64 v985; // rdi
  unsigned __int64 v986; // rbx
  unsigned __int64 v987; // rcx
  __int64 v988; // r14
  __int64 v989; // r12
  __int64 v990; // rdx
  __int64 v991; // r9
  __int64 v992; // r10
  unsigned __int64 v993; // r9
  unsigned __int64 v994; // rax
  __int64 v995; // r13
  __int64 v996; // rdi
  char v997; // si
  __int64 v998; // rdx
  __int64 v999; // r8
  char *v1000; // rdi
  __int64 v1001; // rbx
  __int64 v1002; // rbx
  char v1003; // si
  __int64 v1004; // rdx
  __int64 v1005; // r8
  const __m128i *v1006; // r8
  __int64 v1007; // rcx
  unsigned __int64 v1008; // r10
  __int64 v1009; // rsi
  const __m128i *v1010; // rdx
  __int64 v1011; // rax
  __m128i *v1012; // r13
  __int64 v1013; // r12
  __int64 v1014; // rcx
  const __m128i *v1015; // r9
  __int64 v1016; // rsi
  __int64 v1017; // rdi
  unsigned __int64 v1018; // r12
  __int64 v1019; // rax
  unsigned __int64 v1020; // rcx
  __int64 v1021; // r13
  __int64 v1022; // rdx
  __int64 v1023; // r10
  __int64 v1024; // r11
  unsigned __int64 v1025; // rax
  unsigned __int64 v1026; // rcx
  unsigned __int64 v1027; // rdi
  char v1028; // si
  __int64 v1029; // rdx
  __int64 v1030; // r8
  __int64 v1031; // rdx
  char *v1032; // rax
  __int64 v1033; // rax
  volatile signed __int32 *v1034; // r15
  void (__fastcall **v1035)(_QWORD); // rax
  volatile signed __int32 *v1036; // rcx
  __int64 v1037; // rax
  __int64 v1038; // rax
  __int64 v1039; // rax
  unsigned int *v1040; // rax
  char v1041; // r14
  volatile signed __int32 *v1042; // rdi
  volatile signed __int32 *v1043; // rdi
  volatile signed __int32 *v1044; // rdi
  volatile signed __int32 *v1045; // rdi
  volatile signed __int32 *v1046; // rdi
  volatile signed __int32 *v1047; // rdi
  volatile signed __int32 *v1048; // rdi
  volatile signed __int32 *v1049; // rdi
  volatile signed __int32 *v1050; // rdi
  __int64 v1051; // rax
  unsigned int v1052; // r13d
  unsigned __int64 v1053; // rbx
  __int64 v1054; // r14
  unsigned __int64 v1055; // rax
  unsigned __int64 v1056; // r9
  __int64 v1057; // r15
  __m128i *v1058; // rsi
  __int64 v1059; // r8
  __int8 v1060; // al
  unsigned __int64 v1061; // r9
  __int64 v1062; // r15
  __m128i *v1063; // rsi
  __int64 v1064; // r8
  __int8 v1065; // al
  _QWORD *v1066; // r15
  __int64 v1067; // r14
  _QWORD *v1068; // r15
  __int64 v1069; // r14
  __int64 v1070; // rdx
  __int64 v1071; // rax
  __m128i *v1072; // rcx
  __m128i *v1073; // rcx
  __int64 v1074; // r9
  __int8 *v1075; // r9
  unsigned __int64 v1076; // r10
  unsigned __int64 v1077; // r11
  __int64 v1078; // rsi
  __m128i *v1079; // rax
  __int8 *v1080; // r15
  __int64 v1081; // r14
  __m128i *v1082; // r12
  const __m128i *v1083; // rdi
  __int64 v1084; // rsi
  __int64 v1085; // r15
  __int64 v1086; // rdx
  __int64 v1087; // rax
  __m128i *v1088; // rcx
  __m128i *v1089; // rcx
  __int64 v1090; // r9
  __int8 *v1091; // r9
  unsigned __int64 v1092; // r10
  unsigned __int64 v1093; // r11
  __int64 v1094; // rsi
  __m128i *v1095; // r12
  __int8 *v1096; // r15
  __int64 v1097; // r14
  __m128i *v1098; // rax
  const __m128i *v1099; // rdi
  __int64 v1100; // rsi
  __int64 v1101; // r15
  __int64 v1102; // r13
  unsigned __int64 v1103; // rbx
  __int64 v1104; // r14
  unsigned __int64 v1105; // rax
  __int64 v1106; // rdx
  __int64 v1107; // r8
  unsigned __int64 v1108; // r9
  __int64 v1109; // r15
  __m128i *v1110; // rsi
  __int64 v1111; // r8
  __int8 v1112; // al
  __int64 v1113; // rdx
  __int64 v1114; // r8
  unsigned __int64 v1115; // r9
  __int64 v1116; // r15
  __m128i *v1117; // rsi
  __int64 v1118; // r8
  __int8 v1119; // al
  _QWORD *v1120; // r15
  __int64 v1121; // r14
  _QWORD *v1122; // r15
  __int64 v1123; // r14
  __int64 v1124; // rdx
  __int64 v1125; // rax
  __m128i *v1126; // rcx
  __m128i *v1127; // r8
  __m128i *v1128; // rcx
  __int64 v1129; // r9
  __int8 *v1130; // r9
  unsigned __int64 v1131; // r10
  unsigned __int64 v1132; // r11
  __int64 v1133; // rsi
  const __m128i *v1134; // rdx
  __m128i *v1135; // rax
  unsigned __int64 v1136; // r15
  __int64 v1137; // r14
  __m128i *v1138; // r12
  const __m128i *v1139; // rdi
  __int64 v1140; // rsi
  __int64 v1141; // r15
  bool v1142; // cf
  __int64 v1143; // rdx
  __int64 v1144; // rax
  __m128i *v1145; // rcx
  __m128i *v1146; // r8
  __m128i *v1147; // rcx
  __int64 v1148; // r9
  __int8 *v1149; // r9
  unsigned __int64 v1150; // r10
  unsigned __int64 v1151; // r11
  __int64 v1152; // rsi
  const __m128i *v1153; // rdx
  __m128i *v1154; // r12
  unsigned __int64 v1155; // r15
  __int64 v1156; // r14
  __m128i *v1157; // rax
  const __m128i *v1158; // rdi
  __int64 v1159; // rsi
  __int64 v1160; // r15
  unsigned __int64 v1161; // r13
  __m128i **v1162; // r8
  __int64 v1163; // rbx
  __m128i *v1164; // rax
  unsigned __int64 v1165; // rcx
  __int64 v1166; // rdx
  __int64 v1167; // r8
  unsigned __int64 v1168; // r9
  __int64 v1169; // r14
  __m128i *v1170; // rdi
  __int64 v1171; // r8
  __int8 v1172; // al
  __int64 v1173; // r9
  __int64 v1174; // r10
  unsigned __int64 v1175; // r9
  __int64 v1176; // r14
  __m128i *v1177; // rdi
  __int64 v1178; // r8
  __int8 v1179; // al
  _QWORD *v1180; // r15
  __int64 v1181; // rbx
  _QWORD *v1182; // r15
  __int64 v1183; // rbx
  __int64 v1184; // rdx
  __int64 v1185; // rax
  __m128i *v1186; // rcx
  __m128i *v1187; // rcx
  __m128i *v1188; // r8
  __int64 v1189; // r9
  unsigned __int8 *v1190; // r9
  unsigned __int64 v1191; // r10
  __int64 v1192; // rsi
  const __m128i *v1193; // r12
  __m128i *v1194; // r15
  unsigned __int8 *v1195; // r14
  __int64 v1196; // rbx
  __m128i *v1197; // rax
  const __m128i *v1198; // rdx
  __int64 v1199; // rsi
  __int64 v1200; // rdi
  __int64 v1201; // rdx
  __int64 v1202; // rax
  __m128i *v1203; // rcx
  __m128i *v1204; // rcx
  unsigned __int64 v1205; // r10
  unsigned __int64 v1206; // r11
  unsigned __int64 v1207; // r15
  __int64 v1208; // rsi
  const __m128i *v1209; // rdx
  __m128i *v1210; // r12
  unsigned __int64 v1211; // r14
  __int64 v1212; // rbx
  __m128i *v1213; // rdi
  const __m128i *v1214; // r9
  __int64 v1215; // rsi
  __int64 v1216; // r14
  unsigned __int64 v1217; // rbx
  __m128i *v1218; // r14
  unsigned __int64 v1219; // rax
  __int64 v1220; // rdx
  __int64 v1221; // r8
  unsigned __int64 v1222; // rax
  unsigned __int64 v1223; // r15
  __m128i *v1224; // r13
  __int64 v1225; // r8
  __int8 v1226; // al
  _QWORD *v1227; // r15
  __int64 v1228; // rbx
  __int64 v1229; // rdx
  __int64 v1230; // rax
  char *v1231; // rcx
  const __m128i *v1232; // r8
  unsigned __int64 v1233; // r9
  unsigned __int64 v1234; // r10
  __int64 v1235; // rsi
  const __m128i *v1236; // r12
  __m128i *v1237; // r15
  unsigned __int64 v1238; // r14
  __int64 v1239; // rbx
  __m128i *v1240; // rdi
  const __m128i *v1241; // rdx
  __int64 v1242; // rsi
  __int64 v1243; // r14
  __int64 v1244; // rax
  volatile signed __int32 *v1245; // rdi
  __int64 v1246; // rax
  __int64 v1247; // rdx
  volatile signed __int32 *v1248; // rdi
  __int64 v1249; // rax
  volatile signed __int32 *v1250; // rdi
  __m128i *v1251; // rcx
  __int64 v1252; // r9
  char *v1253; // r9
  unsigned __int64 v1254; // r10
  __int64 v1255; // rsi
  const __m128i *v1256; // r13
  __m128i *v1257; // r12
  char *v1258; // r15
  __int64 v1259; // r14
  __m128i *v1260; // rax
  __int64 v1261; // rsi
  __int64 v1262; // rdi
  volatile signed __int32 *v1263; // rsi
  __int64 v1264; // r14
  volatile signed __int32 *v1265; // r13
  __int64 v1266; // r15
  volatile signed __int32 *v1267; // rdi
  __int64 v1268; // r12
  char v1269; // si
  __int64 v1270; // rdx
  __int64 v1271; // r8
  __m128i *v1272; // r8
  __int64 v1273; // rcx
  unsigned __int64 v1274; // rcx
  unsigned __int64 v1275; // r10
  __int64 v1276; // rsi
  __m128i *v1277; // rdx
  __m128i *v1278; // r13
  unsigned __int64 v1279; // r12
  __int64 v1280; // rdi
  __m128i *v1281; // r9
  const __m128i *v1282; // rax
  __int64 v1283; // rsi
  __int64 v1284; // r12
  unsigned int v1285; // eax
  __int64 v1286; // rbx
  unsigned __int64 v1287; // r14
  __int64 v1288; // rax
  unsigned __int64 v1289; // rcx
  __int64 v1290; // r12
  __int64 v1291; // rdx
  __int64 v1292; // r10
  __int64 v1293; // r11
  __m128i *v1294; // rdi
  unsigned __int64 v1295; // rax
  char v1296; // si
  __int64 v1297; // rdx
  __int64 v1298; // r8
  __int64 v1299; // r13
  char v1300; // si
  __int64 v1301; // rdx
  __int64 v1302; // r8
  __m128i *v1303; // r8
  __m128i *v1304; // rcx
  __int64 v1305; // r9
  unsigned __int64 v1306; // r9
  unsigned __int64 v1307; // r10
  unsigned __int64 v1308; // r11
  __int64 v1309; // rsi
  const __m128i *v1310; // rdx
  __m128i *v1311; // r13
  unsigned __int64 v1312; // r12
  __int64 v1313; // r14
  __m128i *v1314; // rdi
  const __m128i *v1315; // rax
  __int64 v1316; // rsi
  __int64 v1317; // r12
  int v1318; // eax
  __int64 v1319; // rax
  __int128 v1320; // xmm0
  __int128 v1321; // xmm1
  __int64 v1322; // rax
  volatile signed __int32 *v1323; // rsi
  volatile signed __int32 *v1324; // r13
  __int64 v1325; // r12
  volatile signed __int32 *v1326; // rdi
  __int64 v1327; // r14
  __int64 v1328; // rcx
  volatile signed __int32 *v1329; // rdi
  __int128 v1330; // xmm0
  volatile signed __int32 *v1331; // rdi
  __int128 v1332; // xmm0
  volatile signed __int32 *v1333; // rdi
  volatile signed __int32 *v1334; // rdi
  volatile signed __int32 *v1335; // rdi
  volatile signed __int32 *v1336; // rdi
  _DWORD *v1337; // rsi
  unsigned int *v1338; // rax
  __int64 v1339; // rax
  unsigned __int64 v1340; // r15
  __int64 *v1341; // rax
  __int64 v1342; // r12
  unsigned __int64 v1343; // rax
  __int64 v1344; // rdx
  __int64 v1345; // r8
  unsigned __int64 v1346; // r9
  __int64 v1347; // r13
  __m128i *v1348; // r14
  __int64 v1349; // r8
  __int64 v1350; // rdi
  _QWORD *v1351; // rbx
  _QWORD *v1352; // r12
  __int64 v1353; // rdx
  __int64 v1354; // r8
  unsigned __int64 v1355; // r9
  __int64 v1356; // r13
  __m128i *v1357; // r14
  __int64 v1358; // r8
  __int64 v1359; // rdi
  _QWORD *v1360; // rbx
  __m128i *v1361; // r12
  _QWORD *v1362; // r14
  __int64 v1363; // r8
  _QWORD *v1364; // rbx
  _QWORD *v1365; // r14
  __int64 v1366; // r8
  _QWORD *v1367; // rbx
  _QWORD *v1368; // r14
  __int64 v1369; // rdx
  __int64 v1370; // rax
  __m128i *v1371; // rcx
  __int64 v1372; // rdx
  __int64 v1373; // rax
  __m128i *v1374; // rcx
  __int64 v1375; // rdx
  __m128i *v1376; // r8
  __m128i *v1377; // rcx
  __int64 v1378; // r9
  unsigned __int64 v1379; // r9
  unsigned __int64 v1380; // r10
  unsigned __int64 v1381; // r11
  __int64 v1382; // r14
  const __m128i *v1383; // rdx
  __m128i *v1384; // r13
  unsigned __int64 v1385; // r12
  __int64 v1386; // rbx
  __m128i *v1387; // rax
  const __m128i *v1388; // rdi
  __int64 v1389; // r14
  __int64 v1390; // r12
  __int64 v1391; // rdx
  __m128i *v1392; // r8
  __m128i *v1393; // rcx
  __int64 v1394; // r9
  unsigned __int64 v1395; // r9
  unsigned __int64 v1396; // r10
  unsigned __int64 v1397; // r11
  __int64 v1398; // r14
  const __m128i *v1399; // rdx
  __m128i *v1400; // r13
  unsigned __int64 v1401; // r12
  __int64 v1402; // rbx
  __m128i *v1403; // rax
  const __m128i *v1404; // rdi
  __int64 v1405; // r14
  __int64 v1406; // r12
  unsigned __int64 v1407; // r14
  __int64 *v1408; // r8
  __int64 v1409; // rsi
  __m128i *v1410; // rax
  unsigned __int64 v1411; // rcx
  __int64 v1412; // rdx
  __int64 v1413; // r8
  unsigned __int64 v1414; // r9
  __int64 v1415; // r12
  __m128i *v1416; // r15
  __int64 v1417; // r8
  __int64 v1418; // rdi
  _QWORD *v1419; // rbx
  _QWORD *v1420; // rsi
  __int64 v1421; // r9
  __int64 v1422; // r10
  unsigned __int64 v1423; // r9
  __int64 v1424; // r12
  __m128i *v1425; // r15
  __int64 v1426; // r8
  __int64 v1427; // rdi
  _QWORD *v1428; // rbx
  _QWORD *v1429; // rsi
  __int64 v1430; // r8
  _QWORD *v1431; // rbx
  _QWORD *v1432; // r13
  __int64 v1433; // r8
  _QWORD *v1434; // rbx
  _QWORD *v1435; // r13
  __int64 v1436; // rdx
  __int64 v1437; // rax
  __m128i *v1438; // rcx
  __int64 v1439; // rdx
  __int64 v1440; // rax
  __m128i *v1441; // rcx
  __int64 v1442; // rdx
  __m128i *v1443; // r8
  __m128i *v1444; // rcx
  __int64 v1445; // rax
  unsigned __int64 v1446; // r9
  unsigned __int64 v1447; // r10
  unsigned __int64 v1448; // r11
  __int64 v1449; // r13
  const __m128i *v1450; // r15
  __m128i *v1451; // r12
  unsigned __int64 v1452; // rbx
  __int64 v1453; // rsi
  __m128i *v1454; // rdi
  const __m128i *v1455; // rdx
  __int64 v1456; // rbx
  __int64 v1457; // r15
  __int64 v1458; // r11
  int v1459; // eax
  __int64 v1460; // rdx
  __m128i *v1461; // rcx
  unsigned __int64 v1462; // r10
  unsigned __int64 v1463; // r11
  unsigned __int64 v1464; // r12
  __int64 v1465; // rsi
  const __m128i *v1466; // rdx
  __m128i *v1467; // r13
  unsigned __int64 v1468; // rbx
  __int64 v1469; // r15
  __m128i *v1470; // r9
  const __m128i *v1471; // rdi
  __int64 v1472; // r12
  __int64 v1473; // rsi
  __int64 v1474; // rbx
  unsigned __int64 v1475; // rsi
  __int64 v1476; // r9
  __int64 v1477; // r15
  unsigned __int64 v1478; // rax
  __int64 v1479; // rdx
  __int64 v1480; // r8
  unsigned __int64 v1481; // rax
  unsigned __int64 v1482; // r12
  __m128i *v1483; // rbx
  __int64 v1484; // r8
  __int64 v1485; // rdi
  _QWORD *v1486; // r14
  _QWORD *v1487; // r15
  __int64 v1488; // r8
  _QWORD *v1489; // r14
  _QWORD *v1490; // rsi
  __int64 v1491; // rdx
  __int64 v1492; // rax
  __m128i *v1493; // rcx
  __int64 v1494; // rdx
  __m128i *v1495; // rcx
  __m128i *v1496; // r8
  unsigned __int64 v1497; // r9
  unsigned __int64 v1498; // r10
  __int64 v1499; // r12
  const __m128i *v1500; // r13
  __m128i *v1501; // r15
  unsigned __int64 v1502; // r14
  __int64 v1503; // rsi
  __m128i *v1504; // rdi
  const __m128i *v1505; // rdx
  __int64 v1506; // rbx
  __int64 v1507; // r14
  unsigned __int64 v1508; // r14
  __m128i **v1509; // r8
  __m128i *v1510; // r12
  __m128i *v1511; // rax
  unsigned __int64 v1512; // rcx
  __int64 v1513; // r9
  __int64 v1514; // r10
  unsigned __int64 v1515; // r9
  __int64 v1516; // r13
  __m128i *v1517; // r15
  __int64 v1518; // r8
  __int64 v1519; // rdi
  _QWORD *v1520; // rbx
  _QWORD *v1521; // rsi
  __int64 v1522; // r8
  _QWORD *v1523; // rbx
  _QWORD *v1524; // rsi
  __int64 v1525; // rdx
  __int64 v1526; // rax
  __m128i *v1527; // rcx
  __int64 v1528; // rdx
  __m128i *v1529; // rcx
  unsigned __int64 v1530; // r10
  unsigned __int64 v1531; // r11
  unsigned __int64 v1532; // r13
  __int64 v1533; // rbx
  const __m128i *v1534; // rdx
  __m128i *v1535; // rsi
  unsigned __int64 v1536; // r12
  __int64 v1537; // r15
  __m128i *v1538; // r9
  const __m128i *v1539; // rdi
  __int64 v1540; // r12
  __int64 v1541; // rsi
  __int64 v1542; // rbx
  unsigned __int64 v1543; // r15
  __int64 v1544; // r9
  __m128i *v1545; // r12
  unsigned __int64 v1546; // rax
  __int64 v1547; // rdx
  __int64 v1548; // r8
  unsigned __int64 v1549; // rax
  unsigned __int64 v1550; // r13
  __m128i *v1551; // rbx
  __int64 v1552; // r8
  __int64 v1553; // rdi
  _QWORD *v1554; // r14
  _QWORD *v1555; // rsi
  __int64 v1556; // r8
  _QWORD *v1557; // r14
  _QWORD *v1558; // rsi
  __int64 v1559; // rdx
  __int64 v1560; // rax
  __m128i *v1561; // rcx
  __int64 v1562; // rdx
  __m128i *v1563; // rcx
  const __m128i *v1564; // r8
  unsigned __int64 v1565; // r9
  unsigned __int64 v1566; // r10
  __int64 v1567; // r12
  const __m128i *v1568; // r13
  __m128i *v1569; // r15
  unsigned __int64 v1570; // rsi
  __int64 v1571; // r14
  __m128i *v1572; // rdi
  const __m128i *v1573; // rdx
  __int64 v1574; // rsi
  __int64 v1575; // rbx
  __int64 v1576; // rcx
  volatile signed __int32 *v1577; // rdi
  volatile signed __int32 *v1578; // rdi
  volatile signed __int32 *v1579; // rdi
  char *v1581; // rsi
  char *v1582; // rdi
  char *v1583; // rdi
  char *v1584; // rdi
  char *v1585; // rdi
  char *v1586; // rdi
  char *v1587; // rdi
  __int64 v1588; // rdx
  char *v1589; // rax
  char *v1590; // rdi
  char *v1591; // rdi
  char *v1592; // rdi
  char *v1593; // rdi
  char *v1594; // rdi
  char *v1595; // rdi
  char *v1596; // rdi
  char *v1597; // rdi
  char *v1598; // rdi
  char *v1599; // rdi
  __int64 v1600; // rdi
  __int64 v1601; // rdi
  __int64 v1602; // rdi
  __int64 v1603; // rdi
  __int64 v1604; // rdi
  __int64 v1605; // rdi
  __int64 v1606; // rdi
  __int64 v1607; // [rsp+2AB8h] [rbp-50h] BYREF
  char v1608; // [rsp+2AC8h] [rbp-40h] BYREF
  unsigned __int64 v1609; // [rsp+2AD0h] [rbp-38h] BYREF
  char v1610; // [rsp+2AD8h] [rbp-30h]
  __m128i *v1611; // [rsp+2AE0h] [rbp-28h]
  __int64 v1612; // [rsp+2AE8h] [rbp-20h]
  __int64 v1613; // [rsp+2AF0h] [rbp-18h]
  __int64 v1614; // [rsp+2AF8h] [rbp-10h]
  __int64 v1615; // [rsp+2B00h] [rbp-8h]
  __int64 v1616; // [rsp+2B08h] [rbp+0h] BYREF
  __int64 v1617; // [rsp+2B10h] [rbp+8h]
  __m128i *v1618; // [rsp+2B18h] [rbp+10h]
  __int64 v1619; // [rsp+2B20h] [rbp+18h]
  _BYTE v1620[40]; // [rsp+2B28h] [rbp+20h] BYREF
  __int64 v1621; // [rsp+2B70h] [rbp+68h]
  char v1622; // [rsp+2BD8h] [rbp+D0h]
  char v1623; // [rsp+2BE0h] [rbp+D8h]
  __int128 v1624; // [rsp+2BE8h] [rbp+E0h] BYREF
  __int128 v1625; // [rsp+2BF8h] [rbp+F0h]
  __m256i v1626; // [rsp+2C08h] [rbp+100h] BYREF
  __int128 v1627; // [rsp+2C28h] [rbp+120h]
  __int128 v1628; // [rsp+2C38h] [rbp+130h]
  __int128 v1629; // [rsp+2C48h] [rbp+140h]
  __int128 v1630; // [rsp+2C58h] [rbp+150h]
  __int128 v1631; // [rsp+2C68h] [rbp+160h]
  __int128 v1632; // [rsp+2C78h] [rbp+170h]
  __int128 v1633; // [rsp+2C88h] [rbp+180h]
  __int64 v1634; // [rsp+2C98h] [rbp+190h]
  __m128i v1635; // [rsp+2CA8h] [rbp+1A0h] BYREF
  __int64 v1636; // [rsp+2CB8h] [rbp+1B0h] BYREF
  unsigned __int64 v1637; // [rsp+2CC0h] [rbp+1B8h] BYREF
  __m128i v1638; // [rsp+2CC8h] [rbp+1C0h] BYREF
  __int128 v1639; // [rsp+2CD8h] [rbp+1D0h]
  char v1640; // [rsp+2CE8h] [rbp+1E0h]
  __int128 v1641; // [rsp+2D68h] [rbp+260h]
  unsigned __int64 v1642; // [rsp+2D78h] [rbp+270h]
  __int128 v1643; // [rsp+2D80h] [rbp+278h]
  __int128 v1644; // [rsp+2D90h] [rbp+288h]
  __int128 v1645; // [rsp+2DA0h] [rbp+298h] BYREF
  unsigned int v1646; // [rsp+2DB0h] [rbp+2A8h]
  __int64 v1647; // [rsp+2DB8h] [rbp+2B0h]
  __int64 v1648; // [rsp+2DC8h] [rbp+2C0h]
  __int64 v1649; // [rsp+2DD0h] [rbp+2C8h]
  __int64 *v1650; // [rsp+2DD8h] [rbp+2D0h]
  __int64 v1651; // [rsp+2DE0h] [rbp+2D8h]
  __int64 v1652; // [rsp+2DE8h] [rbp+2E0h]
  __int64 v1653; // [rsp+2DF0h] [rbp+2E8h]
  __int64 v1654; // [rsp+2DF8h] [rbp+2F0h]
  __int64 v1655; // [rsp+2E00h] [rbp+2F8h]
  __int64 v1656; // [rsp+2E08h] [rbp+300h]
  __int64 v1657; // [rsp+2E10h] [rbp+308h]
  __int64 v1658; // [rsp+2E18h] [rbp+310h]
  __int64 v1659; // [rsp+2E20h] [rbp+318h]
  __int64 v1660; // [rsp+2E28h] [rbp+320h]
  unsigned __int64 v1661; // [rsp+2E30h] [rbp+328h]
  __m256i v1662; // [rsp+2E38h] [rbp+330h] BYREF
  __m256i v1663; // [rsp+2E58h] [rbp+350h] BYREF
  __m256i v1664; // [rsp+2E78h] [rbp+370h] BYREF
  __m256i v1665; // [rsp+2E98h] [rbp+390h] BYREF
  __m256i v1666; // [rsp+2EB8h] [rbp+3B0h] BYREF
  __int128 v1667; // [rsp+2ED8h] [rbp+3D0h]
  __int128 v1668; // [rsp+2EE8h] [rbp+3E0h]
  __int128 v1669; // [rsp+2EF8h] [rbp+3F0h]
  __int128 v1670; // [rsp+2F08h] [rbp+400h]
  __int128 v1671; // [rsp+2F18h] [rbp+410h]
  __int128 v1672; // [rsp+2F28h] [rbp+420h]
  __int128 v1673; // [rsp+2F38h] [rbp+430h]
  __int64 v1674; // [rsp+2F48h] [rbp+440h]
  char v1675; // [rsp+2F50h] [rbp+448h]
  __m256i v1676; // [rsp+2F58h] [rbp+450h] BYREF
  __int128 v1677; // [rsp+2F78h] [rbp+470h]
  __int128 v1678; // [rsp+2F88h] [rbp+480h]
  __int128 v1679; // [rsp+2F98h] [rbp+490h]
  __int128 v1680; // [rsp+2FA8h] [rbp+4A0h]
  __int128 v1681; // [rsp+2FB8h] [rbp+4B0h]
  __int128 v1682; // [rsp+2FC8h] [rbp+4C0h]
  __int128 v1683; // [rsp+2FD8h] [rbp+4D0h]
  __int64 v1684; // [rsp+2FE8h] [rbp+4E0h]
  char v1685; // [rsp+2FF0h] [rbp+4E8h]
  unsigned int **v1686; // [rsp+3000h] [rbp+4F8h]
  __int64 v1687; // [rsp+3008h] [rbp+500h]
  __int64 v1688; // [rsp+3010h] [rbp+508h]
  __m256i v1689; // [rsp+3018h] [rbp+510h] BYREF
  char v1690; // [rsp+3038h] [rbp+530h]
  __m128i v1691; // [rsp+30C8h] [rbp+5C0h] BYREF
  __int128 v1692; // [rsp+30D8h] [rbp+5D0h]
  char v1693; // [rsp+30E8h] [rbp+5E0h]
  __m256i v1694; // [rsp+30F8h] [rbp+5F0h] BYREF
  char v1695; // [rsp+3118h] [rbp+610h]
  void *v1696; // [rsp+31B8h] [rbp+6B0h]
  __int64 v1697; // [rsp+31C0h] [rbp+6B8h]
  __int64 v1698; // [rsp+31C8h] [rbp+6C0h]
  void *v1699; // [rsp+31D0h] [rbp+6C8h]
  __m128i v1700; // [rsp+31D8h] [rbp+6D0h] BYREF
  __int128 v1701; // [rsp+31E8h] [rbp+6E0h]
  __m256i v1702; // [rsp+31F8h] [rbp+6F0h] BYREF
  __int128 v1703[3]; // [rsp+3218h] [rbp+710h] BYREF
  __int128 v1704; // [rsp+3248h] [rbp+740h]
  __int128 v1705; // [rsp+3258h] [rbp+750h]
  char v1706; // [rsp+3268h] [rbp+760h]
  char v1707; // [rsp+32A8h] [rbp+7A0h]
  char v1708; // [rsp+32B0h] [rbp+7A8h]
  __int64 v1709; // [rsp+32C0h] [rbp+7B8h]
  _BYTE v1710[40]; // [rsp+32C8h] [rbp+7C0h] BYREF
  __int128 v1711; // [rsp+32F0h] [rbp+7E8h]
  __int128 v1712; // [rsp+3300h] [rbp+7F8h] BYREF
  __int128 v1713; // [rsp+3310h] [rbp+808h]
  char v1714; // [rsp+3378h] [rbp+870h]
  char v1715[7]; // [rsp+3379h] [rbp+871h]
  __int128 v1716; // [rsp+3380h] [rbp+878h]
  __m128i v1717[10]; // [rsp+3390h] [rbp+888h] BYREF
  char v1718; // [rsp+3430h] [rbp+928h]
  char v1719[7]; // [rsp+3431h] [rbp+929h]
  char v1720; // [rsp+3438h] [rbp+930h]
  __m256i v1721; // [rsp+3448h] [rbp+940h] BYREF
  char v1722; // [rsp+3468h] [rbp+960h]
  __int128 v1723; // [rsp+3478h] [rbp+970h] BYREF
  _BYTE v1724[40]; // [rsp+3488h] [rbp+980h] BYREF
  __int128 v1725; // [rsp+34B0h] [rbp+9A8h]
  __m256i v1726; // [rsp+34C0h] [rbp+9B8h] BYREF
  __int128 v1727; // [rsp+34E0h] [rbp+9D8h]
  __int128 v1728; // [rsp+34F0h] [rbp+9E8h]
  __int128 v1729; // [rsp+3500h] [rbp+9F8h]
  __int128 v1730; // [rsp+3510h] [rbp+A08h]
  __int128 v1731; // [rsp+3520h] [rbp+A18h]
  __int64 v1732; // [rsp+3530h] [rbp+A28h]
  char v1733; // [rsp+3538h] [rbp+A30h]
  char v1734[7]; // [rsp+3539h] [rbp+A31h]
  __int128 v1735; // [rsp+3540h] [rbp+A38h]
  __m128i v1736[10]; // [rsp+3550h] [rbp+A48h] BYREF
  char v1737; // [rsp+35F8h] [rbp+AF0h]
  char v1738; // [rsp+3600h] [rbp+AF8h]
  _BYTE v1739[80]; // [rsp+3608h] [rbp+B00h] BYREF
  __int128 v1740; // [rsp+3658h] [rbp+B50h]
  __int128 v1741; // [rsp+3668h] [rbp+B60h]
  __int128 v1742; // [rsp+3678h] [rbp+B70h]
  __int128 v1743; // [rsp+3688h] [rbp+B80h]
  __int64 v1744; // [rsp+3698h] [rbp+B90h]
  char v1745; // [rsp+36C0h] [rbp+BB8h]
  __int64 v1746; // [rsp+36D0h] [rbp+BC8h]
  __m256i v1747; // [rsp+36D8h] [rbp+BD0h] BYREF
  __int128 v1748; // [rsp+36F8h] [rbp+BF0h]
  __int128 v1749; // [rsp+3708h] [rbp+C00h]
  __int128 v1750; // [rsp+3718h] [rbp+C10h]
  __int128 v1751; // [rsp+3728h] [rbp+C20h]
  __int128 v1752; // [rsp+3738h] [rbp+C30h]
  __int64 v1753; // [rsp+3748h] [rbp+C40h]
  char v1754; // [rsp+3788h] [rbp+C80h]
  char v1755[7]; // [rsp+3789h] [rbp+C81h]
  char v1756; // [rsp+3790h] [rbp+C88h]
  __m128i *v1757; // [rsp+3798h] [rbp+C90h]
  volatile signed __int32 *v1758; // [rsp+37A0h] [rbp+C98h]
  __m128i *v1759; // [rsp+37A8h] [rbp+CA0h]
  __int64 v1760; // [rsp+37B0h] [rbp+CA8h]
  __m128i *v1761; // [rsp+37B8h] [rbp+CB0h]
  __m128i *v1762; // [rsp+37C0h] [rbp+CB8h]
  __int64 *v1763; // [rsp+37C8h] [rbp+CC0h]
  char *v1764; // [rsp+37D0h] [rbp+CC8h]
  __int64 v1765; // [rsp+37D8h] [rbp+CD0h]
  __int64 v1766; // [rsp+37E0h] [rbp+CD8h]

  v1766 = -2i64;
  v1709 = a2;
  v1686 = (unsigned int **)(a3 + 72);
  v1763 = (__int64 *)(a3 + 56);
  LODWORD(v1760) = a3 + 56;
  v1698 = a3 + 56;
  v1765 = a3;
  v1697 = a1;
  while ( 1 )
  {
    v3 = *(char **)a3;
    if ( !*(_QWORD *)a3 )
      break;
    v4 = *(unsigned int **)(a3 + 72);
    if ( !v4 )
      break;
    LODWORD(v1764) = *(_DWORD *)(a3 + 84);
    v5 = *v4;
    v6 = *(_QWORD *)(a3 + 40);
    v7 = *(__m128i **)v6;
    v8 = (__int64)(*(_QWORD *)(v6 + 8) - *(_QWORD *)v6) >> 4;
    if ( *(_BYTE *)(a3 + 80) == 1 )
    {
      if ( (__int64)v8 > 0 )
      {
        do
        {
          v9 = v8 >> 1;
          v10 = v8 + ~(v8 >> 1);
          if ( v7[v9].m128i_i64[0] > v5 )
            v10 = v8 >> 1;
          else
            v7 = (__m128i *)((char *)v7 + v9 * 16 + 16);
          v8 = v10;
        }
        while ( v10 > 0 );
      }
      v11 = v7[-1].m128i_i64[0] + v7[-1].m128i_i64[1];
      v12 = v5 + 40 - v11;
      if ( v5 + 40 > v11 )
      {
        v13 = v7 - 1;
        if ( v11 >= v5 )
        {
          sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v11 + *(_QWORD *)(v1765 + 8), (__int64)&v3[v11], v12);
          if ( v1724[32] != 1 )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1581 = *(char **)&v1724[8];
            v1582 = *(char **)&v1724[16];
            if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
            {
              do
              {
                if ( *(_QWORD *)v1581 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                v1581 += 8;
              }
              while ( v1581 != v1582 );
              v1581 = *(char **)&v1724[8];
            }
            v1588 = *(_QWORD *)&v1724[24] - (_QWORD)v1581;
            if ( *(_QWORD *)&v1724[24] - (_QWORD)v1581 < 0x1000ui64 )
              goto LABEL_2821;
            v1589 = (char *)*((_QWORD *)v1581 - 1);
            if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
              sub_7FF61F82D2D8();
            goto LABEL_2820;
          }
          v7[-1].m128i_i64[1] += v12;
        }
        else
        {
          v14 = v1765;
          if ( v5 + 40 <= *(_QWORD *)(v1765 + 16) )
          {
            sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v5 + *(_QWORD *)(v1765 + 8), (__int64)&v3[v5], 40i64);
            if ( v1724[32] )
            {
              *(_QWORD *)v1724 = v5;
              *(_QWORD *)&v1724[8] = 40i64;
              v16 = 1;
              v14 = v1765;
              goto LABEL_48;
            }
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v26 = *(_QWORD **)&v1724[8];
            v14 = v1765;
            if ( *(_QWORD *)&v1724[8] )
            {
              v27 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v26 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v26)(*v26, 1i64);
                  ++v26;
                }
                while ( v26 != v27 );
                v26 = *(_QWORD **)&v1724[8];
              }
              v30 = *(_QWORD *)&v1724[24] - (_QWORD)v26;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v26 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v26 - *(v26 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v30 += 39i64;
                v26 = (_QWORD *)*(v26 - 1);
              }
              sub_7FF61F55F4AC((__int64)v26, v30, v15);
            }
          }
          v16 = 0;
LABEL_48:
          v1724[16] = v16;
          v31 = *(_QWORD *)(v14 + 40);
          v32 = *(__m128i **)(v31 + 8);
          if ( v32 != *(__m128i **)(v31 + 16) )
          {
            if ( v32 == v13 )
            {
              *v32 = *(__m128i *)v1724;
              *(_QWORD *)(v31 + 8) += 16i64;
            }
            else
            {
              *v32 = v32[-1];
              *(_QWORD *)(v31 + 8) += 16i64;
              sub_7FF61F871010(v7, v7 - 1, (char *)v32 - (char *)v7);
              *v13 = *(__m128i *)v1724;
            }
            goto LABEL_53;
          }
          v13 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v14 + 40), (__int64)v7[-1].m128i_i64, v1724);
        }
        v14 = v1765;
LABEL_53:
        v33 = *(const __m128i **)(*(_QWORD *)(v14 + 40) + 8i64);
        v1762 = v13 + 1;
        if ( &v13[1] != v33 )
        {
          v34 = v13;
          v35 = v13->m128i_i64[1];
          v1761 = (__m128i *)v13->m128i_i64[0];
          v36 = &v1761->m128i_u8[v35];
          v37 = v13[1].m128i_u64[0];
          if ( (unsigned __int64)v36 >= v37 )
          {
            v38 = (unsigned __int8 *)(v37 + v13[1].m128i_i64[1]);
            v39 = -16i64;
            v40 = v13 + 2;
            v41 = v13 + 2;
            v42 = v36;
            while ( 1 )
            {
              v43 = v39;
              v44 = v41;
              v45 = v40;
              if ( v38 > v42 )
                v42 = v38;
              if ( v40 == v33 )
                break;
              v39 -= 16i64;
              ++v41;
              ++v40;
              if ( (unsigned __int64)v42 < v37 )
              {
                if ( (unsigned __int64)v36 < v37 )
                  goto LABEL_62;
                break;
              }
            }
            v34->m128i_i64[1] = v42 - (unsigned __int8 *)v1761;
            v46 = *(_QWORD *)(v1765 + 40);
            v47 = *(_QWORD *)(v46 + 8);
            sub_7FF61F871010(v1762, v45, v47 - (_QWORD)v44);
            *(_QWORD *)(v46 + 8) = v47 + v43;
          }
        }
      }
LABEL_62:
      a3 = v1765;
      if ( (unsigned int)v1764 >= *(_DWORD *)&v3[v5 + 20] )
        break;
      goto LABEL_86;
    }
    if ( (__int64)v8 > 0 )
    {
      do
      {
        v17 = v8 >> 1;
        v18 = v8 + ~(v8 >> 1);
        if ( v7[v17].m128i_i64[0] > v5 )
          v18 = v8 >> 1;
        else
          v7 = (__m128i *)((char *)v7 + v17 * 16 + 16);
        v8 = v18;
      }
      while ( v18 > 0 );
    }
    v19 = v7[-1].m128i_i64[0] + v7[-1].m128i_i64[1];
    v20 = v5 + 40 - v19;
    if ( v5 + 40 > v19 )
    {
      v21 = v7 - 1;
      if ( v19 >= v5 )
      {
        sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v19 + *(_QWORD *)(v1765 + 8), (__int64)&v3[v19], v20);
        if ( v1724[32] != 1 )
        {
          *(_QWORD *)v1724 = &unk_7FF61F98AA68;
          v1581 = *(char **)&v1724[8];
          v1583 = *(char **)&v1724[16];
          if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
          {
            do
            {
              if ( *(_QWORD *)v1581 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
              v1581 += 8;
            }
            while ( v1581 != v1583 );
            v1581 = *(char **)&v1724[8];
          }
          v1588 = *(_QWORD *)&v1724[24] - (_QWORD)v1581;
          if ( *(_QWORD *)&v1724[24] - (_QWORD)v1581 < 0x1000ui64 )
            goto LABEL_2821;
          v1589 = (char *)*((_QWORD *)v1581 - 1);
          if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
            sub_7FF61F82D2D8();
          goto LABEL_2820;
        }
        v7[-1].m128i_i64[1] += v20;
      }
      else
      {
        v22 = v1765;
        if ( v5 + 40 <= *(_QWORD *)(v1765 + 16) )
        {
          sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v5 + *(_QWORD *)(v1765 + 8), (__int64)&v3[v5], 40i64);
          if ( v1724[32] )
          {
            *(_QWORD *)v1724 = v5;
            *(_QWORD *)&v1724[8] = 40i64;
            v24 = 1;
            v22 = v1765;
            goto LABEL_71;
          }
          *(_QWORD *)v1724 = &unk_7FF61F98AA68;
          v28 = *(_QWORD **)&v1724[8];
          v22 = v1765;
          if ( *(_QWORD *)&v1724[8] )
          {
            v29 = *(_QWORD **)&v1724[16];
            if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
            {
              do
              {
                if ( *v28 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v28)(*v28, 1i64);
                ++v28;
              }
              while ( v28 != v29 );
              v28 = *(_QWORD **)&v1724[8];
            }
            v48 = *(_QWORD *)&v1724[24] - (_QWORD)v28;
            if ( *(_QWORD *)&v1724[24] - (_QWORD)v28 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v28 - *(v28 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8();
              v48 += 39i64;
              v28 = (_QWORD *)*(v28 - 1);
            }
            sub_7FF61F55F4AC((__int64)v28, v48, v23);
          }
        }
        v24 = 0;
LABEL_71:
        v1724[16] = v24;
        v49 = *(_QWORD *)(v22 + 40);
        v50 = *(__m128i **)(v49 + 8);
        if ( v50 != *(__m128i **)(v49 + 16) )
        {
          if ( v50 == v21 )
          {
            *v50 = *(__m128i *)v1724;
            *(_QWORD *)(v49 + 8) += 16i64;
          }
          else
          {
            *v50 = v50[-1];
            *(_QWORD *)(v49 + 8) += 16i64;
            sub_7FF61F871010(v7, v7 - 1, (char *)v50 - (char *)v7);
            *v21 = *(__m128i *)v1724;
          }
LABEL_76:
          v51 = *(const __m128i **)(*(_QWORD *)(v22 + 40) + 8i64);
          v1762 = v21 + 1;
          if ( &v21[1] != v51 )
          {
            v52 = v21;
            v53 = v21->m128i_i64[1];
            v1761 = (__m128i *)v21->m128i_i64[0];
            v54 = &v1761->m128i_u8[v53];
            v55 = v21[1].m128i_u64[0];
            if ( (unsigned __int64)v54 >= v55 )
            {
              v56 = (unsigned __int8 *)(v55 + v21[1].m128i_i64[1]);
              v57 = -16i64;
              v58 = v21 + 2;
              v59 = v21 + 2;
              v60 = v54;
              while ( 1 )
              {
                v61 = v57;
                v62 = v59;
                v63 = v58;
                if ( v56 > v60 )
                  v60 = v56;
                if ( v58 == v51 )
                  break;
                v57 -= 16i64;
                ++v59;
                ++v58;
                if ( (unsigned __int64)v60 < v55 )
                {
                  if ( (unsigned __int64)v54 < v55 )
                    goto LABEL_85;
                  break;
                }
              }
              v52->m128i_i64[1] = v60 - (unsigned __int8 *)v1761;
              v64 = *(_QWORD *)(v1765 + 40);
              v65 = *(_QWORD *)(v64 + 8);
              sub_7FF61F871010(v1762, v63, v65 - (_QWORD)v62);
              *(_QWORD *)(v64 + 8) = v65 + v61;
            }
          }
          goto LABEL_85;
        }
        v21 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v22 + 40), (__int64)v7[-1].m128i_i64, v1724);
      }
      v22 = v1765;
      goto LABEL_76;
    }
LABEL_85:
    a3 = v1765;
    if ( (unsigned int)v1764 >= *(_DWORD *)&v3[v5 + 24] )
      break;
LABEL_86:
    v66 = *(_DWORD **)a3;
    v67 = *(unsigned int **)(a3 + 72);
    v68 = 0;
    if ( *(_QWORD *)a3 == 0i64 || v67 == 0i64 )
      goto LABEL_370;
    v69 = *(_DWORD *)(a3 + 84);
    v70 = *v67;
    v1764 = (char *)v66 + v70;
    v71 = *(__int64 **)(a3 + 40);
    v72 = *v71;
    v73 = (v71[1] - *v71) >> 4;
    v74 = *(_BYTE *)(a3 + 80) == 1;
    LODWORD(v1762) = v69;
    if ( v74 )
    {
      if ( (__int64)v73 > 0 )
      {
        do
        {
          v75 = 16 * (v73 >> 1);
          v76 = v73 + ~(v73 >> 1);
          if ( *(_QWORD *)(v72 + v75) > v70 )
            v76 = v73 >> 1;
          else
            v72 += v75 + 16;
          v73 = v76;
        }
        while ( v76 > 0 );
      }
      v77 = *(_QWORD *)(v72 - 16) + *(_QWORD *)(v72 - 8);
      v78 = v70 + 40 - v77;
      if ( v70 + 40 > v77 )
      {
        v79 = (__m128i *)(v72 - 16);
        if ( v77 >= v70 )
        {
          sub_7FF61F2A9340(
            (__int64)v1763,
            (__int64)v1724,
            v77 + *(_QWORD *)(v1765 + 8),
            (__int64)v66 + v77,
            v70 + 40 - v77);
          if ( v1724[32] != 1 )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1581 = *(char **)&v1724[8];
            v1591 = *(char **)&v1724[16];
            if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
            {
              do
              {
                if ( *(_QWORD *)v1581 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                v1581 += 8;
              }
              while ( v1581 != v1591 );
              v1581 = *(char **)&v1724[8];
            }
            v1588 = *(_QWORD *)&v1724[24] - (_QWORD)v1581;
            if ( *(_QWORD *)&v1724[24] - (_QWORD)v1581 < 0x1000ui64 )
              goto LABEL_2821;
            v1589 = (char *)*((_QWORD *)v1581 - 1);
            if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
              sub_7FF61F82D2D8();
            goto LABEL_2820;
          }
          *(_QWORD *)(v72 - 8) += v78;
        }
        else
        {
          v80 = v1765;
          if ( v70 + 40 <= *(_QWORD *)(v1765 + 16) )
          {
            sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v70 + *(_QWORD *)(v1765 + 8), (__int64)v1764, 40i64);
            if ( v1724[32] )
            {
              *(_QWORD *)v1724 = v70;
              *(_QWORD *)&v1724[8] = 40i64;
              v82 = 1;
              v80 = v1765;
              goto LABEL_131;
            }
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v91 = *(_QWORD **)&v1724[8];
            v80 = v1765;
            if ( *(_QWORD *)&v1724[8] )
            {
              v92 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v91 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v91)(*v91, 1i64);
                  ++v91;
                }
                while ( v91 != v92 );
                v91 = *(_QWORD **)&v1724[8];
              }
              v95 = *(_QWORD *)&v1724[24] - (_QWORD)v91;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v91 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v91 - *(v91 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v95 += 39i64;
                v91 = (_QWORD *)*(v91 - 1);
              }
              sub_7FF61F55F4AC((__int64)v91, v95, v81);
            }
          }
          v82 = 0;
LABEL_131:
          v1724[16] = v82;
          v96 = *(_QWORD *)(v80 + 40);
          v97 = *(__m128i **)(v96 + 8);
          if ( v97 != *(__m128i **)(v96 + 16) )
          {
            if ( v97 == v79 )
            {
              *v97 = *(__m128i *)v1724;
              *(_QWORD *)(v96 + 8) += 16i64;
            }
            else
            {
              *v97 = v97[-1];
              *(_QWORD *)(v96 + 8) += 16i64;
              sub_7FF61F871010(v79 + 1, v79, (char *)&v97[-1] - (char *)v79);
              *v79 = *(__m128i *)v1724;
            }
            goto LABEL_136;
          }
          v79 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v80 + 40), (__int64)v79, v1724);
        }
        v80 = v1765;
LABEL_136:
        v98 = *(__m128i **)(*(_QWORD *)(v80 + 40) + 8i64);
        if ( &v79[1] != v98 )
        {
          v99 = v79->m128i_i64[1];
          v1761 = (__m128i *)v79->m128i_i64[0];
          v100 = &v1761->m128i_u8[v99];
          v101 = v79[1].m128i_u64[0];
          if ( (unsigned __int64)v100 >= v101 )
          {
            v102 = -16i64;
            v103 = v79 + 2;
            v104 = v79 + 2;
            v105 = v100;
            while ( 1 )
            {
              v106 = v102;
              v107 = v104;
              v108 = v103;
              if ( v101 + v79[1].m128i_i64[1] > (unsigned __int64)v105 )
                v105 = (unsigned __int8 *)(v101 + v79[1].m128i_i64[1]);
              if ( v103 == v98 )
                break;
              v102 -= 16i64;
              ++v104;
              ++v103;
              if ( (unsigned __int64)v105 < v101 )
              {
                if ( (unsigned __int64)v100 < v101 )
                  goto LABEL_145;
                break;
              }
            }
            v79->m128i_i64[1] = v105 - (unsigned __int8 *)v1761;
            v109 = *(_QWORD *)(v1765 + 40);
            v110 = *(_QWORD *)(v109 + 8);
            sub_7FF61F871010(v79 + 1, v108, v110 - (_QWORD)v107);
            *(_QWORD *)(v109 + 8) = v110 + v106;
          }
        }
      }
LABEL_145:
      a3 = v1765;
      if ( (unsigned int)v1762 >= *((_DWORD *)v1764 + 5) )
        goto LABEL_370;
LABEL_169:
      v127 = **(unsigned int **)(a3 + 72);
      v128 = *(char **)a3;
      v129 = *(__m128i ***)(a3 + 40);
      v1764 = (char *)(*(_QWORD *)a3 + v127);
      v130 = *v129;
      v131 = v129[1];
      v132 = v131 - *v129;
      if ( *(_BYTE *)(a3 + 80) == 1 )
      {
        if ( (__int64)v132 > 0 )
        {
          do
          {
            v133 = v132 >> 1;
            v134 = v132 + ~(v132 >> 1);
            if ( v130[v133].m128i_i64[0] > v127 )
              v134 = v132 >> 1;
            else
              v130 = (__m128i *)((char *)v130 + v133 * 16 + 16);
            v132 = v134;
          }
          while ( v134 > 0 );
        }
        v135 = v130[-1].m128i_i64[0] + v130[-1].m128i_i64[1];
        v136 = v127 + 40 - v135;
        if ( v127 + 40 > v135 )
        {
          v137 = v130 - 1;
          if ( v135 >= v127 )
          {
            sub_7FF61F2A9340(
              (__int64)v1763,
              (__int64)v1724,
              v135 + *(_QWORD *)(v1765 + 8),
              (__int64)&v128[v135],
              v127 + 40 - v135);
            if ( v1724[32] != 1 )
            {
              *(_QWORD *)v1724 = &unk_7FF61F98AA68;
              v1581 = *(char **)&v1724[8];
              v1597 = *(char **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *(_QWORD *)v1581 )
                    (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                  v1581 += 8;
                }
                while ( v1581 != v1597 );
                v1581 = *(char **)&v1724[8];
              }
              v1588 = *(_QWORD *)&v1724[24] - (_QWORD)v1581;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1581 < 0x1000ui64 )
                goto LABEL_2821;
              v1589 = (char *)*((_QWORD *)v1581 - 1);
              if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
                sub_7FF61F82D2D8();
              goto LABEL_2820;
            }
            v130[-1].m128i_i64[1] += v136;
          }
          else
          {
            v138 = v1765;
            if ( v127 + 40 <= *(_QWORD *)(v1765 + 16) )
            {
              sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v127 + *(_QWORD *)(v1765 + 8), (__int64)v1764, 40i64);
              if ( v1724[32] )
              {
                *(_QWORD *)v1724 = v127;
                *(_QWORD *)&v1724[8] = 40i64;
                v140 = 1;
                v138 = v1765;
                goto LABEL_213;
              }
              *(_QWORD *)v1724 = &unk_7FF61F98AA68;
              v149 = *(_QWORD **)&v1724[8];
              v138 = v1765;
              if ( *(_QWORD *)&v1724[8] )
              {
                v150 = *(_QWORD **)&v1724[16];
                if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
                {
                  do
                  {
                    if ( *v149 )
                      (**(void (__fastcall ***)(_QWORD, __int64))*v149)(*v149, 1i64);
                    ++v149;
                  }
                  while ( v149 != v150 );
                  v149 = *(_QWORD **)&v1724[8];
                }
                v153 = *(_QWORD *)&v1724[24] - (_QWORD)v149;
                if ( *(_QWORD *)&v1724[24] - (_QWORD)v149 >= 0x1000ui64 )
                {
                  if ( (unsigned __int64)v149 - *(v149 - 1) - 8 >= 0x20 )
                    sub_7FF61F82D2D8();
                  v153 += 39i64;
                  v149 = (_QWORD *)*(v149 - 1);
                }
                sub_7FF61F55F4AC((__int64)v149, v153, v139);
              }
            }
            v140 = 0;
LABEL_213:
            v1724[16] = v140;
            v154 = *(_QWORD *)(v138 + 40);
            v155 = *(char **)(v154 + 8);
            if ( v155 != *(char **)(v154 + 16) )
            {
              if ( v155 == (char *)v137 )
              {
                *(_OWORD *)v155 = *(_OWORD *)v1724;
                *(_QWORD *)(v154 + 8) += 16i64;
              }
              else
              {
                *(_OWORD *)v155 = *((_OWORD *)v155 - 1);
                *(_QWORD *)(v154 + 8) += 16i64;
                sub_7FF61F871010(v130, v130 - 1, v155 - (char *)v130);
                *v137 = *(__m128i *)v1724;
              }
              goto LABEL_218;
            }
            v137 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v138 + 40), (__int64)v130[-1].m128i_i64, v1724);
          }
          v138 = v1765;
LABEL_218:
          v156 = *(const __m128i **)(*(_QWORD *)(v138 + 40) + 8i64);
          if ( &v137[1] != v156 )
          {
            v157 = v137->m128i_i64[0] + v137->m128i_i64[1];
            v158 = v137[1].m128i_u64[0];
            if ( v157 >= v158 )
            {
              v159 = -16i64;
              v160 = v137 + 2;
              v161 = v137 + 2;
              v162 = v137->m128i_i64[0] + v137->m128i_i64[1];
              while ( 1 )
              {
                v163 = v159;
                v164 = v161;
                v165 = v160;
                if ( v158 + v137[1].m128i_i64[1] > v162 )
                  v162 = v158 + v137[1].m128i_i64[1];
                if ( v160 == v156 )
                  break;
                v159 -= 16i64;
                ++v161;
                ++v160;
                if ( v162 < v158 )
                {
                  if ( v157 < v158 )
                    goto LABEL_227;
                  break;
                }
              }
              v137->m128i_i64[1] = v162 - v137->m128i_i64[0];
              v166 = *(_QWORD *)(v1765 + 40);
              v167 = *(_QWORD *)(v166 + 8);
              sub_7FF61F871010(v137 + 1, v165, v167 - (_QWORD)v164);
              *(_QWORD *)(v166 + 8) = v167 + v163;
            }
          }
        }
LABEL_227:
        v168 = v1765;
        v169 = *((_DWORD *)v1764 + 4) + *(_DWORD *)(v1765 + 84);
LABEL_290:
        LODWORD(v1762) = v169;
        v217 = **(unsigned int **)(v168 + 72);
        v218 = *(_QWORD *)v168;
        v219 = *(__m128i ***)(v168 + 40);
        v220 = *v219;
        v221 = v219[1];
        v222 = v221 - *v219;
        if ( (__int64)v222 > 0 )
        {
          do
          {
            v223 = v222 >> 1;
            v224 = v222 + ~(v222 >> 1);
            if ( v220[v223].m128i_i64[0] > v217 )
              v224 = v222 >> 1;
            else
              v220 = (__m128i *)((char *)v220 + v223 * 16 + 16);
            v222 = v224;
          }
          while ( v224 > 0 );
        }
        v225 = v220[-1].m128i_i64[0] + v220[-1].m128i_i64[1];
        v1764 = (char *)(v218 + v217);
        v226 = v217 + 40 - v225;
        if ( v217 + 40 > v225 )
        {
          v227 = v220 - 1;
          if ( v225 >= v217 )
          {
            sub_7FF61F2A9340(
              (__int64)v1763,
              (__int64)v1724,
              v225 + *(_QWORD *)(v1765 + 8),
              v225 + v218,
              v217 + 40 - v225);
            if ( v1724[32] != 1 )
            {
              *(_QWORD *)v1724 = &unk_7FF61F98AA68;
              v1581 = *(char **)&v1724[8];
              v1590 = *(char **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *(_QWORD *)v1581 )
                    (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                  v1581 += 8;
                }
                while ( v1581 != v1590 );
                v1581 = *(char **)&v1724[8];
              }
              v1588 = *(_QWORD *)&v1724[24] - (_QWORD)v1581;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1581 < 0x1000ui64 )
                goto LABEL_2821;
              v1589 = (char *)*((_QWORD *)v1581 - 1);
              if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
                sub_7FF61F82D2D8();
              goto LABEL_2820;
            }
            v220[-1].m128i_i64[1] += v226;
          }
          else
          {
            v228 = v1765;
            if ( v217 + 40 <= *(_QWORD *)(v1765 + 16) )
            {
              sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v217 + *(_QWORD *)(v1765 + 8), (__int64)v1764, 40i64);
              if ( v1724[32] )
              {
                *(_QWORD *)v1724 = v217;
                *(_QWORD *)&v1724[8] = 40i64;
                v230 = 1;
                v228 = v1765;
                goto LABEL_315;
              }
              *(_QWORD *)v1724 = &unk_7FF61F98AA68;
              v231 = *(_QWORD **)&v1724[8];
              v228 = v1765;
              if ( *(_QWORD *)&v1724[8] )
              {
                v232 = *(_QWORD **)&v1724[16];
                if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
                {
                  do
                  {
                    if ( *v231 )
                      (**(void (__fastcall ***)(_QWORD, __int64))*v231)(*v231, 1i64);
                    ++v231;
                  }
                  while ( v231 != v232 );
                  v231 = *(_QWORD **)&v1724[8];
                }
                v233 = *(_QWORD *)&v1724[24] - (_QWORD)v231;
                if ( *(_QWORD *)&v1724[24] - (_QWORD)v231 >= 0x1000ui64 )
                {
                  if ( (unsigned __int64)v231 - *(v231 - 1) - 8 >= 0x20 )
                    sub_7FF61F82D2D8();
                  v233 += 39i64;
                  v231 = (_QWORD *)*(v231 - 1);
                }
                sub_7FF61F55F4AC((__int64)v231, v233, v229);
              }
            }
            v230 = 0;
LABEL_315:
            v1724[16] = v230;
            v234 = *(_QWORD *)(v228 + 40);
            v235 = *(char **)(v234 + 8);
            if ( v235 != *(char **)(v234 + 16) )
            {
              if ( v235 == (char *)v227 )
              {
                *(_OWORD *)v235 = *(_OWORD *)v1724;
                *(_QWORD *)(v234 + 8) += 16i64;
              }
              else
              {
                *(_OWORD *)v235 = *((_OWORD *)v235 - 1);
                *(_QWORD *)(v234 + 8) += 16i64;
                sub_7FF61F871010(v220, v220 - 1, v235 - (char *)v220);
                *v227 = *(__m128i *)v1724;
              }
              goto LABEL_320;
            }
            v227 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v228 + 40), (__int64)v220[-1].m128i_i64, v1724);
          }
          v228 = v1765;
LABEL_320:
          v219 = *(__m128i ***)(v228 + 40);
          v221 = v219[1];
          if ( &v227[1] == v221 )
          {
            v221 = v227 + 1;
          }
          else
          {
            v236 = v227->m128i_i64[0] + v227->m128i_i64[1];
            v237 = v227[1].m128i_u64[0];
            if ( v236 >= v237 )
            {
              v1761 = (__m128i *)v227->m128i_i64[0];
              v238 = -16i64;
              v239 = v227 + 2;
              v240 = v227 + 2;
              v241 = v236;
              while ( 1 )
              {
                v242 = v238;
                v243 = v240;
                v244 = v239;
                if ( v237 + v227[1].m128i_i64[1] > v241 )
                  v241 = v237 + v227[1].m128i_i64[1];
                if ( v239 == v221 )
                  break;
                v238 -= 16i64;
                ++v240;
                ++v239;
                if ( v241 < v237 )
                {
                  if ( v236 < v237 )
                    goto LABEL_330;
                  break;
                }
              }
              v227->m128i_i64[1] = v241 - (_QWORD)v1761;
              v245 = v1765;
              v246 = *(_QWORD *)(v1765 + 40);
              v247 = *(_QWORD *)(v246 + 8);
              sub_7FF61F871010(v227 + 1, v244, v247 - (_QWORD)v243);
              *(_QWORD *)(v246 + 8) = v247 + v242;
              v219 = *(__m128i ***)(v245 + 40);
              v221 = v219[1];
            }
          }
        }
LABEL_330:
        v248 = *((unsigned int *)v1764 + 7);
        v249 = *(_QWORD *)v1765;
        v250 = *v219;
        v251 = v221 - *v219;
        if ( (__int64)v251 > 0 )
        {
          do
          {
            v252 = v251 >> 1;
            v253 = v251 + ~(v251 >> 1);
            if ( v250[v252].m128i_i64[0] > v248 )
              v253 = v251 >> 1;
            else
              v250 = (__m128i *)((char *)v250 + v252 * 16 + 16);
            v251 = v253;
          }
          while ( v253 > 0 );
        }
        v254 = v250[-1].m128i_i64[0] + v250[-1].m128i_i64[1];
        v1764 = (char *)(v249 + v248);
        v255 = v248 + 4 - v254;
        if ( v248 + 4 > v254 )
        {
          v256 = v250 - 1;
          if ( v254 >= v248 )
          {
            sub_7FF61F2A9340(
              (__int64)v1763,
              (__int64)v1724,
              v254 + *(_QWORD *)(v1765 + 8),
              v254 + v249,
              v248 + 4 - v254);
            if ( v1724[32] != 1 )
            {
              *(_QWORD *)v1724 = &unk_7FF61F98AA68;
              v1581 = *(char **)&v1724[8];
              v1592 = *(char **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *(_QWORD *)v1581 )
                    (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                  v1581 += 8;
                }
                while ( v1581 != v1592 );
                v1581 = *(char **)&v1724[8];
              }
              v1588 = *(_QWORD *)&v1724[24] - (_QWORD)v1581;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1581 < 0x1000ui64 )
                goto LABEL_2821;
              v1589 = (char *)*((_QWORD *)v1581 - 1);
              if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
                sub_7FF61F82D2D8();
              goto LABEL_2820;
            }
            v250[-1].m128i_i64[1] += v255;
          }
          else
          {
            v257 = v1765;
            if ( v248 + 4 <= *(_QWORD *)(v1765 + 16) )
            {
              sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v248 + *(_QWORD *)(v1765 + 8), (__int64)v1764, 4i64);
              if ( v1724[32] )
              {
                *(_QWORD *)v1724 = v248;
                *(_QWORD *)&v1724[8] = 4i64;
                v259 = 1;
                v257 = v1765;
                goto LABEL_355;
              }
              *(_QWORD *)v1724 = &unk_7FF61F98AA68;
              v260 = *(_QWORD **)&v1724[8];
              v257 = v1765;
              if ( *(_QWORD *)&v1724[8] )
              {
                v261 = *(_QWORD **)&v1724[16];
                if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
                {
                  do
                  {
                    if ( *v260 )
                      (**(void (__fastcall ***)(_QWORD, __int64))*v260)(*v260, 1i64);
                    ++v260;
                  }
                  while ( v260 != v261 );
                  v260 = *(_QWORD **)&v1724[8];
                }
                v262 = *(_QWORD *)&v1724[24] - (_QWORD)v260;
                if ( *(_QWORD *)&v1724[24] - (_QWORD)v260 >= 0x1000ui64 )
                {
                  if ( (unsigned __int64)v260 - *(v260 - 1) - 8 >= 0x20 )
                    sub_7FF61F82D2D8();
                  v262 += 39i64;
                  v260 = (_QWORD *)*(v260 - 1);
                }
                sub_7FF61F55F4AC((__int64)v260, v262, v258);
              }
            }
            v259 = 0;
LABEL_355:
            v1724[16] = v259;
            v263 = *(_QWORD *)(v257 + 40);
            v264 = *(char **)(v263 + 8);
            if ( v264 != *(char **)(v263 + 16) )
            {
              if ( v264 == (char *)v256 )
              {
                *(_OWORD *)v264 = *(_OWORD *)v1724;
                *(_QWORD *)(v263 + 8) += 16i64;
              }
              else
              {
                *(_OWORD *)v264 = *((_OWORD *)v264 - 1);
                *(_QWORD *)(v263 + 8) += 16i64;
                sub_7FF61F871010(v250, v250 - 1, v264 - (char *)v250);
                *v256 = *(__m128i *)v1724;
              }
              goto LABEL_360;
            }
            v256 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v257 + 40), (__int64)v250[-1].m128i_i64, v1724);
          }
          v257 = v1765;
LABEL_360:
          v265 = *(const __m128i **)(*(_QWORD *)(v257 + 40) + 8i64);
          if ( &v256[1] != v265 )
          {
            v266 = v256->m128i_i64[0] + v256->m128i_i64[1];
            v267 = v256[1].m128i_u64[0];
            if ( v266 >= v267 )
            {
              v268 = -16i64;
              v269 = v256 + 2;
              v270 = v256 + 2;
              v271 = v256->m128i_i64[0] + v256->m128i_i64[1];
              while ( 1 )
              {
                v272 = v268;
                v273 = v270;
                v274 = v269;
                if ( v267 + v256[1].m128i_i64[1] > v271 )
                  v271 = v267 + v256[1].m128i_i64[1];
                if ( v269 == v265 )
                  break;
                v268 -= 16i64;
                ++v270;
                ++v269;
                if ( v271 < v267 )
                {
                  if ( v266 < v267 )
                    goto LABEL_369;
                  break;
                }
              }
              v256->m128i_i64[1] = v271 - v256->m128i_i64[0];
              v275 = *(_QWORD *)(v1765 + 40);
              v276 = *(_QWORD *)(v275 + 8);
              sub_7FF61F871010(v256 + 1, v274, v276 - (_QWORD)v273);
              *(_QWORD *)(v275 + 8) = v276 + v272;
            }
          }
        }
LABEL_369:
        v68 = *(_DWORD *)&v1764[4 * (unsigned int)v1762];
        a3 = v1765;
        goto LABEL_370;
      }
      if ( (__int64)v132 > 0 )
      {
        do
        {
          v141 = v132 >> 1;
          v142 = v132 + ~(v132 >> 1);
          if ( v130[v141].m128i_i64[0] > v127 )
            v142 = v132 >> 1;
          else
            v130 = (__m128i *)((char *)v130 + v141 * 16 + 16);
          v132 = v142;
        }
        while ( v142 > 0 );
      }
      v143 = v130[-1].m128i_i64[0] + v130[-1].m128i_i64[1];
      v144 = v127 + 40 - v143;
      if ( v127 + 40 > v143 )
      {
        v145 = v130 - 1;
        if ( v143 >= v127 )
        {
          sub_7FF61F2A9340(
            (__int64)v1763,
            (__int64)v1724,
            v143 + *(_QWORD *)(v1765 + 8),
            (__int64)&v128[v143],
            v127 + 40 - v143);
          if ( v1724[32] != 1 )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1581 = *(char **)&v1724[8];
            v1599 = *(char **)&v1724[16];
            if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
            {
              do
              {
                if ( *(_QWORD *)v1581 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                v1581 += 8;
              }
              while ( v1581 != v1599 );
              v1581 = *(char **)&v1724[8];
            }
            v1588 = *(_QWORD *)&v1724[24] - (_QWORD)v1581;
            if ( *(_QWORD *)&v1724[24] - (_QWORD)v1581 < 0x1000ui64 )
              goto LABEL_2821;
            v1589 = (char *)*((_QWORD *)v1581 - 1);
            if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
              sub_7FF61F82D2D8();
            goto LABEL_2820;
          }
          v130[-1].m128i_i64[1] += v144;
        }
        else
        {
          v146 = v1765;
          if ( v127 + 40 <= *(_QWORD *)(v1765 + 16) )
          {
            sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v127 + *(_QWORD *)(v1765 + 8), (__int64)v1764, 40i64);
            if ( v1724[32] )
            {
              *(_QWORD *)v1724 = v127;
              *(_QWORD *)&v1724[8] = 40i64;
              v148 = 1;
              v146 = v1765;
              goto LABEL_235;
            }
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v151 = *(_QWORD **)&v1724[8];
            v146 = v1765;
            if ( *(_QWORD *)&v1724[8] )
            {
              v152 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v151 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v151)(*v151, 1i64);
                  ++v151;
                }
                while ( v151 != v152 );
                v151 = *(_QWORD **)&v1724[8];
              }
              v170 = *(_QWORD *)&v1724[24] - (_QWORD)v151;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v151 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v151 - *(v151 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v170 += 39i64;
                v151 = (_QWORD *)*(v151 - 1);
              }
              sub_7FF61F55F4AC((__int64)v151, v170, v147);
            }
          }
          v148 = 0;
LABEL_235:
          v1724[16] = v148;
          v171 = *(_QWORD *)(v146 + 40);
          v172 = *(__m128i **)(v171 + 8);
          if ( v172 != *(__m128i **)(v171 + 16) )
          {
            if ( v172 == v145 )
            {
              *v172 = *(__m128i *)v1724;
              *(_QWORD *)(v171 + 8) += 16i64;
            }
            else
            {
              *v172 = v172[-1];
              *(_QWORD *)(v171 + 8) += 16i64;
              sub_7FF61F871010(v130, v130 - 1, (char *)v172 - (char *)v130);
              *v145 = *(__m128i *)v1724;
            }
            goto LABEL_240;
          }
          v145 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v146 + 40), (__int64)v130[-1].m128i_i64, v1724);
        }
        v146 = v1765;
LABEL_240:
        v173 = v145 + 1;
        v129 = *(__m128i ***)(v146 + 40);
        v131 = v129[1];
        if ( &v145[1] == v131 )
        {
          v131 = v145 + 1;
        }
        else
        {
          v174 = v145->m128i_i64[0] + v145->m128i_i64[1];
          v175 = v145[1].m128i_u64[0];
          if ( v174 >= v175 )
          {
            v1762 = (__m128i *)v145->m128i_i64[0];
            v176 = v175 + v145[1].m128i_i64[1];
            v177 = -16i64;
            v178 = v145;
            v179 = v145 + 2;
            v180 = v145 + 2;
            v181 = v174;
            while ( 1 )
            {
              v182 = v177;
              v183 = v180;
              v184 = v179;
              if ( v176 > v181 )
                v181 = v176;
              if ( v179 == v131 )
                break;
              v177 -= 16i64;
              ++v180;
              ++v179;
              if ( v181 < v175 )
              {
                if ( v174 < v175 )
                  goto LABEL_250;
                break;
              }
            }
            v178->m128i_i64[1] = v181 - (_QWORD)v1762;
            v185 = v1765;
            v186 = *(_QWORD *)(v1765 + 40);
            v187 = *(_QWORD *)(v186 + 8);
            sub_7FF61F871010(v173, v184, v187 - (_QWORD)v183);
            *(_QWORD *)(v186 + 8) = v187 + v182;
            v129 = *(__m128i ***)(v185 + 40);
            v131 = v129[1];
          }
        }
      }
LABEL_250:
      v188 = *((unsigned int *)v1764 + 9);
      v189 = *(_QWORD *)v1765;
      v190 = *v129;
      v191 = v131 - *v129;
      if ( (__int64)v191 > 0 )
      {
        do
        {
          v192 = v191 >> 1;
          v193 = v191 + ~(v191 >> 1);
          if ( v190[v192].m128i_i64[0] > v188 )
            v193 = v191 >> 1;
          else
            v190 = (__m128i *)((char *)v190 + v192 * 16 + 16);
          v191 = v193;
        }
        while ( v193 > 0 );
      }
      v194 = v190[-1].m128i_i64[0] + v190[-1].m128i_i64[1];
      v1764 = (char *)(v189 + v188);
      v195 = v188 + 2 - v194;
      if ( v188 + 2 > v194 )
      {
        v196 = v190 - 1;
        if ( v194 >= v188 )
        {
          sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v194 + *(_QWORD *)(v1765 + 8), v194 + v189, v188 + 2 - v194);
          if ( v1724[32] != 1 )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1581 = *(char **)&v1724[8];
            v1598 = *(char **)&v1724[16];
            if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
            {
              do
              {
                if ( *(_QWORD *)v1581 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                v1581 += 8;
              }
              while ( v1581 != v1598 );
              v1581 = *(char **)&v1724[8];
            }
            v1588 = *(_QWORD *)&v1724[24] - (_QWORD)v1581;
            if ( *(_QWORD *)&v1724[24] - (_QWORD)v1581 < 0x1000ui64 )
              goto LABEL_2821;
            v1589 = (char *)*((_QWORD *)v1581 - 1);
            if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
              sub_7FF61F82D2D8();
            goto LABEL_2820;
          }
          v190[-1].m128i_i64[1] += v195;
        }
        else
        {
          v197 = v1765;
          if ( v188 + 2 <= *(_QWORD *)(v1765 + 16) )
          {
            sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v188 + *(_QWORD *)(v1765 + 8), (__int64)v1764, 2i64);
            if ( v1724[32] )
            {
              *(_QWORD *)v1724 = v188;
              *(_QWORD *)&v1724[8] = 2i64;
              v199 = 1;
              v197 = v1765;
              goto LABEL_275;
            }
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v200 = *(_QWORD **)&v1724[8];
            v197 = v1765;
            if ( *(_QWORD *)&v1724[8] )
            {
              v201 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v200 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v200)(*v200, 1i64);
                  ++v200;
                }
                while ( v200 != v201 );
                v200 = *(_QWORD **)&v1724[8];
              }
              v202 = *(_QWORD *)&v1724[24] - (_QWORD)v200;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v200 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v200 - *(v200 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v202 += 39i64;
                v200 = (_QWORD *)*(v200 - 1);
              }
              sub_7FF61F55F4AC((__int64)v200, v202, v198);
            }
          }
          v199 = 0;
LABEL_275:
          v1724[16] = v199;
          v203 = *(_QWORD *)(v197 + 40);
          v204 = *(char **)(v203 + 8);
          if ( v204 != *(char **)(v203 + 16) )
          {
            if ( v204 == (char *)v196 )
            {
              *(_OWORD *)v204 = *(_OWORD *)v1724;
              *(_QWORD *)(v203 + 8) += 16i64;
            }
            else
            {
              *(_OWORD *)v204 = *((_OWORD *)v204 - 1);
              *(_QWORD *)(v203 + 8) += 16i64;
              sub_7FF61F871010(v190, v190 - 1, v204 - (char *)v190);
              *v196 = *(__m128i *)v1724;
            }
            goto LABEL_280;
          }
          v196 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v197 + 40), (__int64)v190[-1].m128i_i64, v1724);
        }
        v197 = v1765;
LABEL_280:
        v205 = *(const __m128i **)(*(_QWORD *)(v197 + 40) + 8i64);
        if ( &v196[1] != v205 )
        {
          v206 = v196->m128i_i64[0] + v196->m128i_i64[1];
          v207 = v196[1].m128i_u64[0];
          if ( v206 >= v207 )
          {
            v208 = -16i64;
            v209 = v196 + 2;
            v210 = v196 + 2;
            v211 = v196->m128i_i64[0] + v196->m128i_i64[1];
            while ( 1 )
            {
              v212 = v208;
              v213 = v210;
              v214 = v209;
              if ( v207 + v196[1].m128i_i64[1] > v211 )
                v211 = v207 + v196[1].m128i_i64[1];
              if ( v209 == v205 )
                break;
              v208 -= 16i64;
              ++v210;
              ++v209;
              if ( v211 < v207 )
              {
                if ( v206 < v207 )
                  goto LABEL_289;
                break;
              }
            }
            v196->m128i_i64[1] = v211 - v196->m128i_i64[0];
            v215 = *(_QWORD *)(v1765 + 40);
            v216 = *(_QWORD *)(v215 + 8);
            sub_7FF61F871010(v196 + 1, v214, v216 - (_QWORD)v213);
            *(_QWORD *)(v215 + 8) = v216 + v212;
          }
        }
      }
LABEL_289:
      v168 = v1765;
      v169 = *(unsigned __int16 *)&v1764[2 * *(unsigned int *)(v1765 + 84)];
      goto LABEL_290;
    }
    if ( (__int64)v73 > 0 )
    {
      do
      {
        v83 = 16 * (v73 >> 1);
        v84 = v73 + ~(v73 >> 1);
        if ( *(_QWORD *)(v72 + v83) > v70 )
          v84 = v73 >> 1;
        else
          v72 += v83 + 16;
        v73 = v84;
      }
      while ( v84 > 0 );
    }
    v85 = *(_QWORD *)(v72 - 16) + *(_QWORD *)(v72 - 8);
    v86 = v70 + 40 - v85;
    if ( v70 + 40 > v85 )
    {
      v87 = (__m128i *)(v72 - 16);
      if ( v85 >= v70 )
      {
        sub_7FF61F2A9340(
          (__int64)v1763,
          (__int64)v1724,
          v85 + *(_QWORD *)(v1765 + 8),
          (__int64)v66 + v85,
          v70 + 40 - v85);
        if ( v1724[32] != 1 )
        {
          *(_QWORD *)v1724 = &unk_7FF61F98AA68;
          v1581 = *(char **)&v1724[8];
          v1593 = *(char **)&v1724[16];
          if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
          {
            do
            {
              if ( *(_QWORD *)v1581 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
              v1581 += 8;
            }
            while ( v1581 != v1593 );
            v1581 = *(char **)&v1724[8];
          }
          v1588 = *(_QWORD *)&v1724[24] - (_QWORD)v1581;
          if ( *(_QWORD *)&v1724[24] - (_QWORD)v1581 < 0x1000ui64 )
            goto LABEL_2821;
          v1589 = (char *)*((_QWORD *)v1581 - 1);
          if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
            sub_7FF61F82D2D8();
          goto LABEL_2820;
        }
        *(_QWORD *)(v72 - 8) += v86;
      }
      else
      {
        v88 = v1765;
        if ( v70 + 40 <= *(_QWORD *)(v1765 + 16) )
        {
          sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v70 + *(_QWORD *)(v1765 + 8), (__int64)v1764, 40i64);
          if ( v1724[32] )
          {
            *(_QWORD *)v1724 = v70;
            *(_QWORD *)&v1724[8] = 40i64;
            v90 = 1;
            v88 = v1765;
            goto LABEL_154;
          }
          *(_QWORD *)v1724 = &unk_7FF61F98AA68;
          v93 = *(_QWORD **)&v1724[8];
          v88 = v1765;
          if ( *(_QWORD *)&v1724[8] )
          {
            v94 = *(_QWORD **)&v1724[16];
            if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
            {
              do
              {
                if ( *v93 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v93)(*v93, 1i64);
                ++v93;
              }
              while ( v93 != v94 );
              v93 = *(_QWORD **)&v1724[8];
            }
            v111 = *(_QWORD *)&v1724[24] - (_QWORD)v93;
            if ( *(_QWORD *)&v1724[24] - (_QWORD)v93 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v93 - *(v93 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8();
              v111 += 39i64;
              v93 = (_QWORD *)*(v93 - 1);
            }
            sub_7FF61F55F4AC((__int64)v93, v111, v89);
          }
        }
        v90 = 0;
LABEL_154:
        v1724[16] = v90;
        v112 = *(_QWORD *)(v88 + 40);
        v113 = *(__m128i **)(v112 + 8);
        if ( v113 != *(__m128i **)(v112 + 16) )
        {
          if ( v113 == v87 )
          {
            *v113 = *(__m128i *)v1724;
            *(_QWORD *)(v112 + 8) += 16i64;
          }
          else
          {
            *v113 = v113[-1];
            *(_QWORD *)(v112 + 8) += 16i64;
            sub_7FF61F871010(v87 + 1, v87, (char *)&v113[-1] - (char *)v87);
            *v87 = *(__m128i *)v1724;
          }
LABEL_159:
          v114 = *(__m128i **)(*(_QWORD *)(v88 + 40) + 8i64);
          if ( &v87[1] != v114 )
          {
            v115 = v87->m128i_i64[1];
            v1761 = (__m128i *)v87->m128i_i64[0];
            v116 = &v1761->m128i_u8[v115];
            v117 = v87[1].m128i_u64[0];
            if ( (unsigned __int64)v116 >= v117 )
            {
              v118 = -16i64;
              v119 = v87 + 2;
              v120 = v87 + 2;
              v121 = v116;
              while ( 1 )
              {
                v122 = v118;
                v123 = v120;
                v124 = v119;
                if ( v117 + v87[1].m128i_i64[1] > (unsigned __int64)v121 )
                  v121 = (unsigned __int8 *)(v117 + v87[1].m128i_i64[1]);
                if ( v119 == v114 )
                  break;
                v118 -= 16i64;
                ++v120;
                ++v119;
                if ( (unsigned __int64)v121 < v117 )
                {
                  if ( (unsigned __int64)v116 < v117 )
                    goto LABEL_168;
                  break;
                }
              }
              v87->m128i_i64[1] = v121 - (unsigned __int8 *)v1761;
              v125 = *(_QWORD *)(v1765 + 40);
              v126 = *(_QWORD *)(v125 + 8);
              sub_7FF61F871010(v87 + 1, v124, v126 - (_QWORD)v123);
              *(_QWORD *)(v125 + 8) = v126 + v122;
            }
          }
          goto LABEL_168;
        }
        v87 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v88 + 40), (__int64)v87, v1724);
      }
      v88 = v1765;
      goto LABEL_159;
    }
LABEL_168:
    a3 = v1765;
    if ( (unsigned int)v1762 < *((_DWORD *)v1764 + 6) )
      goto LABEL_169;
LABEL_370:
    v277 = **v1686;
    if ( v68 < (unsigned int)v277 || v68 >= (unsigned int)v277 + (*v1686)[1] )
      break;
    v278 = 0;
    if ( !*(_QWORD *)a3 )
      goto LABEL_656;
    v279 = *(_DWORD *)(a3 + 84);
    v280 = *(__int64 **)(a3 + 40);
    v281 = *v280;
    v282 = (v280[1] - *v280) >> 4;
    v74 = *(_BYTE *)(a3 + 80) == 1;
    v1764 = *(char **)a3;
    LODWORD(v1762) = v279;
    if ( v74 )
    {
      if ( (__int64)v282 > 0 )
      {
        do
        {
          v283 = 16 * (v282 >> 1);
          v284 = v282 + ~(v282 >> 1);
          if ( *(_QWORD *)(v281 + v283) > v277 )
            v284 = v282 >> 1;
          else
            v281 += v283 + 16;
          v282 = v284;
        }
        while ( v284 > 0 );
      }
      v285 = *(_QWORD *)(v281 - 16) + *(_QWORD *)(v281 - 8);
      v286 = v277 + 40 - v285;
      if ( v277 + 40 > v285 )
      {
        v287 = (__m128i *)(v281 - 16);
        if ( v285 >= v277 )
        {
          sub_7FF61F2A9340((__int64)v1763, (__int64)v1710, v285 + *(_QWORD *)(v1765 + 8), (__int64)&v1764[v285], v286);
          if ( v1710[32] != 1 )
          {
            *(_QWORD *)v1710 = &unk_7FF61F98AA68;
            v1581 = *(char **)&v1710[8];
            v1587 = *(char **)&v1710[16];
            if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
            {
              do
              {
                if ( *(_QWORD *)v1581 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                v1581 += 8;
              }
              while ( v1581 != v1587 );
              v1581 = *(char **)&v1710[8];
            }
            v1588 = *(_QWORD *)&v1710[24] - (_QWORD)v1581;
            if ( *(_QWORD *)&v1710[24] - (_QWORD)v1581 < 0x1000ui64 )
              goto LABEL_2821;
            v1589 = (char *)*((_QWORD *)v1581 - 1);
            if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
              sub_7FF61F82D2D8();
            goto LABEL_2820;
          }
          *(_QWORD *)(v281 - 8) += v286;
        }
        else
        {
          v288 = v1765;
          if ( v277 + 40 <= *(_QWORD *)(v1765 + 16) )
          {
            sub_7FF61F2A9340(
              (__int64)v1763,
              (__int64)v1710,
              v277 + *(_QWORD *)(v1765 + 8),
              (__int64)&v1764[v277],
              40i64);
            if ( v1710[32] )
            {
              *(_QWORD *)v1710 = v277;
              *(_QWORD *)&v1710[8] = 40i64;
              v290 = 1;
              v288 = v1765;
              goto LABEL_417;
            }
            *(_QWORD *)v1710 = &unk_7FF61F98AA68;
            v299 = *(_QWORD **)&v1710[8];
            v288 = v1765;
            if ( *(_QWORD *)&v1710[8] )
            {
              v300 = *(_QWORD **)&v1710[16];
              if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
              {
                do
                {
                  if ( *v299 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v299)(*v299, 1i64);
                  ++v299;
                }
                while ( v299 != v300 );
                v299 = *(_QWORD **)&v1710[8];
              }
              v303 = *(_QWORD *)&v1710[24] - (_QWORD)v299;
              if ( *(_QWORD *)&v1710[24] - (_QWORD)v299 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v299 - *(v299 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v303 += 39i64;
                v299 = (_QWORD *)*(v299 - 1);
              }
              sub_7FF61F55F4AC((__int64)v299, v303, v289);
            }
          }
          v290 = 0;
LABEL_417:
          v1710[16] = v290;
          v304 = *(_QWORD *)(v288 + 40);
          v305 = *(__m128i **)(v304 + 8);
          if ( v305 != *(__m128i **)(v304 + 16) )
          {
            if ( v305 == v287 )
            {
              *v305 = *(__m128i *)v1710;
              *(_QWORD *)(v304 + 8) += 16i64;
            }
            else
            {
              *v305 = v305[-1];
              *(_QWORD *)(v304 + 8) += 16i64;
              sub_7FF61F871010(v287 + 1, v287, (char *)&v305[-1] - (char *)v287);
              *v287 = *(__m128i *)v1710;
            }
            goto LABEL_422;
          }
          v287 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v288 + 40), (__int64)v287, v1710);
        }
        v288 = v1765;
LABEL_422:
        v306 = *(__m128i **)(*(_QWORD *)(v288 + 40) + 8i64);
        v1761 = v287 + 1;
        if ( &v287[1] != v306 )
        {
          v307 = v287;
          v308 = v287->m128i_i64[1];
          v1759 = (__m128i *)v287->m128i_i64[0];
          v309 = &v1759->m128i_i8[v308];
          v310 = v287[1].m128i_u64[0];
          if ( (unsigned __int64)v309 >= v310 )
          {
            v311 = v310 + v287[1].m128i_i64[1];
            v312 = -16i64;
            v313 = v287 + 2;
            v314 = v287 + 2;
            v315 = (unsigned __int64)v309;
            while ( 1 )
            {
              v316 = v312;
              v317 = v314;
              v318 = v313;
              if ( v311 > v315 )
                v315 = v311;
              if ( v313 == v306 )
                break;
              v312 -= 16i64;
              ++v314;
              ++v313;
              if ( v315 < v310 )
              {
                if ( (unsigned __int64)v309 < v310 )
                  goto LABEL_431;
                break;
              }
            }
            v307->m128i_i64[1] = v315 - (_QWORD)v1759;
            v319 = *(_QWORD *)(v1765 + 40);
            v320 = *(_QWORD *)(v319 + 8);
            sub_7FF61F871010(v1761, v318, v320 - (_QWORD)v317);
            *(_QWORD *)(v319 + 8) = v320 + v316;
          }
        }
      }
LABEL_431:
      a3 = v1765;
      if ( (unsigned int)v1762 >= *(_DWORD *)&v1764[v277 + 20] )
        goto LABEL_656;
LABEL_455:
      v339 = **(unsigned int **)(a3 + 72);
      v340 = *(char **)a3;
      v341 = *(__m128i ***)(a3 + 40);
      v1764 = (char *)(*(_QWORD *)a3 + v339);
      v342 = *v341;
      v343 = v341[1];
      v344 = v343 - *v341;
      if ( *(_BYTE *)(a3 + 80) == 1 )
      {
        if ( (__int64)v344 > 0 )
        {
          do
          {
            v345 = v344 >> 1;
            v346 = v344 + ~(v344 >> 1);
            if ( v342[v345].m128i_i64[0] > v339 )
              v346 = v344 >> 1;
            else
              v342 = (__m128i *)((char *)v342 + v345 * 16 + 16);
            v344 = v346;
          }
          while ( v346 > 0 );
        }
        v347 = v342[-1].m128i_i64[0] + v342[-1].m128i_i64[1];
        v348 = v339 + 40 - v347;
        if ( v339 + 40 > v347 )
        {
          v349 = v342 - 1;
          if ( v347 >= v339 )
          {
            sub_7FF61F2A9340(
              (__int64)v1763,
              (__int64)v1710,
              v347 + *(_QWORD *)(v1765 + 8),
              (__int64)&v340[v347],
              v339 + 40 - v347);
            if ( v1710[32] != 1 )
            {
              *(_QWORD *)v1710 = &unk_7FF61F98AA68;
              v1581 = *(char **)&v1710[8];
              v1594 = *(char **)&v1710[16];
              if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
              {
                do
                {
                  if ( *(_QWORD *)v1581 )
                    (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                  v1581 += 8;
                }
                while ( v1581 != v1594 );
                v1581 = *(char **)&v1710[8];
              }
              v1588 = *(_QWORD *)&v1710[24] - (_QWORD)v1581;
              if ( *(_QWORD *)&v1710[24] - (_QWORD)v1581 < 0x1000ui64 )
                goto LABEL_2821;
              v1589 = (char *)*((_QWORD *)v1581 - 1);
              if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
                sub_7FF61F82D2D8();
              goto LABEL_2820;
            }
            v342[-1].m128i_i64[1] += v348;
          }
          else
          {
            v350 = v1765;
            if ( v339 + 40 <= *(_QWORD *)(v1765 + 16) )
            {
              sub_7FF61F2A9340((__int64)v1763, (__int64)v1710, v339 + *(_QWORD *)(v1765 + 8), (__int64)v1764, 40i64);
              if ( v1710[32] )
              {
                *(_QWORD *)v1710 = v339;
                *(_QWORD *)&v1710[8] = 40i64;
                v352 = 1;
                v350 = v1765;
                goto LABEL_499;
              }
              *(_QWORD *)v1710 = &unk_7FF61F98AA68;
              v361 = *(_QWORD **)&v1710[8];
              v350 = v1765;
              if ( *(_QWORD *)&v1710[8] )
              {
                v362 = *(_QWORD **)&v1710[16];
                if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
                {
                  do
                  {
                    if ( *v361 )
                      (**(void (__fastcall ***)(_QWORD, __int64))*v361)(*v361, 1i64);
                    ++v361;
                  }
                  while ( v361 != v362 );
                  v361 = *(_QWORD **)&v1710[8];
                }
                v365 = *(_QWORD *)&v1710[24] - (_QWORD)v361;
                if ( *(_QWORD *)&v1710[24] - (_QWORD)v361 >= 0x1000ui64 )
                {
                  if ( (unsigned __int64)v361 - *(v361 - 1) - 8 >= 0x20 )
                    sub_7FF61F82D2D8();
                  v365 += 39i64;
                  v361 = (_QWORD *)*(v361 - 1);
                }
                sub_7FF61F55F4AC((__int64)v361, v365, v351);
              }
            }
            v352 = 0;
LABEL_499:
            v1710[16] = v352;
            v366 = *(_QWORD *)(v350 + 40);
            v367 = *(char **)(v366 + 8);
            if ( v367 != *(char **)(v366 + 16) )
            {
              if ( v367 == (char *)v349 )
              {
                *(_OWORD *)v367 = *(_OWORD *)v1710;
                *(_QWORD *)(v366 + 8) += 16i64;
              }
              else
              {
                *(_OWORD *)v367 = *((_OWORD *)v367 - 1);
                *(_QWORD *)(v366 + 8) += 16i64;
                sub_7FF61F871010(v342, v342 - 1, v367 - (char *)v342);
                *v349 = *(__m128i *)v1710;
              }
              goto LABEL_504;
            }
            v349 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v350 + 40), (__int64)v342[-1].m128i_i64, v1710);
          }
          v350 = v1765;
LABEL_504:
          v368 = *(const __m128i **)(*(_QWORD *)(v350 + 40) + 8i64);
          if ( &v349[1] != v368 )
          {
            v369 = v349->m128i_i64[0] + v349->m128i_i64[1];
            v370 = v349[1].m128i_u64[0];
            if ( v369 >= v370 )
            {
              v371 = -16i64;
              v372 = v349 + 2;
              v373 = v349 + 2;
              v374 = v349->m128i_i64[0] + v349->m128i_i64[1];
              while ( 1 )
              {
                v375 = v371;
                v376 = v373;
                v377 = v372;
                if ( v370 + v349[1].m128i_i64[1] > v374 )
                  v374 = v370 + v349[1].m128i_i64[1];
                if ( v372 == v368 )
                  break;
                v371 -= 16i64;
                ++v373;
                ++v372;
                if ( v374 < v370 )
                {
                  if ( v369 < v370 )
                    goto LABEL_513;
                  break;
                }
              }
              v349->m128i_i64[1] = v374 - v349->m128i_i64[0];
              v378 = *(_QWORD *)(v1765 + 40);
              v379 = *(_QWORD *)(v378 + 8);
              sub_7FF61F871010(v349 + 1, v377, v379 - (_QWORD)v376);
              *(_QWORD *)(v378 + 8) = v379 + v375;
            }
          }
        }
LABEL_513:
        v380 = v1765;
        v381 = *((_DWORD *)v1764 + 4) + *(_DWORD *)(v1765 + 84);
LABEL_576:
        LODWORD(v1762) = v381;
        v429 = **(unsigned int **)(v380 + 72);
        v430 = *(_QWORD *)v380;
        v431 = *(__m128i ***)(v380 + 40);
        v432 = *v431;
        v433 = v431[1];
        v434 = v433 - *v431;
        if ( (__int64)v434 > 0 )
        {
          do
          {
            v435 = v434 >> 1;
            v436 = v434 + ~(v434 >> 1);
            if ( v432[v435].m128i_i64[0] > v429 )
              v436 = v434 >> 1;
            else
              v432 = (__m128i *)((char *)v432 + v435 * 16 + 16);
            v434 = v436;
          }
          while ( v436 > 0 );
        }
        v437 = v432[-1].m128i_i64[0] + v432[-1].m128i_i64[1];
        v1764 = (char *)(v430 + v429);
        v438 = v429 + 40 - v437;
        if ( v429 + 40 > v437 )
        {
          v439 = v432 - 1;
          if ( v437 >= v429 )
          {
            sub_7FF61F2A9340(
              (__int64)v1763,
              (__int64)v1710,
              v437 + *(_QWORD *)(v1765 + 8),
              v437 + v430,
              v429 + 40 - v437);
            if ( v1710[32] != 1 )
            {
              *(_QWORD *)v1710 = &unk_7FF61F98AA68;
              v1581 = *(char **)&v1710[8];
              v1585 = *(char **)&v1710[16];
              if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
              {
                do
                {
                  if ( *(_QWORD *)v1581 )
                    (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                  v1581 += 8;
                }
                while ( v1581 != v1585 );
                v1581 = *(char **)&v1710[8];
              }
              v1588 = *(_QWORD *)&v1710[24] - (_QWORD)v1581;
              if ( *(_QWORD *)&v1710[24] - (_QWORD)v1581 < 0x1000ui64 )
                goto LABEL_2821;
              v1589 = (char *)*((_QWORD *)v1581 - 1);
              if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
                sub_7FF61F82D2D8();
              goto LABEL_2820;
            }
            v432[-1].m128i_i64[1] += v438;
          }
          else
          {
            v440 = v1765;
            if ( v429 + 40 <= *(_QWORD *)(v1765 + 16) )
            {
              sub_7FF61F2A9340((__int64)v1763, (__int64)v1710, v429 + *(_QWORD *)(v1765 + 8), (__int64)v1764, 40i64);
              if ( v1710[32] )
              {
                *(_QWORD *)v1710 = v429;
                *(_QWORD *)&v1710[8] = 40i64;
                v442 = 1;
                v440 = v1765;
                goto LABEL_601;
              }
              *(_QWORD *)v1710 = &unk_7FF61F98AA68;
              v443 = *(_QWORD **)&v1710[8];
              v440 = v1765;
              if ( *(_QWORD *)&v1710[8] )
              {
                v444 = *(_QWORD **)&v1710[16];
                if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
                {
                  do
                  {
                    if ( *v443 )
                      (**(void (__fastcall ***)(_QWORD, __int64))*v443)(*v443, 1i64);
                    ++v443;
                  }
                  while ( v443 != v444 );
                  v443 = *(_QWORD **)&v1710[8];
                }
                v445 = *(_QWORD *)&v1710[24] - (_QWORD)v443;
                if ( *(_QWORD *)&v1710[24] - (_QWORD)v443 >= 0x1000ui64 )
                {
                  if ( (unsigned __int64)v443 - *(v443 - 1) - 8 >= 0x20 )
                    sub_7FF61F82D2D8();
                  v445 += 39i64;
                  v443 = (_QWORD *)*(v443 - 1);
                }
                sub_7FF61F55F4AC((__int64)v443, v445, v441);
              }
            }
            v442 = 0;
LABEL_601:
            v1710[16] = v442;
            v446 = *(_QWORD *)(v440 + 40);
            v447 = *(char **)(v446 + 8);
            if ( v447 != *(char **)(v446 + 16) )
            {
              if ( v447 == (char *)v439 )
              {
                *(_OWORD *)v447 = *(_OWORD *)v1710;
                *(_QWORD *)(v446 + 8) += 16i64;
              }
              else
              {
                *(_OWORD *)v447 = *((_OWORD *)v447 - 1);
                *(_QWORD *)(v446 + 8) += 16i64;
                sub_7FF61F871010(v432, v432 - 1, v447 - (char *)v432);
                *v439 = *(__m128i *)v1710;
              }
              goto LABEL_606;
            }
            v439 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v440 + 40), (__int64)v432[-1].m128i_i64, v1710);
          }
          v440 = v1765;
LABEL_606:
          v431 = *(__m128i ***)(v440 + 40);
          v433 = v431[1];
          if ( &v439[1] == v433 )
          {
            v433 = v439 + 1;
          }
          else
          {
            v448 = v439->m128i_i64[0] + v439->m128i_i64[1];
            v449 = v439[1].m128i_u64[0];
            if ( v448 >= v449 )
            {
              v1761 = (__m128i *)v439->m128i_i64[0];
              v450 = -16i64;
              v451 = v439 + 2;
              v452 = v439 + 2;
              v453 = v448;
              while ( 1 )
              {
                v454 = v450;
                v455 = v452;
                v456 = v451;
                if ( v449 + v439[1].m128i_i64[1] > v453 )
                  v453 = v449 + v439[1].m128i_i64[1];
                if ( v451 == v433 )
                  break;
                v450 -= 16i64;
                ++v452;
                ++v451;
                if ( v453 < v449 )
                {
                  if ( v448 < v449 )
                    goto LABEL_616;
                  break;
                }
              }
              v439->m128i_i64[1] = v453 - (_QWORD)v1761;
              v457 = v1765;
              v458 = *(_QWORD *)(v1765 + 40);
              v459 = *(_QWORD *)(v458 + 8);
              sub_7FF61F871010(v439 + 1, v456, v459 - (_QWORD)v455);
              *(_QWORD *)(v458 + 8) = v459 + v454;
              v431 = *(__m128i ***)(v457 + 40);
              v433 = v431[1];
            }
          }
        }
LABEL_616:
        v460 = *((unsigned int *)v1764 + 7);
        v461 = *(_QWORD *)v1765;
        v462 = *v431;
        v463 = v433 - *v431;
        if ( (__int64)v463 > 0 )
        {
          do
          {
            v464 = v463 >> 1;
            v465 = v463 + ~(v463 >> 1);
            if ( v462[v464].m128i_i64[0] > v460 )
              v465 = v463 >> 1;
            else
              v462 = (__m128i *)((char *)v462 + v464 * 16 + 16);
            v463 = v465;
          }
          while ( v465 > 0 );
        }
        v466 = v462[-1].m128i_i64[0] + v462[-1].m128i_i64[1];
        v1764 = (char *)(v461 + v460);
        v467 = v460 + 4 - v466;
        if ( v460 + 4 > v466 )
        {
          v468 = v462 - 1;
          if ( v466 >= v460 )
          {
            sub_7FF61F2A9340(
              (__int64)v1763,
              (__int64)v1710,
              v466 + *(_QWORD *)(v1765 + 8),
              v466 + v461,
              v460 + 4 - v466);
            if ( v1710[32] != 1 )
            {
              *(_QWORD *)v1710 = &unk_7FF61F98AA68;
              v1581 = *(char **)&v1710[8];
              v1584 = *(char **)&v1710[16];
              if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
              {
                do
                {
                  if ( *(_QWORD *)v1581 )
                    (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                  v1581 += 8;
                }
                while ( v1581 != v1584 );
                v1581 = *(char **)&v1710[8];
              }
              v1588 = *(_QWORD *)&v1710[24] - (_QWORD)v1581;
              if ( *(_QWORD *)&v1710[24] - (_QWORD)v1581 < 0x1000ui64 )
                goto LABEL_2821;
              v1589 = (char *)*((_QWORD *)v1581 - 1);
              if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
                sub_7FF61F82D2D8();
              goto LABEL_2820;
            }
            v462[-1].m128i_i64[1] += v467;
          }
          else
          {
            v469 = v1765;
            if ( v460 + 4 <= *(_QWORD *)(v1765 + 16) )
            {
              sub_7FF61F2A9340((__int64)v1763, (__int64)v1710, v460 + *(_QWORD *)(v1765 + 8), (__int64)v1764, 4i64);
              if ( v1710[32] )
              {
                *(_QWORD *)v1710 = v460;
                *(_QWORD *)&v1710[8] = 4i64;
                v471 = 1;
                v469 = v1765;
                goto LABEL_641;
              }
              *(_QWORD *)v1710 = &unk_7FF61F98AA68;
              v472 = *(_QWORD **)&v1710[8];
              v469 = v1765;
              if ( *(_QWORD *)&v1710[8] )
              {
                v473 = *(_QWORD **)&v1710[16];
                if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
                {
                  do
                  {
                    if ( *v472 )
                      (**(void (__fastcall ***)(_QWORD, __int64))*v472)(*v472, 1i64);
                    ++v472;
                  }
                  while ( v472 != v473 );
                  v472 = *(_QWORD **)&v1710[8];
                }
                v474 = *(_QWORD *)&v1710[24] - (_QWORD)v472;
                if ( *(_QWORD *)&v1710[24] - (_QWORD)v472 >= 0x1000ui64 )
                {
                  if ( (unsigned __int64)v472 - *(v472 - 1) - 8 >= 0x20 )
                    sub_7FF61F82D2D8();
                  v474 += 39i64;
                  v472 = (_QWORD *)*(v472 - 1);
                }
                sub_7FF61F55F4AC((__int64)v472, v474, v470);
              }
            }
            v471 = 0;
LABEL_641:
            v1710[16] = v471;
            v475 = *(_QWORD *)(v469 + 40);
            v476 = *(char **)(v475 + 8);
            if ( v476 != *(char **)(v475 + 16) )
            {
              if ( v476 == (char *)v468 )
              {
                *(_OWORD *)v476 = *(_OWORD *)v1710;
                *(_QWORD *)(v475 + 8) += 16i64;
              }
              else
              {
                *(_OWORD *)v476 = *((_OWORD *)v476 - 1);
                *(_QWORD *)(v475 + 8) += 16i64;
                sub_7FF61F871010(v462, v462 - 1, v476 - (char *)v462);
                *v468 = *(__m128i *)v1710;
              }
              goto LABEL_646;
            }
            v468 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v469 + 40), (__int64)v462[-1].m128i_i64, v1710);
          }
          v469 = v1765;
LABEL_646:
          v477 = *(const __m128i **)(*(_QWORD *)(v469 + 40) + 8i64);
          if ( &v468[1] != v477 )
          {
            v478 = v468->m128i_i64[0] + v468->m128i_i64[1];
            v479 = v468[1].m128i_u64[0];
            if ( v478 >= v479 )
            {
              v480 = -16i64;
              v481 = v468 + 2;
              v482 = v468 + 2;
              v483 = v468->m128i_i64[0] + v468->m128i_i64[1];
              while ( 1 )
              {
                v484 = v480;
                v485 = v482;
                v486 = v481;
                if ( v479 + v468[1].m128i_i64[1] > v483 )
                  v483 = v479 + v468[1].m128i_i64[1];
                if ( v481 == v477 )
                  break;
                v480 -= 16i64;
                ++v482;
                ++v481;
                if ( v483 < v479 )
                {
                  if ( v478 < v479 )
                    goto LABEL_655;
                  break;
                }
              }
              v468->m128i_i64[1] = v483 - v468->m128i_i64[0];
              v487 = *(_QWORD *)(v1765 + 40);
              v488 = *(_QWORD *)(v487 + 8);
              sub_7FF61F871010(v468 + 1, v486, v488 - (_QWORD)v485);
              *(_QWORD *)(v487 + 8) = v488 + v484;
            }
          }
        }
LABEL_655:
        v278 = *(_DWORD *)&v1764[4 * (unsigned int)v1762];
        a3 = v1765;
        goto LABEL_656;
      }
      if ( (__int64)v344 > 0 )
      {
        do
        {
          v353 = v344 >> 1;
          v354 = v344 + ~(v344 >> 1);
          if ( v342[v353].m128i_i64[0] > v339 )
            v354 = v344 >> 1;
          else
            v342 = (__m128i *)((char *)v342 + v353 * 16 + 16);
          v344 = v354;
        }
        while ( v354 > 0 );
      }
      v355 = v342[-1].m128i_i64[0] + v342[-1].m128i_i64[1];
      v356 = v339 + 40 - v355;
      if ( v339 + 40 > v355 )
      {
        v357 = v342 - 1;
        if ( v355 >= v339 )
        {
          sub_7FF61F2A9340(
            (__int64)v1763,
            (__int64)v1710,
            v355 + *(_QWORD *)(v1765 + 8),
            (__int64)&v340[v355],
            v339 + 40 - v355);
          if ( v1710[32] != 1 )
          {
            *(_QWORD *)v1710 = &unk_7FF61F98AA68;
            v1581 = *(char **)&v1710[8];
            v1596 = *(char **)&v1710[16];
            if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
            {
              do
              {
                if ( *(_QWORD *)v1581 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                v1581 += 8;
              }
              while ( v1581 != v1596 );
              v1581 = *(char **)&v1710[8];
            }
            v1588 = *(_QWORD *)&v1710[24] - (_QWORD)v1581;
            if ( *(_QWORD *)&v1710[24] - (_QWORD)v1581 < 0x1000ui64 )
              goto LABEL_2821;
            v1589 = (char *)*((_QWORD *)v1581 - 1);
            if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
              sub_7FF61F82D2D8();
            goto LABEL_2820;
          }
          v342[-1].m128i_i64[1] += v356;
        }
        else
        {
          v358 = v1765;
          if ( v339 + 40 <= *(_QWORD *)(v1765 + 16) )
          {
            sub_7FF61F2A9340((__int64)v1763, (__int64)v1710, v339 + *(_QWORD *)(v1765 + 8), (__int64)v1764, 40i64);
            if ( v1710[32] )
            {
              *(_QWORD *)v1710 = v339;
              *(_QWORD *)&v1710[8] = 40i64;
              v360 = 1;
              v358 = v1765;
              goto LABEL_521;
            }
            *(_QWORD *)v1710 = &unk_7FF61F98AA68;
            v363 = *(_QWORD **)&v1710[8];
            v358 = v1765;
            if ( *(_QWORD *)&v1710[8] )
            {
              v364 = *(_QWORD **)&v1710[16];
              if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
              {
                do
                {
                  if ( *v363 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v363)(*v363, 1i64);
                  ++v363;
                }
                while ( v363 != v364 );
                v363 = *(_QWORD **)&v1710[8];
              }
              v382 = *(_QWORD *)&v1710[24] - (_QWORD)v363;
              if ( *(_QWORD *)&v1710[24] - (_QWORD)v363 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v363 - *(v363 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v382 += 39i64;
                v363 = (_QWORD *)*(v363 - 1);
              }
              sub_7FF61F55F4AC((__int64)v363, v382, v359);
            }
          }
          v360 = 0;
LABEL_521:
          v1710[16] = v360;
          v383 = *(_QWORD *)(v358 + 40);
          v384 = *(__m128i **)(v383 + 8);
          if ( v384 != *(__m128i **)(v383 + 16) )
          {
            if ( v384 == v357 )
            {
              *v384 = *(__m128i *)v1710;
              *(_QWORD *)(v383 + 8) += 16i64;
            }
            else
            {
              *v384 = v384[-1];
              *(_QWORD *)(v383 + 8) += 16i64;
              sub_7FF61F871010(v342, v342 - 1, (char *)v384 - (char *)v342);
              *v357 = *(__m128i *)v1710;
            }
            goto LABEL_526;
          }
          v357 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v358 + 40), (__int64)v342[-1].m128i_i64, v1710);
        }
        v358 = v1765;
LABEL_526:
        v385 = v357 + 1;
        v341 = *(__m128i ***)(v358 + 40);
        v343 = v341[1];
        if ( &v357[1] == v343 )
        {
          v343 = v357 + 1;
        }
        else
        {
          v386 = v357->m128i_i64[0] + v357->m128i_i64[1];
          v387 = v357[1].m128i_u64[0];
          if ( v386 >= v387 )
          {
            v1762 = (__m128i *)v357->m128i_i64[0];
            v388 = v387 + v357[1].m128i_i64[1];
            v389 = -16i64;
            v390 = v357;
            v391 = v357 + 2;
            v392 = v357 + 2;
            v393 = v386;
            while ( 1 )
            {
              v394 = v389;
              v395 = v392;
              v396 = v391;
              if ( v388 > v393 )
                v393 = v388;
              if ( v391 == v343 )
                break;
              v389 -= 16i64;
              ++v392;
              ++v391;
              if ( v393 < v387 )
              {
                if ( v386 < v387 )
                  goto LABEL_536;
                break;
              }
            }
            v390->m128i_i64[1] = v393 - (_QWORD)v1762;
            v397 = v1765;
            v398 = *(_QWORD *)(v1765 + 40);
            v399 = *(_QWORD *)(v398 + 8);
            sub_7FF61F871010(v385, v396, v399 - (_QWORD)v395);
            *(_QWORD *)(v398 + 8) = v399 + v394;
            v341 = *(__m128i ***)(v397 + 40);
            v343 = v341[1];
          }
        }
      }
LABEL_536:
      v400 = *((unsigned int *)v1764 + 9);
      v401 = *(_QWORD *)v1765;
      v402 = *v341;
      v403 = v343 - *v341;
      if ( (__int64)v403 > 0 )
      {
        do
        {
          v404 = v403 >> 1;
          v405 = v403 + ~(v403 >> 1);
          if ( v402[v404].m128i_i64[0] > v400 )
            v405 = v403 >> 1;
          else
            v402 = (__m128i *)((char *)v402 + v404 * 16 + 16);
          v403 = v405;
        }
        while ( v405 > 0 );
      }
      v406 = v402[-1].m128i_i64[0] + v402[-1].m128i_i64[1];
      v1764 = (char *)(v401 + v400);
      v407 = v400 + 2 - v406;
      if ( v400 + 2 > v406 )
      {
        v408 = v402 - 1;
        if ( v406 >= v400 )
        {
          sub_7FF61F2A9340((__int64)v1763, (__int64)v1710, v406 + *(_QWORD *)(v1765 + 8), v406 + v401, v400 + 2 - v406);
          if ( v1710[32] != 1 )
          {
            *(_QWORD *)v1710 = &unk_7FF61F98AA68;
            v1581 = *(char **)&v1710[8];
            v1595 = *(char **)&v1710[16];
            if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
            {
              do
              {
                if ( *(_QWORD *)v1581 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                v1581 += 8;
              }
              while ( v1581 != v1595 );
              v1581 = *(char **)&v1710[8];
            }
            v1588 = *(_QWORD *)&v1710[24] - (_QWORD)v1581;
            if ( *(_QWORD *)&v1710[24] - (_QWORD)v1581 < 0x1000ui64 )
              goto LABEL_2821;
            v1589 = (char *)*((_QWORD *)v1581 - 1);
            if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
              sub_7FF61F82D2D8();
            goto LABEL_2820;
          }
          v402[-1].m128i_i64[1] += v407;
        }
        else
        {
          v409 = v1765;
          if ( v400 + 2 <= *(_QWORD *)(v1765 + 16) )
          {
            sub_7FF61F2A9340((__int64)v1763, (__int64)v1710, v400 + *(_QWORD *)(v1765 + 8), (__int64)v1764, 2i64);
            if ( v1710[32] )
            {
              *(_QWORD *)v1710 = v400;
              *(_QWORD *)&v1710[8] = 2i64;
              v411 = 1;
              v409 = v1765;
              goto LABEL_561;
            }
            *(_QWORD *)v1710 = &unk_7FF61F98AA68;
            v412 = *(_QWORD **)&v1710[8];
            v409 = v1765;
            if ( *(_QWORD *)&v1710[8] )
            {
              v413 = *(_QWORD **)&v1710[16];
              if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
              {
                do
                {
                  if ( *v412 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v412)(*v412, 1i64);
                  ++v412;
                }
                while ( v412 != v413 );
                v412 = *(_QWORD **)&v1710[8];
              }
              v414 = *(_QWORD *)&v1710[24] - (_QWORD)v412;
              if ( *(_QWORD *)&v1710[24] - (_QWORD)v412 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v412 - *(v412 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v414 += 39i64;
                v412 = (_QWORD *)*(v412 - 1);
              }
              sub_7FF61F55F4AC((__int64)v412, v414, v410);
            }
          }
          v411 = 0;
LABEL_561:
          v1710[16] = v411;
          v415 = *(_QWORD *)(v409 + 40);
          v416 = *(char **)(v415 + 8);
          if ( v416 != *(char **)(v415 + 16) )
          {
            if ( v416 == (char *)v408 )
            {
              *(_OWORD *)v416 = *(_OWORD *)v1710;
              *(_QWORD *)(v415 + 8) += 16i64;
            }
            else
            {
              *(_OWORD *)v416 = *((_OWORD *)v416 - 1);
              *(_QWORD *)(v415 + 8) += 16i64;
              sub_7FF61F871010(v402, v402 - 1, v416 - (char *)v402);
              *v408 = *(__m128i *)v1710;
            }
            goto LABEL_566;
          }
          v408 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v409 + 40), (__int64)v402[-1].m128i_i64, v1710);
        }
        v409 = v1765;
LABEL_566:
        v417 = *(const __m128i **)(*(_QWORD *)(v409 + 40) + 8i64);
        if ( &v408[1] != v417 )
        {
          v418 = v408->m128i_i64[0] + v408->m128i_i64[1];
          v419 = v408[1].m128i_u64[0];
          if ( v418 >= v419 )
          {
            v420 = -16i64;
            v421 = v408 + 2;
            v422 = v408 + 2;
            v423 = v408->m128i_i64[0] + v408->m128i_i64[1];
            while ( 1 )
            {
              v424 = v420;
              v425 = v422;
              v426 = v421;
              if ( v419 + v408[1].m128i_i64[1] > v423 )
                v423 = v419 + v408[1].m128i_i64[1];
              if ( v421 == v417 )
                break;
              v420 -= 16i64;
              ++v422;
              ++v421;
              if ( v423 < v419 )
              {
                if ( v418 < v419 )
                  goto LABEL_575;
                break;
              }
            }
            v408->m128i_i64[1] = v423 - v408->m128i_i64[0];
            v427 = *(_QWORD *)(v1765 + 40);
            v428 = *(_QWORD *)(v427 + 8);
            sub_7FF61F871010(v408 + 1, v426, v428 - (_QWORD)v425);
            *(_QWORD *)(v427 + 8) = v428 + v424;
          }
        }
      }
LABEL_575:
      v380 = v1765;
      v381 = *(unsigned __int16 *)&v1764[2 * *(unsigned int *)(v1765 + 84)];
      goto LABEL_576;
    }
    if ( (__int64)v282 > 0 )
    {
      do
      {
        v291 = 16 * (v282 >> 1);
        v292 = v282 + ~(v282 >> 1);
        if ( *(_QWORD *)(v281 + v291) > v277 )
          v292 = v282 >> 1;
        else
          v281 += v291 + 16;
        v282 = v292;
      }
      while ( v292 > 0 );
    }
    v293 = *(_QWORD *)(v281 - 16) + *(_QWORD *)(v281 - 8);
    v294 = v277 + 40 - v293;
    if ( v277 + 40 > v293 )
    {
      v295 = (__m128i *)(v281 - 16);
      if ( v293 >= v277 )
      {
        sub_7FF61F2A9340((__int64)v1763, (__int64)v1710, v293 + *(_QWORD *)(v1765 + 8), (__int64)&v1764[v293], v294);
        if ( v1710[32] != 1 )
        {
          *(_QWORD *)v1710 = &unk_7FF61F98AA68;
          v1581 = *(char **)&v1710[8];
          v1586 = *(char **)&v1710[16];
          if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
          {
            do
            {
              if ( *(_QWORD *)v1581 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
              v1581 += 8;
            }
            while ( v1581 != v1586 );
            v1581 = *(char **)&v1710[8];
          }
          v1588 = *(_QWORD *)&v1710[24] - (_QWORD)v1581;
          if ( *(_QWORD *)&v1710[24] - (_QWORD)v1581 < 0x1000ui64 )
            goto LABEL_2821;
          v1589 = (char *)*((_QWORD *)v1581 - 1);
          if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
            sub_7FF61F82D2D8();
          goto LABEL_2820;
        }
        *(_QWORD *)(v281 - 8) += v294;
      }
      else
      {
        v296 = v1765;
        if ( v277 + 40 <= *(_QWORD *)(v1765 + 16) )
        {
          sub_7FF61F2A9340((__int64)v1763, (__int64)v1710, v277 + *(_QWORD *)(v1765 + 8), (__int64)&v1764[v277], 40i64);
          if ( v1710[32] )
          {
            *(_QWORD *)v1710 = v277;
            *(_QWORD *)&v1710[8] = 40i64;
            v298 = 1;
            v296 = v1765;
            goto LABEL_440;
          }
          *(_QWORD *)v1710 = &unk_7FF61F98AA68;
          v301 = *(_QWORD **)&v1710[8];
          v296 = v1765;
          if ( *(_QWORD *)&v1710[8] )
          {
            v302 = *(_QWORD **)&v1710[16];
            if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
            {
              do
              {
                if ( *v301 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v301)(*v301, 1i64);
                ++v301;
              }
              while ( v301 != v302 );
              v301 = *(_QWORD **)&v1710[8];
            }
            v321 = *(_QWORD *)&v1710[24] - (_QWORD)v301;
            if ( *(_QWORD *)&v1710[24] - (_QWORD)v301 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v301 - *(v301 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8();
              v321 += 39i64;
              v301 = (_QWORD *)*(v301 - 1);
            }
            sub_7FF61F55F4AC((__int64)v301, v321, v297);
          }
        }
        v298 = 0;
LABEL_440:
        v1710[16] = v298;
        v322 = *(_QWORD *)(v296 + 40);
        v323 = *(__m128i **)(v322 + 8);
        if ( v323 != *(__m128i **)(v322 + 16) )
        {
          if ( v323 == v295 )
          {
            *v323 = *(__m128i *)v1710;
            *(_QWORD *)(v322 + 8) += 16i64;
          }
          else
          {
            *v323 = v323[-1];
            *(_QWORD *)(v322 + 8) += 16i64;
            sub_7FF61F871010(v295 + 1, v295, (char *)&v323[-1] - (char *)v295);
            *v295 = *(__m128i *)v1710;
          }
LABEL_445:
          v324 = *(__m128i **)(*(_QWORD *)(v296 + 40) + 8i64);
          v1761 = v295 + 1;
          if ( &v295[1] != v324 )
          {
            v325 = v295;
            v326 = v295->m128i_i64[1];
            v1759 = (__m128i *)v295->m128i_i64[0];
            v327 = &v1759->m128i_i8[v326];
            v328 = v295[1].m128i_u64[0];
            if ( (unsigned __int64)v327 >= v328 )
            {
              v329 = v328 + v295[1].m128i_i64[1];
              v330 = -16i64;
              v331 = v295 + 2;
              v332 = v295 + 2;
              v333 = (unsigned __int64)v327;
              while ( 1 )
              {
                v334 = v330;
                v335 = v332;
                v336 = v331;
                if ( v329 > v333 )
                  v333 = v329;
                if ( v331 == v324 )
                  break;
                v330 -= 16i64;
                ++v332;
                ++v331;
                if ( v333 < v328 )
                {
                  if ( (unsigned __int64)v327 < v328 )
                    goto LABEL_454;
                  break;
                }
              }
              v325->m128i_i64[1] = v333 - (_QWORD)v1759;
              v337 = *(_QWORD *)(v1765 + 40);
              v338 = *(_QWORD *)(v337 + 8);
              sub_7FF61F871010(v1761, v336, v338 - (_QWORD)v335);
              *(_QWORD *)(v337 + 8) = v338 + v334;
            }
          }
          goto LABEL_454;
        }
        v295 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v296 + 40), (__int64)v295, v1710);
      }
      v296 = v1765;
      goto LABEL_445;
    }
LABEL_454:
    a3 = v1765;
    if ( (unsigned int)v1762 < *(_DWORD *)&v1764[v277 + 24] )
      goto LABEL_455;
LABEL_656:
    *(_QWORD *)&v1724[16] = *(_QWORD *)(a3 + 16);
    *(_OWORD *)v1724 = *(_OWORD *)a3;
    *(_OWORD *)&v1724[24] = 0i64;
    v489 = *(_QWORD *)(a3 + 32);
    if ( v489 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v489 + 8));
      v490 = *(_QWORD *)(a3 + 32);
    }
    else
    {
      v490 = 0i64;
    }
    v491 = v1697;
    *(_QWORD *)&v1724[24] = *(_QWORD *)(a3 + 24);
    *(_QWORD *)&v1724[32] = v490;
    v1725 = 0i64;
    v492 = *(_QWORD *)(a3 + 48);
    if ( v492 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v492 + 8));
      v493 = *(_QWORD *)(a3 + 48);
    }
    else
    {
      v493 = 0i64;
    }
    *(_QWORD *)&v1725 = *(_QWORD *)(a3 + 40);
    *((_QWORD *)&v1725 + 1) = v493;
    *(_OWORD *)v1726.m256i_i8 = 0i64;
    v494 = *(_QWORD *)(a3 + 64);
    if ( v494 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v494 + 8));
      v495 = *(_QWORD *)(a3 + 64);
    }
    else
    {
      v495 = 0i64;
    }
    v1726.m256i_i64[0] = *v1763;
    v1726.m256i_i64[1] = v495;
    v1641 = *(_OWORD *)v1724;
    v1642 = *(_QWORD *)&v1724[16];
    v1643 = 0i64;
    if ( *(_QWORD *)&v1724[32] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1724[32] + 8i64));
      v496 = *(_QWORD *)&v1724[32];
    }
    else
    {
      v496 = 0i64;
    }
    *(_QWORD *)&v1643 = *(_QWORD *)&v1724[24];
    *((_QWORD *)&v1643 + 1) = v496;
    v1644 = 0i64;
    if ( *((_QWORD *)&v1725 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1725 + 1) + 8i64));
      v497 = *((_QWORD *)&v1725 + 1);
    }
    else
    {
      v497 = 0i64;
    }
    *(_QWORD *)&v1644 = v1725;
    *((_QWORD *)&v1644 + 1) = v497;
    v1645 = 0i64;
    if ( v1726.m256i_i64[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v1726.m256i_i64[1] + 8));
      v498 = v1726.m256i_i64[1];
    }
    else
    {
      v498 = 0i64;
    }
    *(_QWORD *)&v1645 = v1726.m256i_i64[0];
    *((_QWORD *)&v1645 + 1) = v498;
    v1646 = v278;
    if ( !v278 )
      goto LABEL_714;
    if ( !(_QWORD)v1644 )
      goto LABEL_714;
    v499 = (__int64)(*(_QWORD *)(v1644 + 8) - *(_QWORD *)v1644) >> 4;
    if ( (__int64)v499 <= 0 )
      goto LABEL_714;
    v500 = v278;
    v501 = v1641 + v278;
    v502 = *(__m128i **)v1644;
    do
    {
      v503 = v502;
      a3 = v499 >> 1;
      v504 = v499 >> 1;
      v505 = v499 + ~(v499 >> 1);
      v506 = v502[v504].m128i_i64[0] <= (unsigned __int64)v278;
      v502 = (__m128i *)((char *)v502 + v504 * 16 + 16);
      if ( !v506 )
      {
        v502 = v503;
        v505 = v499 >> 1;
      }
      v499 = v505;
    }
    while ( v505 > 0 );
    if ( v502 == *(__m128i **)v1644 )
      goto LABEL_714;
    v507 = v502 - 1;
    v508 = v502[-1].m128i_i64[0] + v502[-1].m128i_i64[1];
    v509 = v278 + 1i64;
    if ( v508 <= v500 )
    {
      if ( v508 >= v500 )
      {
        if ( v1642 <= v500 )
          goto LABEL_714;
        v512 = v509 - v508;
        sub_7FF61F2A9340((__int64)&v1645, (__int64)v1710, v508 + *((_QWORD *)&v1641 + 1), v508 + v1641, v512);
        if ( !v1710[32] )
        {
          *(_QWORD *)v1710 = &unk_7FF61F98AA68;
          v513 = *(char **)&v1710[8];
          if ( *(_QWORD *)&v1710[8] )
          {
            v515 = *(char **)&v1710[16];
            if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
            {
              do
              {
                if ( *(_QWORD *)v513 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v513)(*(_QWORD *)v513, 1i64);
                v513 += 8;
              }
              while ( v513 != v515 );
              v513 = *(char **)&v1710[8];
            }
            v516 = *(_QWORD *)&v1710[24] - (_QWORD)v513;
            if ( *(_QWORD *)&v1710[24] - (_QWORD)v513 >= 0x1000ui64 )
            {
              v517 = (char *)*((_QWORD *)v513 - 1);
              if ( (unsigned __int64)(v513 - 8 - v517) >= 0x20 )
                sub_7FF61F82D2D8();
LABEL_712:
              v516 += 39i64;
              v513 = v517;
            }
LABEL_713:
            sub_7FF61F55F4AC((__int64)v513, v516, a3);
          }
LABEL_714:
          v501 = 0i64;
          goto LABEL_715;
        }
        v502[-1].m128i_i64[1] += v512;
      }
      else
      {
        if ( v1642 <= v500 )
          goto LABEL_714;
        sub_7FF61F2A9340((__int64)&v1645, (__int64)v1710, v500 + *((_QWORD *)&v1641 + 1), v500 + v1641, 1i64);
        if ( !v1710[32] )
        {
          *(_QWORD *)v1710 = &unk_7FF61F98AA68;
          v513 = *(char **)&v1710[8];
          if ( *(_QWORD *)&v1710[8] )
          {
            v514 = *(char **)&v1710[16];
            if ( *(_QWORD *)&v1710[8] != *(_QWORD *)&v1710[16] )
            {
              do
              {
                if ( *(_QWORD *)v513 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v513)(*(_QWORD *)v513, 1i64);
                v513 += 8;
              }
              while ( v513 != v514 );
              v513 = *(char **)&v1710[8];
            }
            v516 = *(_QWORD *)&v1710[24] - (_QWORD)v513;
            if ( *(_QWORD *)&v1710[24] - (_QWORD)v513 >= 0x1000ui64 )
            {
              v517 = (char *)*((_QWORD *)v513 - 1);
              if ( (unsigned __int64)(v513 - 8 - v517) >= 0x20 )
                sub_7FF61F82D2D8();
              goto LABEL_712;
            }
            goto LABEL_713;
          }
          goto LABEL_714;
        }
        v1702.m256i_i64[0] = v500;
        v1702.m256i_i64[1] = 1i64;
        v1702.m256i_i8[16] = 1;
        v510 = v1644;
        v511 = *(__m128i **)(v1644 + 8);
        if ( v511 == *(__m128i **)(v1644 + 16) )
        {
          v507 = (__m128i *)sub_7FF61F3D42A0((__int64 *)v1644, (__int64)v502[-1].m128i_i64, &v1702);
        }
        else if ( v511 == v507 )
        {
          *v511 = *(__m128i *)v1702.m256i_i8;
          *(_QWORD *)(v510 + 8) += 16i64;
        }
        else
        {
          *v511 = v511[-1];
          *(_QWORD *)(v510 + 8) += 16i64;
          sub_7FF61F871010(v502, v502 - 1, (char *)v511 - (char *)v502);
          *v507 = *(__m128i *)v1702.m256i_i8;
        }
      }
      v957 = v507 + 1;
      a3 = *(_QWORD *)(v1644 + 8);
      if ( &v507[1] != (__m128i *)a3 )
      {
        v958 = v507->m128i_i64[0] + v507->m128i_i64[1];
        v959 = v507[1].m128i_u64[0];
        if ( v958 >= v959 )
        {
          v1764 = (char *)v507->m128i_i64[0];
          v960 = -16i64;
          v961 = v507 + 2;
          v962 = v507 + 2;
          v963 = v958;
          while ( 1 )
          {
            v964 = v960;
            v965 = v962;
            v966 = v961;
            if ( v959 + v507[1].m128i_i64[1] > v963 )
              v963 = v959 + v507[1].m128i_i64[1];
            if ( v961 == (const __m128i *)a3 )
              break;
            v960 -= 16i64;
            ++v962;
            ++v961;
            if ( v963 < v959 )
            {
              if ( v958 < v959 )
                goto LABEL_1569;
              break;
            }
          }
          v507->m128i_i64[1] = v963 - (_QWORD)v1764;
          v967 = v1644;
          v968 = *(_QWORD *)(v1644 + 8);
          sub_7FF61F871010(v957, v966, v968 - (_QWORD)v965);
          *(_QWORD *)(v967 + 8) = v968 + v964;
LABEL_1569:
          v491 = v1697;
        }
      }
    }
LABEL_715:
    v1647 = v501;
    v518 = (volatile signed __int32 *)v1726.m256i_i64[1];
    if ( v1726.m256i_i64[1] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v1726.m256i_i64[1] + 8)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v518)(v518);
        if ( !_InterlockedDecrement(v518 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v518 + 8i64))(v518);
      }
    }
    v519 = (volatile signed __int32 *)*((_QWORD *)&v1725 + 1);
    if ( *((_QWORD *)&v1725 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1725 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v519)(v519);
        if ( !_InterlockedDecrement(v519 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v519 + 8i64))(v519);
      }
    }
    v520 = *(volatile signed __int32 **)&v1724[32];
    if ( *(_QWORD *)&v1724[32] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1724[32] + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v520)(v520);
        if ( !_InterlockedDecrement(v520 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v520 + 8i64))(v520);
      }
    }
    v1620[32] = 0;
    if ( !*(_BYTE *)(v491 + 176) )
    {
      memset(v1724, 0, 24);
      *(_QWORD *)&v1724[24] = 7i64;
LABEL_796:
      v1724[32] = 1;
      v1695 = 1;
LABEL_797:
      v1694 = *(__m256i *)v1724;
      *(_QWORD *)&v1724[16] = 0i64;
      *(_QWORD *)&v1724[24] = 7i64;
      *(_WORD *)v1724 = 0;
      goto LABEL_798;
    }
    LOBYTE(v1703[0]) = 0;
    v521 = *(unsigned __int16 *)(v491 + 112);
    if ( v521 <= 1 )
    {
      memset(&v1747, 0, 24);
      v1747.m256i_i64[3] = 7i64;
LABEL_738:
      LOBYTE(v1748) = 1;
      v1739[32] = 1;
LABEL_739:
      *(__m256i *)v1739 = v1747;
      v1747.m256i_i64[2] = 0i64;
      v1747.m256i_i64[3] = 7i64;
      v1747.m256i_i16[0] = 0;
      goto LABEL_740;
    }
    v522 = *(_QWORD *)(v491 + 120);
    memset(&v1689, 0, 24);
    v1689.m256i_i64[3] = 7i64;
    if ( (unsigned __int16)v521 <= 0xFu )
    {
      v1689.m256i_i64[2] = (unsigned int)v521 >> 1;
      v523 = (unsigned int)v521 >> 1;
      sub_7FF61F8716B0((__m128i *)&v1689, 0, v523 * 2);
      v1689.m256i_i16[v523] = 0;
    }
    else
    {
      sub_7FF61F220190(v1689.m256i_i64, (unsigned int)v521 >> 1, a3, (unsigned int)v521 >> 1, 0);
    }
    v524 = &v1689;
    if ( v1689.m256i_i64[3] >= 8ui64 )
      v524 = (__m256i *)v1689.m256i_i64[0];
    sub_7FF61F2A9340(v491, (__int64)v1710, v522, (__int64)v524, v521);
    v1724[32] = v1710[32];
    if ( v1710[32] )
    {
      v1747 = v1689;
      goto LABEL_738;
    }
    *(_QWORD *)v1724 = &unk_7FF61F98AA68;
    v532 = *(__int64 **)&v1710[24];
    v533 = *(__int64 **)&v1710[16];
    *(_QWORD *)&v1724[8] = *(_QWORD *)&v1710[8];
    *(_OWORD *)&v1724[16] = *(_OWORD *)&v1710[16];
    v534 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v534 + 8) = 1;
    *(_DWORD *)(v534 + 16) = 1780122670;
    *(_WORD *)(v534 + 20) = 229;
    *(_QWORD *)v534 = &unk_7FF61F98AA70;
    *(_QWORD *)v1710 = v534;
    if ( v533 == v532 )
    {
      sub_7FF61F225570((unsigned __int64 *)&v1724[8], (unsigned __int64)v533, (unsigned __int64)v1710);
    }
    else
    {
      *(_QWORD *)v1710 = 0i64;
      *v533 = v534;
      *(_QWORD *)&v1724[16] += 8i64;
    }
    if ( *(_QWORD *)v1710 )
      (***(void (__fastcall ****)(_QWORD, __int64))v1710)(*(_QWORD *)v1710, 1i64);
    v543 = *(_QWORD *)&v1724[24];
    v544 = *(_QWORD *)&v1724[8];
    v545 = *(_QWORD *)&v1724[16];
    v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
    v1747.m256i_i64[1] = *(_QWORD *)&v1724[8];
    *(_OWORD *)&v1747.m256i_u64[2] = *(_OWORD *)&v1724[16];
    LOBYTE(v1748) = 0;
    v546 = v1689.m256i_i64[3];
    if ( v1689.m256i_i64[3] <= 7ui64 )
    {
      v1739[32] = 0;
    }
    else
    {
      v547 = v1689.m256i_i64[0];
      v548 = 2 * v1689.m256i_i64[3] + 2;
      if ( v548 >= 0x1000 )
      {
        if ( (unsigned __int64)(v1689.m256i_i64[0] - 8 - *(_QWORD *)(v1689.m256i_i64[0] - 8)) >= 0x20 )
          sub_7FF61F82D2D8();
        v546 = 2 * v1689.m256i_i64[3] + 41;
        v548 = v546;
        v547 = *(_QWORD *)(v1689.m256i_i64[0] - 8);
      }
      sub_7FF61F55F4AC(v547, v548, v546);
      v1739[32] = v1748;
      if ( (v1748 & 1) != 0 )
        goto LABEL_739;
      v543 = v1747.m256i_i64[3];
      v545 = v1747.m256i_i64[2];
      v544 = v1747.m256i_i64[1];
    }
    *(_QWORD *)v1739 = &unk_7FF61F98AA68;
    memset(&v1747.m256i_u64[1], 0, 24);
    *(_QWORD *)&v1739[8] = v544;
    *(_QWORD *)&v1739[16] = v545;
    *(_QWORD *)&v1739[24] = v543;
LABEL_740:
    sub_7FF61F216950(&v1747);
    v525 = v1739[32];
    if ( v1739[32] )
    {
      v1676 = *(__m256i *)v1739;
      *(_QWORD *)&v1739[16] = 0i64;
      *(_QWORD *)&v1739[24] = 7i64;
      *(_WORD *)v1739 = 0;
      sub_7FF61F216950(v1739);
      if ( LOBYTE(v1703[0]) == 1 )
      {
        v527 = (const __m128i *)&v1676;
        if ( v1676.m256i_i64[3] >= 8ui64 )
          v527 = (const __m128i *)v1676.m256i_i64[0];
        v528 = v1676.m256i_i64[2];
        if ( v1702.m256i_i64[3] >= (unsigned __int64)v1676.m256i_i64[2] )
        {
          v537 = (__m128i *)&v1702;
          if ( v1702.m256i_i64[3] >= 8ui64 )
            v537 = (__m128i *)v1702.m256i_i64[0];
          v1702.m256i_i64[2] = v1676.m256i_i64[2];
          sub_7FF61F871010(v537, v527, 2 * v1676.m256i_i64[2]);
          v537->m128i_i16[v528] = 0;
        }
        else
        {
          sub_7FF61F226710(v1702.m256i_i64, v1676.m256i_u64[2], v526, (__int64)v527);
        }
      }
      else
      {
        memset(&v1702, 0, sizeof(v1702));
        v530 = (const __m128i *)&v1676;
        if ( v1676.m256i_i64[3] >= 8ui64 )
          v530 = (const __m128i *)v1676.m256i_i64[0];
        v531 = v1676.m256i_i64[2];
        if ( v1676.m256i_i64[2] >= 0x7FFFFFFFFFFFFFFFui64 )
          sub_7FF61F21EF20();
        if ( v1676.m256i_i64[2] > 7ui64 )
        {
          v538 = v1676.m256i_i64[2] | 7;
          if ( (v1676.m256i_i64[2] | 7ui64) > 0x7FFFFFFFFFFFFFFEi64 )
            goto LABEL_2573;
          v539 = 10i64;
          if ( v538 >= 0xB )
            v539 = v1676.m256i_i64[2] | 7;
          v540 = 2 * v539;
          if ( v538 < 0x7FF )
          {
            v542 = (__m128i *)sub_7FF61F55F470(v540 + 2);
          }
          else
          {
            if ( v538 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_2573:
              sub_7FF61F21EF40();
            v541 = sub_7FF61F55F470(v540 + 41);
            v542 = (__m128i *)((v541 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
            v542[-1].m128i_i64[1] = v541;
          }
          v1702.m256i_i64[0] = (__int64)v542;
          v1702.m256i_i64[2] = v531;
          v1702.m256i_i64[3] = v539;
          sub_7FF61F871010(v542, v530, 2 * v531 + 2);
        }
        else
        {
          v1702.m256i_i64[2] = v1676.m256i_i64[2];
          v1702.m256i_i64[3] = 7i64;
          *(__m128i *)v1702.m256i_i8 = *v530;
        }
        LOBYTE(v1703[0]) = 1;
      }
      if ( v1676.m256i_i64[3] >= 8ui64 )
      {
        v549 = v1676.m256i_i64[0];
        v550 = 2 * v1676.m256i_i64[3] + 2;
        if ( v550 >= 0x1000 )
        {
          v526 = *(_QWORD *)(v1676.m256i_i64[0] - 8);
          if ( (unsigned __int64)(v1676.m256i_i64[0] - 8 - v526) >= 0x20 )
            sub_7FF61F82D2D8();
          v550 = 2 * v1676.m256i_i64[3] + 41;
          v549 = *(_QWORD *)(v1676.m256i_i64[0] - 8);
        }
        sub_7FF61F55F4AC(v549, v550, v526);
      }
      v1613 = v1702.m256i_i64[1];
      v1655 = v1702.m256i_i64[0];
      v1656 = v1702.m256i_i64[3];
      v1657 = v1702.m256i_i64[2];
      v1702.m256i_i64[2] = 0i64;
      v1702.m256i_i64[3] = 7i64;
      v1702.m256i_i16[0] = 0;
      if ( LOBYTE(v1703[0]) == 1 )
      {
LABEL_789:
        if ( v1702.m256i_i64[3] >= 8ui64 )
        {
          v551 = v1702.m256i_i64[0];
          v552 = 2 * v1702.m256i_i64[3] + 2;
          if ( v552 >= 0x1000 )
          {
            v526 = *(_QWORD *)(v1702.m256i_i64[0] - 8);
            if ( (unsigned __int64)(v1702.m256i_i64[0] - 8 - v526) >= 0x20 )
              sub_7FF61F82D2D8();
            v552 = 2 * v1702.m256i_i64[3] + 41;
            v551 = *(_QWORD *)(v1702.m256i_i64[0] - 8);
          }
          sub_7FF61F55F4AC(v551, v552, v526);
        }
      }
    }
    else
    {
      v529 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v529 + 8) = 1;
      *(_DWORD *)(v529 + 16) = 1780122670;
      *(_WORD *)(v529 + 20) = 157;
      *(_QWORD *)v529 = &unk_7FF61F98AA70;
      *(_QWORD *)v1724 = v529;
      if ( *(_QWORD *)&v1739[16] == *(_QWORD *)&v1739[24] )
      {
        sub_7FF61F225570((unsigned __int64 *)&v1739[8], *(unsigned __int64 *)&v1739[16], (unsigned __int64)v1724);
      }
      else
      {
        *(_QWORD *)v1724 = 0i64;
        **(_QWORD **)&v1739[16] = v529;
        *(_QWORD *)&v1739[16] += 8i64;
      }
      if ( *(_QWORD *)v1724 )
        (***(void (__fastcall ****)(_QWORD, __int64))v1724)(*(_QWORD *)v1724, 1i64);
      v535 = *(_QWORD *)&v1739[24];
      v536 = *(_OWORD *)&v1739[8];
      memset(&v1739[8], 0, 24);
      *(_QWORD *)v1724 = &unk_7FF61F98AA68;
      *(_OWORD *)&v1724[8] = v536;
      *(_QWORD *)&v1724[24] = v535;
      v1724[32] = 0;
      sub_7FF61F216950(v1739);
      if ( LOBYTE(v1703[0]) == 1 )
        goto LABEL_789;
    }
    if ( v525 )
    {
      *(_QWORD *)v1724 = v1655;
      *(_QWORD *)&v1724[8] = v1613;
      *(_QWORD *)&v1724[16] = v1657;
      *(_QWORD *)&v1724[24] = v1656;
      v1655 &= 0xFFFFFFFFFFFF0000ui64;
      v1656 = 7i64;
      v1657 = 0i64;
      goto LABEL_796;
    }
    v1695 = v1724[32];
    if ( (v1724[32] & 1) != 0 )
      goto LABEL_797;
    v1694.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
    v563 = *(_QWORD *)&v1724[24];
    v564 = *(_OWORD *)&v1724[8];
    memset(&v1724[8], 0, 24);
    *(_OWORD *)&v1694.m256i_u64[1] = v564;
    v1694.m256i_i64[3] = v563;
LABEL_798:
    sub_7FF61F216950(v1724);
    v553 = v1695;
    if ( v1695 )
    {
      v1666 = v1694;
      v1694.m256i_i64[2] = 0i64;
      v1694.m256i_i64[3] = 7i64;
      v1694.m256i_i16[0] = 0;
      sub_7FF61F216950(&v1694);
      if ( v1620[32] == 1 )
      {
        v555 = (const __m128i *)&v1666;
        if ( v1666.m256i_i64[3] >= 8ui64 )
          v555 = (const __m128i *)v1666.m256i_i64[0];
        v556 = v1666.m256i_i64[2];
        if ( *(_QWORD *)&v1620[24] >= v1666.m256i_i64[2] )
        {
          v565 = (__m128i *)v1620;
          if ( *(_QWORD *)&v1620[24] >= 8ui64 )
            v565 = *(__m128i **)v1620;
          *(_QWORD *)&v1620[16] = v1666.m256i_i64[2];
          sub_7FF61F871010(v565, v555, 2 * v1666.m256i_i64[2]);
          v565->m128i_i16[v556] = 0;
        }
        else
        {
          sub_7FF61F226710((__int64 *)v1620, v1666.m256i_u64[2], v554, (__int64)v555);
        }
      }
      else
      {
        memset(v1620, 0, 32);
        v561 = (const __m128i *)&v1666;
        if ( v1666.m256i_i64[3] >= 8ui64 )
          v561 = (const __m128i *)v1666.m256i_i64[0];
        v562 = v1666.m256i_i64[2];
        if ( v1666.m256i_i64[2] >= 0x7FFFFFFFFFFFFFFFui64 )
          sub_7FF61F21EF20();
        if ( v1666.m256i_i64[2] > 7ui64 )
        {
          v566 = v1666.m256i_i64[2] | 7;
          if ( (v1666.m256i_i64[2] | 7ui64) > 0x7FFFFFFFFFFFFFFEi64 )
            goto LABEL_2552;
          v567 = 10i64;
          if ( v566 >= 0xB )
            v567 = v1666.m256i_i64[2] | 7;
          v568 = 2 * v567;
          if ( v566 < 0x7FF )
          {
            v570 = (__m128i *)sub_7FF61F55F470(v568 + 2);
          }
          else
          {
            if ( v566 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_2552:
              sub_7FF61F21EF40();
            v569 = sub_7FF61F55F470(v568 + 41);
            v570 = (__m128i *)((v569 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
            v570[-1].m128i_i64[1] = v569;
          }
          *(_QWORD *)v1620 = v570;
          *(_QWORD *)&v1620[16] = v562;
          *(_QWORD *)&v1620[24] = v567;
          sub_7FF61F871010(v570, v561, 2 * v562 + 2);
        }
        else
        {
          *(_QWORD *)&v1620[16] = v1666.m256i_i64[2];
          *(_QWORD *)&v1620[24] = 7i64;
          *(__m128i *)v1620 = *v561;
        }
        v1620[32] = 1;
      }
      if ( v1666.m256i_i64[3] >= 8ui64 )
      {
        v571 = v1666.m256i_i64[0];
        v572 = 2 * v1666.m256i_i64[3] + 2;
        if ( v572 >= 0x1000 )
        {
          v554 = *(_QWORD *)(v1666.m256i_i64[0] - 8);
          if ( (unsigned __int64)(v1666.m256i_i64[0] - 8 - v554) >= 0x20 )
            sub_7FF61F82D2D8();
          v572 = 2 * v1666.m256i_i64[3] + 41;
          v571 = *(_QWORD *)(v1666.m256i_i64[0] - 8);
        }
        sub_7FF61F55F4AC(v571, v572, v554);
      }
      v1624 = *(_OWORD *)v1620;
      v1625 = *(_OWORD *)&v1620[16];
      *(_QWORD *)&v1620[16] = 0i64;
      *(_QWORD *)&v1620[24] = 7i64;
      *(_WORD *)v1620 = 0;
      if ( v1620[32] == 1 )
      {
LABEL_833:
        if ( *(_QWORD *)&v1620[24] >= 8ui64 )
        {
          v573 = *(_QWORD *)v1620;
          v574 = 2i64 * *(_QWORD *)&v1620[24] + 2;
          if ( v574 >= 0x1000 )
          {
            v554 = *(_QWORD *)(*(_QWORD *)v1620 - 8i64);
            if ( (unsigned __int64)(*(_QWORD *)v1620 - 8i64 - v554) >= 0x20 )
              sub_7FF61F82D2D8();
            v574 = 2i64 * *(_QWORD *)&v1620[24] + 41;
            v573 = *(_QWORD *)(*(_QWORD *)v1620 - 8i64);
          }
          sub_7FF61F55F4AC(v573, v574, v554);
        }
      }
    }
    else
    {
      v557 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v557 + 8) = 1;
      *(_DWORD *)(v557 + 16) = 1780122670;
      *(_WORD *)(v557 + 20) = 366;
      *(_QWORD *)v557 = &unk_7FF61F98AA70;
      v1710[8] = 32;
      *(_QWORD *)v1710 = &unk_7FF61F98AEF0;
      v1710[16] = 1;
      *(_QWORD *)&v1710[24] = v557;
      sub_7FF61F251370((__int64)v1724, (__int64)&v1694, (__int64)v1710);
      v558 = *(_OWORD *)&v1724[8];
      v559 = *(_OWORD *)&v1724[24];
      memset(&v1724[8], 0, 32);
      v560 = v1709;
      *(_OWORD *)(v1709 + 8) = v558;
      *(_OWORD *)(v560 + 24) = v559;
      *(_QWORD *)v560 = &unk_7FF61F98AF00;
      *(_BYTE *)(v560 + 40) = 0;
      *(_QWORD *)v1724 = &unk_7FF61F98AA68;
      *(_QWORD *)v1710 = &unk_7FF61F98AEF0;
      if ( *(_QWORD *)&v1710[24] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v1710[24])(*(_QWORD *)&v1710[24], 1i64);
      sub_7FF61F216950(&v1694);
      if ( v1620[32] == 1 )
        goto LABEL_833;
    }
    v575 = 1;
    if ( !v553 )
      goto LABEL_1512;
    v576 = v1647;
    v577 = sub_7FF61F871C40(v1647);
    if ( v577
      && (v578 = v577,
          v579 = v576 + v577,
          v580 = sub_7FF61F578CC0(),
          v74 = v580 == v579,
          v491 = v1697,
          v581 = v580 - v576,
          v581 != -1i64 && !v74) )
    {
      if ( v578 < v581 )
        v581 = v578;
      *(_QWORD *)v1724 = v576;
      *(_QWORD *)&v1724[8] = v581;
    }
    else
    {
      *(_OWORD *)v1724 = 0i64;
    }
    sub_7FF61F2B32A0(&v1635, (__int64)v1724);
    v582 = &v1624;
    if ( *((_QWORD *)&v1625 + 1) >= 8ui64 )
      v582 = (__int128 *)v1624;
    *(_QWORD *)v1724 = v582;
    *(_QWORD *)&v1724[8] = v1625;
    v1724[16] = 1;
    v583 = &v1635;
    if ( v1637 >= 8 )
      v583 = (__m128i *)v1635.m128i_i64[0];
    *(_QWORD *)v1710 = v583;
    *(_QWORD *)&v1710[8] = v1636;
    sub_7FF61F2CF7B0();
    v1723 = 0i64;
    v584 = *(_QWORD *)(v491 + 8);
    if ( v584 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v584 + 8));
      v585 = *(_QWORD *)(v491 + 8);
    }
    else
    {
      v585 = 0i64;
    }
    *(_QWORD *)&v1723 = *(_QWORD *)v491;
    *((_QWORD *)&v1723 + 1) = v585;
    v586 = &v1635;
    if ( v1610 )
      v586 = (__m128i *)&v1607;
    v587 = &v1637;
    if ( v1610 )
      v587 = &v1609;
    v588 = (unsigned __int64 *)&v1636;
    if ( v1610 )
      v588 = (unsigned __int64 *)&v1608;
    if ( *v587 >= 8 )
      v586 = (__m128i *)v586->m128i_i64[0];
    v589 = *v588;
    v1701 = 0i64;
    v1700 = 0i64;
    if ( v589 >= 0x7FFFFFFFFFFFFFFFi64 )
      sub_7FF61F21EF20();
    if ( v589 > 7 )
    {
      v591 = v589 | 7;
      if ( (v589 | 7) > 0x7FFFFFFFFFFFFFFEi64 )
        goto LABEL_2542;
      v592 = 10i64;
      if ( v591 >= 0xB )
        v592 = v589 | 7;
      v593 = 2 * v592;
      if ( v591 < 0x7FF )
      {
        v595 = (__m128i *)sub_7FF61F55F470(v593 + 2);
      }
      else
      {
        if ( v591 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_2542:
          sub_7FF61F21EF40();
        v594 = sub_7FF61F55F470(v593 + 41);
        v595 = (__m128i *)((v594 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
        v595[-1].m128i_i64[1] = v594;
      }
      v1700.m128i_i64[0] = (__int64)v595;
      *(_QWORD *)&v1701 = v589;
      *((_QWORD *)&v1701 + 1) = v592;
      sub_7FF61F871010(v595, v586, 2 * v589);
      v590 = &v595->m128i_i16[v589];
    }
    else
    {
      *(_QWORD *)&v1701 = v589;
      *((_QWORD *)&v1701 + 1) = 7i64;
      sub_7FF61F871010(&v1700, v586, 2 * v589);
      v590 = (__int16 *)&v1616 + v589 + 872;
    }
    *v590 = 0;
    v596 = v1701;
    if ( (unsigned __int64)v1701 <= v589 - 1 )
      sub_7FF61F24E1A0();
    v597 = &v1700;
    if ( *((_QWORD *)&v1701 + 1) >= 8ui64 )
      v597 = (__m128i *)v1700.m128i_i64[0];
    if ( !v597->m128i_i16[v589 - 1] )
    {
      *(_QWORD *)&v1701 = v1701 - 1;
      v597->m128i_i16[v596 - 1] = 0;
      v597 = &v1700;
      if ( *((_QWORD *)&v1701 + 1) >= 8ui64 )
        v597 = (__m128i *)v1700.m128i_i64[0];
      v596 = v1701;
      if ( !(_QWORD)v1701 )
        goto LABEL_886;
    }
    v598 = (__m128i *)((char *)v597 + 2 * v596);
    v599 = v597;
    do
    {
      v599->m128i_i16[0] = sub_7FF61F842EE4(v597->m128i_u16[0]);
      v597 = (__m128i *)((char *)v597 + 2);
      v599 = (__m128i *)((char *)v599 + 2);
    }
    while ( v597 != v598 );
    if ( (_QWORD)v1701 )
    {
      v600 = &v1700;
      if ( *((_QWORD *)&v1701 + 1) >= 8ui64 )
        v600 = (__m128i *)v1700.m128i_i64[0];
      v601 = -1;
      v602 = 0i64;
      do
      {
        v603 = v600->m128i_u16[v602];
        v604 = dword_7FF61F992E40[(unsigned __int8)(v603 ^ v601)] ^ (v601 >> 8) ^ 0xFEA1C0DE;
        v601 = dword_7FF61F992E40[(v603 >> 8) ^ (unsigned __int8)v604] ^ (v604 >> 8) ^ 0xFEA1C0DE;
        ++v602;
      }
      while ( (_QWORD)v1701 != v602 );
    }
    else
    {
LABEL_886:
      v601 = -1;
    }
    sub_7FF61F2A9750((__int64)&v1723, (__int64)v1739);
    v606 = v1742;
    v1706 = v1742;
    if ( (_BYTE)v1742 )
    {
      v1705 = v1741;
      v1704 = v1740;
      v1703[2] = *(_OWORD *)&v1739[64];
      v1703[1] = *(_OWORD *)&v1739[48];
      v1703[0] = *(_OWORD *)&v1739[32];
      v1702 = *(__m256i *)v1739;
      v607 = *(_QWORD *)&v1739[24];
      v1658 = *(_QWORD *)&v1739[24];
      if ( (v1742 & 1) != 0 )
        goto LABEL_907;
LABEL_896:
      v1702.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
      v611 = (_QWORD *)v1702.m256i_i64[1];
      if ( v1702.m256i_i64[1] )
      {
        v612 = v1702.m256i_i64[2];
        if ( v1702.m256i_i64[1] != v1702.m256i_i64[2] )
        {
          do
          {
            if ( *v611 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v611)(*v611, 1i64);
            ++v611;
          }
          while ( v611 != (_QWORD *)v612 );
          v611 = (_QWORD *)v1702.m256i_i64[1];
          v607 = v1702.m256i_i64[3];
        }
        v613 = v607 - (_QWORD)v611;
        if ( v613 >= 0x1000 )
        {
          if ( (unsigned __int64)v611 - *(v611 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8();
          v613 += 39i64;
          v611 = (_QWORD *)*(v611 - 1);
        }
        sub_7FF61F55F4AC((__int64)v611, v613, v605);
      }
      goto LABEL_907;
    }
    v1702.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
    v608 = *(__int64 **)&v1739[24];
    v609 = *(__int64 **)&v1739[16];
    v1702.m256i_i64[1] = *(_QWORD *)&v1739[8];
    *(_OWORD *)&v1702.m256i_u64[2] = *(_OWORD *)&v1739[16];
    v610 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v610 + 8) = 1;
    *(_DWORD *)(v610 + 16) = 1780122670;
    *(_WORD *)(v610 + 20) = 315;
    *(_QWORD *)v610 = &unk_7FF61F98AA70;
    *(_QWORD *)v1739 = v610;
    if ( v609 == v608 )
    {
      sub_7FF61F225570(&v1702.m256i_u64[1], (unsigned __int64)v609, (unsigned __int64)v1739);
    }
    else
    {
      *(_QWORD *)v1739 = 0i64;
      *v609 = v610;
      v1702.m256i_i64[2] += 8i64;
    }
    if ( *(_QWORD *)v1739 )
      (***(void (__fastcall ****)(_QWORD, __int64))v1739)(*(_QWORD *)v1739, 1i64);
    v1659 = v1702.m256i_i64[3];
    v1660 = v1702.m256i_i64[2];
    v1687 = v1702.m256i_i64[1];
    memset(&v1702.m256i_u64[1], 0, 24);
    v607 = 0i64;
    v1699 = &unk_7FF61F98AA68;
    v1698 = 0i64;
    if ( (v1706 & 1) == 0 )
      goto LABEL_896;
LABEL_907:
    if ( v606 )
    {
      sub_7FF61F2A9340((__int64)&v1723, (__int64)&v1694, v1658, (__int64)v1739, 88i64);
      LOBYTE(v1748) = v1695;
      if ( v1695 )
      {
        *(_QWORD *)&v1704 = v1740;
        v1703[2] = *(_OWORD *)&v1739[64];
        v1703[1] = *(_OWORD *)&v1739[48];
        v1703[0] = *(_OWORD *)&v1739[32];
        v1699 = *(void **)&v1739[32];
        v614 = v1658;
        v615 = v1658 + 32;
        v1690 = 1;
        LOBYTE(v614) = 1;
        v1698 = v614;
LABEL_911:
        v1689.m256i_i64[0] = (__int64)v1699;
        v1689.m256i_i64[1] = v615;
        v1687 = v615;
        if ( (v1698 & 1) == 0 )
          goto LABEL_937;
        goto LABEL_912;
      }
      v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
      v619 = v1694.m256i_i64[3];
      v620 = (__int64 *)v1694.m256i_i64[2];
      v1747.m256i_i64[1] = v1694.m256i_i64[1];
      *(_OWORD *)&v1747.m256i_u64[2] = *(_OWORD *)&v1694.m256i_u64[2];
      v621 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v621 + 8) = 1;
      *(_DWORD *)(v621 + 16) = -1961207637;
      *(_WORD *)(v621 + 20) = 173;
      *(_QWORD *)v621 = &unk_7FF61F98AA70;
      v1694.m256i_i64[0] = v621;
      if ( v620 == (__int64 *)v619 )
      {
        sub_7FF61F225570(&v1747.m256i_u64[1], (unsigned __int64)v620, (unsigned __int64)&v1694);
      }
      else
      {
        v1694.m256i_i64[0] = 0i64;
        *v620 = v621;
        v1747.m256i_i64[2] += 8i64;
      }
      if ( v1694.m256i_i64[0] )
        (**(void (__fastcall ***)(__int64, __int64))v1694.m256i_i64[0])(v1694.m256i_i64[0], 1i64);
      v625 = v1747.m256i_i64[3];
      v626 = (__int64 *)v1747.m256i_i64[2];
      BYTE8(v1704) = 0;
      v1702.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
      v1702.m256i_i64[1] = v1747.m256i_i64[1];
      *(_OWORD *)&v1702.m256i_u64[2] = *(_OWORD *)&v1747.m256i_u64[2];
      v627 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v627 + 8) = 1;
      *(_DWORD *)(v627 + 16) = 1780122670;
      *(_WORD *)(v627 + 20) = 316;
      *(_QWORD *)v627 = &unk_7FF61F98AA70;
      *(_QWORD *)v1739 = v627;
      if ( v626 == (__int64 *)v625 )
      {
        sub_7FF61F225570(&v1702.m256i_u64[1], (unsigned __int64)v626, (unsigned __int64)v1739);
      }
      else
      {
        *(_QWORD *)v1739 = 0i64;
        *v626 = v627;
        v1702.m256i_i64[2] += 8i64;
      }
      if ( *(_QWORD *)v1739 )
        (***(void (__fastcall ****)(_QWORD, __int64))v1739)(*(_QWORD *)v1739, 1i64);
      v617 = v1702.m256i_i64[3];
      v618 = v1702.m256i_i64[2];
      v615 = v1702.m256i_i64[1];
      v1690 = 0;
      v1698 = 0i64;
    }
    else
    {
      v1690 = v1698;
      v615 = v1687;
      if ( (v1698 & 1) != 0 )
        goto LABEL_911;
      v617 = v1659;
      v618 = v1660;
    }
    v1689.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
    v1689.m256i_i64[1] = v615;
    *(_OWORD *)&v1689.m256i_u64[2] = __PAIR128__(v617, v618);
    v1699 = &unk_7FF61F98AA68;
    v1659 = 0i64;
    v1660 = 0i64;
    v1687 = 0i64;
    if ( (v1698 & 1) == 0 )
    {
LABEL_937:
      v634 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v634 + 8) = 1;
      *(_DWORD *)(v634 + 16) = 1780122670;
      *(_WORD *)(v634 + 20) = 326;
      *(_QWORD *)v634 = &unk_7FF61F98AA70;
      v1702.m256i_i64[0] = v634;
      if ( v1689.m256i_i64[2] == v1689.m256i_i64[3] )
      {
        sub_7FF61F225570(&v1689.m256i_u64[1], v1689.m256i_u64[2], (unsigned __int64)&v1702);
      }
      else
      {
        v1702.m256i_i64[0] = 0i64;
        *(_QWORD *)v1689.m256i_i64[2] = v634;
        v1689.m256i_i64[2] += 8i64;
      }
      if ( v1702.m256i_i64[0] )
        (**(void (__fastcall ***)(__int64, __int64))v1702.m256i_i64[0])(v1702.m256i_i64[0], 1i64);
      *(_QWORD *)v1724 = &unk_7FF61F98AA68;
      *(_OWORD *)&v1724[8] = *(_OWORD *)&v1689.m256i_u64[1];
      *(_QWORD *)&v1724[24] = v1689.m256i_i64[3];
      v1738 = 0;
LABEL_1036:
      if ( *((_QWORD *)&v1723 + 1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1723 + 1) + 8i64));
        v674 = (volatile signed __int32 *)*((_QWORD *)&v1723 + 1);
        v675 = v1723;
        v676 = 1;
        if ( *((_QWORD *)&v1723 + 1) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1723 + 1) + 8i64));
          v678 = (volatile signed __int32 *)*((_QWORD *)&v1723 + 1);
          v677 = v1723;
          *(_OWORD *)v1710 = 0i64;
          if ( *((_QWORD *)&v1723 + 1) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1723 + 1) + 8i64));
            v676 = 0;
          }
          else
          {
            v678 = 0i64;
          }
          v679 = 0;
        }
        else
        {
          v677 = v1723;
          v678 = 0i64;
          v674 = 0i64;
          v679 = 1;
        }
      }
      else
      {
        v677 = v1723;
        v676 = 1;
        v678 = 0i64;
        v674 = 0i64;
        v675 = v1723;
        v679 = 1;
      }
      *(_QWORD *)v1710 = v677;
      *(_QWORD *)&v1710[8] = v678;
      *(_QWORD *)&v1710[16] = 0i64;
      sub_7FF61F871010((__m128i *)&v1710[24], (const __m128i *)v1739, 0x98ui64);
      v1714 = 0;
      *(_DWORD *)v1715 = v1694.m256i_i32[0];
      *(_DWORD *)&v1715[3] = *(__int32 *)((char *)v1694.m256i_i32 + 3);
      v1716 = 0i64;
      if ( !v679 )
        _InterlockedIncrement(v674 + 2);
      *(_QWORD *)&v1716 = v675;
      *((_QWORD *)&v1716 + 1) = v674;
      v1717[0].m128i_i64[0] = 0i64;
      sub_7FF61F871010((__m128i *)&v1717[0].m128i_i8[8], (const __m128i *)&v1702, 0x98ui64);
      v1718 = 0;
      v672 = &v1710[16];
      *(_DWORD *)v1719 = v1747.m256i_i32[0];
      *(_DWORD *)&v1719[3] = *(__int32 *)((char *)v1747.m256i_i32 + 3);
      v1720 = 0;
      if ( !v676 && !_InterlockedDecrement(v678 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v678)(v678);
        if ( !_InterlockedDecrement(v678 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v678 + 8i64))(v678);
      }
      if ( !v679 && !_InterlockedDecrement(v674 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v674)(v674);
        if ( !_InterlockedDecrement(v674 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v674 + 8i64))(v674);
      }
      v671 = *(_QWORD *)&v1710[8];
      goto LABEL_1055;
    }
LABEL_912:
    v1708 = 0;
    sub_7FF61F2A9340((__int64)&v1723, (__int64)&v1721, (__int64)v1699 - 16, (__int64)&v1666, 152i64);
    v1640 = v1722;
    if ( v1722 )
    {
      v1677 = v1667;
      v1678 = v1668;
      v1679 = v1669;
      v1680 = v1670;
      v1681 = v1671;
      v1682 = v1672;
      v1683 = v1673;
      v1684 = v1674;
      v1685 = 1;
      v1676 = v1666;
      sub_7FF61F871010((__m128i *)&v1626, (const __m128i *)&v1676, 0x98ui64);
      if ( *((_QWORD *)&v1723 + 1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1723 + 1) + 8i64));
        v616 = *((_QWORD *)&v1723 + 1);
      }
      else
      {
        v616 = 0i64;
      }
      v628 = v1723;
      sub_7FF61F871010((__m128i *)&v1747.m256i_u64[3], (const __m128i *)&v1626, 0x98ui64);
      v1747.m256i_i64[2] = (__int64)v1699;
      v1754 = 1;
      *(_DWORD *)v1755 = v1676.m256i_i32[0];
      *(_DWORD *)&v1755[3] = *(__int32 *)((char *)v1676.m256i_i32 + 3);
      v1756 = 1;
      v1745 = 1;
      *(_QWORD *)v1739 = v628;
      *(_QWORD *)&v1739[8] = v616;
      *(_OWORD *)v1747.m256i_i8 = 0i64;
      sub_7FF61F871010((__m128i *)&v1739[16], (const __m128i *)&v1747.m256i_u64[2], 0xA8ui64);
    }
    else
    {
      v1638.m128i_i64[0] = (__int64)&unk_7FF61F98AA68;
      v622 = v1721.m256i_i64[3];
      v623 = (__int64 *)v1721.m256i_i64[2];
      v1638.m128i_i64[1] = v1721.m256i_i64[1];
      v1639 = *(_OWORD *)&v1721.m256i_u64[2];
      v624 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v624 + 8) = 1;
      *(_DWORD *)(v624 + 16) = -1961207637;
      *(_WORD *)(v624 + 20) = 173;
      *(_QWORD *)v624 = &unk_7FF61F98AA70;
      v1721.m256i_i64[0] = v624;
      if ( v623 == (__int64 *)v622 )
      {
        sub_7FF61F225570(&v1638.m128i_u64[1], (unsigned __int64)v623, (unsigned __int64)&v1721);
      }
      else
      {
        v1721.m256i_i64[0] = 0i64;
        *v623 = v624;
        *(_QWORD *)&v1639 = v1639 + 8;
      }
      if ( v1721.m256i_i64[0] )
        (**(void (__fastcall ***)(__int64, __int64))v1721.m256i_i64[0])(v1721.m256i_i64[0], 1i64);
      v631 = (__int64 *)*((_QWORD *)&v1639 + 1);
      v632 = (__int64 *)v1639;
      v1685 = 0;
      v1676.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
      v1676.m256i_i64[1] = v1638.m128i_i64[1];
      *(_OWORD *)&v1676.m256i_u64[2] = v1639;
      v633 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v633 + 8) = 1;
      *(_DWORD *)(v633 + 16) = 1780122670;
      *(_WORD *)(v633 + 20) = 35;
      *(_QWORD *)v633 = &unk_7FF61F98AA70;
      v1666.m256i_i64[0] = v633;
      if ( v632 == v631 )
      {
        sub_7FF61F225570(&v1676.m256i_u64[1], (unsigned __int64)v632, (unsigned __int64)&v1666);
      }
      else
      {
        v1666.m256i_i64[0] = 0i64;
        *v632 = v633;
        v1676.m256i_i64[2] += 8i64;
      }
      if ( v1666.m256i_i64[0] )
        (**(void (__fastcall ***)(__int64, __int64))v1666.m256i_i64[0])(v1666.m256i_i64[0], 1i64);
      v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
      v1756 = 0;
      v1745 = 0;
      *(_QWORD *)v1739 = &unk_7FF61F98AA68;
      memset(&v1747.m256i_u64[1], 0, 24);
      *(_OWORD *)&v1739[8] = *(_OWORD *)&v1676.m256i_u64[1];
      *(_QWORD *)&v1739[24] = v1676.m256i_i64[3];
    }
    sub_7FF61F2261C0((__int64)&v1747, v629, v630);
    v635 = v1745;
    if ( v1745 )
    {
      v636 = *(_OWORD *)v1739;
      *(_OWORD *)v1739 = 0i64;
      sub_7FF61F871010((__m128i *)&v1689, (const __m128i *)&v1739[16], 0xA8ui64);
      sub_7FF61F2261C0((__int64)v1739, v637, v638);
      if ( v1708 == 1 )
      {
        if ( *((_QWORD *)&v636 + 1) )
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v636 + 1) + 8i64));
        v1702.m256i_i64[0] = v636;
        v639 = (volatile signed __int32 *)v1702.m256i_i64[1];
        v1702.m256i_i64[1] = *((_QWORD *)&v636 + 1);
        if ( v639 )
        {
          if ( !_InterlockedDecrement(v639 + 2) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v639)(v639);
            if ( !_InterlockedDecrement(v639 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v639 + 8i64))(v639);
          }
        }
        sub_7FF61F871010((__m128i *)&v1702.m256i_u64[2], (const __m128i *)&v1689, 0xA8ui64);
      }
      else
      {
        *(_OWORD *)v1702.m256i_i8 = 0i64;
        if ( *((_QWORD *)&v636 + 1) )
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v636 + 1) + 8i64));
        *(_OWORD *)v1702.m256i_i8 = v636;
        sub_7FF61F871010((__m128i *)&v1702.m256i_u64[2], (const __m128i *)&v1689, 0xA8ui64);
        v1708 = 1;
      }
      if ( *((_QWORD *)&v636 + 1) )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v636 + 1) + 8i64)) )
        {
          (***((void (__fastcall ****)(_QWORD))&v636 + 1))(*((_QWORD *)&v636 + 1));
          if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v636 + 1) + 12i64)) )
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v636 + 1) + 8i64))(*((_QWORD *)&v636 + 1));
        }
      }
      *(_OWORD *)v1694.m256i_i8 = *(_OWORD *)v1702.m256i_i8;
      *(_OWORD *)v1702.m256i_i8 = 0i64;
      sub_7FF61F871010((__m128i *)&v1694.m256i_u64[2], (const __m128i *)&v1702.m256i_u64[2], 0xA8ui64);
    }
    else
    {
      v640 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v640 + 8) = 1;
      *(_DWORD *)(v640 + 16) = 1780122670;
      *(_WORD *)(v640 + 20) = 327;
      *(_QWORD *)v640 = &unk_7FF61F98AA70;
      v1747.m256i_i64[0] = v640;
      v642 = *(_QWORD *)&v1739[16];
      if ( *(_QWORD *)&v1739[16] == *(_QWORD *)&v1739[24] )
      {
        sub_7FF61F225570((unsigned __int64 *)&v1739[8], *(unsigned __int64 *)&v1739[16], (unsigned __int64)&v1747);
      }
      else
      {
        v1747.m256i_i64[0] = 0i64;
        **(_QWORD **)&v1739[16] = v640;
        *(_QWORD *)&v1739[16] += 8i64;
      }
      if ( v1747.m256i_i64[0] )
        (**(void (__fastcall ***)(__int64, __int64))v1747.m256i_i64[0])(v1747.m256i_i64[0], 1i64);
      v643 = *(_QWORD *)&v1739[24];
      v644 = *(_OWORD *)&v1739[8];
      memset(&v1739[8], 0, 24);
      *(_QWORD *)v1724 = &unk_7FF61F98AA68;
      *(_OWORD *)&v1724[8] = v644;
      *(_QWORD *)&v1724[24] = v643;
      v1738 = 0;
      sub_7FF61F2261C0((__int64)v1739, v642, v641);
    }
    v645 = v1758;
    if ( v1708 == 1 )
    {
      v646 = (volatile signed __int32 *)v1702.m256i_i64[1];
      if ( v1702.m256i_i64[1] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v1702.m256i_i64[1] + 8)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v646)(v646);
          v645 = v1758;
          if ( !_InterlockedDecrement(v646 + 3) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v646 + 8i64))(v646);
            v645 = v1758;
          }
        }
      }
    }
    if ( v635 )
    {
      v1708 = 0;
      sub_7FF61F2A9340((__int64)&v1723, (__int64)&v1691, v615 - 16, (__int64)&v1626, 152i64);
      v1722 = v1693;
      if ( v1693 )
      {
        v1667 = v1627;
        v1668 = v1628;
        v1669 = v1629;
        v1670 = v1630;
        v1671 = v1631;
        v1672 = v1632;
        v1673 = v1633;
        v1674 = v1634;
        v1675 = 1;
        v1666 = v1626;
        sub_7FF61F871010(&v1638, (const __m128i *)&v1666, 0x98ui64);
        if ( *((_QWORD *)&v1723 + 1) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1723 + 1) + 8i64));
          v647 = *((_QWORD *)&v1723 + 1);
        }
        else
        {
          v647 = 0i64;
        }
        v651 = v1723;
        sub_7FF61F871010((__m128i *)&v1747.m256i_u64[3], &v1638, 0x98ui64);
        v1747.m256i_i64[2] = v615;
        v1754 = 1;
        *(_DWORD *)v1755 = v1666.m256i_i32[0];
        *(_DWORD *)&v1755[3] = *(__int32 *)((char *)v1666.m256i_i32 + 3);
        v1756 = 1;
        v1745 = 1;
        *(_QWORD *)v1739 = v651;
        *(_QWORD *)&v1739[8] = v647;
        *(_OWORD *)v1747.m256i_i8 = 0i64;
        sub_7FF61F871010((__m128i *)&v1739[16], (const __m128i *)&v1747.m256i_u64[2], 0xA8ui64);
      }
      else
      {
        v1721.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
        v648 = (__int64 *)*((_QWORD *)&v1692 + 1);
        v649 = (__int64 *)v1692;
        v1721.m256i_i64[1] = v1691.m128i_i64[1];
        *(_OWORD *)&v1721.m256i_u64[2] = v1692;
        v650 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v650 + 8) = 1;
        *(_DWORD *)(v650 + 16) = -1961207637;
        *(_WORD *)(v650 + 20) = 173;
        *(_QWORD *)v650 = &unk_7FF61F98AA70;
        v1691.m128i_i64[0] = v650;
        if ( v649 == v648 )
        {
          sub_7FF61F225570(&v1721.m256i_u64[1], (unsigned __int64)v649, (unsigned __int64)&v1691);
        }
        else
        {
          v1691.m128i_i64[0] = 0i64;
          *v649 = v650;
          v1721.m256i_i64[2] += 8i64;
        }
        if ( v1691.m128i_i64[0] )
          (**(void (__fastcall ***)(__int64, __int64))v1691.m128i_i64[0])(v1691.m128i_i64[0], 1i64);
        v654 = v1721.m256i_i64[3];
        v655 = (__int64 *)v1721.m256i_i64[2];
        v1675 = 0;
        v1666.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
        v1666.m256i_i64[1] = v1721.m256i_i64[1];
        *(_OWORD *)&v1666.m256i_u64[2] = *(_OWORD *)&v1721.m256i_u64[2];
        v656 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v656 + 8) = 1;
        *(_DWORD *)(v656 + 16) = 1780122670;
        *(_WORD *)(v656 + 20) = 35;
        *(_QWORD *)v656 = &unk_7FF61F98AA70;
        v1626.m256i_i64[0] = v656;
        if ( v655 == (__int64 *)v654 )
        {
          sub_7FF61F225570(&v1666.m256i_u64[1], (unsigned __int64)v655, (unsigned __int64)&v1626);
        }
        else
        {
          v1626.m256i_i64[0] = 0i64;
          *v655 = v656;
          v1666.m256i_i64[2] += 8i64;
        }
        if ( v1626.m256i_i64[0] )
          (**(void (__fastcall ***)(__int64, __int64))v1626.m256i_i64[0])(v1626.m256i_i64[0], 1i64);
        v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
        v1756 = 0;
        v1745 = 0;
        *(_QWORD *)v1739 = &unk_7FF61F98AA68;
        memset(&v1747.m256i_u64[1], 0, 24);
        *(_OWORD *)&v1739[8] = *(_OWORD *)&v1666.m256i_u64[1];
        *(_QWORD *)&v1739[24] = v1666.m256i_i64[3];
      }
      sub_7FF61F2261C0((__int64)&v1747, v652, v653);
      v657 = v1745;
      if ( v1745 )
      {
        v658 = *(_OWORD *)v1739;
        *(_OWORD *)v1739 = 0i64;
        sub_7FF61F871010((__m128i *)&v1676, (const __m128i *)&v1739[16], 0xA8ui64);
        sub_7FF61F2261C0((__int64)v1739, v659, v660);
        if ( v1708 == 1 )
        {
          if ( *((_QWORD *)&v658 + 1) )
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v658 + 1) + 8i64));
          v1702.m256i_i64[0] = v658;
          v661 = (volatile signed __int32 *)v1702.m256i_i64[1];
          v1702.m256i_i64[1] = *((_QWORD *)&v658 + 1);
          if ( v661 )
          {
            if ( !_InterlockedDecrement(v661 + 2) )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v661)(v661);
              if ( !_InterlockedDecrement(v661 + 3) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v661 + 8i64))(v661);
            }
          }
          sub_7FF61F871010((__m128i *)&v1702.m256i_u64[2], (const __m128i *)&v1676, 0xA8ui64);
          if ( !*((_QWORD *)&v658 + 1) )
            goto LABEL_1010;
LABEL_1007:
          if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v658 + 1) + 8i64)) )
          {
            (***((void (__fastcall ****)(_QWORD))&v658 + 1))(*((_QWORD *)&v658 + 1));
            if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v658 + 1) + 12i64)) )
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v658 + 1) + 8i64))(*((_QWORD *)&v658 + 1));
          }
          goto LABEL_1010;
        }
        *(_OWORD *)v1702.m256i_i8 = 0i64;
        if ( *((_QWORD *)&v658 + 1) )
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v658 + 1) + 8i64));
        *(_OWORD *)v1702.m256i_i8 = v658;
        sub_7FF61F871010((__m128i *)&v1702.m256i_u64[2], (const __m128i *)&v1676, 0xA8ui64);
        v1708 = 1;
        if ( *((_QWORD *)&v658 + 1) )
          goto LABEL_1007;
LABEL_1010:
        v1758 = (volatile signed __int32 *)v1702.m256i_i64[1];
        v1661 = v1702.m256i_i64[0];
        *(_OWORD *)v1702.m256i_i8 = 0i64;
        sub_7FF61F871010((__m128i *)&v1689, (const __m128i *)&v1702.m256i_u64[2], 0xA8ui64);
      }
      else
      {
        v662 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v662 + 8) = 1;
        *(_DWORD *)(v662 + 16) = 1780122670;
        *(_WORD *)(v662 + 20) = 328;
        *(_QWORD *)v662 = &unk_7FF61F98AA70;
        v1747.m256i_i64[0] = v662;
        v664 = *(_QWORD *)&v1739[16];
        if ( *(_QWORD *)&v1739[16] == *(_QWORD *)&v1739[24] )
        {
          sub_7FF61F225570((unsigned __int64 *)&v1739[8], *(unsigned __int64 *)&v1739[16], (unsigned __int64)&v1747);
        }
        else
        {
          v1747.m256i_i64[0] = 0i64;
          **(_QWORD **)&v1739[16] = v662;
          *(_QWORD *)&v1739[16] += 8i64;
        }
        if ( v1747.m256i_i64[0] )
          (**(void (__fastcall ***)(__int64, __int64))v1747.m256i_i64[0])(v1747.m256i_i64[0], 1i64);
        v665 = *(_QWORD *)&v1739[24];
        v666 = *(_OWORD *)&v1739[8];
        memset(&v1739[8], 0, 24);
        *(_QWORD *)v1724 = &unk_7FF61F98AA68;
        *(_OWORD *)&v1724[8] = v666;
        *(_QWORD *)&v1724[24] = v665;
        v1738 = 0;
        sub_7FF61F2261C0((__int64)v1739, v664, v663);
      }
      v645 = v1758;
      if ( v1708 == 1 )
      {
        v667 = (volatile signed __int32 *)v1702.m256i_i64[1];
        if ( v1702.m256i_i64[1] )
        {
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v1702.m256i_i64[1] + 8)) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v667)(v667);
            v645 = v1758;
            if ( !_InterlockedDecrement(v667 + 3) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v667 + 8i64))(v667);
              v645 = v1758;
            }
          }
        }
      }
      if ( v657 )
      {
        if ( v1694.m256i_i64[1] )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v1694.m256i_i64[1] + 8));
          v668 = v1694.m256i_i64[1];
        }
        else
        {
          v668 = 0i64;
        }
        v669 = v1694.m256i_i64[0];
        sub_7FF61F871010((__m128i *)&v1702, (const __m128i *)&v1694.m256i_u64[2], 0xA8ui64);
        if ( v1758 )
        {
          _InterlockedIncrement(v1758 + 2);
          sub_7FF61F871010(v1736, (const __m128i *)&v1689, 0xA8ui64);
          *(_QWORD *)v1724 = v669;
          *(_QWORD *)&v1724[8] = v668;
          sub_7FF61F871010((__m128i *)&v1724[16], (const __m128i *)&v1702, 0xA8ui64);
          *(_QWORD *)&v1735 = v1661;
          v645 = v1758;
          *((_QWORD *)&v1735 + 1) = v1758;
          v1737 = 0;
          v1738 = 1;
          if ( !_InterlockedDecrement(v1758 + 2) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v1758)(v1758);
            v645 = v1758;
            if ( !_InterlockedDecrement(v1758 + 3) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1758 + 8i64))(v1758);
              v645 = v1758;
            }
          }
        }
        else
        {
          sub_7FF61F871010(v1736, (const __m128i *)&v1689, 0xA8ui64);
          *(_QWORD *)v1724 = v669;
          *(_QWORD *)&v1724[8] = v668;
          sub_7FF61F871010((__m128i *)&v1724[16], (const __m128i *)&v1694.m256i_u64[2], 0xA8ui64);
          v1735 = v1661;
          v645 = v1758;
          v1737 = 0;
          v1738 = 1;
        }
      }
      v670 = (volatile signed __int32 *)v1694.m256i_i64[1];
      if ( v1694.m256i_i64[1] && !_InterlockedDecrement((volatile signed __int32 *)(v1694.m256i_i64[1] + 8)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v670)(v670);
        if ( !_InterlockedDecrement(v670 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v670 + 8i64))(v670);
        v645 = v1758;
      }
    }
    v1758 = v645;
    if ( (v1738 & 1) == 0 )
      goto LABEL_1036;
    v671 = *(_QWORD *)&v1724[8];
    *(_OWORD *)v1710 = *(_OWORD *)v1724;
    *(_OWORD *)v1724 = 0i64;
    sub_7FF61F871010((__m128i *)&v1710[16], (const __m128i *)&v1724[16], 0xA8ui64);
    v1716 = v1735;
    v1735 = 0i64;
    sub_7FF61F871010(v1717, v1736, 0xA8ui64);
    v1720 = v1737;
LABEL_1055:
    sub_7FF61F225F60((__int64)v1724, (__int64)v672, v673);
    *(_OWORD *)v1724 = 0i64;
    if ( v671 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v671 + 8));
      v680 = *(_QWORD *)&v1710[8];
    }
    else
    {
      v680 = 0i64;
    }
    *(_QWORD *)v1724 = *(_QWORD *)v1710;
    *(_QWORD *)&v1724[8] = v680;
    sub_7FF61F871010((__m128i *)&v1724[16], (const __m128i *)&v1710[16], 0xA8ui64);
    *(_OWORD *)v1702.m256i_i8 = 0i64;
    if ( *((_QWORD *)&v1716 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1716 + 1) + 8i64));
      v681 = *((_QWORD *)&v1716 + 1);
    }
    else
    {
      v681 = 0i64;
    }
    v1702.m256i_i64[0] = v1716;
    v1702.m256i_i64[1] = v681;
    sub_7FF61F871010((__m128i *)&v1702.m256i_u64[2], v1717, 0xA8ui64);
    while ( 1 )
    {
      if ( !v1733 )
      {
        v689 = 1;
        if ( !v1707 || *(_QWORD *)&v1724[16] == v1702.m256i_i64[2] )
          goto LABEL_1403;
        LOBYTE(v1677) = 0;
        v690 = 7i64;
        v691 = 0i64;
        v692 = 0i64;
        v693 = 0i64;
        goto LABEL_1128;
      }
      if ( *(_QWORD *)&v1724[16] == v1702.m256i_i64[2] )
        break;
      LOBYTE(v1677) = 0;
      v1695 = 0;
      v684 = WORD4(v1728);
      if ( WORD4(v1728) >= 2ui64 )
      {
        v694 = v1729;
        memset(&v1626, 0, 24);
        v1626.m256i_i64[3] = 7i64;
        if ( WORD4(v1728) <= 0xFu )
        {
          v1626.m256i_i64[2] = WORD4(v1728) >> 1;
          v695 = WORD4(v1728) >> 1;
          sub_7FF61F8716B0((__m128i *)&v1626, 0, v695 * 2);
          v1626.m256i_i16[v695] = 0;
        }
        else
        {
          sub_7FF61F220190(v1626.m256i_i64, WORD4(v1728) >> 1, v683, WORD4(v1728) >> 1, 0);
        }
        v696 = &v1626;
        if ( v1626.m256i_i64[3] >= 8ui64 )
          v696 = (__m256i *)v1626.m256i_i64[0];
        sub_7FF61F2A9340((__int64)v1724, (__int64)&v1747, v694, (__int64)v696, v684);
        v1739[32] = v1748;
        if ( !(_BYTE)v1748 )
        {
          *(_QWORD *)v1739 = &unk_7FF61F98AA68;
          v701 = v1747.m256i_i64[3];
          v702 = (__int64 *)v1747.m256i_i64[2];
          *(_QWORD *)&v1739[8] = v1747.m256i_i64[1];
          *(_OWORD *)&v1739[16] = *(_OWORD *)&v1747.m256i_u64[2];
          v703 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v703 + 8) = 1;
          *(_DWORD *)(v703 + 16) = 1780122670;
          *(_WORD *)(v703 + 20) = 229;
          *(_QWORD *)v703 = &unk_7FF61F98AA70;
          v1747.m256i_i64[0] = v703;
          if ( v702 == (__int64 *)v701 )
          {
            sub_7FF61F225570((unsigned __int64 *)&v1739[8], (unsigned __int64)v702, (unsigned __int64)&v1747);
          }
          else
          {
            v1747.m256i_i64[0] = 0i64;
            *v702 = v703;
            *(_QWORD *)&v1739[16] += 8i64;
          }
          if ( v1747.m256i_i64[0] )
            (**(void (__fastcall ***)(__int64, __int64))v1747.m256i_i64[0])(v1747.m256i_i64[0], 1i64);
          v714 = *(_QWORD *)&v1739[24];
          v715 = *(_QWORD *)&v1739[8];
          v716 = *(__int64 **)&v1739[16];
          if ( v1626.m256i_i64[3] > 7ui64 )
          {
            v717 = v1626.m256i_i64[0];
            v718 = 2 * v1626.m256i_i64[3] + 2;
            if ( v718 >= 0x1000 )
            {
              v704 = *(_QWORD *)(v1626.m256i_i64[0] - 8);
              if ( (unsigned __int64)(v1626.m256i_i64[0] - 8 - v704) >= 0x20 )
                sub_7FF61F82D2D8();
              v718 = 2 * v1626.m256i_i64[3] + 41;
              v717 = *(_QWORD *)(v1626.m256i_i64[0] - 8);
            }
            sub_7FF61F55F4AC(v717, v718, v704);
          }
          v1690 = 0;
          v1689.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
          v1689.m256i_i64[1] = v715;
          v1689.m256i_i64[2] = (__int64)v716;
          v1689.m256i_i64[3] = v714;
          v719 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v719 + 8) = 1;
          *(_DWORD *)(v719 + 16) = 1780122670;
          *(_WORD *)(v719 + 20) = 157;
          *(_QWORD *)v719 = &unk_7FF61F98AA70;
          *(_QWORD *)v1739 = v719;
          if ( v716 == (__int64 *)v714 )
          {
            sub_7FF61F225570(&v1689.m256i_u64[1], (unsigned __int64)v716, (unsigned __int64)v1739);
          }
          else
          {
            *(_QWORD *)v1739 = 0i64;
            *v716 = v719;
            v1689.m256i_i64[2] += 8i64;
          }
          if ( *(_QWORD *)v1739 )
            (***(void (__fastcall ****)(_QWORD, __int64))v1739)(*(_QWORD *)v1739, 1i64);
          v1746 = v1689.m256i_i64[3];
          v691 = (__int64 *)v1689.m256i_i64[2];
          v692 = (__m128i *)v1689.m256i_i64[1];
          v713 = 0;
          LODWORD(v1760) = 0;
          v1696 = &unk_7FF61F98AA68;
          if ( v1695 == 1 )
            goto LABEL_1121;
          goto LABEL_1126;
        }
        v683 = v1626.m256i_i64[1];
        v687 = v1626.m256i_i64[0];
        v686 = v1626.m256i_i64[3];
        v688 = v1626.m256i_i64[2];
        v685 = v1695;
      }
      else
      {
        v685 = 0;
        v686 = 7i64;
        v687 = 0i64;
        v683 = 0i64;
        v688 = 0i64;
      }
      v1689.m256i_i64[0] = v687;
      v1689.m256i_i64[1] = v683;
      v1689.m256i_i64[2] = v688;
      v1689.m256i_i64[3] = v686;
      v1638.m128i_i64[0] = v687;
      v1638.m128i_i64[1] = v683;
      *(_QWORD *)&v1639 = v688;
      *((_QWORD *)&v1639 + 1) = v686;
      if ( (v685 & 1) != 0 )
      {
        v697 = &v1638;
        if ( *((_QWORD *)&v1639 + 1) >= 8ui64 )
          v697 = (const __m128i *)v1638.m128i_i64[0];
        v698 = v1639;
        if ( v1694.m256i_i64[3] >= (unsigned __int64)v1639 )
        {
          v705 = (__m128i *)&v1694;
          if ( v1694.m256i_i64[3] >= 8ui64 )
            v705 = (__m128i *)v1694.m256i_i64[0];
          v1694.m256i_i64[2] = v1639;
          sub_7FF61F871010(v705, v697, 2 * v1639);
          v705->m128i_i16[v698] = 0;
        }
        else
        {
          sub_7FF61F226710(v1694.m256i_i64, v1639, v683, (__int64)v697);
        }
      }
      else
      {
        memset(&v1694, 0, sizeof(v1694));
        v699 = &v1638;
        if ( *((_QWORD *)&v1639 + 1) >= 8ui64 )
          v699 = (const __m128i *)v1638.m128i_i64[0];
        v700 = v1639;
        if ( (unsigned __int64)v1639 >= 0x7FFFFFFFFFFFFFFFi64 )
          sub_7FF61F21EF20();
        if ( (unsigned __int64)v1639 > 7 )
        {
          v706 = v1639 | 7;
          if ( ((unsigned __int64)v1639 | 7) > 0x7FFFFFFFFFFFFFFEi64 )
            goto LABEL_2532;
          v707 = 10i64;
          if ( v706 >= 0xB )
            v707 = v1639 | 7;
          v708 = 2 * v707;
          if ( v706 < 0x7FF )
          {
            v710 = (__m128i *)sub_7FF61F55F470(v708 + 2);
          }
          else
          {
            if ( v706 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_2532:
              sub_7FF61F21EF40();
            v709 = sub_7FF61F55F470(v708 + 41);
            v710 = (__m128i *)((v709 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
            v710[-1].m128i_i64[1] = v709;
          }
          v1694.m256i_i64[0] = (__int64)v710;
          v1694.m256i_i64[2] = v700;
          v1694.m256i_i64[3] = v707;
          sub_7FF61F871010(v710, v699, 2 * v700 + 2);
        }
        else
        {
          v1694.m256i_i64[2] = v1639;
          v1694.m256i_i64[3] = 7i64;
          *(__m128i *)v1694.m256i_i8 = *v699;
        }
        v1695 = 1;
      }
      v692 = v1757;
      if ( *((_QWORD *)&v1639 + 1) >= 8ui64 )
      {
        v711 = v1638.m128i_i64[0];
        v712 = 2i64 * *((_QWORD *)&v1639 + 1) + 2;
        if ( v712 >= 0x1000 )
        {
          v683 = *(_QWORD *)(v1638.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v1638.m128i_i64[0] - 8 - v683) >= 0x20 )
            sub_7FF61F82D2D8();
          v712 = 2i64 * *((_QWORD *)&v1639 + 1) + 41;
          v711 = *(_QWORD *)(v1638.m128i_i64[0] - 8);
        }
        sub_7FF61F55F4AC(v711, v712, v683);
      }
      v1611 = (__m128i *)v1694.m256i_i64[1];
      v1651 = v1694.m256i_i64[0];
      v1649 = v1694.m256i_i64[3];
      v1650 = (__int64 *)v1694.m256i_i64[2];
      v1694.m256i_i64[2] = 0i64;
      v1694.m256i_i64[3] = 7i64;
      v1694.m256i_i16[0] = 0;
      v713 = 1;
      v691 = 0i64;
      if ( v1695 == 1 )
      {
LABEL_1121:
        if ( v1694.m256i_i64[3] >= 8ui64 )
        {
          v720 = v1694.m256i_i64[0];
          v721 = 2 * v1694.m256i_i64[3] + 2;
          if ( v721 >= 0x1000 )
          {
            v683 = *(_QWORD *)(v1694.m256i_i64[0] - 8);
            if ( (unsigned __int64)(v1694.m256i_i64[0] - 8 - v683) >= 0x20 )
              sub_7FF61F82D2D8();
            v721 = 2 * v1694.m256i_i64[3] + 41;
            v720 = *(_QWORD *)(v1694.m256i_i64[0] - 8);
          }
          sub_7FF61F55F4AC(v720, v721, v683);
        }
      }
LABEL_1126:
      if ( v713 )
      {
        v682 = (_BYTE *)v1651;
        v690 = v1649;
        v691 = v1650;
        v692 = v1611;
        v1649 = 7i64;
        v1650 = 0i64;
        v1651 &= 0xFFFFFFFFFFFF0000ui64;
        v693 = (__int64)v682;
LABEL_1128:
        LOBYTE(v1667) = 1;
        LOBYTE(v682) = 1;
        LODWORD(v1760) = (_DWORD)v682;
        goto LABEL_1129;
      }
      LOBYTE(v1667) = v1760;
      if ( (v1760 & 1) == 0 )
      {
        v1666.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
        v1666.m256i_i64[1] = (__int64)v692;
        v1666.m256i_i64[2] = (__int64)v691;
        v690 = v1746;
        v1666.m256i_i64[3] = v1746;
        v1746 = 0i64;
        v1757 = 0i64;
        v1696 = &unk_7FF61F98AA68;
LABEL_1143:
        v726 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v726 + 8) = 1;
        *(_DWORD *)(v726 + 16) = 1780122670;
        *(_WORD *)(v726 + 20) = 265;
        *(_QWORD *)v726 = &unk_7FF61F98AA70;
        memset(&v1666.m256i_u64[1], 0, 24);
        *(_QWORD *)&v1739[8] = v692;
        *(_QWORD *)&v1739[16] = v691;
        *(_QWORD *)&v1739[24] = v690;
        *(_QWORD *)v1739 = &unk_7FF61F98AF00;
        v1648 = v726;
        v727 = sub_7FF61F55F470(32i64);
        *(_BYTE *)(v727 + 8) = 32;
        *(_QWORD *)v727 = &unk_7FF61F98AEF0;
        *(_BYTE *)(v727 + 16) = 1;
        *(_QWORD *)(v727 + 24) = v726;
        *(_QWORD *)&v1739[32] = v727;
        v1747.m256i_i64[0] = v727;
        if ( v691 == (__int64 *)v690 )
        {
          sub_7FF61F225570((unsigned __int64 *)&v1739[8], (unsigned __int64)v691, (unsigned __int64)&v1747);
          if ( v1747.m256i_i64[0] )
            (**(void (__fastcall ***)(__int64, __int64))v1747.m256i_i64[0])(v1747.m256i_i64[0], 1i64);
        }
        else
        {
          *v691 = v727;
          *(_QWORD *)&v1739[16] += 8i64;
        }
        *(_OWORD *)&v1620[8] = *(_OWORD *)&v1739[8];
        *(_OWORD *)&v1620[24] = *(_OWORD *)&v1739[24];
        *(_QWORD *)v1620 = &unk_7FF61F98AF00;
        v1623 = 0;
        if ( (_BYTE)v1677 == 1 )
          goto LABEL_1167;
        goto LABEL_1172;
      }
      v690 = v1746;
      v693 = (__int64)v1696;
LABEL_1129:
      v1666.m256i_i64[0] = v693;
      v1666.m256i_i64[1] = (__int64)v692;
      v1666.m256i_i64[2] = (__int64)v691;
      v1666.m256i_i64[3] = v690;
      v1696 = (void *)(v693 & 0xFFFFFFFFFFFF0000ui64);
      v1757 = v692;
      v1746 = 7i64;
      if ( (v1760 & 1) == 0 )
        goto LABEL_1143;
      v1721 = v1666;
      if ( (_BYTE)v1677 == 1 )
      {
        v722 = (const __m128i *)&v1721;
        if ( v1721.m256i_i64[3] >= 8ui64 )
          v722 = (const __m128i *)v1721.m256i_i64[0];
        v723 = v1721.m256i_i64[2];
        if ( v1676.m256i_i64[3] >= (unsigned __int64)v1721.m256i_i64[2] )
        {
          v728 = (__m128i *)&v1676;
          if ( v1676.m256i_i64[3] >= 8ui64 )
            v728 = (__m128i *)v1676.m256i_i64[0];
          v1676.m256i_i64[2] = v1721.m256i_i64[2];
          sub_7FF61F871010(v728, v722, 2 * v1721.m256i_i64[2]);
          v728->m128i_i16[v723] = 0;
        }
        else
        {
          sub_7FF61F226710(v1676.m256i_i64, v1721.m256i_u64[2], v683, (__int64)v722);
        }
      }
      else
      {
        memset(&v1676, 0, sizeof(v1676));
        v724 = (const __m128i *)&v1721;
        if ( v1721.m256i_i64[3] >= 8ui64 )
          v724 = (const __m128i *)v1721.m256i_i64[0];
        v725 = v1721.m256i_i64[2];
        if ( v1721.m256i_i64[2] >= 0x7FFFFFFFFFFFFFFFui64 )
          sub_7FF61F21EF20();
        if ( v1721.m256i_i64[2] > 7ui64 )
        {
          v729 = v1721.m256i_i64[2] | 7;
          if ( (v1721.m256i_i64[2] | 7ui64) > 0x7FFFFFFFFFFFFFFEi64 )
            goto LABEL_2531;
          v730 = 10i64;
          if ( v729 >= 0xB )
            v730 = v1721.m256i_i64[2] | 7;
          v731 = 2 * v730;
          if ( v729 < 0x7FF )
          {
            v733 = (__m128i *)sub_7FF61F55F470(v731 + 2);
          }
          else
          {
            if ( v729 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_2531:
              sub_7FF61F21EF40();
            v732 = sub_7FF61F55F470(v731 + 41);
            v733 = (__m128i *)((v732 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
            v733[-1].m128i_i64[1] = v732;
          }
          v1676.m256i_i64[0] = (__int64)v733;
          v1676.m256i_i64[2] = v725;
          v1676.m256i_i64[3] = v730;
          sub_7FF61F871010(v733, v724, 2 * v725 + 2);
        }
        else
        {
          v1676.m256i_i64[2] = v1721.m256i_i64[2];
          v1676.m256i_i64[3] = 7i64;
          *(__m128i *)v1676.m256i_i8 = *v724;
        }
        LOBYTE(v1677) = 1;
      }
      if ( v1721.m256i_i64[3] >= 8ui64 )
      {
        v734 = v1721.m256i_i64[0];
        v735 = 2 * v1721.m256i_i64[3] + 2;
        if ( v735 >= 0x1000 )
        {
          v683 = *(_QWORD *)(v1721.m256i_i64[0] - 8);
          if ( (unsigned __int64)(v1721.m256i_i64[0] - 8 - v683) >= 0x20 )
            sub_7FF61F82D2D8();
          v735 = 2 * v1721.m256i_i64[3] + 41;
          v734 = *(_QWORD *)(v1721.m256i_i64[0] - 8);
        }
        sub_7FF61F55F4AC(v734, v735, v683);
      }
      v1664 = v1676;
      v1676.m256i_i64[2] = 0i64;
      v1676.m256i_i64[3] = 7i64;
      v1676.m256i_i16[0] = 0;
      if ( (_BYTE)v1677 == 1 )
      {
LABEL_1167:
        if ( v1676.m256i_i64[3] >= 8ui64 )
        {
          v736 = v1676.m256i_i64[0];
          v737 = 2 * v1676.m256i_i64[3] + 2;
          if ( v737 >= 0x1000 )
          {
            v683 = *(_QWORD *)(v1676.m256i_i64[0] - 8);
            if ( (unsigned __int64)(v1676.m256i_i64[0] - 8 - v683) >= 0x20 )
              sub_7FF61F82D2D8();
            v737 = 2 * v1676.m256i_i64[3] + 41;
            v736 = *(_QWORD *)(v1676.m256i_i64[0] - 8);
          }
          sub_7FF61F55F4AC(v736, v737, v683);
        }
      }
LABEL_1172:
      if ( (v1760 & 1) == 0 )
      {
        v689 = 0;
        goto LABEL_1403;
      }
      v738 = &v1664;
      if ( v1664.m256i_i64[3] >= 8ui64 )
        v738 = (__m256i *)v1664.m256i_i64[0];
      v739 = -1;
      if ( v1664.m256i_i64[2] )
      {
        v740 = (__m256i *)((char *)v738 + 2 * v1664.m256i_i64[2]);
        v741 = v738;
        do
        {
          v741->m256i_i16[0] = sub_7FF61F842EE4(v738->m256i_u16[0]);
          v738 = (__m256i *)((char *)v738 + 2);
          v741 = (__m256i *)((char *)v741 + 2);
        }
        while ( v738 != v740 );
        if ( v1664.m256i_i64[2] )
        {
          v742 = &v1664;
          if ( v1664.m256i_i64[3] >= 8ui64 )
            v742 = (__m256i *)v1664.m256i_i64[0];
          v739 = -1;
          v743 = 0i64;
          do
          {
            v744 = v742->m256i_u16[v743];
            v745 = dword_7FF61F992E40[(unsigned __int8)(v744 ^ v739)] ^ (v739 >> 8) ^ 0xFEA1C0DE;
            v683 = v744 >> 8;
            v739 = dword_7FF61F992E40[(unsigned int)v683 ^ (unsigned __int8)v745] ^ (v745 >> 8) ^ 0xFEA1C0DE;
            ++v743;
          }
          while ( v1664.m256i_i64[2] != v743 );
        }
      }
      if ( v739 == v601 )
      {
        *(_OWORD *)v1620 = 0i64;
        if ( *(_QWORD *)&v1724[8] )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1724[8] + 8i64));
          v746 = *(_QWORD *)&v1724[8];
        }
        else
        {
          v746 = 0i64;
        }
        *(_QWORD *)v1620 = *(_QWORD *)v1724;
        *(_QWORD *)&v1620[8] = v746;
        sub_7FF61F871010((__m128i *)&v1620[16], (const __m128i *)&v1724[16], 0xA8ui64);
        v1623 = 1;
        v748 = 1;
        goto LABEL_1375;
      }
      v1640 = 0;
      LOBYTE(v1667) = 0;
      if ( !v1733 )
      {
        memset(v1739, 0, 24);
        *(_QWORD *)&v1739[24] = 7i64;
LABEL_1257:
        v1739[32] = 1;
        LOBYTE(v1627) = 1;
LABEL_1258:
        v1626 = *(__m256i *)v1739;
        *(_QWORD *)&v1739[16] = 0i64;
        *(_QWORD *)&v1739[24] = 7i64;
        *(_WORD *)v1739 = 0;
        goto LABEL_1259;
      }
      v1695 = 0;
      v747 = WORD4(v1728);
      if ( WORD4(v1728) <= 1ui64 )
      {
        memset(&v1676, 0, 24);
        v1676.m256i_i64[3] = 7i64;
LABEL_1199:
        LOBYTE(v1677) = 1;
        v1690 = 1;
LABEL_1200:
        v1689 = v1676;
        v1676.m256i_i64[2] = 0i64;
        v1676.m256i_i64[3] = 7i64;
        v1676.m256i_i16[0] = 0;
        goto LABEL_1201;
      }
      v749 = v1729;
      v1691 = 0i64;
      *(_QWORD *)&v1692 = 0i64;
      *((_QWORD *)&v1692 + 1) = 7i64;
      if ( WORD4(v1728) <= 0xFu )
      {
        *(_QWORD *)&v1692 = WORD4(v1728) >> 1;
        v750 = WORD4(v1728) >> 1;
        sub_7FF61F8716B0(&v1691, 0, v750 * 2);
        v1691.m128i_i16[v750] = 0;
      }
      else
      {
        sub_7FF61F220190(v1691.m128i_i64, WORD4(v1728) >> 1, v683, WORD4(v1728) >> 1, 0);
      }
      v751 = &v1691;
      if ( *((_QWORD *)&v1692 + 1) >= 8ui64 )
        v751 = (__m128i *)v1691.m128i_i64[0];
      sub_7FF61F2A9340((__int64)v1724, (__int64)&v1747, v749, (__int64)v751, v747);
      v1739[32] = v1748;
      if ( (_BYTE)v1748 )
      {
        *(__m128i *)v1676.m256i_i8 = v1691;
        *(_OWORD *)&v1676.m256i_u64[2] = v1692;
        goto LABEL_1199;
      }
      *(_QWORD *)v1739 = &unk_7FF61F98AA68;
      v759 = v1747.m256i_i64[3];
      v760 = (__int64 *)v1747.m256i_i64[2];
      *(_QWORD *)&v1739[8] = v1747.m256i_i64[1];
      *(_OWORD *)&v1739[16] = *(_OWORD *)&v1747.m256i_u64[2];
      v761 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v761 + 8) = 1;
      *(_DWORD *)(v761 + 16) = 1780122670;
      *(_WORD *)(v761 + 20) = 229;
      *(_QWORD *)v761 = &unk_7FF61F98AA70;
      v1747.m256i_i64[0] = v761;
      if ( v760 == (__int64 *)v759 )
      {
        sub_7FF61F225570((unsigned __int64 *)&v1739[8], (unsigned __int64)v760, (unsigned __int64)&v1747);
      }
      else
      {
        v1747.m256i_i64[0] = 0i64;
        *v760 = v761;
        *(_QWORD *)&v1739[16] += 8i64;
      }
      if ( v1747.m256i_i64[0] )
        (**(void (__fastcall ***)(__int64, __int64))v1747.m256i_i64[0])(v1747.m256i_i64[0], 1i64);
      v770 = *(_QWORD *)&v1739[24];
      v771 = *(_QWORD *)&v1739[8];
      v772 = *(_QWORD *)&v1739[16];
      v1676.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
      v1676.m256i_i64[1] = *(_QWORD *)&v1739[8];
      *(_OWORD *)&v1676.m256i_u64[2] = *(_OWORD *)&v1739[16];
      LOBYTE(v1677) = 0;
      v773 = *((_QWORD *)&v1692 + 1);
      if ( *((_QWORD *)&v1692 + 1) <= 7ui64 )
      {
        v1690 = 0;
      }
      else
      {
        v774 = v1691.m128i_i64[0];
        v775 = 2i64 * *((_QWORD *)&v1692 + 1) + 2;
        if ( v775 >= 0x1000 )
        {
          if ( (unsigned __int64)(v1691.m128i_i64[0] - 8 - *(_QWORD *)(v1691.m128i_i64[0] - 8)) >= 0x20 )
            sub_7FF61F82D2D8();
          v773 = 2i64 * *((_QWORD *)&v1692 + 1) + 41;
          v775 = v773;
          v774 = *(_QWORD *)(v1691.m128i_i64[0] - 8);
        }
        sub_7FF61F55F4AC(v774, v775, v773);
        v1690 = v1677;
        if ( (v1677 & 1) != 0 )
          goto LABEL_1200;
        v770 = v1676.m256i_i64[3];
        v772 = v1676.m256i_i64[2];
        v771 = v1676.m256i_i64[1];
      }
      v1689.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
      memset(&v1676.m256i_u64[1], 0, 24);
      v1689.m256i_i64[1] = v771;
      v1689.m256i_i64[2] = v772;
      v1689.m256i_i64[3] = v770;
LABEL_1201:
      sub_7FF61F216950(&v1676);
      v752 = v1690;
      if ( v1690 )
      {
        v1662 = v1689;
        v1689.m256i_i64[2] = 0i64;
        v1689.m256i_i64[3] = 7i64;
        v1689.m256i_i16[0] = 0;
        sub_7FF61F216950(&v1689);
        if ( v1695 == 1 )
        {
          v754 = (const __m128i *)&v1662;
          if ( v1662.m256i_i64[3] >= 8ui64 )
            v754 = (const __m128i *)v1662.m256i_i64[0];
          v755 = v1662.m256i_i64[2];
          if ( v1694.m256i_i64[3] >= (unsigned __int64)v1662.m256i_i64[2] )
          {
            v764 = (__m128i *)&v1694;
            if ( v1694.m256i_i64[3] >= 8ui64 )
              v764 = (__m128i *)v1694.m256i_i64[0];
            v1694.m256i_i64[2] = v1662.m256i_i64[2];
            sub_7FF61F871010(v764, v754, 2 * v1662.m256i_i64[2]);
            v764->m128i_i16[v755] = 0;
          }
          else
          {
            sub_7FF61F226710(v1694.m256i_i64, v1662.m256i_u64[2], v753, (__int64)v754);
          }
        }
        else
        {
          memset(&v1694, 0, sizeof(v1694));
          v757 = (const __m128i *)&v1662;
          if ( v1662.m256i_i64[3] >= 8ui64 )
            v757 = (const __m128i *)v1662.m256i_i64[0];
          v758 = v1662.m256i_i64[2];
          if ( v1662.m256i_i64[2] >= 0x7FFFFFFFFFFFFFFFui64 )
            sub_7FF61F21EF20();
          if ( v1662.m256i_i64[2] > 7ui64 )
          {
            v765 = v1662.m256i_i64[2] | 7;
            if ( (v1662.m256i_i64[2] | 7ui64) > 0x7FFFFFFFFFFFFFFEi64 )
              goto LABEL_2551;
            v766 = 10i64;
            if ( v765 >= 0xB )
              v766 = v1662.m256i_i64[2] | 7;
            v767 = 2 * v766;
            if ( v765 < 0x7FF )
            {
              v769 = (__m128i *)sub_7FF61F55F470(v767 + 2);
            }
            else
            {
              if ( v765 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_2551:
                sub_7FF61F21EF40();
              v768 = sub_7FF61F55F470(v767 + 41);
              v769 = (__m128i *)((v768 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
              v769[-1].m128i_i64[1] = v768;
            }
            v1694.m256i_i64[0] = (__int64)v769;
            v1694.m256i_i64[2] = v758;
            v1694.m256i_i64[3] = v766;
            sub_7FF61F871010(v769, v757, 2 * v758 + 2);
          }
          else
          {
            v1694.m256i_i64[2] = v1662.m256i_i64[2];
            v1694.m256i_i64[3] = 7i64;
            *(__m128i *)v1694.m256i_i8 = *v757;
          }
          v1695 = 1;
        }
        if ( v1662.m256i_i64[3] >= 8ui64 )
        {
          v776 = v1662.m256i_i64[0];
          v777 = 2 * v1662.m256i_i64[3] + 2;
          if ( v777 >= 0x1000 )
          {
            v753 = *(_QWORD *)(v1662.m256i_i64[0] - 8);
            if ( (unsigned __int64)(v1662.m256i_i64[0] - 8 - v753) >= 0x20 )
              sub_7FF61F82D2D8();
            v777 = 2 * v1662.m256i_i64[3] + 41;
            v776 = *(_QWORD *)(v1662.m256i_i64[0] - 8);
          }
          sub_7FF61F55F4AC(v776, v777, v753);
        }
        v1612 = v1694.m256i_i64[1];
        v1652 = v1694.m256i_i64[0];
        v1653 = v1694.m256i_i64[3];
        v1654 = v1694.m256i_i64[2];
        v1694.m256i_i64[2] = 0i64;
        v1694.m256i_i64[3] = 7i64;
        v1694.m256i_i16[0] = 0;
        if ( v1695 == 1 )
        {
LABEL_1250:
          if ( v1694.m256i_i64[3] >= 8ui64 )
          {
            v778 = v1694.m256i_i64[0];
            v779 = 2 * v1694.m256i_i64[3] + 2;
            if ( v779 >= 0x1000 )
            {
              v753 = *(_QWORD *)(v1694.m256i_i64[0] - 8);
              if ( (unsigned __int64)(v1694.m256i_i64[0] - 8 - v753) >= 0x20 )
                sub_7FF61F82D2D8();
              v779 = 2 * v1694.m256i_i64[3] + 41;
              v778 = *(_QWORD *)(v1694.m256i_i64[0] - 8);
            }
            sub_7FF61F55F4AC(v778, v779, v753);
          }
        }
      }
      else
      {
        v756 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v756 + 8) = 1;
        *(_DWORD *)(v756 + 16) = 1780122670;
        *(_WORD *)(v756 + 20) = 157;
        *(_QWORD *)v756 = &unk_7FF61F98AA70;
        *(_QWORD *)v1739 = v756;
        if ( v1689.m256i_i64[2] == v1689.m256i_i64[3] )
        {
          sub_7FF61F225570(&v1689.m256i_u64[1], v1689.m256i_u64[2], (unsigned __int64)v1739);
        }
        else
        {
          *(_QWORD *)v1739 = 0i64;
          *(_QWORD *)v1689.m256i_i64[2] = v756;
          v1689.m256i_i64[2] += 8i64;
        }
        if ( *(_QWORD *)v1739 )
          (***(void (__fastcall ****)(_QWORD, __int64))v1739)(*(_QWORD *)v1739, 1i64);
        v762 = v1689.m256i_i64[3];
        v763 = *(_OWORD *)&v1689.m256i_u64[1];
        memset(&v1689.m256i_u64[1], 0, 24);
        *(_QWORD *)v1739 = &unk_7FF61F98AA68;
        *(_OWORD *)&v1739[8] = v763;
        *(_QWORD *)&v1739[24] = v762;
        v1739[32] = 0;
        sub_7FF61F216950(&v1689);
        if ( v1695 == 1 )
          goto LABEL_1250;
      }
      if ( v752 )
      {
        *(_QWORD *)v1739 = v1652;
        *(_QWORD *)&v1739[8] = v1612;
        *(_QWORD *)&v1739[16] = v1654;
        *(_QWORD *)&v1739[24] = v1653;
        v1652 &= 0xFFFFFFFFFFFF0000ui64;
        v1653 = 7i64;
        v1654 = 0i64;
        goto LABEL_1257;
      }
      LOBYTE(v1627) = v1739[32];
      if ( (v1739[32] & 1) != 0 )
        goto LABEL_1258;
      v1626.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
      v787 = *(_QWORD *)&v1739[24];
      v788 = *(_OWORD *)&v1739[8];
      memset(&v1739[8], 0, 24);
      *(_OWORD *)&v1626.m256i_u64[1] = v788;
      v1626.m256i_i64[3] = v787;
LABEL_1259:
      sub_7FF61F216950(v1739);
      v780 = v1627;
      if ( (_BYTE)v1627 )
      {
        v1663 = v1626;
        v1626.m256i_i64[2] = 0i64;
        v1626.m256i_i64[3] = 7i64;
        v1626.m256i_i16[0] = 0;
        sub_7FF61F216950(&v1626);
        if ( (_BYTE)v1667 == 1 )
        {
          v782 = (const __m128i *)&v1663;
          if ( v1663.m256i_i64[3] >= 8ui64 )
            v782 = (const __m128i *)v1663.m256i_i64[0];
          v783 = v1663.m256i_i64[2];
          if ( v1666.m256i_i64[3] >= (unsigned __int64)v1663.m256i_i64[2] )
          {
            v791 = (__m128i *)&v1666;
            if ( v1666.m256i_i64[3] >= 8ui64 )
              v791 = (__m128i *)v1666.m256i_i64[0];
            v1666.m256i_i64[2] = v1663.m256i_i64[2];
            sub_7FF61F871010(v791, v782, 2 * v1663.m256i_i64[2]);
            v791->m128i_i16[v783] = 0;
          }
          else
          {
            sub_7FF61F226710(v1666.m256i_i64, v1663.m256i_u64[2], v781, (__int64)v782);
          }
        }
        else
        {
          memset(&v1666, 0, sizeof(v1666));
          v785 = (const __m128i *)&v1663;
          if ( v1663.m256i_i64[3] >= 8ui64 )
            v785 = (const __m128i *)v1663.m256i_i64[0];
          v786 = v1663.m256i_i64[2];
          if ( v1663.m256i_i64[2] >= 0x7FFFFFFFFFFFFFFFui64 )
            sub_7FF61F21EF20();
          if ( v1663.m256i_i64[2] > 7ui64 )
          {
            v792 = v1663.m256i_i64[2] | 7;
            if ( (v1663.m256i_i64[2] | 7ui64) > 0x7FFFFFFFFFFFFFFEi64 )
              goto LABEL_2540;
            v793 = 10i64;
            if ( v792 >= 0xB )
              v793 = v1663.m256i_i64[2] | 7;
            v794 = 2 * v793;
            if ( v792 < 0x7FF )
            {
              v796 = (__m128i *)sub_7FF61F55F470(v794 + 2);
            }
            else
            {
              if ( v792 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_2540:
                sub_7FF61F21EF40();
              v795 = sub_7FF61F55F470(v794 + 41);
              v796 = (__m128i *)((v795 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
              v796[-1].m128i_i64[1] = v795;
            }
            v1666.m256i_i64[0] = (__int64)v796;
            v1666.m256i_i64[2] = v786;
            v1666.m256i_i64[3] = v793;
            sub_7FF61F871010(v796, v785, 2 * v786 + 2);
          }
          else
          {
            v1666.m256i_i64[2] = v1663.m256i_i64[2];
            v1666.m256i_i64[3] = 7i64;
            *(__m128i *)v1666.m256i_i8 = *v785;
          }
          LOBYTE(v1667) = 1;
        }
        if ( v1663.m256i_i64[3] >= 8ui64 )
        {
          v797 = v1663.m256i_i64[0];
          v798 = 2 * v1663.m256i_i64[3] + 2;
          if ( v798 >= 0x1000 )
          {
            v781 = *(_QWORD *)(v1663.m256i_i64[0] - 8);
            if ( (unsigned __int64)(v1663.m256i_i64[0] - 8 - v781) >= 0x20 )
              sub_7FF61F82D2D8();
            v798 = 2 * v1663.m256i_i64[3] + 41;
            v797 = *(_QWORD *)(v1663.m256i_i64[0] - 8);
          }
          sub_7FF61F55F4AC(v797, v798, v781);
        }
        v1747 = v1666;
        v1666.m256i_i64[2] = 0i64;
        v1666.m256i_i64[3] = 7i64;
        v1666.m256i_i16[0] = 0;
        if ( (_BYTE)v1667 == 1 )
        {
LABEL_1297:
          if ( v1666.m256i_i64[3] >= 8ui64 )
          {
            v799 = v1666.m256i_i64[0];
            v800 = 2 * v1666.m256i_i64[3] + 2;
            if ( v800 >= 0x1000 )
            {
              v781 = *(_QWORD *)(v1666.m256i_i64[0] - 8);
              if ( (unsigned __int64)(v1666.m256i_i64[0] - 8 - v781) >= 0x20 )
                sub_7FF61F82D2D8();
              v800 = 2 * v1666.m256i_i64[3] + 41;
              v799 = *(_QWORD *)(v1666.m256i_i64[0] - 8);
            }
            sub_7FF61F55F4AC(v799, v800, v781);
          }
        }
      }
      else
      {
        v784 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v784 + 8) = 1;
        *(_DWORD *)(v784 + 16) = 1780122670;
        *(_WORD *)(v784 + 20) = 163;
        *(_QWORD *)v784 = &unk_7FF61F98AA70;
        *(_QWORD *)v1739 = v784;
        if ( v1626.m256i_i64[2] == v1626.m256i_i64[3] )
        {
          sub_7FF61F225570(&v1626.m256i_u64[1], v1626.m256i_u64[2], (unsigned __int64)v1739);
        }
        else
        {
          *(_QWORD *)v1739 = 0i64;
          *(_QWORD *)v1626.m256i_i64[2] = v784;
          v1626.m256i_i64[2] += 8i64;
        }
        if ( *(_QWORD *)v1739 )
          (***(void (__fastcall ****)(_QWORD, __int64))v1739)(*(_QWORD *)v1739, 1i64);
        v789 = v1626.m256i_i64[3];
        v790 = *(_OWORD *)&v1626.m256i_u64[1];
        memset(&v1626.m256i_u64[1], 0, 24);
        *(_QWORD *)v1739 = &unk_7FF61F98AA68;
        *(_OWORD *)&v1739[8] = v790;
        *(_QWORD *)&v1739[24] = v789;
        v1739[32] = 0;
        sub_7FF61F216950(&v1626);
        if ( (_BYTE)v1667 == 1 )
          goto LABEL_1297;
      }
      if ( v780 )
      {
        if ( !v1747.m256i_i64[2] )
          goto LABEL_1307;
        v801 = &v1747;
        if ( v1747.m256i_i64[3] >= 8ui64 )
          v801 = (__m256i *)v1747.m256i_i64[0];
        v802 = (__int64)v801->m256i_i64 + 2 * v1747.m256i_i64[2];
        LOWORD(v781) = 46;
        v803 = sub_7FF61F579240((__int64)v801, v802, v781);
        v804 = v803 != v802;
        v805 = v803 - (_QWORD)v801;
        if ( v805 != -2 && v804 )
        {
          sub_7FF61F24E070((__int64)&v1694, &v1747, 0i64, v805 >> 1);
          *(__m256i *)v1739 = v1694;
          v1739[32] = 1;
          if ( v1747.m256i_i64[3] >= 8ui64 )
          {
            v817 = v1747.m256i_i64[0];
            v818 = 2 * v1747.m256i_i64[3] + 2;
            if ( v818 >= 0x1000 )
            {
              v816 = *(_QWORD *)(v1747.m256i_i64[0] - 8);
              if ( (unsigned __int64)(v1747.m256i_i64[0] - 8 - v816) >= 0x20 )
                sub_7FF61F82D2D8();
              v818 = 2 * v1747.m256i_i64[3] + 41;
              v817 = *(_QWORD *)(v1747.m256i_i64[0] - 8);
            }
            sub_7FF61F55F4AC(v817, v818, v816);
          }
        }
        else
        {
LABEL_1307:
          *(__m256i *)v1739 = v1747;
          v1747.m256i_i64[3] = 7i64;
          v1739[32] = 1;
        }
      }
      v1722 = v1739[32];
      if ( v1739[32] == 1 )
      {
        v1721 = *(__m256i *)v1739;
        *(_WORD *)v1739 = 0;
        v806 = 7i64;
      }
      else
      {
        v1721.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
        v807 = *(_OWORD *)&v1739[8];
        *(_QWORD *)&v1739[8] = 0i64;
        *(_OWORD *)&v1721.m256i_u64[1] = v807;
        v1721.m256i_i64[3] = *(_QWORD *)&v1739[24];
        v806 = 0i64;
      }
      *(_QWORD *)&v1739[16] = 0i64;
      *(_QWORD *)&v1739[24] = v806;
      sub_7FF61F216950(v1739);
      v808 = v1722;
      if ( v1722 )
      {
        v1665 = v1721;
        v1721.m256i_i64[2] = 0i64;
        v1721.m256i_i64[3] = 7i64;
        v1721.m256i_i16[0] = 0;
        sub_7FF61F216950(&v1721);
        if ( v1640 == 1 )
        {
          v809 = (const __m128i *)&v1665;
          if ( v1665.m256i_i64[3] >= 8ui64 )
            v809 = (const __m128i *)v1665.m256i_i64[0];
          v810 = v1665.m256i_i64[2];
          if ( *((_QWORD *)&v1639 + 1) >= v1665.m256i_i64[2] )
          {
            v819 = &v1638;
            if ( *((_QWORD *)&v1639 + 1) >= 8ui64 )
              v819 = (__m128i *)v1638.m128i_i64[0];
            *(_QWORD *)&v1639 = v1665.m256i_i64[2];
            sub_7FF61F871010(v819, v809, 2 * v1665.m256i_i64[2]);
            v819->m128i_i16[v810] = 0;
          }
          else
          {
            sub_7FF61F226710(v1638.m128i_i64, v1665.m256i_u64[2], v683, (__int64)v809);
          }
        }
        else
        {
          v1639 = 0i64;
          v1638 = 0i64;
          v814 = (const __m128i *)&v1665;
          if ( v1665.m256i_i64[3] >= 8ui64 )
            v814 = (const __m128i *)v1665.m256i_i64[0];
          v815 = v1665.m256i_i64[2];
          if ( v1665.m256i_i64[2] >= 0x7FFFFFFFFFFFFFFFui64 )
            sub_7FF61F21EF20();
          if ( v1665.m256i_i64[2] > 7ui64 )
          {
            v820 = v1665.m256i_i64[2] | 7;
            if ( (v1665.m256i_i64[2] | 7ui64) > 0x7FFFFFFFFFFFFFFEi64 )
              goto LABEL_2541;
            v821 = 10i64;
            if ( v820 >= 0xB )
              v821 = v1665.m256i_i64[2] | 7;
            v822 = 2 * v821;
            if ( v820 < 0x7FF )
            {
              v824 = (__m128i *)sub_7FF61F55F470(v822 + 2);
            }
            else
            {
              if ( v820 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_2541:
                sub_7FF61F21EF40();
              v823 = sub_7FF61F55F470(v822 + 41);
              v824 = (__m128i *)((v823 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
              v824[-1].m128i_i64[1] = v823;
            }
            v1638.m128i_i64[0] = (__int64)v824;
            *(_QWORD *)&v1639 = v815;
            *((_QWORD *)&v1639 + 1) = v821;
            sub_7FF61F871010(v824, v814, 2 * v815 + 2);
          }
          else
          {
            *(_QWORD *)&v1639 = v1665.m256i_i64[2];
            *((_QWORD *)&v1639 + 1) = 7i64;
            v1638 = *v814;
          }
          v1640 = 1;
        }
        if ( v1665.m256i_i64[3] >= 8ui64 )
        {
          v825 = v1665.m256i_i64[0];
          v826 = 2 * v1665.m256i_i64[3] + 2;
          if ( v826 >= 0x1000 )
          {
            v683 = *(_QWORD *)(v1665.m256i_i64[0] - 8);
            if ( (unsigned __int64)(v1665.m256i_i64[0] - 8 - v683) >= 0x20 )
              sub_7FF61F82D2D8();
            v826 = 2 * v1665.m256i_i64[3] + 41;
            v825 = *(_QWORD *)(v1665.m256i_i64[0] - 8);
          }
          sub_7FF61F55F4AC(v825, v826, v683);
        }
        *(__m128i *)v1739 = v1638;
        *(_OWORD *)&v1739[16] = v1639;
        *(_QWORD *)&v1639 = 0i64;
        *((_QWORD *)&v1639 + 1) = 7i64;
        v1638.m128i_i16[0] = 0;
        if ( v1640 != 1 )
          goto LABEL_1354;
      }
      else
      {
        v811 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v811 + 8) = 1;
        *(_DWORD *)(v811 + 16) = 1780122670;
        *(_WORD *)(v811 + 20) = 272;
        *(_QWORD *)v811 = &unk_7FF61F98AA70;
        v1747.m256i_i8[8] = 32;
        v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AEF0;
        v1747.m256i_i8[16] = 1;
        v1747.m256i_i64[3] = v811;
        sub_7FF61F251370((__int64)v1739, (__int64)&v1721, (__int64)&v1747);
        v812 = *(_OWORD *)&v1739[8];
        v813 = *(_OWORD *)&v1739[24];
        memset(&v1739[8], 0, 32);
        *(_OWORD *)&v1620[8] = v812;
        *(_OWORD *)&v1620[24] = v813;
        *(_QWORD *)v1620 = &unk_7FF61F98AF00;
        v1623 = 0;
        *(_QWORD *)v1739 = &unk_7FF61F98AA68;
        v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AEF0;
        if ( v1747.m256i_i64[3] )
          (**(void (__fastcall ***)(__int64, __int64))v1747.m256i_i64[3])(v1747.m256i_i64[3], 1i64);
        sub_7FF61F216950(&v1721);
        if ( v1640 != 1 )
          goto LABEL_1354;
      }
      if ( *((_QWORD *)&v1639 + 1) >= 8ui64 )
      {
        v827 = v1638.m128i_i64[0];
        v828 = 2i64 * *((_QWORD *)&v1639 + 1) + 2;
        if ( v828 >= 0x1000 )
        {
          v683 = *(_QWORD *)(v1638.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v1638.m128i_i64[0] - 8 - v683) >= 0x20 )
            sub_7FF61F82D2D8();
          v828 = 2i64 * *((_QWORD *)&v1639 + 1) + 41;
          v827 = *(_QWORD *)(v1638.m128i_i64[0] - 8);
        }
        sub_7FF61F55F4AC(v827, v828, v683);
      }
LABEL_1354:
      v748 = 1;
      if ( v808 )
      {
        v829 = *(_QWORD *)&v1739[24];
        v830 = v1739;
        if ( *(_QWORD *)&v1739[24] >= 8ui64 )
          v830 = *(_BYTE **)v1739;
        v831 = -1;
        if ( *(_QWORD *)&v1739[16] )
        {
          v832 = 2i64 * *(_QWORD *)&v1739[16];
          v833 = 0i64;
          do
          {
            *(_WORD *)&v830[v833] = sub_7FF61F842EE4(*(unsigned __int16 *)&v830[v833]);
            v833 += 2i64;
          }
          while ( v832 != v833 );
          v829 = *(_QWORD *)&v1739[24];
          if ( *(_QWORD *)&v1739[16] )
          {
            v682 = v1739;
            if ( *(_QWORD *)&v1739[24] >= 8ui64 )
              v682 = *(_BYTE **)v1739;
            v831 = -1;
            v834 = 0i64;
            do
            {
              v835 = *(unsigned __int16 *)&v682[2 * v834];
              v836 = dword_7FF61F992E40[(unsigned __int8)(v835 ^ v831)] ^ (v831 >> 8) ^ 0xFEA1C0DE;
              v683 = v835 >> 8;
              v831 = dword_7FF61F992E40[(unsigned int)v683 ^ (unsigned __int8)v836] ^ (v836 >> 8) ^ 0xFEA1C0DE;
              ++v834;
            }
            while ( *(_QWORD *)&v1739[16] != v834 );
          }
        }
        v748 = 0;
        if ( v831 == v601 )
        {
          *(_OWORD *)v1620 = 0i64;
          if ( *(_QWORD *)&v1724[8] )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1724[8] + 8i64));
            v837 = *(_QWORD *)&v1724[8];
            v829 = *(_QWORD *)&v1739[24];
          }
          else
          {
            v837 = 0i64;
          }
          *(_QWORD *)v1620 = *(_QWORD *)v1724;
          *(_QWORD *)&v1620[8] = v837;
          sub_7FF61F871010((__m128i *)&v1620[16], (const __m128i *)&v1724[16], 0xA8ui64);
          v1623 = 1;
          v748 = 1;
        }
        if ( v829 >= 8 )
        {
          v838 = *(_QWORD *)v1739;
          v839 = 2 * v829 + 2;
          if ( v839 >= 0x1000 )
          {
            if ( (unsigned __int64)(*(_QWORD *)v1739 - 8i64 - *(_QWORD *)(*(_QWORD *)v1739 - 8i64)) >= 0x20 )
              sub_7FF61F82D2D8();
            v839 = 2 * v829 + 41;
            v838 = *(_QWORD *)(*(_QWORD *)v1739 - 8i64);
          }
          sub_7FF61F55F4AC(v838, v839, v683);
        }
      }
LABEL_1375:
      if ( v1664.m256i_i64[3] >= 8ui64 )
      {
        v840 = v1664.m256i_i64[0];
        v841 = 2 * v1664.m256i_i64[3] + 2;
        if ( v841 >= 0x1000 )
        {
          v683 = *(_QWORD *)(v1664.m256i_i64[0] - 8);
          if ( (unsigned __int64)(v1664.m256i_i64[0] - 8 - v683) >= 0x20 )
            sub_7FF61F82D2D8();
          v841 = 2 * v1664.m256i_i64[3] + 41;
          v840 = *(_QWORD *)(v1664.m256i_i64[0] - 8);
        }
        sub_7FF61F55F4AC(v840, v841, v683);
      }
      if ( v748 )
      {
        v689 = 0;
        goto LABEL_1403;
      }
      if ( v1733 == 1 )
      {
        *(_QWORD *)&v1724[16] = v1725;
        sub_7FF61F2A9340((__int64)v1724, (__int64)&v1694, v1725 - 16, (__int64)v1739, 152i64);
        v842 = v1695;
        LOBYTE(v1748) = v1695;
        if ( v1695 )
        {
          v844 = *(_QWORD *)&v1739[8];
          v843 = *(_QWORD *)v1739;
          v845 = *(_QWORD *)&v1739[24];
          v846 = *(_QWORD *)&v1739[16];
          v1753 = v1744;
          v1752 = v1743;
          v1751 = v1742;
          v1750 = v1741;
          v1749 = v1740;
          v1748 = *(_OWORD *)&v1739[64];
          v1747 = *(__m256i *)&v1739[32];
          v847 = 1;
          v848 = *(_QWORD *)&v1739[8];
          v849 = *(_QWORD *)&v1739[24];
          v683 = *(_QWORD *)&v1739[16];
        }
        else
        {
          v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
          v850 = v1694.m256i_i64[3];
          v851 = (__int64 *)v1694.m256i_i64[2];
          v1747.m256i_i64[1] = v1694.m256i_i64[1];
          *(_OWORD *)&v1747.m256i_u64[2] = *(_OWORD *)&v1694.m256i_u64[2];
          v852 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v852 + 8) = 1;
          *(_DWORD *)(v852 + 16) = -1961207637;
          *(_WORD *)(v852 + 20) = 173;
          *(_QWORD *)v852 = &unk_7FF61F98AA70;
          v1694.m256i_i64[0] = v852;
          if ( v851 == (__int64 *)v850 )
          {
            sub_7FF61F225570(&v1747.m256i_u64[1], (unsigned __int64)v851, (unsigned __int64)&v1694);
          }
          else
          {
            v1694.m256i_i64[0] = 0i64;
            *v851 = v852;
            v1747.m256i_i64[2] += 8i64;
          }
          if ( v1694.m256i_i64[0] )
            (**(void (__fastcall ***)(__int64, __int64))v1694.m256i_i64[0])(v1694.m256i_i64[0], 1i64);
          v845 = v1747.m256i_i64[3];
          v846 = v1747.m256i_i64[2];
          v844 = v1747.m256i_i64[1];
          v847 = 0;
          v843 = v1614;
          v848 = v1615;
          v683 = v1616;
          v849 = v1617;
        }
        v1614 = v843;
        *(_QWORD *)&v1724[24] = v843;
        v1615 = v848;
        *(_QWORD *)&v1724[32] = v848;
        v1616 = v683;
        *(_QWORD *)&v1725 = v683;
        v1617 = v849;
        *((_QWORD *)&v1725 + 1) = v849;
        v1732 = v1753;
        v1731 = v1752;
        v1730 = v1751;
        v1729 = v1750;
        v1728 = v1749;
        v1727 = v1748;
        v1726 = v1747;
        v1733 = v847;
        LODWORD(v682) = *(_DWORD *)&v1739[3];
        *(_DWORD *)&v1734[3] = *(_DWORD *)&v1739[3];
        *(_DWORD *)v1734 = *(_DWORD *)v1739;
        if ( !((v844 == 0) | (unsigned __int8)v842) )
        {
          if ( v844 != v846 )
          {
            v853 = (_QWORD *)v844;
            do
            {
              if ( *v853 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v853)(*v853, 1i64);
              ++v853;
            }
            while ( v853 != (_QWORD *)v846 );
          }
          v854 = v845 - v844;
          if ( v854 >= 0x1000 )
          {
            if ( (unsigned __int64)(v844 - 8 - *(_QWORD *)(v844 - 8)) >= 0x20 )
              sub_7FF61F82D2D8();
            v854 += 39i64;
            v844 = *(_QWORD *)(v844 - 8);
          }
          sub_7FF61F55F4AC(v844, v854, v683);
        }
      }
    }
    v689 = 1;
LABEL_1403:
    v855 = (volatile signed __int32 *)v1702.m256i_i64[1];
    if ( v1702.m256i_i64[1] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v1702.m256i_i64[1] + 8)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v855)(v855);
        if ( !_InterlockedDecrement(v855 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v855 + 8i64))(v855);
      }
    }
    v856 = *(volatile signed __int32 **)&v1724[8];
    if ( *(_QWORD *)&v1724[8] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1724[8] + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v856)(v856);
        if ( !_InterlockedDecrement(v856 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v856 + 8i64))(v856);
      }
    }
    v857 = (volatile signed __int32 *)*((_QWORD *)&v1716 + 1);
    if ( *((_QWORD *)&v1716 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1716 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v857)(v857);
        if ( !_InterlockedDecrement(v857 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v857 + 8i64))(v857);
      }
    }
    v858 = *(volatile signed __int32 **)&v1710[8];
    if ( *(_QWORD *)&v1710[8] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1710[8] + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v858)(v858);
        if ( !_InterlockedDecrement(v858 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v858 + 8i64))(v858);
      }
    }
    if ( v689 )
    {
      v859 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v859 + 8) = 32;
      *(_DWORD *)(v859 + 16) = 1780122670;
      *(_WORD *)(v859 + 20) = 280;
      *(_QWORD *)v859 = &unk_7FF61F98AEE0;
      v1710[8] = 32;
      *(_QWORD *)v1710 = &unk_7FF61F98AEF0;
      v1710[16] = 0;
      *(_QWORD *)&v1710[24] = v859;
      sub_7FF61F24DD60((__int64)v1724, (__int64)v1710);
      v860 = *(_OWORD *)&v1724[8];
      v861 = *(_OWORD *)&v1724[24];
      memset(&v1724[8], 0, 32);
      *(_OWORD *)&v1620[8] = v860;
      *(_OWORD *)&v1620[24] = v861;
      *(_QWORD *)v1620 = &unk_7FF61F98AF00;
      v1623 = 0;
      *(_QWORD *)v1724 = &unk_7FF61F98AA68;
      *(_QWORD *)v1710 = &unk_7FF61F98AEF0;
      if ( *(_QWORD *)&v1710[24] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v1710[24])(*(_QWORD *)&v1710[24], 1i64);
    }
    if ( *((_QWORD *)&v1701 + 1) >= 8ui64 )
    {
      v862 = v1700.m128i_i64[0];
      v863 = 2i64 * *((_QWORD *)&v1701 + 1) + 2;
      if ( v863 >= 0x1000 )
      {
        v683 = *(_QWORD *)(v1700.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v1700.m128i_i64[0] - 8 - v683) >= 0x20 )
          sub_7FF61F82D2D8();
        v863 = 2i64 * *((_QWORD *)&v1701 + 1) + 41;
        v862 = *(_QWORD *)(v1700.m128i_i64[0] - 8);
      }
      sub_7FF61F55F4AC(v862, v863, v683);
    }
    if ( !v1623 )
    {
      v865 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v865 + 8) = 32;
      *(_DWORD *)(v865 + 16) = 1780122670;
      *(_WORD *)(v865 + 20) = 377;
      *(_QWORD *)v865 = &unk_7FF61F98AEE0;
      v1710[8] = 32;
      *(_QWORD *)v1710 = &unk_7FF61F98AEF0;
      v1710[16] = 0;
      *(_QWORD *)&v1710[24] = v865;
      sub_7FF61F24DD60((__int64)v1724, (__int64)v1710);
      v868 = *(_OWORD *)&v1724[8];
      v869 = *(_OWORD *)&v1724[24];
      memset(&v1724[8], 0, 32);
      v870 = v1709;
      *(_OWORD *)(v1709 + 8) = v868;
      *(_OWORD *)(v870 + 24) = v869;
      *(_QWORD *)v870 = &unk_7FF61F98AF00;
      *(_BYTE *)(v870 + 40) = 0;
      *(_QWORD *)v1724 = &unk_7FF61F98AA68;
      *(_QWORD *)v1710 = &unk_7FF61F98AEF0;
      if ( *(_QWORD *)&v1710[24] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v1710[24])(*(_QWORD *)&v1710[24], 1i64);
      v575 = 1;
      goto LABEL_1492;
    }
    if ( v1622 )
      v864 = v1621;
    else
      v864 = 0i64;
    Exens_ModInspector_CacheRemotePeImageHeader((__int64)v1724, v864, v1620);
    if ( *(_QWORD *)v1724
      && **(_WORD **)v1724 == 23117
      && (v871 = *(int *)(*(_QWORD *)v1724 + 60i64), *(_DWORD *)(*(_QWORD *)v1724 + v871) == 17744)
      && ((v872 = *(unsigned __int16 *)(*(_QWORD *)v1724 + v871 + 24), v872 == 523) || v872 == 267) )
    {
      *(_OWORD *)v1739 = *(_OWORD *)v1724;
      *(_OWORD *)&v1739[16] = *(_OWORD *)&v1724[16];
      *(_QWORD *)&v1739[32] = *(_QWORD *)&v1724[32];
      *(_OWORD *)&v1724[24] = 0i64;
      *(_OWORD *)&v1739[40] = v1725;
      v1725 = 0i64;
      *(_OWORD *)&v1739[56] = *(_OWORD *)v1726.m256i_i8;
      *(_OWORD *)v1726.m256i_i8 = 0i64;
      v1739[72] = 1;
    }
    else
    {
      v1739[72] = 0;
      v873 = (volatile signed __int32 *)v1726.m256i_i64[1];
      if ( v1726.m256i_i64[1] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v1726.m256i_i64[1] + 8)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v873)(v873);
          if ( !_InterlockedDecrement(v873 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v873 + 8i64))(v873);
        }
      }
    }
    v874 = (volatile signed __int32 *)*((_QWORD *)&v1725 + 1);
    if ( *((_QWORD *)&v1725 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1725 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v874)(v874);
        if ( !_InterlockedDecrement(v874 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v874 + 8i64))(v874);
      }
    }
    v875 = *(volatile signed __int32 **)&v1724[32];
    if ( *(_QWORD *)&v1724[32] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1724[32] + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v875)(v875);
        if ( !_InterlockedDecrement(v875 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v875 + 8i64))(v875);
      }
    }
    if ( !v1739[72] )
    {
      v905 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v905 + 8) = 1;
      *(_DWORD *)(v905 + 16) = 1780122670;
      *(_WORD *)(v905 + 20) = 400;
      *(_QWORD *)v905 = &unk_7FF61F98AA70;
      v1710[8] = 32;
      *(_QWORD *)v1710 = &unk_7FF61F98AEF0;
      v1710[16] = 1;
      *(_QWORD *)&v1710[24] = v905;
      sub_7FF61F24DD60((__int64)v1724, (__int64)v1710);
      goto LABEL_1476;
    }
    v876 = v1647;
    v877 = sub_7FF61F871C40(v1647);
    if ( v877 < 2
      || (v878 = v876 + v877,
          v879 = sub_7FF61F57AB80(),
          v880 = v879 != v878,
          LOBYTE(v879) = v879 - v876 != -1,
          v876 = v1647,
          ((unsigned __int8)v879 & v880) == 0) )
    {
      v924 = sub_7FF61F871C40(v876);
      if ( v924
        && (v925 = v924,
            v926 = v876 + v924,
            v927 = sub_7FF61F578CC0(),
            v928 = v927 == v926,
            v929 = v927 - v876,
            !v928 && v929 != -1i64) )
      {
        if ( v925 <= v929 )
          sub_7FF61F251490();
        v930 = (char *)(v929 + v876 + 1);
      }
      else
      {
        v930 = 0i64;
      }
      v931 = *(_QWORD *)v1739 + *(int *)(*(_QWORD *)v1739 + 60i64);
      v932 = 16 * (unsigned int)(*(_WORD *)(v931 + 24) != 267);
      v933 = *(unsigned int *)(v932 + v931 + 120);
      if ( !*(_DWORD *)(v932 + v931 + 120) )
        goto LABEL_2127;
      v934 = (_DWORD *)(v932 + v931 + 120);
      v935 = *(unsigned int *)(v932 + v931 + 124);
      if ( !*(_DWORD *)(v932 + v931 + 124) )
        goto LABEL_2127;
      if ( !*(_QWORD *)&v1739[40] )
        goto LABEL_2127;
      v936 = **(_QWORD **)&v1739[40];
      v937 = (__int64)(*(_QWORD *)(*(_QWORD *)&v1739[40] + 8i64) - **(_QWORD **)&v1739[40]) >> 4;
      if ( (__int64)v937 <= 0 )
        goto LABEL_2127;
      v1764 = v930;
      v938 = v936;
      do
      {
        v939 = v938;
        v940 = 16 * (v937 >> 1);
        v941 = v937 + ~(v937 >> 1);
        v506 = *(_QWORD *)(v938 + v940) <= v933;
        v938 += v940 + 16;
        if ( !v506 )
        {
          v938 = v939;
          v941 = v937 >> 1;
        }
        v937 = v941;
      }
      while ( v941 > 0 );
      if ( v938 == v936 )
        goto LABEL_2127;
      v942 = *(_QWORD *)(v938 - 16) + *(_QWORD *)(v938 - 8);
      v943 = v935 + v933;
      v944 = v935 + v933 - v942;
      if ( v935 + v933 > v942 )
      {
        v945 = v938 - 16;
        if ( v942 < v933 )
        {
          if ( v943 <= *(_QWORD *)&v1739[16] )
          {
            sub_7FF61F2A9340(
              (__int64)&v1739[56],
              (__int64)v1710,
              v933 + *(_QWORD *)&v1739[8],
              v933 + *(_QWORD *)v1739,
              v935);
            v946 = v1710[32];
            sub_7FF61F225330((__int64)v1710, v947, v948);
            if ( v946 == 1 )
            {
              v1702.m256i_i64[0] = v933;
              v1702.m256i_i64[1] = v935;
              v1702.m256i_i8[16] = 1;
              sub_7FF61F3D4220(*(__int64 *)&v1739[40], v1710, (_OWORD *)(v938 - 16), &v1702);
              v945 = *(_QWORD *)v1710;
              goto LABEL_1573;
            }
          }
          goto LABEL_2127;
        }
        if ( v943 > *(_QWORD *)&v1739[16] )
          goto LABEL_2127;
        sub_7FF61F2A9340(
          (__int64)&v1739[56],
          (__int64)v1710,
          v942 + *(_QWORD *)&v1739[8],
          v942 + *(_QWORD *)v1739,
          v935 + v933 - v942);
        v969 = v1710[32];
        sub_7FF61F225330((__int64)v1710, v970, v971);
        if ( v969 != 1 )
          goto LABEL_2127;
        *(_QWORD *)(v938 - 8) += v944;
LABEL_1573:
        v972 = (__m128i *)(v945 + 16);
        v973 = *(const __m128i **)(*(_QWORD *)&v1739[40] + 8i64);
        if ( (const __m128i *)(v945 + 16) != v973 )
        {
          v974 = *(_QWORD *)(v945 + 8);
          v1762 = *(__m128i **)v945;
          v975 = &v1762->m128i_i8[v974];
          v976 = *(_QWORD *)(v945 + 16);
          if ( (unsigned __int64)v975 >= v976 )
          {
            v977 = -16i64;
            v978 = (const __m128i *)(v945 + 32);
            v979 = v945 + 32;
            v980 = v975;
            do
            {
              v981 = v977;
              v982 = v979;
              v983 = v978;
              if ( v976 + *(_QWORD *)(v945 + 24) > (unsigned __int64)v980 )
                v980 = (__int8 *)(v976 + *(_QWORD *)(v945 + 24));
              if ( v978 == v973 )
                goto LABEL_1581;
              v977 -= 16i64;
              v979 += 16i64;
              ++v978;
            }
            while ( (unsigned __int64)v980 >= v976 );
            if ( (unsigned __int64)v975 >= v976 )
            {
LABEL_1581:
              *(_QWORD *)(v945 + 8) = v980 - (__int8 *)v1762;
              v984 = *(_QWORD *)&v1739[40];
              v985 = *(_QWORD *)(*(_QWORD *)&v1739[40] + 8i64);
              sub_7FF61F871010(v972, v983, v985 - v982);
              *(_QWORD *)(v984 + 8) = v985 + v981;
            }
          }
        }
      }
      v986 = (unsigned int)*v934;
      if ( *v934 )
      {
        if ( *(_QWORD *)&v1739[40] )
        {
          v987 = (__int64)(*(_QWORD *)(*(_QWORD *)&v1739[40] + 8i64) - **(_QWORD **)&v1739[40]) >> 4;
          if ( (__int64)v987 > 0 )
          {
            v988 = *(_QWORD *)v1739;
            v989 = **(_QWORD **)&v1739[40];
            do
            {
              v990 = v989;
              v991 = 16 * (v987 >> 1);
              v992 = v987 + ~(v987 >> 1);
              v506 = *(_QWORD *)(v989 + v991) <= v986;
              v989 += v991 + 16;
              if ( !v506 )
              {
                v989 = v990;
                v992 = v987 >> 1;
              }
              v987 = v992;
            }
            while ( v992 > 0 );
            if ( v989 != **(_QWORD **)&v1739[40] )
            {
              v993 = *(_QWORD *)(v989 - 16) + *(_QWORD *)(v989 - 8);
              v994 = v986 + 40;
              v995 = v986 + 40 - v993;
              if ( v986 + 40 > v993 )
              {
                v996 = v989 - 16;
                if ( v993 >= v986 )
                {
                  if ( v994 > *(_QWORD *)&v1739[16] )
                    goto LABEL_2127;
                  sub_7FF61F2A9340(
                    (__int64)&v1739[56],
                    (__int64)v1710,
                    v993 + *(_QWORD *)&v1739[8],
                    *(_QWORD *)v1739 + v993,
                    v995);
                  v1003 = v1710[32];
                  sub_7FF61F225330((__int64)v1710, v1004, v1005);
                  if ( v1003 != 1 )
                    goto LABEL_2127;
                  *(_QWORD *)(v989 - 8) += v995;
                }
                else
                {
                  if ( v994 > *(_QWORD *)&v1739[16] )
                    goto LABEL_2127;
                  sub_7FF61F2A9340(
                    (__int64)&v1739[56],
                    (__int64)v1710,
                    v986 + *(_QWORD *)&v1739[8],
                    *(_QWORD *)v1739 + v986,
                    40i64);
                  v997 = v1710[32];
                  sub_7FF61F225330((__int64)v1710, v998, v999);
                  if ( v997 != 1 )
                    goto LABEL_2127;
                  v1702.m256i_i64[0] = v986;
                  v1702.m256i_i64[1] = 40i64;
                  v1702.m256i_i8[16] = 1;
                  sub_7FF61F3D4220(*(__int64 *)&v1739[40], v1710, (_OWORD *)(v989 - 16), &v1702);
                  v996 = *(_QWORD *)v1710;
                }
                v1006 = *(const __m128i **)(*(_QWORD *)&v1739[40] + 8i64);
                v1762 = (__m128i *)(v996 + 16);
                if ( (const __m128i *)(v996 + 16) != v1006 )
                {
                  v1007 = *(_QWORD *)(v996 + 8);
                  v1759 = *(__m128i **)v996;
                  v1008 = *(_QWORD *)(v996 + 16);
                  v1761 = (__m128i *)((char *)v1759 + v1007);
                  if ( (unsigned __int64)v1759->m128i_u64 + v1007 >= v1008 )
                  {
                    v1009 = -16i64;
                    v1010 = (const __m128i *)(v996 + 32);
                    v1011 = v996 + 32;
                    v1012 = v1761;
                    do
                    {
                      v1013 = v1009;
                      v1014 = v1011;
                      v1015 = v1010;
                      if ( v1008 + *(_QWORD *)(v996 + 24) > (unsigned __int64)v1012 )
                        v1012 = (__m128i *)(v1008 + *(_QWORD *)(v996 + 24));
                      if ( v1010 == v1006 )
                        goto LABEL_1621;
                      v1009 -= 16i64;
                      v1011 += 16i64;
                      ++v1010;
                    }
                    while ( (unsigned __int64)v1012 >= v1008 );
                    if ( (unsigned __int64)v1761 >= v1008 )
                    {
LABEL_1621:
                      *(_QWORD *)(v996 + 8) = (char *)v1012 - (char *)v1759;
                      v1016 = *(_QWORD *)&v1739[40];
                      v1017 = *(_QWORD *)(*(_QWORD *)&v1739[40] + 8i64);
                      sub_7FF61F871010(v1762, v1015, v1017 - v1014);
                      *(_QWORD *)(v1016 + 8) = v1017 + v1013;
                    }
                  }
                }
              }
              if ( *(_DWORD *)(v988 + v986 + 24) )
              {
                v1018 = *(unsigned int *)(v988 + v986 + 32);
                if ( *(_DWORD *)(v988 + v986 + 32) )
                {
                  if ( *(_QWORD *)&v1739[40] )
                  {
                    v1019 = **(_QWORD **)&v1739[40];
                    v1020 = (__int64)(*(_QWORD *)(*(_QWORD *)&v1739[40] + 8i64) - **(_QWORD **)&v1739[40]) >> 4;
                    if ( (__int64)v1020 > 0 )
                    {
                      v1759 = (__m128i *)(*(_QWORD *)v1739 + v1018);
                      v1021 = v1019;
                      do
                      {
                        v1022 = v1021;
                        v1023 = 16 * (v1020 >> 1);
                        v1024 = v1020 + ~(v1020 >> 1);
                        v506 = *(_QWORD *)(v1021 + v1023) <= v1018;
                        v1021 += v1023 + 16;
                        if ( !v506 )
                        {
                          v1021 = v1022;
                          v1024 = v1020 >> 1;
                        }
                        v1020 = v1024;
                      }
                      while ( v1024 > 0 );
                      if ( v1021 != v1019 )
                      {
                        v1025 = *(_QWORD *)(v1021 - 16) + *(_QWORD *)(v1021 - 8);
                        v1026 = v1018 + 4;
                        v1027 = v1018 + 4 - v1025;
                        if ( v1018 + 4 > v1025 )
                        {
                          v1762 = (__m128i *)(v1021 - 16);
                          if ( v1025 >= v1018 )
                          {
                            if ( v1026 > *(_QWORD *)&v1739[16] )
                              goto LABEL_2127;
                            sub_7FF61F2A9340(
                              (__int64)&v1739[56],
                              (__int64)v1710,
                              v1025 + *(_QWORD *)&v1739[8],
                              v1025 + *(_QWORD *)v1739,
                              v1018 + 4 - v1025);
                            v1269 = v1710[32];
                            sub_7FF61F225330((__int64)v1710, v1270, v1271);
                            if ( v1269 != 1 )
                              goto LABEL_2127;
                            *(_QWORD *)(v1021 - 8) += v1027;
                          }
                          else
                          {
                            if ( v1026 > *(_QWORD *)&v1739[16] )
                              goto LABEL_2127;
                            sub_7FF61F2A9340(
                              (__int64)&v1739[56],
                              (__int64)v1710,
                              v1018 + *(_QWORD *)&v1739[8],
                              (__int64)v1759,
                              4i64);
                            v1028 = v1710[32];
                            sub_7FF61F225330((__int64)v1710, v1029, v1030);
                            if ( v1028 != 1 )
                              goto LABEL_2127;
                            v1702.m256i_i64[0] = v1018;
                            v1702.m256i_i64[1] = 4i64;
                            v1702.m256i_i8[16] = 1;
                            sub_7FF61F3D4220(*(__int64 *)&v1739[40], v1710, v1762, &v1702);
                            v1762 = *(__m128i **)v1710;
                          }
                          v1272 = *(__m128i **)(*(_QWORD *)&v1739[40] + 8i64);
                          v1761 = v1762 + 1;
                          if ( &v1762[1] != v1272 )
                          {
                            v1273 = v1762->m128i_i64[1];
                            v1688 = v1762->m128i_i64[0];
                            v1274 = v1688 + v1273;
                            v1275 = v1762[1].m128i_u64[0];
                            if ( v1274 >= v1275 )
                            {
                              v1276 = -16i64;
                              v1277 = v1762 + 2;
                              v1278 = v1762 + 2;
                              v1279 = v1274;
                              do
                              {
                                v1280 = v1276;
                                v1281 = v1278;
                                v1282 = v1277;
                                if ( v1275 + v1762[1].m128i_i64[1] > v1279 )
                                  v1279 = v1275 + v1762[1].m128i_i64[1];
                                if ( v1277 == v1272 )
                                  goto LABEL_2094;
                                v1276 -= 16i64;
                                ++v1278;
                                ++v1277;
                              }
                              while ( v1279 >= v1275 );
                              if ( v1274 >= v1275 )
                              {
LABEL_2094:
                                v1762->m128i_i64[1] = v1279 - v1688;
                                v1283 = *(_QWORD *)&v1739[40];
                                v1284 = *(_QWORD *)(*(_QWORD *)&v1739[40] + 8i64);
                                sub_7FF61F871010(v1761, v1282, v1284 - (_QWORD)v1281);
                                *(_QWORD *)(v1283 + 8) = v1284 + v1280;
                              }
                            }
                          }
                        }
                        v1285 = *(_DWORD *)(v988 + v986 + 24) - 1;
                        LODWORD(v1762) = 0;
                        while ( 1 )
                        {
                          LODWORD(v1688) = v1285;
                          if ( v1285 < (unsigned int)v1762 )
                            break;
                          v1286 = (unsigned int)v1762 + ((v1285 - (unsigned int)v1762) >> 1);
                          v1287 = v1759->m128i_u32[v1286];
                          if ( !v1759->m128i_i32[v1286] )
                            break;
                          if ( !*(_QWORD *)&v1739[40] )
                            break;
                          v1288 = **(_QWORD **)&v1739[40];
                          v1289 = (__int64)(*(_QWORD *)(*(_QWORD *)&v1739[40] + 8i64) - **(_QWORD **)&v1739[40]) >> 4;
                          if ( (__int64)v1289 <= 0 )
                            break;
                          v1761 = (__m128i *)(*(_QWORD *)v1739 + v1287);
                          v1290 = v1288;
                          do
                          {
                            v1291 = v1290;
                            v1292 = 16 * (v1289 >> 1);
                            v1293 = v1289 + ~(v1289 >> 1);
                            v506 = *(_QWORD *)(v1290 + v1292) <= v1287;
                            v1290 += v1292 + 16;
                            if ( !v506 )
                            {
                              v1290 = v1291;
                              v1293 = v1289 >> 1;
                            }
                            v1289 = v1293;
                          }
                          while ( v1293 > 0 );
                          if ( v1290 == v1288 )
                            break;
                          v1294 = (__m128i *)(v1290 - 16);
                          v1295 = *(_QWORD *)(v1290 - 16) + *(_QWORD *)(v1290 - 8);
                          if ( v1295 <= v1287 )
                          {
                            if ( v1295 >= v1287 )
                            {
                              if ( *(_QWORD *)&v1739[16] <= v1287 )
                                break;
                              v1299 = v1287 + 1 - v1295;
                              sub_7FF61F2A9340(
                                (__int64)&v1739[56],
                                (__int64)v1710,
                                v1295 + *(_QWORD *)&v1739[8],
                                v1295 + *(_QWORD *)v1739,
                                v1299);
                              v1300 = v1710[32];
                              sub_7FF61F225330((__int64)v1710, v1301, v1302);
                              if ( v1300 != 1 )
                                break;
                              *(_QWORD *)(v1290 - 8) += v1299;
                            }
                            else
                            {
                              if ( *(_QWORD *)&v1739[16] <= v1287 )
                                break;
                              sub_7FF61F2A9340(
                                (__int64)&v1739[56],
                                (__int64)v1710,
                                v1287 + *(_QWORD *)&v1739[8],
                                (__int64)v1761,
                                1i64);
                              v1296 = v1710[32];
                              sub_7FF61F225330((__int64)v1710, v1297, v1298);
                              if ( v1296 != 1 )
                                break;
                              v1702.m256i_i64[0] = v1287;
                              v1702.m256i_i64[1] = 1i64;
                              v1702.m256i_i8[16] = 1;
                              sub_7FF61F3D4220(*(__int64 *)&v1739[40], v1710, (_OWORD *)(v1290 - 16), &v1702);
                              v1294 = *(__m128i **)v1710;
                            }
                            v1303 = *(__m128i **)(*(_QWORD *)&v1739[40] + 8i64);
                            v1618 = v1294 + 1;
                            if ( &v1294[1] != v1303 )
                            {
                              v1304 = v1294;
                              v1305 = v1294->m128i_i64[1];
                              v1619 = v1294->m128i_i64[0];
                              v1306 = v1619 + v1305;
                              v1307 = v1294[1].m128i_u64[0];
                              if ( v1306 >= v1307 )
                              {
                                v1308 = v1307 + v1294[1].m128i_i64[1];
                                v1309 = -16i64;
                                v1310 = v1294 + 2;
                                v1311 = v1294 + 2;
                                v1312 = v1306;
                                do
                                {
                                  v1313 = v1309;
                                  v1314 = v1311;
                                  v1315 = v1310;
                                  if ( v1308 > v1312 )
                                    v1312 = v1308;
                                  if ( v1310 == v1303 )
                                    goto LABEL_2121;
                                  v1309 -= 16i64;
                                  ++v1311;
                                  ++v1310;
                                }
                                while ( v1312 >= v1307 );
                                if ( v1306 >= v1307 )
                                {
LABEL_2121:
                                  v1304->m128i_i64[1] = v1312 - v1619;
                                  v1316 = *(_QWORD *)&v1739[40];
                                  v1317 = *(_QWORD *)(*(_QWORD *)&v1739[40] + 8i64);
                                  sub_7FF61F871010(v1618, v1315, v1317 - (_QWORD)v1314);
                                  *(_QWORD *)(v1316 + 8) = v1317 + v1313;
                                }
                              }
                            }
                          }
                          v1318 = sub_7FF61F871A50((unsigned __int8 *)v1761, (__int64)v1764);
                          if ( !v1318 )
                          {
                            *(_OWORD *)v1747.m256i_i8 = *(_OWORD *)v1739;
                            v1747.m256i_i64[2] = *(_QWORD *)&v1739[16];
                            if ( *(_QWORD *)&v1739[32] )
                            {
                              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1739[32] + 8i64));
                              v1323 = *(volatile signed __int32 **)&v1739[32];
                            }
                            else
                            {
                              v1323 = 0i64;
                            }
                            v1764 = *(char **)&v1739[24];
                            if ( *(_QWORD *)&v1739[48] )
                            {
                              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1739[48] + 8i64));
                              v1324 = *(volatile signed __int32 **)&v1739[48];
                            }
                            else
                            {
                              v1324 = 0i64;
                            }
                            v1325 = *(_QWORD *)&v1739[40];
                            if ( *(_QWORD *)&v1739[64] )
                            {
                              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1739[64] + 8i64));
                              v1326 = *(volatile signed __int32 **)&v1739[64];
                            }
                            else
                            {
                              v1326 = 0i64;
                            }
                            v1327 = *(_QWORD *)&v1739[56];
                            *(_OWORD *)v1710 = *(_OWORD *)v1747.m256i_i8;
                            *(_QWORD *)&v1710[16] = v1747.m256i_i64[2];
                            if ( v1323 )
                              _InterlockedIncrement(v1323 + 2);
                            if ( v1324 )
                              _InterlockedIncrement(v1324 + 2);
                            if ( v1326 )
                            {
                              _InterlockedIncrement(v1326 + 2);
                              if ( !_InterlockedDecrement(v1326 + 2) )
                              {
                                (**(void (__fastcall ***)(volatile signed __int32 *))v1326)(v1326);
                                if ( !_InterlockedDecrement(v1326 + 3) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1326 + 8i64))(v1326);
                              }
                            }
                            if ( v1324 )
                            {
                              if ( !_InterlockedDecrement(v1324 + 2) )
                              {
                                (**(void (__fastcall ***)(volatile signed __int32 *))v1324)(v1324);
                                if ( !_InterlockedDecrement(v1324 + 3) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1324 + 8i64))(v1324);
                              }
                            }
                            if ( v1323 )
                            {
                              if ( !_InterlockedDecrement(v1323 + 2) )
                              {
                                (**(void (__fastcall ***)(volatile signed __int32 *))v1323)(v1323);
                                if ( !_InterlockedDecrement(v1323 + 3) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1323 + 8i64))(v1323);
                              }
                            }
                            *(_QWORD *)&v1724[16] = *(_QWORD *)&v1710[16];
                            *(_OWORD *)v1724 = *(_OWORD *)v1710;
                            *(_QWORD *)&v1725 = v1325;
                            *((_QWORD *)&v1725 + 1) = v1324;
                            v1726.m256i_i64[0] = v1327;
                            v1726.m256i_i64[1] = (__int64)v1326;
                            v1726.m256i_i64[2] = (__int64)v934;
                            v1726.m256i_i8[24] = 0;
                            v866 = (__m128i *)&v1724[24];
                            v1726.m256i_i8[27] = v1702.m256i_i8[2];
                            *(__int16 *)((char *)&v1726.m256i_i16[12] + 1) = v1702.m256i_i16[0];
                            v1726.m256i_i32[7] = v1286;
                            LOBYTE(v1727) = 1;
                            v1328 = v1765;
                            *(_QWORD *)(v1765 + 16) = *(_QWORD *)&v1710[16];
                            *(_OWORD *)v1328 = *(_OWORD *)v1724;
                            *(_OWORD *)&v1724[24] = 0i64;
                            *(_QWORD *)(v1328 + 24) = v1764;
                            v1329 = *(volatile signed __int32 **)(v1328 + 32);
                            *(_QWORD *)(v1328 + 32) = v1323;
                            if ( v1329 )
                            {
                              if ( !_InterlockedDecrement(v1329 + 2) )
                              {
                                (**(void (__fastcall ***)(volatile signed __int32 *))v1329)(v1329);
                                if ( !_InterlockedDecrement(v1329 + 3) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1329 + 8i64))(v1329);
                              }
                            }
                            v1330 = v1725;
                            v1725 = 0i64;
                            v1331 = *(volatile signed __int32 **)(v1765 + 48);
                            *(_OWORD *)(v1765 + 40) = v1330;
                            if ( v1331 )
                            {
                              if ( !_InterlockedDecrement(v1331 + 2) )
                              {
                                (**(void (__fastcall ***)(volatile signed __int32 *))v1331)(v1331);
                                if ( !_InterlockedDecrement(v1331 + 3) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1331 + 8i64))(v1331);
                              }
                            }
                            v1332 = *(_OWORD *)v1726.m256i_i8;
                            *(_OWORD *)v1726.m256i_i8 = 0i64;
                            v1333 = *(volatile signed __int32 **)(v1765 + 64);
                            *(_OWORD *)(v1765 + 56) = v1332;
                            if ( v1333 )
                            {
                              if ( !_InterlockedDecrement(v1333 + 2) )
                              {
                                (**(void (__fastcall ***)(volatile signed __int32 *))v1333)(v1333);
                                if ( !_InterlockedDecrement(v1333 + 3) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1333 + 8i64))(v1333);
                              }
                            }
                            *(_OWORD *)v1686 = *(_OWORD *)&v1726.m256i_u64[2];
                            v575 = 2;
                            if ( (v1727 & 1) != 0 )
                            {
                              v1334 = (volatile signed __int32 *)v1726.m256i_i64[1];
                              if ( v1726.m256i_i64[1] )
                              {
                                if ( !_InterlockedDecrement((volatile signed __int32 *)(v1726.m256i_i64[1] + 8)) )
                                {
                                  (**(void (__fastcall ***)(volatile signed __int32 *))v1334)(v1334);
                                  if ( !_InterlockedDecrement(v1334 + 3) )
                                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1334 + 8i64))(v1334);
                                }
                              }
                              v1335 = (volatile signed __int32 *)*((_QWORD *)&v1725 + 1);
                              if ( *((_QWORD *)&v1725 + 1) )
                              {
                                if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1725 + 1) + 8i64)) )
                                {
                                  (**(void (__fastcall ***)(volatile signed __int32 *))v1335)(v1335);
                                  if ( !_InterlockedDecrement(v1335 + 3) )
                                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1335 + 8i64))(v1335);
                                }
                              }
                              v1336 = *(volatile signed __int32 **)&v1724[32];
                              if ( *(_QWORD *)&v1724[32] )
                              {
                                if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1724[32] + 8i64)) )
                                {
                                  (**(void (__fastcall ***)(volatile signed __int32 *))v1336)(v1336);
                                  if ( !_InterlockedDecrement(v1336 + 3) )
                                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1336 + 8i64))(v1336);
                                }
                              }
                            }
                            goto LABEL_1479;
                          }
                          if ( v1318 < 0 )
                          {
                            LODWORD(v1762) = v1286 + 1;
                            v1285 = v1688;
                          }
                          else
                          {
                            if ( !(_DWORD)v1286 )
                              break;
                            v1285 = v1286 - 1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_2127:
      LOBYTE(v1727) = 0;
      v1319 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v1319 + 8) = 1;
      *(_DWORD *)(v1319 + 16) = 1780122670;
      *(_WORD *)(v1319 + 20) = 407;
      *(_QWORD *)v1319 = &unk_7FF61F98AA70;
      v1702.m256i_i8[8] = 32;
      v1702.m256i_i64[0] = (__int64)&unk_7FF61F98AEF0;
      v1702.m256i_i8[16] = 1;
      v1702.m256i_i64[3] = v1319;
      sub_7FF61F24DD60((__int64)v1710, (__int64)&v1702);
      v1320 = *(_OWORD *)&v1710[8];
      v1321 = *(_OWORD *)&v1710[24];
      memset(&v1710[8], 0, 32);
      v1322 = v1709;
      *(_OWORD *)(v1709 + 8) = v1320;
      *(_OWORD *)(v1322 + 24) = v1321;
      *(_QWORD *)v1322 = &unk_7FF61F98AF00;
      *(_BYTE *)(v1322 + 40) = 0;
      *(_QWORD *)v1710 = &unk_7FF61F98AA68;
      v909 = (void (__fastcall ***)(_QWORD, __int64))v1702.m256i_i64[3];
      v1702.m256i_i64[0] = (__int64)&unk_7FF61F98AEF0;
      if ( v1702.m256i_i64[3] )
        goto LABEL_1477;
      goto LABEL_1478;
    }
    v881 = sub_7FF61F871C40(v1647);
    if ( !v881 )
      goto LABEL_2572;
    v882 = v881;
    v883 = v876 + v881;
    v884 = sub_7FF61F578CC0();
    if ( v884 == v883 )
      goto LABEL_2572;
    v885 = v884 - v876;
    if ( v885 == -1i64 )
      goto LABEL_2572;
    if ( v882 <= v885 )
      sub_7FF61F251490();
    v886 = v885 + 1;
    if ( v882 == v886 )
LABEL_2572:
      sub_7FF61F251490();
    LODWORD(v1762) = sub_7FF61F8416C0(v876 + v886 + 1, 0i64, 10i64);
    v887 = *(_QWORD *)v1739 + *(int *)(*(_QWORD *)v1739 + 60i64);
    v888 = 16 * (unsigned int)(*(_WORD *)(v887 + 24) != 267);
    v889 = *(unsigned int *)(v888 + v887 + 120);
    if ( !*(_DWORD *)(v888 + v887 + 120) )
    {
      v1712 = 0i64;
      v1711 = 0i64;
      *(_OWORD *)v1747.m256i_i8 = 0i64;
      memset(v1710, 0, sizeof(v1710));
      v949 = sub_7FF61F55F470(40i64);
      *(_QWORD *)(v949 + 8) = 0x100000001i64;
      *(_QWORD *)v949 = &unk_7FF61F992D70;
      *(_OWORD *)(v949 + 16) = 0i64;
      *(_QWORD *)(v949 + 32) = 0i64;
      *(_QWORD *)&v1711 = v949 + 16;
      *((_QWORD *)&v1711 + 1) = v949;
      v1712 = 0i64;
      memset(&v1747, 0, 24);
      _InterlockedIncrement((volatile signed __int32 *)(v949 + 8));
      v951 = (volatile signed __int32 *)*((_QWORD *)&v1711 + 1);
      v950 = v1711;
      if ( *((_QWORD *)&v1712 + 1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1712 + 1) + 8i64));
        v952 = (volatile signed __int32 *)*((_QWORD *)&v1712 + 1);
        v953 = v1712;
        if ( *((_QWORD *)&v1712 + 1) )
        {
          if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1712 + 1) + 8i64)) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v952)(v952);
            if ( !_InterlockedDecrement(v952 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v952 + 8i64))(v952);
          }
          v954 = 0;
LABEL_1553:
          v955 = (volatile signed __int32 *)*((_QWORD *)&v1711 + 1);
          if ( *((_QWORD *)&v1711 + 1) )
          {
            if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1711 + 1) + 8i64)) )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v955)(v955);
              if ( !_InterlockedDecrement(v955 + 3) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v955 + 8i64))(v955);
            }
          }
          v956 = *(volatile signed __int32 **)&v1710[32];
          if ( *(_QWORD *)&v1710[32] )
            goto LABEL_1659;
          goto LABEL_1662;
        }
        v954 = 1;
      }
      else
      {
        v954 = 1;
        v953 = v1712;
      }
      v952 = 0i64;
      goto LABEL_1553;
    }
    if ( !*(_QWORD *)&v1739[40] )
      goto LABEL_1645;
    v890 = (__int64)(*(_QWORD *)(*(_QWORD *)&v1739[40] + 8i64) - **(_QWORD **)&v1739[40]) >> 4;
    if ( (__int64)v890 <= 0 )
      goto LABEL_1645;
    v891 = v888 + v887 + 120;
    v892 = *(unsigned int *)(v888 + v887 + 124);
    v893 = **(__m128i ***)&v1739[40];
    do
    {
      v894 = v893;
      v895 = (const __m128i *)(v890 >> 1);
      v896 = v890 >> 1;
      v897 = v890 + ~(v890 >> 1);
      v506 = v893[v896].m128i_i64[0] <= v889;
      v893 = (__m128i *)((char *)v893 + v896 * 16 + 16);
      if ( !v506 )
      {
        v893 = v894;
        v897 = v890 >> 1;
      }
      v890 = v897;
    }
    while ( v897 > 0 );
    if ( v893 == **(__m128i ***)&v1739[40] )
      goto LABEL_1645;
    v898 = v893[-1].m128i_i64[0] + v893[-1].m128i_i64[1];
    v899 = v892 + v889;
    v900 = v892 + v889 - v898;
    if ( v892 + v889 > v898 )
    {
      v901 = v893 - 1;
      if ( v898 < v889 )
      {
        if ( v899 <= *(_QWORD *)&v1739[16] )
        {
          sub_7FF61F2A9340(
            (__int64)&v1739[56],
            (__int64)&v1747,
            v889 + *(_QWORD *)&v1739[8],
            v889 + *(_QWORD *)v1739,
            v892);
          if ( (_BYTE)v1748 )
          {
            v1694.m256i_i64[0] = v889;
            v1694.m256i_i64[1] = v892;
            v1694.m256i_i8[16] = 1;
            v903 = *(_QWORD *)&v1739[40];
            v904 = *(__m128i **)(*(_QWORD *)&v1739[40] + 8i64);
            if ( v904 == *(__m128i **)(*(_QWORD *)&v1739[40] + 16i64) )
            {
              v901 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)&v1739[40], (__int64)v893[-1].m128i_i64, &v1694);
            }
            else if ( v904 == v901 )
            {
              *v904 = *(__m128i *)v1694.m256i_i8;
              *(_QWORD *)(v903 + 8) += 16i64;
            }
            else
            {
              *v904 = v904[-1];
              *(_QWORD *)(v903 + 8) += 16i64;
              sub_7FF61F871010(v893, v893 - 1, (char *)v904 - (char *)v893);
              *v901 = *(__m128i *)v1694.m256i_i8;
            }
            goto LABEL_2032;
          }
          v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
          v1000 = (char *)v1747.m256i_i64[1];
          if ( v1747.m256i_i64[1] )
          {
            v1001 = v1747.m256i_i64[2];
            if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
            {
              do
              {
                if ( *(_QWORD *)v1000 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1000)(*(_QWORD *)v1000, 1i64);
                v1000 += 8;
              }
              while ( v1000 != (char *)v1001 );
              v1000 = (char *)v1747.m256i_i64[1];
            }
            v1031 = v1747.m256i_i64[3] - (_QWORD)v1000;
            if ( v1747.m256i_i64[3] - (__int64)v1000 >= 0x1000ui64 )
            {
              v1032 = (char *)*((_QWORD *)v1000 - 1);
              if ( (unsigned __int64)(v1000 - 8 - v1032) >= 0x20 )
                sub_7FF61F82D2D8();
              goto LABEL_1643;
            }
            goto LABEL_1644;
          }
        }
        goto LABEL_1645;
      }
      if ( v899 > *(_QWORD *)&v1739[16] )
        goto LABEL_1645;
      sub_7FF61F2A9340(
        (__int64)&v1739[56],
        (__int64)&v1747,
        v898 + *(_QWORD *)&v1739[8],
        v898 + *(_QWORD *)v1739,
        v892 + v889 - v898);
      if ( (_BYTE)v1748 )
      {
        v893[-1].m128i_i64[1] += v900;
LABEL_2032:
        v1251 = v901 + 1;
        v890 = *(_QWORD *)(*(_QWORD *)&v1739[40] + 8i64);
        if ( &v901[1] != (__m128i *)v890 )
        {
          v1252 = v901->m128i_i64[1];
          v1764 = (char *)v901->m128i_i64[0];
          v1253 = &v1764[v1252];
          v1254 = v901[1].m128i_u64[0];
          if ( (unsigned __int64)v1253 >= v1254 )
          {
            v1255 = -16i64;
            v1256 = v901 + 2;
            v1257 = v901 + 2;
            v1258 = v1253;
            while ( 1 )
            {
              v1259 = v1255;
              v1260 = v1257;
              v895 = v1256;
              if ( v1254 + v901[1].m128i_i64[1] > (unsigned __int64)v1258 )
                v1258 = (char *)(v1254 + v901[1].m128i_i64[1]);
              if ( v1256 == (const __m128i *)v890 )
                break;
              v1255 -= 16i64;
              ++v1257;
              ++v1256;
              if ( (unsigned __int64)v1258 < v1254 )
              {
                if ( (unsigned __int64)v1253 < v1254 )
                  goto LABEL_2041;
                break;
              }
            }
            v901->m128i_i64[1] = v1258 - v1764;
            v1261 = *(_QWORD *)&v1739[40];
            v1262 = *(_QWORD *)(*(_QWORD *)&v1739[40] + 8i64);
            sub_7FF61F871010(v1251, v895, v1262 - (_QWORD)v1260);
            *(_QWORD *)(v1261 + 8) = v1262 + v1259;
          }
        }
        goto LABEL_2041;
      }
      v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
      v1000 = (char *)v1747.m256i_i64[1];
      if ( v1747.m256i_i64[1] )
      {
        v1002 = v1747.m256i_i64[2];
        if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
        {
          do
          {
            if ( *(_QWORD *)v1000 )
              (***(void (__fastcall ****)(_QWORD, __int64))v1000)(*(_QWORD *)v1000, 1i64);
            v1000 += 8;
          }
          while ( v1000 != (char *)v1002 );
          v1000 = (char *)v1747.m256i_i64[1];
        }
        v1031 = v1747.m256i_i64[3] - (_QWORD)v1000;
        if ( v1747.m256i_i64[3] - (__int64)v1000 >= 0x1000ui64 )
        {
          v1032 = (char *)*((_QWORD *)v1000 - 1);
          if ( (unsigned __int64)(v1000 - 8 - v1032) >= 0x20 )
            sub_7FF61F82D2D8();
LABEL_1643:
          v1031 += 39i64;
          v1000 = v1032;
        }
LABEL_1644:
        sub_7FF61F55F4AC((__int64)v1000, v1031, v902);
      }
LABEL_1645:
      *(_OWORD *)v1747.m256i_i8 = 0i64;
      memset(&v1702, 0, sizeof(v1702));
      memset(v1703, 0, 40);
      v1033 = sub_7FF61F55F470(40i64);
      *(_QWORD *)(v1033 + 8) = 0x100000001i64;
      *(_QWORD *)v1033 = &unk_7FF61F992D70;
      *(_OWORD *)(v1033 + 16) = 0i64;
      *(_QWORD *)(v1033 + 32) = 0i64;
      *((_QWORD *)&v1703[0] + 1) = v1033 + 16;
      *(_QWORD *)&v1703[1] = v1033;
      *(__int128 *)((char *)&v1703[1] + 8) = 0i64;
      memset(&v1747, 0, 24);
      _InterlockedIncrement((volatile signed __int32 *)(v1033 + 8));
      v950 = *((_QWORD *)&v1703[0] + 1);
      v951 = *(volatile signed __int32 **)&v1703[1];
      if ( *(_QWORD *)&v1703[2] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1703[2] + 8i64));
        v953 = *((_QWORD *)&v1703[1] + 1);
        v952 = *(volatile signed __int32 **)&v1703[2];
        if ( *(_QWORD *)&v1703[2] )
        {
          if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1703[2] + 8i64)) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v952)(v952);
            if ( !_InterlockedDecrement(v952 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v952 + 8i64))(v952);
          }
          v954 = 0;
LABEL_1654:
          v1034 = *(volatile signed __int32 **)&v1703[1];
          if ( *(_QWORD *)&v1703[1] )
          {
            if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1703[1] + 8i64)) )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v1034)(v1034);
              if ( !_InterlockedDecrement(v1034 + 3) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1034 + 8i64))(v1034);
            }
          }
          v956 = *(volatile signed __int32 **)&v1703[0];
          if ( *(_QWORD *)&v1703[0] )
          {
LABEL_1659:
            if ( !_InterlockedDecrement(v956 + 2) )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v956)(v956);
              if ( !_InterlockedDecrement(v956 + 3) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v956 + 8i64))(v956);
            }
          }
LABEL_1662:
          *(_QWORD *)&v1724[16] = v1747.m256i_i64[2];
          *(_OWORD *)v1724 = *(_OWORD *)v1747.m256i_i8;
          v1725 = 0i64;
          *(_OWORD *)&v1724[24] = 0i64;
          if ( v951 )
            _InterlockedIncrement(v951 + 2);
          *(_QWORD *)&v1725 = v950;
          *((_QWORD *)&v1725 + 1) = v951;
          *(_OWORD *)v1726.m256i_i8 = 0i64;
          if ( v954 )
          {
            v1726.m256i_i64[0] = v953;
            memset(&v1726.m256i_u64[1], 0, 17);
            v1726.m256i_i8[27] = v1694.m256i_i8[2];
            *(__int16 *)((char *)&v1726.m256i_i16[12] + 1) = v1694.m256i_i16[0];
            v1726.m256i_i32[7] = 0;
          }
          else
          {
            _InterlockedIncrement(v952 + 2);
            v1726.m256i_i64[0] = v953;
            *(_OWORD *)&v1726.m256i_u64[1] = (unsigned __int64)v952;
            v1726.m256i_i8[24] = 0;
            v1726.m256i_i8[27] = v1694.m256i_i8[2];
            *(__int16 *)((char *)&v1726.m256i_i16[12] + 1) = v1694.m256i_i16[0];
            v1726.m256i_i32[7] = 0;
            if ( !_InterlockedDecrement(v952 + 2) )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v952)(v952);
              if ( !_InterlockedDecrement(v952 + 3) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v952 + 8i64))(v952);
            }
          }
          if ( v951 )
          {
            if ( !_InterlockedDecrement(v951 + 2) )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v951)(v951);
              if ( !_InterlockedDecrement(v951 + 3) )
              {
                v1035 = *(void (__fastcall ***)(_QWORD))v951;
                v1036 = v951;
                goto LABEL_1673;
              }
            }
          }
          goto LABEL_1674;
        }
        v954 = 1;
      }
      else
      {
        v954 = 1;
        v953 = *((_QWORD *)&v1703[1] + 1);
      }
      v952 = 0i64;
      goto LABEL_1654;
    }
LABEL_2041:
    *(_OWORD *)v1694.m256i_i8 = *(_OWORD *)v1739;
    v1694.m256i_i64[2] = *(_QWORD *)&v1739[16];
    if ( *(_QWORD *)&v1739[32] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1739[32] + 8i64));
      v1263 = *(volatile signed __int32 **)&v1739[32];
    }
    else
    {
      v1263 = 0i64;
    }
    v1264 = *(_QWORD *)&v1739[24];
    if ( *(_QWORD *)&v1739[48] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1739[48] + 8i64));
      v1265 = *(volatile signed __int32 **)&v1739[48];
    }
    else
    {
      v1265 = 0i64;
    }
    v1266 = *(_QWORD *)&v1739[40];
    if ( *(_QWORD *)&v1739[64] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1739[64] + 8i64));
      v1267 = *(volatile signed __int32 **)&v1739[64];
    }
    else
    {
      v1267 = 0i64;
    }
    v1268 = *(_QWORD *)&v1739[56];
    *(_OWORD *)v1747.m256i_i8 = *(_OWORD *)v1694.m256i_i8;
    v1747.m256i_i64[2] = v1694.m256i_i64[2];
    if ( v1263 )
      _InterlockedIncrement(v1263 + 2);
    if ( v1265 )
      _InterlockedIncrement(v1265 + 2);
    if ( v1267 )
    {
      _InterlockedIncrement(v1267 + 2);
      if ( !_InterlockedDecrement(v1267 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *, const __m128i *, unsigned __int64))v1267)(
          v1267,
          v895,
          v890);
        if ( !_InterlockedDecrement(v1267 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1267 + 8i64))(v1267);
      }
    }
    if ( v1265 )
    {
      if ( !_InterlockedDecrement(v1265 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *, const __m128i *, unsigned __int64))v1265)(
          v1265,
          v895,
          v890);
        if ( !_InterlockedDecrement(v1265 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1265 + 8i64))(v1265);
      }
    }
    if ( v1263 )
    {
      if ( !_InterlockedDecrement(v1263 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *, const __m128i *, unsigned __int64))v1263)(
          v1263,
          v895,
          v890);
        if ( !_InterlockedDecrement(v1263 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1263 + 8i64))(v1263);
      }
      *(_QWORD *)&v1724[16] = v1747.m256i_i64[2];
      *(_OWORD *)v1724 = *(_OWORD *)v1747.m256i_i8;
      *(_OWORD *)&v1724[24] = 0i64;
      _InterlockedIncrement(v1263 + 2);
    }
    else
    {
      *(_QWORD *)&v1724[16] = v1747.m256i_i64[2];
      *(_OWORD *)v1724 = *(_OWORD *)v1747.m256i_i8;
    }
    *(_QWORD *)&v1724[24] = v1264;
    *(_QWORD *)&v1724[32] = v1263;
    v1725 = 0i64;
    if ( v1265 )
      _InterlockedIncrement(v1265 + 2);
    *(_QWORD *)&v1725 = v1266;
    *((_QWORD *)&v1725 + 1) = v1265;
    *(_OWORD *)v1726.m256i_i8 = 0i64;
    if ( v1267 )
    {
      _InterlockedIncrement(v1267 + 2);
      v1726.m256i_i64[0] = v1268;
      v1726.m256i_i64[1] = (__int64)v1267;
      v1726.m256i_i64[2] = v891;
      v1726.m256i_i8[24] = 0;
      v1726.m256i_i8[27] = v1689.m256i_i8[2];
      *(__int16 *)((char *)&v1726.m256i_i16[12] + 1) = v1689.m256i_i16[0];
      v1726.m256i_i32[7] = 0;
      if ( !_InterlockedDecrement(v1267 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *, const __m128i *, unsigned __int64))v1267)(
          v1267,
          v895,
          v890);
        if ( !_InterlockedDecrement(v1267 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1267 + 8i64))(v1267);
      }
    }
    else
    {
      *(_OWORD *)v1726.m256i_i8 = (unsigned __int64)v1268;
      v1726.m256i_i64[2] = v891;
      v1726.m256i_i8[24] = 0;
      v1726.m256i_i8[27] = v1689.m256i_i8[2];
      *(__int16 *)((char *)&v1726.m256i_i16[12] + 1) = v1689.m256i_i16[0];
      v1726.m256i_i32[7] = 0;
    }
    if ( v1265 )
    {
      if ( !_InterlockedDecrement(v1265 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *, const __m128i *, unsigned __int64))v1265)(
          v1265,
          v895,
          v890);
        if ( !_InterlockedDecrement(v1265 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1265 + 8i64))(v1265);
      }
    }
    if ( v1263 )
    {
      if ( !_InterlockedDecrement(v1263 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *, const __m128i *, unsigned __int64))v1263)(
          v1263,
          v895,
          v890);
        if ( !_InterlockedDecrement(v1263 + 3) )
        {
          v1035 = *(void (__fastcall ***)(_QWORD))v1263;
          v1036 = v1263;
LABEL_1673:
          ((void (__fastcall **)(volatile signed __int32 *))v1035)[1](v1036);
        }
      }
    }
LABEL_1674:
    *(_QWORD *)&v1710[16] = *(_QWORD *)&v1724[16];
    *(_OWORD *)v1710 = *(_OWORD *)v1724;
    *(_OWORD *)&v1710[24] = 0i64;
    if ( *(_QWORD *)&v1724[32] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1724[32] + 8i64));
      v1037 = *(_QWORD *)&v1724[32];
    }
    else
    {
      v1037 = 0i64;
    }
    *(_QWORD *)&v1710[24] = *(_QWORD *)&v1724[24];
    *(_QWORD *)&v1710[32] = v1037;
    v1711 = 0i64;
    if ( *((_QWORD *)&v1725 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1725 + 1) + 8i64));
      v1038 = *((_QWORD *)&v1725 + 1);
    }
    else
    {
      v1038 = 0i64;
    }
    *(_QWORD *)&v1711 = v1725;
    *((_QWORD *)&v1711 + 1) = v1038;
    v1712 = 0i64;
    if ( v1726.m256i_i64[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v1726.m256i_i64[1] + 8));
      v1039 = v1726.m256i_i64[1];
    }
    else
    {
      v1039 = 0i64;
    }
    *(_QWORD *)&v1712 = v1726.m256i_i64[0];
    *((_QWORD *)&v1712 + 1) = v1039;
    v1713 = *(_OWORD *)&v1726.m256i_u64[2];
    memset(v1703, 0, sizeof(v1703));
    memset(&v1702, 0, sizeof(v1702));
    *(_QWORD *)&v1704 = 0i64;
    sub_7FF61F3E5820((__int64)&v1702);
    v866 = *(__m128i **)v1710;
    v1040 = (unsigned int *)v1713;
    v1764 = *(char **)v1710;
    LOBYTE(v866) = *(_QWORD *)v1710 == 0i64 || (_QWORD)v1713 == 0i64;
    if ( (_BYTE)v866 )
    {
LABEL_1684:
      v1041 = 0;
      goto LABEL_1685;
    }
    v1052 = HIDWORD(v1713);
    while ( 2 )
    {
      v1053 = *v1040;
      v1054 = *(_QWORD *)v1711;
      v1055 = (__int64)(*(_QWORD *)(v1711 + 8) - *(_QWORD *)v1711) >> 4;
      if ( BYTE8(v1713) != 1 )
      {
        if ( (__int64)v1055 > 0 )
        {
          do
          {
            v866 = (__m128i *)(16 * (v1055 >> 1));
            v867 = v1055 + ~(v1055 >> 1);
            if ( *(__int64 *)((char *)v866->m128i_i64 + v1054) > v1053 )
              v867 = v1055 >> 1;
            else
              v1054 += (__int64)v866[1].m128i_i64;
            v1055 = v867;
          }
          while ( v867 > 0 );
        }
        v1061 = *(_QWORD *)(v1054 - 16) + *(_QWORD *)(v1054 - 8);
        v1062 = v1053 + 40 - v1061;
        if ( v1053 + 40 <= v1061 )
          goto LABEL_1803;
        v1063 = (__m128i *)(v1054 - 16);
        if ( v1061 >= v1053 )
        {
          sub_7FF61F2A9340(
            (__int64)&v1712,
            (__int64)&v1747,
            v1061 + *(_QWORD *)&v1710[8],
            (__int64)&v1764[v1061],
            v1062);
          if ( (_BYTE)v1748 != 1 )
          {
            v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
            v1601 = v1747.m256i_i64[2];
            v1581 = (char *)v1747.m256i_i64[1];
            if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
            {
              do
              {
                if ( *(_QWORD *)v1581 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                v1581 += 8;
              }
              while ( v1581 != (char *)v1601 );
              v1581 = (char *)v1747.m256i_i64[1];
            }
            v1588 = v1747.m256i_i64[3] - (_QWORD)v1581;
            if ( v1747.m256i_i64[3] - (__int64)v1581 < 0x1000ui64 )
              goto LABEL_2821;
            v1589 = (char *)*((_QWORD *)v1581 - 1);
            if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
              sub_7FF61F82D2D8();
            goto LABEL_2820;
          }
          *(_QWORD *)(v1054 - 8) += v1062;
          goto LABEL_1794;
        }
        if ( v1053 + 40 <= *(_QWORD *)&v1710[16] )
        {
          sub_7FF61F2A9340(
            (__int64)&v1712,
            (__int64)&v1747,
            v1053 + *(_QWORD *)&v1710[8],
            (__int64)&v1764[v1053],
            40i64);
          if ( (_BYTE)v1748 )
          {
            v1747.m256i_i64[0] = v1053;
            v1747.m256i_i64[1] = 40i64;
            v1065 = 1;
LABEL_1789:
            v1747.m256i_i8[16] = v1065;
            v1087 = v1711;
            v1088 = *(__m128i **)(v1711 + 8);
            if ( v1088 == *(__m128i **)(v1711 + 16) )
            {
              v1063 = (__m128i *)sub_7FF61F3D42A0((__int64 *)v1711, (__int64)v1063, &v1747);
            }
            else if ( v1088 == v1063 )
            {
              *v1088 = *(__m128i *)v1747.m256i_i8;
              *(_QWORD *)(v1087 + 8) += 16i64;
            }
            else
            {
              *v1088 = v1088[-1];
              *(_QWORD *)(v1087 + 8) += 16i64;
              sub_7FF61F871010(v1063 + 1, v1063, (char *)&v1088[-1] - (char *)v1063);
              *v1063 = *(__m128i *)v1747.m256i_i8;
            }
LABEL_1794:
            v866 = v1063 + 1;
            v867 = *(_QWORD *)(v1711 + 8);
            v1761 = v1063 + 1;
            if ( &v1063[1] != (__m128i *)v867 )
            {
              v1089 = v1063;
              v866 = (__m128i *)v1063->m128i_i64[0];
              v1090 = v1063->m128i_i64[1];
              v1759 = v866;
              v1091 = &v866->m128i_i8[v1090];
              v1092 = v1063[1].m128i_u64[0];
              if ( (unsigned __int64)v1091 >= v1092 )
              {
                v1093 = v1092 + v1063[1].m128i_i64[1];
                v1094 = -16i64;
                v866 = v1089 + 2;
                v1095 = v1089 + 2;
                v1096 = v1091;
                while ( 1 )
                {
                  v1097 = v1094;
                  v1098 = v1095;
                  v1099 = v866;
                  if ( v1093 > (unsigned __int64)v1096 )
                    v1096 = (__int8 *)v1093;
                  if ( v866 == (__m128i *)v867 )
                    break;
                  v1094 -= 16i64;
                  ++v1095;
                  ++v866;
                  if ( (unsigned __int64)v1096 < v1092 )
                  {
                    if ( (unsigned __int64)v1091 < v1092 )
                      goto LABEL_1803;
                    break;
                  }
                }
                v1089->m128i_i64[1] = v1096 - (__int8 *)v1759;
                v1100 = v1711;
                v1101 = *(_QWORD *)(v1711 + 8);
                sub_7FF61F871010(v1761, v1099, v1101 - (_QWORD)v1098);
                *(_QWORD *)(v1100 + 8) = v1101 + v1097;
              }
            }
LABEL_1803:
            if ( v1052 >= *(_DWORD *)&v1764[v1053 + 24] )
              goto LABEL_1684;
            goto LABEL_1804;
          }
          v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
          v1068 = (_QWORD *)v1747.m256i_i64[1];
          if ( v1747.m256i_i64[1] )
          {
            v1069 = v1747.m256i_i64[2];
            if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
            {
              do
              {
                if ( *v1068 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v1068)(*v1068, 1i64);
                ++v1068;
              }
              while ( v1068 != (_QWORD *)v1069 );
              v1068 = (_QWORD *)v1747.m256i_i64[1];
            }
            v1086 = v1747.m256i_i64[3] - (_QWORD)v1068;
            if ( v1747.m256i_i64[3] - (__int64)v1068 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v1068 - *(v1068 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8();
              v1086 += 39i64;
              v1068 = (_QWORD *)*(v1068 - 1);
            }
            sub_7FF61F55F4AC((__int64)v1068, v1086, v1064);
          }
        }
        v1065 = 0;
        goto LABEL_1789;
      }
      if ( (__int64)v1055 > 0 )
      {
        do
        {
          v866 = (__m128i *)(16 * (v1055 >> 1));
          v867 = v1055 + ~(v1055 >> 1);
          if ( *(__int64 *)((char *)v866->m128i_i64 + v1054) > v1053 )
            v867 = v1055 >> 1;
          else
            v1054 += (__int64)v866[1].m128i_i64;
          v1055 = v867;
        }
        while ( v867 > 0 );
      }
      v1056 = *(_QWORD *)(v1054 - 16) + *(_QWORD *)(v1054 - 8);
      v1057 = v1053 + 40 - v1056;
      if ( v1053 + 40 <= v1056 )
        goto LABEL_1781;
      v1058 = (__m128i *)(v1054 - 16);
      if ( v1056 >= v1053 )
      {
        sub_7FF61F2A9340((__int64)&v1712, (__int64)&v1747, v1056 + *(_QWORD *)&v1710[8], (__int64)&v1764[v1056], v1057);
        if ( (_BYTE)v1748 == 1 )
        {
          *(_QWORD *)(v1054 - 8) += v1057;
          goto LABEL_1772;
        }
        v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
        v1600 = v1747.m256i_i64[2];
        v1581 = (char *)v1747.m256i_i64[1];
        if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
        {
          do
          {
            if ( *(_QWORD *)v1581 )
              (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
            v1581 += 8;
          }
          while ( v1581 != (char *)v1600 );
          v1581 = (char *)v1747.m256i_i64[1];
        }
        v1588 = v1747.m256i_i64[3] - (_QWORD)v1581;
        if ( v1747.m256i_i64[3] - (__int64)v1581 < 0x1000ui64 )
          goto LABEL_2821;
        v1589 = (char *)*((_QWORD *)v1581 - 1);
        if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
          sub_7FF61F82D2D8();
        goto LABEL_2820;
      }
      if ( v1053 + 40 > *(_QWORD *)&v1710[16] )
        goto LABEL_1766;
      sub_7FF61F2A9340((__int64)&v1712, (__int64)&v1747, v1053 + *(_QWORD *)&v1710[8], (__int64)&v1764[v1053], 40i64);
      if ( !(_BYTE)v1748 )
      {
        v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
        v1066 = (_QWORD *)v1747.m256i_i64[1];
        if ( v1747.m256i_i64[1] )
        {
          v1067 = v1747.m256i_i64[2];
          if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
          {
            do
            {
              if ( *v1066 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v1066)(*v1066, 1i64);
              ++v1066;
            }
            while ( v1066 != (_QWORD *)v1067 );
            v1066 = (_QWORD *)v1747.m256i_i64[1];
          }
          v1070 = v1747.m256i_i64[3] - (_QWORD)v1066;
          if ( v1747.m256i_i64[3] - (__int64)v1066 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v1066 - *(v1066 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8();
            v1070 += 39i64;
            v1066 = (_QWORD *)*(v1066 - 1);
          }
          sub_7FF61F55F4AC((__int64)v1066, v1070, v1059);
        }
LABEL_1766:
        v1060 = 0;
        goto LABEL_1767;
      }
      v1747.m256i_i64[0] = v1053;
      v1747.m256i_i64[1] = 40i64;
      v1060 = 1;
LABEL_1767:
      v1747.m256i_i8[16] = v1060;
      v1071 = v1711;
      v1072 = *(__m128i **)(v1711 + 8);
      if ( v1072 == *(__m128i **)(v1711 + 16) )
      {
        v1058 = (__m128i *)sub_7FF61F3D42A0((__int64 *)v1711, (__int64)v1058, &v1747);
      }
      else if ( v1072 == v1058 )
      {
        *v1072 = *(__m128i *)v1747.m256i_i8;
        *(_QWORD *)(v1071 + 8) += 16i64;
      }
      else
      {
        *v1072 = v1072[-1];
        *(_QWORD *)(v1071 + 8) += 16i64;
        sub_7FF61F871010(v1058 + 1, v1058, (char *)&v1072[-1] - (char *)v1058);
        *v1058 = *(__m128i *)v1747.m256i_i8;
      }
LABEL_1772:
      v866 = v1058 + 1;
      v867 = *(_QWORD *)(v1711 + 8);
      v1761 = v1058 + 1;
      if ( &v1058[1] != (__m128i *)v867 )
      {
        v1073 = v1058;
        v866 = (__m128i *)v1058->m128i_i64[0];
        v1074 = v1058->m128i_i64[1];
        v1759 = v866;
        v1075 = &v866->m128i_i8[v1074];
        v1076 = v1058[1].m128i_u64[0];
        if ( (unsigned __int64)v1075 >= v1076 )
        {
          v1077 = v1076 + v1058[1].m128i_i64[1];
          v1078 = -16i64;
          v866 = v1073 + 2;
          v1079 = v1073 + 2;
          v1080 = v1075;
          while ( 1 )
          {
            v1081 = v1078;
            v1082 = v1079;
            v1083 = v866;
            if ( v1077 > (unsigned __int64)v1080 )
              v1080 = (__int8 *)v1077;
            if ( v866 == (__m128i *)v867 )
              break;
            v1078 -= 16i64;
            ++v1079;
            ++v866;
            if ( (unsigned __int64)v1080 < v1076 )
            {
              if ( (unsigned __int64)v1075 < v1076 )
                goto LABEL_1781;
              break;
            }
          }
          v1073->m128i_i64[1] = v1080 - (__int8 *)v1759;
          v1084 = v1711;
          v1085 = *(_QWORD *)(v1711 + 8);
          sub_7FF61F871010(v1761, v1083, v1085 - (_QWORD)v1082);
          *(_QWORD *)(v1084 + 8) = v1085 + v1081;
        }
      }
LABEL_1781:
      if ( v1052 >= *(_DWORD *)&v1764[v1053 + 20] )
        goto LABEL_1684;
LABEL_1804:
      v1102 = *(_QWORD *)v1710;
      v867 = 0i64;
      v866 = (__m128i *)v1765;
      if ( *(_QWORD *)v1710 == 0i64 || (_QWORD)v1713 == 0i64 )
        goto LABEL_2004;
      v1103 = *(unsigned int *)v1713;
      v1104 = *(_QWORD *)v1711;
      v1105 = (__int64)(*(_QWORD *)(v1711 + 8) - *(_QWORD *)v1711) >> 4;
      LODWORD(v1764) = HIDWORD(v1713);
      if ( BYTE8(v1713) != 1 )
      {
        if ( (__int64)v1105 > 0 )
        {
          do
          {
            v1113 = 16 * (v1105 >> 1);
            v1114 = v1105 + ~(v1105 >> 1);
            if ( *(_QWORD *)(v1104 + v1113) > v1103 )
              v1114 = v1105 >> 1;
            else
              v1104 += v1113 + 16;
            v1105 = v1114;
          }
          while ( v1114 > 0 );
        }
        v1115 = *(_QWORD *)(v1104 - 16) + *(_QWORD *)(v1104 - 8);
        v1116 = v1103 + 40 - v1115;
        if ( v1103 + 40 <= v1115 )
          goto LABEL_1883;
        v1117 = (__m128i *)(v1104 - 16);
        if ( v1115 >= v1103 )
        {
          sub_7FF61F2A9340(
            (__int64)&v1712,
            (__int64)&v1747,
            v1115 + *(_QWORD *)&v1710[8],
            *(_QWORD *)v1710 + v1115,
            v1116);
          if ( (_BYTE)v1748 != 1 )
          {
            v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
            v1603 = v1747.m256i_i64[2];
            v1581 = (char *)v1747.m256i_i64[1];
            if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
            {
              do
              {
                if ( *(_QWORD *)v1581 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                v1581 += 8;
              }
              while ( v1581 != (char *)v1603 );
              v1581 = (char *)v1747.m256i_i64[1];
            }
            v1588 = v1747.m256i_i64[3] - (_QWORD)v1581;
            if ( v1747.m256i_i64[3] - (__int64)v1581 < 0x1000ui64 )
              goto LABEL_2821;
            v1589 = (char *)*((_QWORD *)v1581 - 1);
            if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
              sub_7FF61F82D2D8();
            goto LABEL_2820;
          }
          *(_QWORD *)(v1104 - 8) += v1116;
          goto LABEL_1874;
        }
        if ( v1103 + 40 <= *(_QWORD *)&v1710[16] )
        {
          sub_7FF61F2A9340(
            (__int64)&v1712,
            (__int64)&v1747,
            v1103 + *(_QWORD *)&v1710[8],
            v1103 + *(_QWORD *)v1710,
            40i64);
          if ( (_BYTE)v1748 )
          {
            v1747.m256i_i64[0] = v1103;
            v1747.m256i_i64[1] = 40i64;
            v1119 = 1;
LABEL_1869:
            v1747.m256i_i8[16] = v1119;
            v1144 = v1711;
            v1145 = *(__m128i **)(v1711 + 8);
            if ( v1145 == *(__m128i **)(v1711 + 16) )
            {
              v1117 = (__m128i *)sub_7FF61F3D42A0((__int64 *)v1711, (__int64)v1117, &v1747);
            }
            else if ( v1145 == v1117 )
            {
              *v1145 = *(__m128i *)v1747.m256i_i8;
              *(_QWORD *)(v1144 + 8) += 16i64;
            }
            else
            {
              *v1145 = v1145[-1];
              *(_QWORD *)(v1144 + 8) += 16i64;
              sub_7FF61F871010(v1117 + 1, v1117, (char *)&v1145[-1] - (char *)v1117);
              *v1117 = *(__m128i *)v1747.m256i_i8;
            }
LABEL_1874:
            v1146 = *(__m128i **)(v1711 + 8);
            v1761 = v1117 + 1;
            if ( &v1117[1] != v1146 )
            {
              v1147 = v1117;
              v1148 = v1117->m128i_i64[1];
              v1759 = (__m128i *)v1117->m128i_i64[0];
              v1149 = &v1759->m128i_i8[v1148];
              v1150 = v1117[1].m128i_u64[0];
              if ( (unsigned __int64)v1149 >= v1150 )
              {
                v1151 = v1150 + v1117[1].m128i_i64[1];
                v1152 = -16i64;
                v1153 = v1147 + 2;
                v1154 = v1147 + 2;
                v1155 = (unsigned __int64)v1149;
                while ( 1 )
                {
                  v1156 = v1152;
                  v1157 = v1154;
                  v1158 = v1153;
                  if ( v1151 > v1155 )
                    v1155 = v1151;
                  if ( v1153 == v1146 )
                    break;
                  v1152 -= 16i64;
                  ++v1154;
                  ++v1153;
                  if ( v1155 < v1150 )
                  {
                    if ( (unsigned __int64)v1149 < v1150 )
                      goto LABEL_1883;
                    break;
                  }
                }
                v1147->m128i_i64[1] = v1155 - (_QWORD)v1759;
                v1159 = v1711;
                v1160 = *(_QWORD *)(v1711 + 8);
                sub_7FF61F871010(v1761, v1158, v1160 - (_QWORD)v1157);
                *(_QWORD *)(v1159 + 8) = v1160 + v1156;
              }
            }
LABEL_1883:
            v1142 = (unsigned int)v1764 < *(_DWORD *)(v1102 + v1103 + 24);
            goto LABEL_1884;
          }
          v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
          v1122 = (_QWORD *)v1747.m256i_i64[1];
          if ( v1747.m256i_i64[1] )
          {
            v1123 = v1747.m256i_i64[2];
            if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
            {
              do
              {
                if ( *v1122 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v1122)(*v1122, 1i64);
                ++v1122;
              }
              while ( v1122 != (_QWORD *)v1123 );
              v1122 = (_QWORD *)v1747.m256i_i64[1];
            }
            v1143 = v1747.m256i_i64[3] - (_QWORD)v1122;
            if ( v1747.m256i_i64[3] - (__int64)v1122 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v1122 - *(v1122 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8();
              v1143 += 39i64;
              v1122 = (_QWORD *)*(v1122 - 1);
            }
            sub_7FF61F55F4AC((__int64)v1122, v1143, v1118);
          }
        }
        v1119 = 0;
        goto LABEL_1869;
      }
      if ( (__int64)v1105 > 0 )
      {
        do
        {
          v1106 = 16 * (v1105 >> 1);
          v1107 = v1105 + ~(v1105 >> 1);
          if ( *(_QWORD *)(v1104 + v1106) > v1103 )
            v1107 = v1105 >> 1;
          else
            v1104 += v1106 + 16;
          v1105 = v1107;
        }
        while ( v1107 > 0 );
      }
      v1108 = *(_QWORD *)(v1104 - 16) + *(_QWORD *)(v1104 - 8);
      v1109 = v1103 + 40 - v1108;
      if ( v1103 + 40 <= v1108 )
        goto LABEL_1862;
      v1110 = (__m128i *)(v1104 - 16);
      if ( v1108 >= v1103 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1712,
          (__int64)&v1747,
          v1108 + *(_QWORD *)&v1710[8],
          *(_QWORD *)v1710 + v1108,
          v1109);
        if ( (_BYTE)v1748 == 1 )
        {
          *(_QWORD *)(v1104 - 8) += v1109;
          goto LABEL_1853;
        }
        v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
        v1602 = v1747.m256i_i64[2];
        v1581 = (char *)v1747.m256i_i64[1];
        if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
        {
          do
          {
            if ( *(_QWORD *)v1581 )
              (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
            v1581 += 8;
          }
          while ( v1581 != (char *)v1602 );
          v1581 = (char *)v1747.m256i_i64[1];
        }
        v1588 = v1747.m256i_i64[3] - (_QWORD)v1581;
        if ( v1747.m256i_i64[3] - (__int64)v1581 < 0x1000ui64 )
          goto LABEL_2821;
        v1589 = (char *)*((_QWORD *)v1581 - 1);
        if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
          sub_7FF61F82D2D8();
        goto LABEL_2820;
      }
      if ( v1103 + 40 > *(_QWORD *)&v1710[16] )
        goto LABEL_1847;
      sub_7FF61F2A9340((__int64)&v1712, (__int64)&v1747, v1103 + *(_QWORD *)&v1710[8], v1103 + *(_QWORD *)v1710, 40i64);
      if ( !(_BYTE)v1748 )
      {
        v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
        v1120 = (_QWORD *)v1747.m256i_i64[1];
        if ( v1747.m256i_i64[1] )
        {
          v1121 = v1747.m256i_i64[2];
          if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
          {
            do
            {
              if ( *v1120 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v1120)(*v1120, 1i64);
              ++v1120;
            }
            while ( v1120 != (_QWORD *)v1121 );
            v1120 = (_QWORD *)v1747.m256i_i64[1];
          }
          v1124 = v1747.m256i_i64[3] - (_QWORD)v1120;
          if ( v1747.m256i_i64[3] - (__int64)v1120 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v1120 - *(v1120 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8();
            v1124 += 39i64;
            v1120 = (_QWORD *)*(v1120 - 1);
          }
          sub_7FF61F55F4AC((__int64)v1120, v1124, v1111);
        }
LABEL_1847:
        v1112 = 0;
        goto LABEL_1848;
      }
      v1747.m256i_i64[0] = v1103;
      v1747.m256i_i64[1] = 40i64;
      v1112 = 1;
LABEL_1848:
      v1747.m256i_i8[16] = v1112;
      v1125 = v1711;
      v1126 = *(__m128i **)(v1711 + 8);
      if ( v1126 == *(__m128i **)(v1711 + 16) )
      {
        v1110 = (__m128i *)sub_7FF61F3D42A0((__int64 *)v1711, (__int64)v1110, &v1747);
      }
      else if ( v1126 == v1110 )
      {
        *v1126 = *(__m128i *)v1747.m256i_i8;
        *(_QWORD *)(v1125 + 8) += 16i64;
      }
      else
      {
        *v1126 = v1126[-1];
        *(_QWORD *)(v1125 + 8) += 16i64;
        sub_7FF61F871010(v1110 + 1, v1110, (char *)&v1126[-1] - (char *)v1110);
        *v1110 = *(__m128i *)v1747.m256i_i8;
      }
LABEL_1853:
      v1127 = *(__m128i **)(v1711 + 8);
      v1761 = v1110 + 1;
      if ( &v1110[1] != v1127 )
      {
        v1128 = v1110;
        v1129 = v1110->m128i_i64[1];
        v1759 = (__m128i *)v1110->m128i_i64[0];
        v1130 = &v1759->m128i_i8[v1129];
        v1131 = v1110[1].m128i_u64[0];
        if ( (unsigned __int64)v1130 >= v1131 )
        {
          v1132 = v1131 + v1110[1].m128i_i64[1];
          v1133 = -16i64;
          v1134 = v1128 + 2;
          v1135 = v1128 + 2;
          v1136 = (unsigned __int64)v1130;
          while ( 1 )
          {
            v1137 = v1133;
            v1138 = v1135;
            v1139 = v1134;
            if ( v1132 > v1136 )
              v1136 = v1132;
            if ( v1134 == v1127 )
              break;
            v1133 -= 16i64;
            ++v1135;
            ++v1134;
            if ( v1136 < v1131 )
            {
              if ( (unsigned __int64)v1130 < v1131 )
                goto LABEL_1862;
              break;
            }
          }
          v1128->m128i_i64[1] = v1136 - (_QWORD)v1759;
          v1140 = v1711;
          v1141 = *(_QWORD *)(v1711 + 8);
          sub_7FF61F871010(v1761, v1139, v1141 - (_QWORD)v1138);
          *(_QWORD *)(v1140 + 8) = v1141 + v1137;
        }
      }
LABEL_1862:
      v1142 = (unsigned int)v1764 < *(_DWORD *)(v1102 + v1103 + 20);
LABEL_1884:
      v866 = (__m128i *)v1765;
      v867 = 0i64;
      if ( !v1142 )
        goto LABEL_2004;
      v1161 = *(unsigned int *)v1713;
      v1764 = *(char **)v1710;
      v1162 = (__m128i **)v1711;
      v1163 = *(_QWORD *)v1711;
      v1164 = *(__m128i **)(v1711 + 8);
      v1165 = ((__int64)v1164->m128i_i64 - *(_QWORD *)v1711) >> 4;
      if ( BYTE8(v1713) != 1 )
      {
        if ( (__int64)v1165 > 0 )
        {
          do
          {
            v1173 = 16 * (v1165 >> 1);
            v1174 = v1165 + ~(v1165 >> 1);
            if ( *(_QWORD *)(v1163 + v1173) > v1161 )
              v1174 = v1165 >> 1;
            else
              v1163 += v1173 + 16;
            v1165 = v1174;
          }
          while ( v1174 > 0 );
        }
        v1175 = *(_QWORD *)(v1163 - 16) + *(_QWORD *)(v1163 - 8);
        v1176 = v1161 + 40 - v1175;
        if ( v1161 + 40 <= v1175 )
          goto LABEL_1964;
        v1177 = (__m128i *)(v1163 - 16);
        if ( v1175 < v1161 )
        {
          if ( v1161 + 40 <= *(_QWORD *)&v1710[16] )
          {
            sub_7FF61F2A9340(
              (__int64)&v1712,
              (__int64)&v1747,
              v1161 + *(_QWORD *)&v1710[8],
              (__int64)&v1764[v1161],
              40i64);
            if ( (_BYTE)v1748 )
            {
              v1747.m256i_i64[0] = v1161;
              v1747.m256i_i64[1] = 40i64;
              v1179 = 1;
LABEL_1949:
              v1747.m256i_i8[16] = v1179;
              v1202 = v1711;
              v1203 = *(__m128i **)(v1711 + 8);
              if ( v1203 == *(__m128i **)(v1711 + 16) )
              {
                v1177 = (__m128i *)sub_7FF61F3D42A0((__int64 *)v1711, (__int64)v1177, &v1747);
              }
              else if ( v1203 == v1177 )
              {
                *v1203 = *(__m128i *)v1747.m256i_i8;
                *(_QWORD *)(v1202 + 8) += 16i64;
              }
              else
              {
                *v1203 = v1203[-1];
                *(_QWORD *)(v1202 + 8) += 16i64;
                sub_7FF61F871010(v1177 + 1, v1177, (char *)&v1203[-1] - (char *)v1177);
                *v1177 = *(__m128i *)v1747.m256i_i8;
              }
LABEL_1954:
              v1204 = v1177 + 1;
              v1162 = (__m128i **)v1711;
              v1164 = *(__m128i **)(v1711 + 8);
              if ( &v1177[1] == v1164 )
              {
                v1164 = v1177 + 1;
              }
              else
              {
                v1205 = v1177->m128i_i64[0] + v1177->m128i_i64[1];
                v1206 = v1177[1].m128i_u64[0];
                if ( v1205 >= v1206 )
                {
                  v1759 = (__m128i *)v1177->m128i_i64[0];
                  v1207 = v1206 + v1177[1].m128i_i64[1];
                  v1208 = -16i64;
                  v1761 = v1177;
                  v1209 = v1177 + 2;
                  v1210 = v1177 + 2;
                  v1211 = v1205;
                  while ( 1 )
                  {
                    v1212 = v1208;
                    v1213 = v1210;
                    v1214 = v1209;
                    if ( v1207 > v1211 )
                      v1211 = v1207;
                    if ( v1209 == v1164 )
                      break;
                    v1208 -= 16i64;
                    ++v1210;
                    ++v1209;
                    if ( v1211 < v1206 )
                    {
                      if ( v1205 < v1206 )
                        goto LABEL_1964;
                      break;
                    }
                  }
                  v1761->m128i_i64[1] = v1211 - (_QWORD)v1759;
                  v1215 = v1711;
                  v1216 = *(_QWORD *)(v1711 + 8);
                  sub_7FF61F871010(v1204, v1214, v1216 - (_QWORD)v1213);
                  *(_QWORD *)(v1215 + 8) = v1216 + v1212;
                  v1162 = (__m128i **)v1711;
                  v1164 = *(__m128i **)(v1711 + 8);
                }
              }
LABEL_1964:
              v1217 = *(unsigned int *)&v1764[v1161 + 36];
              v1218 = *v1162;
              v1219 = v1164 - *v1162;
              if ( (__int64)v1219 > 0 )
              {
                do
                {
                  v1220 = v1219 >> 1;
                  v1221 = v1219 + ~(v1219 >> 1);
                  if ( v1218[v1220].m128i_i64[0] > v1217 )
                    v1221 = v1219 >> 1;
                  else
                    v1218 = (__m128i *)((char *)v1218 + v1220 * 16 + 16);
                  v1219 = v1221;
                }
                while ( v1221 > 0 );
              }
              v1222 = v1218[-1].m128i_i64[0] + v1218[-1].m128i_i64[1];
              v1764 = (char *)(*(_QWORD *)v1710 + v1217);
              v1223 = v1217 + 2 - v1222;
              if ( v1217 + 2 <= v1222 )
                goto LABEL_2002;
              v1224 = v1218 - 1;
              if ( v1222 < v1217 )
              {
                if ( v1217 + 2 <= *(_QWORD *)&v1710[16] )
                {
                  sub_7FF61F2A9340((__int64)&v1712, (__int64)&v1747, v1217 + *(_QWORD *)&v1710[8], (__int64)v1764, 2i64);
                  if ( (_BYTE)v1748 )
                  {
                    v1747.m256i_i64[0] = v1217;
                    v1747.m256i_i64[1] = 2i64;
                    v1226 = 1;
LABEL_1988:
                    v1747.m256i_i8[16] = v1226;
                    v1230 = v1711;
                    v1231 = *(char **)(v1711 + 8);
                    if ( v1231 == *(char **)(v1711 + 16) )
                    {
                      v1224 = (__m128i *)sub_7FF61F3D42A0((__int64 *)v1711, (__int64)v1218[-1].m128i_i64, &v1747);
                    }
                    else if ( v1231 == (char *)v1224 )
                    {
                      *(_OWORD *)v1231 = *(_OWORD *)v1747.m256i_i8;
                      *(_QWORD *)(v1230 + 8) += 16i64;
                    }
                    else
                    {
                      *(_OWORD *)v1231 = *((_OWORD *)v1231 - 1);
                      *(_QWORD *)(v1230 + 8) += 16i64;
                      sub_7FF61F871010(v1218, v1218 - 1, v1231 - (char *)v1218);
                      *v1224 = *(__m128i *)v1747.m256i_i8;
                    }
LABEL_1993:
                    v1232 = *(const __m128i **)(v1711 + 8);
                    if ( &v1224[1] != v1232 )
                    {
                      v1233 = v1224->m128i_i64[0] + v1224->m128i_i64[1];
                      v1234 = v1224[1].m128i_u64[0];
                      if ( v1233 >= v1234 )
                      {
                        v1235 = -16i64;
                        v1236 = v1224 + 2;
                        v1237 = v1224 + 2;
                        v1238 = v1224->m128i_i64[0] + v1224->m128i_i64[1];
                        while ( 1 )
                        {
                          v1239 = v1235;
                          v1240 = v1237;
                          v1241 = v1236;
                          if ( v1234 + v1224[1].m128i_i64[1] > v1238 )
                            v1238 = v1234 + v1224[1].m128i_i64[1];
                          if ( v1236 == v1232 )
                            break;
                          v1235 -= 16i64;
                          ++v1237;
                          ++v1236;
                          if ( v1238 < v1234 )
                          {
                            if ( v1233 < v1234 )
                              goto LABEL_2002;
                            break;
                          }
                        }
                        v1224->m128i_i64[1] = v1238 - v1224->m128i_i64[0];
                        v1242 = v1711;
                        v1243 = *(_QWORD *)(v1711 + 8);
                        sub_7FF61F871010(v1224 + 1, v1241, v1243 - (_QWORD)v1240);
                        *(_QWORD *)(v1242 + 8) = v1243 + v1239;
                      }
                    }
LABEL_2002:
                    v867 = *(unsigned __int16 *)&v1764[2 * HIDWORD(v1713)];
                    goto LABEL_2003;
                  }
                  v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
                  v1227 = (_QWORD *)v1747.m256i_i64[1];
                  if ( v1747.m256i_i64[1] )
                  {
                    v1228 = v1747.m256i_i64[2];
                    if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
                    {
                      do
                      {
                        if ( *v1227 )
                          (**(void (__fastcall ***)(_QWORD, __int64))*v1227)(*v1227, 1i64);
                        ++v1227;
                      }
                      while ( v1227 != (_QWORD *)v1228 );
                      v1227 = (_QWORD *)v1747.m256i_i64[1];
                    }
                    v1229 = v1747.m256i_i64[3] - (_QWORD)v1227;
                    if ( v1747.m256i_i64[3] - (__int64)v1227 >= 0x1000ui64 )
                    {
                      if ( (unsigned __int64)v1227 - *(v1227 - 1) - 8 >= 0x20 )
                        sub_7FF61F82D2D8();
                      v1229 += 39i64;
                      v1227 = (_QWORD *)*(v1227 - 1);
                    }
                    sub_7FF61F55F4AC((__int64)v1227, v1229, v1225);
                  }
                }
                v1226 = 0;
                goto LABEL_1988;
              }
              sub_7FF61F2A9340(
                (__int64)&v1712,
                (__int64)&v1747,
                v1222 + *(_QWORD *)&v1710[8],
                v1222 + *(_QWORD *)v1710,
                v1217 + 2 - v1222);
              if ( (_BYTE)v1748 == 1 )
              {
                v1218[-1].m128i_i64[1] += v1223;
                goto LABEL_1993;
              }
              v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
              v1605 = v1747.m256i_i64[2];
              v1581 = (char *)v1747.m256i_i64[1];
              if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
              {
                do
                {
                  if ( *(_QWORD *)v1581 )
                    (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
                  v1581 += 8;
                }
                while ( v1581 != (char *)v1605 );
                v1581 = (char *)v1747.m256i_i64[1];
              }
              v1588 = v1747.m256i_i64[3] - (_QWORD)v1581;
              if ( v1747.m256i_i64[3] - (__int64)v1581 >= 0x1000ui64 )
              {
                v1589 = (char *)*((_QWORD *)v1581 - 1);
                if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
                  sub_7FF61F82D2D8();
                goto LABEL_2820;
              }
LABEL_2821:
              sub_7FF61F55F4AC((__int64)v1581, v1588, v25);
              __debugbreak();
            }
            v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
            v1182 = (_QWORD *)v1747.m256i_i64[1];
            if ( v1747.m256i_i64[1] )
            {
              v1183 = v1747.m256i_i64[2];
              if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
              {
                do
                {
                  if ( *v1182 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v1182)(*v1182, 1i64);
                  ++v1182;
                }
                while ( v1182 != (_QWORD *)v1183 );
                v1182 = (_QWORD *)v1747.m256i_i64[1];
              }
              v1201 = v1747.m256i_i64[3] - (_QWORD)v1182;
              if ( v1747.m256i_i64[3] - (__int64)v1182 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v1182 - *(v1182 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v1201 += 39i64;
                v1182 = (_QWORD *)*(v1182 - 1);
              }
              sub_7FF61F55F4AC((__int64)v1182, v1201, v1178);
            }
          }
          v1179 = 0;
          goto LABEL_1949;
        }
        sub_7FF61F2A9340((__int64)&v1712, (__int64)&v1747, v1175 + *(_QWORD *)&v1710[8], (__int64)&v1764[v1175], v1176);
        if ( (_BYTE)v1748 == 1 )
        {
          *(_QWORD *)(v1163 - 8) += v1176;
          goto LABEL_1954;
        }
        v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
        v1606 = v1747.m256i_i64[2];
        v1581 = (char *)v1747.m256i_i64[1];
        if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
        {
          do
          {
            if ( *(_QWORD *)v1581 )
              (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
            v1581 += 8;
          }
          while ( v1581 != (char *)v1606 );
          v1581 = (char *)v1747.m256i_i64[1];
        }
        v1588 = v1747.m256i_i64[3] - (_QWORD)v1581;
        if ( v1747.m256i_i64[3] - (__int64)v1581 < 0x1000ui64 )
          goto LABEL_2821;
        v1589 = (char *)*((_QWORD *)v1581 - 1);
        if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
          sub_7FF61F82D2D8();
LABEL_2820:
        v1588 += 39i64;
        v1581 = v1589;
        goto LABEL_2821;
      }
      if ( (__int64)v1165 > 0 )
      {
        do
        {
          v1166 = 16 * (v1165 >> 1);
          v1167 = v1165 + ~(v1165 >> 1);
          if ( *(_QWORD *)(v1163 + v1166) > v1161 )
            v1167 = v1165 >> 1;
          else
            v1163 += v1166 + 16;
          v1165 = v1167;
        }
        while ( v1167 > 0 );
      }
      v1168 = *(_QWORD *)(v1163 - 16) + *(_QWORD *)(v1163 - 8);
      v1169 = v1161 + 40 - v1168;
      if ( v1161 + 40 <= v1168 )
        goto LABEL_1942;
      v1170 = (__m128i *)(v1163 - 16);
      if ( v1168 >= v1161 )
      {
        sub_7FF61F2A9340((__int64)&v1712, (__int64)&v1747, v1168 + *(_QWORD *)&v1710[8], (__int64)&v1764[v1168], v1169);
        if ( (_BYTE)v1748 == 1 )
        {
          *(_QWORD *)(v1163 - 8) += v1169;
          goto LABEL_1933;
        }
        v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
        v1604 = v1747.m256i_i64[2];
        v1581 = (char *)v1747.m256i_i64[1];
        if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
        {
          do
          {
            if ( *(_QWORD *)v1581 )
              (***(void (__fastcall ****)(_QWORD, __int64))v1581)(*(_QWORD *)v1581, 1i64);
            v1581 += 8;
          }
          while ( v1581 != (char *)v1604 );
          v1581 = (char *)v1747.m256i_i64[1];
        }
        v1588 = v1747.m256i_i64[3] - (_QWORD)v1581;
        if ( v1747.m256i_i64[3] - (__int64)v1581 >= 0x1000ui64 )
        {
          v1589 = (char *)*((_QWORD *)v1581 - 1);
          if ( (unsigned __int64)(v1581 - 8 - v1589) >= 0x20 )
            sub_7FF61F82D2D8();
          goto LABEL_2820;
        }
        goto LABEL_2821;
      }
      if ( v1161 + 40 > *(_QWORD *)&v1710[16] )
        goto LABEL_1927;
      sub_7FF61F2A9340((__int64)&v1712, (__int64)&v1747, v1161 + *(_QWORD *)&v1710[8], (__int64)&v1764[v1161], 40i64);
      if ( !(_BYTE)v1748 )
      {
        v1747.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
        v1180 = (_QWORD *)v1747.m256i_i64[1];
        if ( v1747.m256i_i64[1] )
        {
          v1181 = v1747.m256i_i64[2];
          if ( v1747.m256i_i64[1] != v1747.m256i_i64[2] )
          {
            do
            {
              if ( *v1180 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v1180)(*v1180, 1i64);
              ++v1180;
            }
            while ( v1180 != (_QWORD *)v1181 );
            v1180 = (_QWORD *)v1747.m256i_i64[1];
          }
          v1184 = v1747.m256i_i64[3] - (_QWORD)v1180;
          if ( v1747.m256i_i64[3] - (__int64)v1180 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v1180 - *(v1180 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8();
            v1184 += 39i64;
            v1180 = (_QWORD *)*(v1180 - 1);
          }
          sub_7FF61F55F4AC((__int64)v1180, v1184, v1171);
        }
LABEL_1927:
        v1172 = 0;
        goto LABEL_1928;
      }
      v1747.m256i_i64[0] = v1161;
      v1747.m256i_i64[1] = 40i64;
      v1172 = 1;
LABEL_1928:
      v1747.m256i_i8[16] = v1172;
      v1185 = v1711;
      v1186 = *(__m128i **)(v1711 + 8);
      if ( v1186 == *(__m128i **)(v1711 + 16) )
      {
        v1170 = (__m128i *)sub_7FF61F3D42A0((__int64 *)v1711, (__int64)v1170, &v1747);
      }
      else if ( v1186 == v1170 )
      {
        *v1186 = *(__m128i *)v1747.m256i_i8;
        *(_QWORD *)(v1185 + 8) += 16i64;
      }
      else
      {
        *v1186 = v1186[-1];
        *(_QWORD *)(v1185 + 8) += 16i64;
        sub_7FF61F871010(v1170 + 1, v1170, (char *)&v1186[-1] - (char *)v1170);
        *v1170 = *(__m128i *)v1747.m256i_i8;
      }
LABEL_1933:
      v1187 = v1170 + 1;
      v1188 = *(__m128i **)(v1711 + 8);
      if ( &v1170[1] != v1188 )
      {
        v1189 = v1170->m128i_i64[1];
        v1761 = (__m128i *)v1170->m128i_i64[0];
        v1190 = &v1761->m128i_u8[v1189];
        v1191 = v1170[1].m128i_u64[0];
        if ( (unsigned __int64)v1190 >= v1191 )
        {
          v1192 = -16i64;
          v1193 = v1170 + 2;
          v1194 = v1170 + 2;
          v1195 = v1190;
          while ( 1 )
          {
            v1196 = v1192;
            v1197 = v1194;
            v1198 = v1193;
            if ( v1191 + v1170[1].m128i_i64[1] > (unsigned __int64)v1195 )
              v1195 = (unsigned __int8 *)(v1191 + v1170[1].m128i_i64[1]);
            if ( v1193 == v1188 )
              break;
            v1192 -= 16i64;
            ++v1194;
            ++v1193;
            if ( (unsigned __int64)v1195 < v1191 )
            {
              if ( (unsigned __int64)v1190 < v1191 )
                goto LABEL_1942;
              break;
            }
          }
          v1170->m128i_i64[1] = v1195 - (unsigned __int8 *)v1761;
          v1199 = v1711;
          v1200 = *(_QWORD *)(v1711 + 8);
          sub_7FF61F871010(v1187, v1198, v1200 - (_QWORD)v1197);
          *(_QWORD *)(v1199 + 8) = v1200 + v1196;
        }
      }
LABEL_1942:
      v867 = (unsigned int)(*(_DWORD *)&v1764[v1161 + 16] + HIDWORD(v1713));
LABEL_2003:
      v866 = (__m128i *)v1765;
LABEL_2004:
      if ( (_DWORD)v867 != (_DWORD)v1762 )
      {
        v1052 = ++HIDWORD(v1713);
        v1041 = 0;
        v1764 = *(char **)v1710;
        if ( !*(_QWORD *)v1710 )
          goto LABEL_1685;
        v1040 = (unsigned int *)v1713;
        if ( !(_QWORD)v1713 )
          goto LABEL_1685;
        continue;
      }
      break;
    }
    v866[1].m128i_i64[0] = *(_QWORD *)&v1710[16];
    *v866 = *(__m128i *)v1710;
    if ( *(_QWORD *)&v1710[32] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1710[32] + 8i64));
      v1244 = *(_QWORD *)&v1710[32];
    }
    else
    {
      v1244 = 0i64;
    }
    v866[1].m128i_i64[1] = *(_QWORD *)&v1710[24];
    v1245 = (volatile signed __int32 *)v866[2].m128i_i64[0];
    v866[2].m128i_i64[0] = v1244;
    if ( v1245 )
    {
      if ( !_InterlockedDecrement(v1245 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v1245)(v1245);
        if ( !_InterlockedDecrement(v1245 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1245 + 8i64))(v1245);
      }
    }
    if ( *((_QWORD *)&v1711 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1711 + 1) + 8i64));
      v1246 = *((_QWORD *)&v1711 + 1);
    }
    else
    {
      v1246 = 0i64;
    }
    v1247 = v1765;
    *(_QWORD *)(v1765 + 40) = v1711;
    v1248 = *(volatile signed __int32 **)(v1247 + 48);
    *(_QWORD *)(v1247 + 48) = v1246;
    if ( v1248 )
    {
      if ( !_InterlockedDecrement(v1248 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v1248)(v1248);
        if ( !_InterlockedDecrement(v1248 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1248 + 8i64))(v1248);
      }
    }
    if ( *((_QWORD *)&v1712 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1712 + 1) + 8i64));
      v1249 = *((_QWORD *)&v1712 + 1);
    }
    else
    {
      v1249 = 0i64;
    }
    v866 = (__m128i *)v1765;
    *(_QWORD *)(v1765 + 56) = v1712;
    v1250 = (volatile signed __int32 *)v866[4].m128i_i64[0];
    v866[4].m128i_i64[0] = v1249;
    if ( v1250 )
    {
      if ( !_InterlockedDecrement(v1250 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v1250)(v1250);
        if ( !_InterlockedDecrement(v1250 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1250 + 8i64))(v1250);
      }
    }
    *(_OWORD *)v1686 = v1713;
    v1041 = 1;
LABEL_1685:
    v1042 = *(volatile signed __int32 **)&v1703[2];
    if ( *(_QWORD *)&v1703[2] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1703[2] + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v1042)(v1042);
        if ( !_InterlockedDecrement(v1042 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1042 + 8i64))(v1042);
      }
    }
    v1043 = *(volatile signed __int32 **)&v1703[1];
    if ( *(_QWORD *)&v1703[1] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1703[1] + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v1043)(v1043);
        if ( !_InterlockedDecrement(v1043 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1043 + 8i64))(v1043);
      }
    }
    v1044 = *(volatile signed __int32 **)&v1703[0];
    if ( *(_QWORD *)&v1703[0] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1703[0] + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v1044)(v1044);
        if ( !_InterlockedDecrement(v1044 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1044 + 8i64))(v1044);
      }
    }
    v1045 = (volatile signed __int32 *)*((_QWORD *)&v1712 + 1);
    if ( *((_QWORD *)&v1712 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1712 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v1045)(v1045);
        if ( !_InterlockedDecrement(v1045 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1045 + 8i64))(v1045);
      }
    }
    v1046 = (volatile signed __int32 *)*((_QWORD *)&v1711 + 1);
    if ( *((_QWORD *)&v1711 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1711 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v1046)(v1046);
        if ( !_InterlockedDecrement(v1046 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1046 + 8i64))(v1046);
      }
    }
    v1047 = *(volatile signed __int32 **)&v1710[32];
    if ( *(_QWORD *)&v1710[32] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1710[32] + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v1047)(v1047);
        if ( !_InterlockedDecrement(v1047 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1047 + 8i64))(v1047);
      }
    }
    v1048 = (volatile signed __int32 *)v1726.m256i_i64[1];
    if ( v1726.m256i_i64[1] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v1726.m256i_i64[1] + 8)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v1048)(v1048);
        if ( !_InterlockedDecrement(v1048 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1048 + 8i64))(v1048);
      }
    }
    v1049 = (volatile signed __int32 *)*((_QWORD *)&v1725 + 1);
    if ( *((_QWORD *)&v1725 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1725 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v1049)(v1049);
        if ( !_InterlockedDecrement(v1049 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1049 + 8i64))(v1049);
      }
    }
    v1050 = *(volatile signed __int32 **)&v1724[32];
    if ( *(_QWORD *)&v1724[32] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1724[32] + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v1050)(v1050);
        if ( !_InterlockedDecrement(v1050 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1050 + 8i64))(v1050);
      }
    }
    v575 = 0;
    if ( !v1041 )
    {
      v1051 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v1051 + 8) = 32;
      *(_DWORD *)(v1051 + 16) = 1780122670;
      *(_WORD *)(v1051 + 20) = 427;
      *(_QWORD *)v1051 = &unk_7FF61F98AEE0;
      v1710[8] = 32;
      *(_QWORD *)v1710 = &unk_7FF61F98AEF0;
      v1710[16] = 0;
      *(_QWORD *)&v1710[24] = v1051;
      sub_7FF61F24DD60((__int64)v1724, (__int64)v1710);
LABEL_1476:
      v906 = *(_OWORD *)&v1724[8];
      v907 = *(_OWORD *)&v1724[24];
      memset(&v1724[8], 0, 32);
      v908 = v1709;
      *(_OWORD *)(v1709 + 8) = v906;
      *(_OWORD *)(v908 + 24) = v907;
      *(_QWORD *)v908 = &unk_7FF61F98AF00;
      *(_BYTE *)(v908 + 40) = 0;
      *(_QWORD *)v1724 = &unk_7FF61F98AA68;
      v909 = *(void (__fastcall ****)(_QWORD, __int64))&v1710[24];
      *(_QWORD *)v1710 = &unk_7FF61F98AEF0;
      if ( *(_QWORD *)&v1710[24] )
LABEL_1477:
        (**v909)(v909, 1i64);
LABEL_1478:
      v575 = 1;
    }
LABEL_1479:
    if ( v1739[72] == 1 )
    {
      v910 = *(volatile signed __int32 **)&v1739[64];
      if ( *(_QWORD *)&v1739[64] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1739[64] + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v910)(v910);
          if ( !_InterlockedDecrement(v910 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v910 + 8i64))(v910);
        }
      }
      v911 = *(volatile signed __int32 **)&v1739[48];
      if ( *(_QWORD *)&v1739[48] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1739[48] + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v911)(v911);
          if ( !_InterlockedDecrement(v911 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v911 + 8i64))(v911);
        }
      }
      v912 = *(volatile signed __int32 **)&v1739[32];
      if ( *(_QWORD *)&v1739[32] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1739[32] + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v912)(v912);
          if ( !_InterlockedDecrement(v912 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v912 + 8i64))(v912);
        }
      }
    }
LABEL_1492:
    sub_7FF61F372FE0((__int64)v1620, (__int64)v866, v867);
    v914 = (volatile signed __int32 *)*((_QWORD *)&v1723 + 1);
    if ( *((_QWORD *)&v1723 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1723 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v914)(v914);
        if ( !_InterlockedDecrement(v914 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v914 + 8i64))(v914);
      }
    }
    if ( v1610 == 1 && v1609 >= 8 )
    {
      v915 = v1607;
      v916 = 2 * v1609 + 2;
      if ( v916 >= 0x1000 )
      {
        v913 = *(_QWORD *)(v1607 - 8);
        if ( (unsigned __int64)(v1607 - 8 - v913) >= 0x20 )
          sub_7FF61F82D2D8();
        v916 = 2 * v1609 + 41;
        v915 = *(_QWORD *)(v1607 - 8);
      }
      sub_7FF61F55F4AC(v915, v916, v913);
    }
    if ( v1637 >= 8 )
    {
      v917 = v1635.m128i_i64[0];
      v918 = 2 * v1637 + 2;
      if ( v918 >= 0x1000 )
      {
        v913 = *(_QWORD *)(v1635.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v1635.m128i_i64[0] - 8 - v913) >= 0x20 )
          sub_7FF61F82D2D8();
        v918 = 2 * v1637 + 41;
        v917 = *(_QWORD *)(v1635.m128i_i64[0] - 8);
      }
      sub_7FF61F55F4AC(v917, v918, v913);
    }
    if ( *((_QWORD *)&v1625 + 1) >= 8ui64 )
    {
      v919 = v1624;
      v920 = 2i64 * *((_QWORD *)&v1625 + 1) + 2;
      if ( v920 >= 0x1000 )
      {
        v913 = *(_QWORD *)(v1624 - 8);
        if ( (unsigned __int64)(v1624 - 8 - v913) >= 0x20 )
          sub_7FF61F82D2D8();
        v920 = 2i64 * *((_QWORD *)&v1625 + 1) + 41;
        v919 = *(_QWORD *)(v1624 - 8);
      }
      sub_7FF61F55F4AC(v919, v920, v913);
    }
LABEL_1512:
    v921 = (volatile signed __int32 *)*((_QWORD *)&v1645 + 1);
    if ( *((_QWORD *)&v1645 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1645 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v921)(v921);
        if ( !_InterlockedDecrement(v921 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v921 + 8i64))(v921);
      }
    }
    v922 = (volatile signed __int32 *)*((_QWORD *)&v1644 + 1);
    if ( *((_QWORD *)&v1644 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1644 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v922)(v922);
        if ( !_InterlockedDecrement(v922 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v922 + 8i64))(v922);
      }
    }
    v923 = (volatile signed __int32 *)*((_QWORD *)&v1643 + 1);
    if ( *((_QWORD *)&v1643 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1643 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v923)(v923);
        if ( !_InterlockedDecrement(v923 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v923 + 8i64))(v923);
      }
    }
    a3 = v1765;
    if ( (v575 & 1) != 0 )
      goto LABEL_2515;
  }
  v1337 = *(_DWORD **)a3;
  v1338 = *(unsigned int **)(a3 + 72);
  if ( *(_QWORD *)a3 != 0i64 && v1338 != 0i64 )
  {
    v1340 = *v1338;
    v1341 = *(__int64 **)(a3 + 40);
    v1342 = *v1341;
    v1343 = (v1341[1] - *v1341) >> 4;
    v74 = *(_BYTE *)(a3 + 80) == 1;
    LODWORD(v1760) = *(_DWORD *)(a3 + 84);
    if ( v74 )
    {
      if ( (__int64)v1343 > 0 )
      {
        do
        {
          v1344 = 16 * (v1343 >> 1);
          v1345 = v1343 + ~(v1343 >> 1);
          if ( *(_QWORD *)(v1342 + v1344) > v1340 )
            v1345 = v1343 >> 1;
          else
            v1342 += v1344 + 16;
          v1343 = v1345;
        }
        while ( v1345 > 0 );
      }
      v1346 = *(_QWORD *)(v1342 - 16) + *(_QWORD *)(v1342 - 8);
      v1347 = v1340 + 40 - v1346;
      if ( v1340 + 40 > v1346 )
      {
        v1348 = (__m128i *)(v1342 - 16);
        if ( v1346 >= v1340 )
        {
          sub_7FF61F2A9340(
            (__int64)v1763,
            (__int64)v1724,
            v1346 + *(_QWORD *)(v1765 + 8),
            (__int64)v1337 + v1346,
            v1347);
          v1350 = v1765;
          if ( !v1724[32] )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1364 = *(_QWORD **)&v1724[8];
            if ( *(_QWORD *)&v1724[8] )
            {
              v1757 = (__m128i *)(v1342 - 16);
              v1365 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v1364 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v1364)(*v1364, 1i64);
                  ++v1364;
                }
                while ( v1364 != v1365 );
                v1364 = *(_QWORD **)&v1724[8];
              }
              v1375 = *(_QWORD *)&v1724[24] - (_QWORD)v1364;
              v1348 = v1757;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1364 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v1364 - *(v1364 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v1375 += 39i64;
                v1364 = (_QWORD *)*(v1364 - 1);
              }
              sub_7FF61F55F4AC((__int64)v1364, v1375, v1363);
            }
          }
          *(_QWORD *)(v1342 - 8) += v1347;
        }
        else
        {
          sub_7FF61F2A9340(
            (__int64)v1763,
            (__int64)v1724,
            v1340 + *(_QWORD *)(v1765 + 8),
            (__int64)v1337 + v1340,
            40i64);
          v1350 = v1765;
          if ( !v1724[32] )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1351 = *(_QWORD **)&v1724[8];
            if ( *(_QWORD *)&v1724[8] )
            {
              v1352 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v1351 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v1351)(*v1351, 1i64);
                  ++v1351;
                }
                while ( v1351 != v1352 );
                v1351 = *(_QWORD **)&v1724[8];
              }
              v1369 = *(_QWORD *)&v1724[24] - (_QWORD)v1351;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1351 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v1351 - *(v1351 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v1369 += 39i64;
                v1351 = (_QWORD *)*(v1351 - 1);
              }
              sub_7FF61F55F4AC((__int64)v1351, v1369, v1349);
            }
          }
          *(_QWORD *)v1724 = v1340;
          *(_QWORD *)&v1724[8] = 40i64;
          v1724[16] = 1;
          v1370 = *(_QWORD *)(v1350 + 40);
          v1371 = *(__m128i **)(v1370 + 8);
          if ( v1371 == *(__m128i **)(v1370 + 16) )
          {
            v1348 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v1350 + 40), (__int64)v1348, v1724);
            v1350 = v1765;
          }
          else if ( v1371 == v1348 )
          {
            *v1371 = *(__m128i *)v1724;
            *(_QWORD *)(v1370 + 8) += 16i64;
          }
          else
          {
            *v1371 = v1371[-1];
            *(_QWORD *)(v1370 + 8) += 16i64;
            sub_7FF61F871010(v1348 + 1, v1348, (char *)&v1371[-1] - (char *)v1348);
            *v1348 = *(__m128i *)v1724;
          }
        }
        v1376 = *(__m128i **)(*(_QWORD *)(v1350 + 40) + 8i64);
        v1757 = v1348 + 1;
        if ( &v1348[1] != v1376 )
        {
          v1377 = v1348;
          v1378 = v1348->m128i_i64[1];
          v1746 = v1348->m128i_i64[0];
          v1379 = v1746 + v1378;
          v1380 = v1348[1].m128i_u64[0];
          if ( v1379 >= v1380 )
          {
            v1381 = v1380 + v1348[1].m128i_i64[1];
            v1382 = -16i64;
            v1383 = v1377 + 2;
            v1384 = v1377 + 2;
            v1385 = v1379;
            while ( 1 )
            {
              v1386 = v1382;
              v1387 = v1384;
              v1388 = v1383;
              if ( v1381 > v1385 )
                v1385 = v1381;
              if ( v1383 == v1376 )
                break;
              v1382 -= 16i64;
              ++v1384;
              ++v1383;
              if ( v1385 < v1380 )
              {
                if ( v1379 < v1380 )
                  goto LABEL_2259;
                break;
              }
            }
            v1377->m128i_i64[1] = v1385 - v1746;
            v1389 = *(_QWORD *)(v1765 + 40);
            v1390 = *(_QWORD *)(v1389 + 8);
            sub_7FF61F871010(v1757, v1388, v1390 - (_QWORD)v1387);
            *(_QWORD *)(v1389 + 8) = v1390 + v1386;
          }
        }
      }
LABEL_2259:
      if ( (unsigned int)v1760 >= *(_DWORD *)((char *)v1337 + v1340 + 20) )
      {
LABEL_2260:
        v1339 = 0i64;
LABEL_2513:
        a3 = v1765;
        goto LABEL_2514;
      }
    }
    else
    {
      if ( (__int64)v1343 > 0 )
      {
        do
        {
          v1353 = 16 * (v1343 >> 1);
          v1354 = v1343 + ~(v1343 >> 1);
          if ( *(_QWORD *)(v1342 + v1353) > v1340 )
            v1354 = v1343 >> 1;
          else
            v1342 += v1353 + 16;
          v1343 = v1354;
        }
        while ( v1354 > 0 );
      }
      v1355 = *(_QWORD *)(v1342 - 16) + *(_QWORD *)(v1342 - 8);
      v1356 = v1340 + 40 - v1355;
      if ( v1340 + 40 > v1355 )
      {
        v1357 = (__m128i *)(v1342 - 16);
        if ( v1355 >= v1340 )
        {
          sub_7FF61F2A9340(
            (__int64)v1763,
            (__int64)v1724,
            v1355 + *(_QWORD *)(v1765 + 8),
            (__int64)v1337 + v1355,
            v1356);
          v1359 = v1765;
          if ( !v1724[32] )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1367 = *(_QWORD **)&v1724[8];
            if ( *(_QWORD *)&v1724[8] )
            {
              v1757 = (__m128i *)(v1342 - 16);
              v1368 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v1367 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v1367)(*v1367, 1i64);
                  ++v1367;
                }
                while ( v1367 != v1368 );
                v1367 = *(_QWORD **)&v1724[8];
              }
              v1391 = *(_QWORD *)&v1724[24] - (_QWORD)v1367;
              v1357 = v1757;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1367 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v1367 - *(v1367 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v1391 += 39i64;
                v1367 = (_QWORD *)*(v1367 - 1);
              }
              sub_7FF61F55F4AC((__int64)v1367, v1391, v1366);
            }
          }
          *(_QWORD *)(v1342 - 8) += v1356;
        }
        else
        {
          sub_7FF61F2A9340(
            (__int64)v1763,
            (__int64)v1724,
            v1340 + *(_QWORD *)(v1765 + 8),
            (__int64)v1337 + v1340,
            40i64);
          v1359 = v1765;
          if ( !v1724[32] )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1360 = *(_QWORD **)&v1724[8];
            if ( *(_QWORD *)&v1724[8] )
            {
              v1361 = (__m128i *)(v1342 - 16);
              v1362 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v1360 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v1360)(*v1360, 1i64);
                  ++v1360;
                }
                while ( v1360 != v1362 );
                v1360 = *(_QWORD **)&v1724[8];
              }
              v1372 = *(_QWORD *)&v1724[24] - (_QWORD)v1360;
              v1357 = v1361;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1360 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v1360 - *(v1360 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v1372 += 39i64;
                v1360 = (_QWORD *)*(v1360 - 1);
              }
              sub_7FF61F55F4AC((__int64)v1360, v1372, v1358);
            }
          }
          *(_QWORD *)v1724 = v1340;
          *(_QWORD *)&v1724[8] = 40i64;
          v1724[16] = 1;
          v1373 = *(_QWORD *)(v1359 + 40);
          v1374 = *(__m128i **)(v1373 + 8);
          if ( v1374 == *(__m128i **)(v1373 + 16) )
          {
            v1357 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v1359 + 40), (__int64)v1357, v1724);
            v1359 = v1765;
          }
          else if ( v1374 == v1357 )
          {
            *v1374 = *(__m128i *)v1724;
            *(_QWORD *)(v1373 + 8) += 16i64;
          }
          else
          {
            *v1374 = v1374[-1];
            *(_QWORD *)(v1373 + 8) += 16i64;
            sub_7FF61F871010(v1357 + 1, v1357, (char *)&v1374[-1] - (char *)v1357);
            *v1357 = *(__m128i *)v1724;
          }
        }
        v1392 = *(__m128i **)(*(_QWORD *)(v1359 + 40) + 8i64);
        v1757 = v1357 + 1;
        if ( &v1357[1] != v1392 )
        {
          v1393 = v1357;
          v1394 = v1357->m128i_i64[1];
          v1746 = v1357->m128i_i64[0];
          v1395 = v1746 + v1394;
          v1396 = v1357[1].m128i_u64[0];
          if ( v1395 >= v1396 )
          {
            v1397 = v1396 + v1357[1].m128i_i64[1];
            v1398 = -16i64;
            v1399 = v1393 + 2;
            v1400 = v1393 + 2;
            v1401 = v1395;
            while ( 1 )
            {
              v1402 = v1398;
              v1403 = v1400;
              v1404 = v1399;
              if ( v1397 > v1401 )
                v1401 = v1397;
              if ( v1399 == v1392 )
                break;
              v1398 -= 16i64;
              ++v1400;
              ++v1399;
              if ( v1401 < v1396 )
              {
                if ( v1395 < v1396 )
                  goto LABEL_2276;
                break;
              }
            }
            v1393->m128i_i64[1] = v1401 - v1746;
            v1405 = *(_QWORD *)(v1765 + 40);
            v1406 = *(_QWORD *)(v1405 + 8);
            sub_7FF61F871010(v1757, v1404, v1406 - (_QWORD)v1403);
            *(_QWORD *)(v1405 + 8) = v1406 + v1402;
          }
        }
      }
LABEL_2276:
      if ( (unsigned int)v1760 >= *(_DWORD *)((char *)v1337 + v1340 + 24) )
        goto LABEL_2260;
    }
    v1407 = **(unsigned int **)(v1765 + 72);
    v1760 = *(_QWORD *)v1765;
    v1408 = *(__int64 **)(v1765 + 40);
    v1409 = *v1408;
    v1410 = (__m128i *)v1408[1];
    v1411 = ((__int64)v1410->m128i_i64 - *v1408) >> 4;
    if ( *(_BYTE *)(v1765 + 80) == 1 )
    {
      if ( (__int64)v1411 > 0 )
      {
        do
        {
          v1412 = 16 * (v1411 >> 1);
          v1413 = v1411 + ~(v1411 >> 1);
          if ( *(_QWORD *)(v1409 + v1412) > v1407 )
            v1413 = v1411 >> 1;
          else
            v1409 += v1412 + 16;
          v1411 = v1413;
        }
        while ( v1413 > 0 );
      }
      v1414 = *(_QWORD *)(v1409 - 16) + *(_QWORD *)(v1409 - 8);
      v1415 = v1407 + 40 - v1414;
      if ( v1407 + 40 > v1414 )
      {
        v1416 = (__m128i *)(v1409 - 16);
        if ( v1414 >= v1407 )
        {
          sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v1414 + *(_QWORD *)(v1765 + 8), v1760 + v1414, v1415);
          v1418 = v1765;
          if ( !v1724[32] )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1431 = *(_QWORD **)&v1724[8];
            if ( *(_QWORD *)&v1724[8] )
            {
              v1432 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v1431 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v1431)(*v1431, 1i64);
                  ++v1431;
                }
                while ( v1431 != v1432 );
                v1431 = *(_QWORD **)&v1724[8];
              }
              v1442 = *(_QWORD *)&v1724[24] - (_QWORD)v1431;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1431 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v1431 - *(v1431 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v1442 += 39i64;
                v1431 = (_QWORD *)*(v1431 - 1);
              }
              sub_7FF61F55F4AC((__int64)v1431, v1442, v1430);
            }
          }
          *(_QWORD *)(v1409 - 8) += v1415;
        }
        else
        {
          sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v1407 + *(_QWORD *)(v1765 + 8), v1760 + v1407, 40i64);
          v1418 = v1765;
          if ( !v1724[32] )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1419 = *(_QWORD **)&v1724[8];
            if ( *(_QWORD *)&v1724[8] )
            {
              v1420 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v1419 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v1419)(*v1419, 1i64);
                  ++v1419;
                }
                while ( v1419 != v1420 );
                v1419 = *(_QWORD **)&v1724[8];
              }
              v1436 = *(_QWORD *)&v1724[24] - (_QWORD)v1419;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1419 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v1419 - *(v1419 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v1436 += 39i64;
                v1419 = (_QWORD *)*(v1419 - 1);
              }
              sub_7FF61F55F4AC((__int64)v1419, v1436, v1417);
            }
          }
          *(_QWORD *)v1724 = v1407;
          *(_QWORD *)&v1724[8] = 40i64;
          v1724[16] = 1;
          v1437 = *(_QWORD *)(v1418 + 40);
          v1438 = *(__m128i **)(v1437 + 8);
          if ( v1438 == *(__m128i **)(v1437 + 16) )
          {
            v1416 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v1418 + 40), (__int64)v1416, v1724);
            v1418 = v1765;
          }
          else if ( v1438 == v1416 )
          {
            *v1438 = *(__m128i *)v1724;
            *(_QWORD *)(v1437 + 8) += 16i64;
          }
          else
          {
            *v1438 = v1438[-1];
            *(_QWORD *)(v1437 + 8) += 16i64;
            sub_7FF61F871010(v1416 + 1, v1416, (char *)&v1438[-1] - (char *)v1416);
            *v1416 = *(__m128i *)v1724;
          }
        }
        v1443 = *(__m128i **)(*(_QWORD *)(v1418 + 40) + 8i64);
        v1757 = v1416 + 1;
        if ( &v1416[1] != v1443 )
        {
          v1444 = v1416;
          v1445 = v1416->m128i_i64[0];
          v1446 = v1416->m128i_i64[0] + v1416->m128i_i64[1];
          v1447 = v1416[1].m128i_u64[0];
          if ( v1446 >= v1447 )
          {
            v1448 = v1447 + v1416[1].m128i_i64[1];
            v1449 = -16i64;
            v1450 = v1416 + 2;
            v1451 = v1444 + 2;
            v1452 = v1446;
            while ( 1 )
            {
              v1453 = v1449;
              v1454 = v1451;
              v1455 = v1450;
              if ( v1448 > v1452 )
                v1452 = v1448;
              if ( v1450 == v1443 )
                break;
              v1449 -= 16i64;
              ++v1451;
              ++v1450;
              if ( v1452 < v1447 )
              {
                if ( v1446 < v1447 )
                  goto LABEL_2355;
                break;
              }
            }
            v1444->m128i_i64[1] = v1452 - v1445;
            v1456 = *(_QWORD *)(v1765 + 40);
            v1457 = *(_QWORD *)(v1456 + 8);
            sub_7FF61F871010(v1757, v1455, v1457 - (_QWORD)v1454);
            *(_QWORD *)(v1456 + 8) = v1457 + v1453;
          }
        }
      }
LABEL_2355:
      v1458 = v1765;
      v1459 = *(_DWORD *)(v1760 + v1407 + 16) + *(_DWORD *)(v1765 + 84);
    }
    else
    {
      if ( (__int64)v1411 > 0 )
      {
        do
        {
          v1421 = 16 * (v1411 >> 1);
          v1422 = v1411 + ~(v1411 >> 1);
          if ( *(_QWORD *)(v1409 + v1421) > v1407 )
            v1422 = v1411 >> 1;
          else
            v1409 += v1421 + 16;
          v1411 = v1422;
        }
        while ( v1422 > 0 );
      }
      v1423 = *(_QWORD *)(v1409 - 16) + *(_QWORD *)(v1409 - 8);
      v1424 = v1407 + 40 - v1423;
      if ( v1407 + 40 > v1423 )
      {
        v1425 = (__m128i *)(v1409 - 16);
        if ( v1423 >= v1407 )
        {
          sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v1423 + *(_QWORD *)(v1765 + 8), v1760 + v1423, v1424);
          v1427 = v1765;
          if ( !v1724[32] )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1434 = *(_QWORD **)&v1724[8];
            if ( *(_QWORD *)&v1724[8] )
            {
              v1435 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v1434 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v1434)(*v1434, 1i64);
                  ++v1434;
                }
                while ( v1434 != v1435 );
                v1434 = *(_QWORD **)&v1724[8];
              }
              v1460 = *(_QWORD *)&v1724[24] - (_QWORD)v1434;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1434 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v1434 - *(v1434 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v1460 += 39i64;
                v1434 = (_QWORD *)*(v1434 - 1);
              }
              sub_7FF61F55F4AC((__int64)v1434, v1460, v1433);
            }
          }
          *(_QWORD *)(v1409 - 8) += v1424;
        }
        else
        {
          sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v1407 + *(_QWORD *)(v1765 + 8), v1760 + v1407, 40i64);
          v1427 = v1765;
          if ( !v1724[32] )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1428 = *(_QWORD **)&v1724[8];
            if ( *(_QWORD *)&v1724[8] )
            {
              v1429 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v1428 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v1428)(*v1428, 1i64);
                  ++v1428;
                }
                while ( v1428 != v1429 );
                v1428 = *(_QWORD **)&v1724[8];
              }
              v1439 = *(_QWORD *)&v1724[24] - (_QWORD)v1428;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1428 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v1428 - *(v1428 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v1439 += 39i64;
                v1428 = (_QWORD *)*(v1428 - 1);
              }
              sub_7FF61F55F4AC((__int64)v1428, v1439, v1426);
            }
          }
          *(_QWORD *)v1724 = v1407;
          *(_QWORD *)&v1724[8] = 40i64;
          v1724[16] = 1;
          v1440 = *(_QWORD *)(v1427 + 40);
          v1441 = *(__m128i **)(v1440 + 8);
          if ( v1441 == *(__m128i **)(v1440 + 16) )
          {
            v1425 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v1427 + 40), (__int64)v1425, v1724);
            v1427 = v1765;
          }
          else if ( v1441 == v1425 )
          {
            *v1441 = *(__m128i *)v1724;
            *(_QWORD *)(v1440 + 8) += 16i64;
          }
          else
          {
            *v1441 = v1441[-1];
            *(_QWORD *)(v1440 + 8) += 16i64;
            sub_7FF61F871010(v1425 + 1, v1425, (char *)&v1441[-1] - (char *)v1425);
            *v1425 = *(__m128i *)v1724;
          }
        }
        v1461 = v1425 + 1;
        v1408 = *(__int64 **)(v1427 + 40);
        v1410 = (__m128i *)v1408[1];
        if ( &v1425[1] == v1410 )
        {
          v1410 = v1425 + 1;
        }
        else
        {
          v1462 = v1425->m128i_i64[0] + v1425->m128i_i64[1];
          v1463 = v1425[1].m128i_u64[0];
          if ( v1462 >= v1463 )
          {
            v1746 = v1425->m128i_i64[0];
            v1464 = v1463 + v1425[1].m128i_i64[1];
            v1465 = -16i64;
            v1757 = v1425;
            v1466 = v1425 + 2;
            v1467 = v1425 + 2;
            v1468 = v1462;
            while ( 1 )
            {
              v1469 = v1465;
              v1470 = v1467;
              v1471 = v1466;
              if ( v1464 > v1468 )
                v1468 = v1464;
              if ( v1466 == v1410 )
                break;
              v1465 -= 16i64;
              ++v1467;
              ++v1466;
              if ( v1468 < v1463 )
              {
                if ( v1462 < v1463 )
                  goto LABEL_2372;
                break;
              }
            }
            v1757->m128i_i64[1] = v1468 - v1746;
            v1472 = v1765;
            v1473 = *(_QWORD *)(v1765 + 40);
            v1474 = *(_QWORD *)(v1473 + 8);
            sub_7FF61F871010(v1461, v1471, v1474 - (_QWORD)v1470);
            *(_QWORD *)(v1473 + 8) = v1474 + v1469;
            v1408 = *(__int64 **)(v1472 + 40);
            v1410 = (__m128i *)v1408[1];
          }
        }
      }
LABEL_2372:
      v1475 = *(unsigned int *)(v1760 + v1407 + 36);
      v1476 = *(_QWORD *)v1765;
      v1477 = *v1408;
      v1478 = ((__int64)v1410->m128i_i64 - *v1408) >> 4;
      if ( (__int64)v1478 > 0 )
      {
        do
        {
          v1479 = 16 * (v1478 >> 1);
          v1480 = v1478 + ~(v1478 >> 1);
          if ( *(_QWORD *)(v1477 + v1479) > v1475 )
            v1480 = v1478 >> 1;
          else
            v1477 += v1479 + 16;
          v1478 = v1480;
        }
        while ( v1480 > 0 );
      }
      v1760 = v1476 + v1475;
      v1481 = *(_QWORD *)(v1477 - 16) + *(_QWORD *)(v1477 - 8);
      v1482 = v1475 + 2 - v1481;
      if ( v1475 + 2 > v1481 )
      {
        v1483 = (__m128i *)(v1477 - 16);
        if ( v1481 >= v1475 )
        {
          sub_7FF61F2A9340(
            (__int64)v1763,
            (__int64)v1724,
            v1481 + *(_QWORD *)(v1765 + 8),
            v1481 + v1476,
            v1475 + 2 - v1481);
          v1485 = v1765;
          if ( !v1724[32] )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1489 = *(_QWORD **)&v1724[8];
            if ( *(_QWORD *)&v1724[8] )
            {
              v1490 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v1489 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v1489)(*v1489, 1i64);
                  ++v1489;
                }
                while ( v1489 != v1490 );
                v1489 = *(_QWORD **)&v1724[8];
              }
              v1494 = *(_QWORD *)&v1724[24] - (_QWORD)v1489;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1489 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v1489 - *(v1489 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v1494 += 39i64;
                v1489 = (_QWORD *)*(v1489 - 1);
              }
              sub_7FF61F55F4AC((__int64)v1489, v1494, v1488);
            }
          }
          *(_QWORD *)(v1477 - 8) += v1482;
        }
        else
        {
          sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v1475 + *(_QWORD *)(v1765 + 8), v1760, 2i64);
          v1485 = v1765;
          if ( !v1724[32] )
          {
            *(_QWORD *)v1724 = &unk_7FF61F98AA68;
            v1486 = *(_QWORD **)&v1724[8];
            if ( *(_QWORD *)&v1724[8] )
            {
              v1487 = *(_QWORD **)&v1724[16];
              if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
              {
                do
                {
                  if ( *v1486 )
                    (**(void (__fastcall ***)(_QWORD, __int64))*v1486)(*v1486, 1i64);
                  ++v1486;
                }
                while ( v1486 != v1487 );
                v1486 = *(_QWORD **)&v1724[8];
              }
              v1491 = *(_QWORD *)&v1724[24] - (_QWORD)v1486;
              if ( *(_QWORD *)&v1724[24] - (_QWORD)v1486 >= 0x1000ui64 )
              {
                if ( (unsigned __int64)v1486 - *(v1486 - 1) - 8 >= 0x20 )
                  sub_7FF61F82D2D8();
                v1491 += 39i64;
                v1486 = (_QWORD *)*(v1486 - 1);
              }
              sub_7FF61F55F4AC((__int64)v1486, v1491, v1484);
            }
          }
          *(_QWORD *)v1724 = v1475;
          *(_QWORD *)&v1724[8] = 2i64;
          v1724[16] = 1;
          v1492 = *(_QWORD *)(v1485 + 40);
          v1493 = *(__m128i **)(v1492 + 8);
          if ( v1493 == *(__m128i **)(v1492 + 16) )
          {
            v1483 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v1485 + 40), (__int64)v1483, v1724);
            v1485 = v1765;
          }
          else if ( v1493 == v1483 )
          {
            *v1493 = *(__m128i *)v1724;
            *(_QWORD *)(v1492 + 8) += 16i64;
          }
          else
          {
            *v1493 = v1493[-1];
            *(_QWORD *)(v1492 + 8) += 16i64;
            sub_7FF61F871010(v1483 + 1, v1483, (char *)&v1493[-1] - (char *)v1483);
            *v1483 = *(__m128i *)v1724;
          }
        }
        v1495 = v1483 + 1;
        v1496 = *(__m128i **)(*(_QWORD *)(v1485 + 40) + 8i64);
        if ( &v1483[1] != v1496 )
        {
          v1497 = v1483->m128i_i64[0] + v1483->m128i_i64[1];
          v1498 = v1483[1].m128i_u64[0];
          if ( v1497 >= v1498 )
          {
            v1499 = -16i64;
            v1500 = v1483 + 2;
            v1501 = v1483 + 2;
            v1502 = v1483->m128i_i64[0] + v1483->m128i_i64[1];
            while ( 1 )
            {
              v1503 = v1499;
              v1504 = v1501;
              v1505 = v1500;
              if ( v1498 + v1483[1].m128i_i64[1] > v1502 )
                v1502 = v1498 + v1483[1].m128i_i64[1];
              if ( v1500 == v1496 )
                break;
              v1499 -= 16i64;
              ++v1501;
              ++v1500;
              if ( v1502 < v1498 )
              {
                if ( v1497 < v1498 )
                  goto LABEL_2418;
                break;
              }
            }
            v1483->m128i_i64[1] = v1502 - v1483->m128i_i64[0];
            v1506 = *(_QWORD *)(v1765 + 40);
            v1507 = *(_QWORD *)(v1506 + 8);
            sub_7FF61F871010(v1495, v1505, v1507 - (_QWORD)v1504);
            *(_QWORD *)(v1506 + 8) = v1507 + v1503;
          }
        }
      }
LABEL_2418:
      v1458 = v1765;
      v1459 = *(unsigned __int16 *)(v1760 + 2i64 * *(unsigned int *)(v1765 + 84));
    }
    LODWORD(v1757) = v1459;
    v1508 = **(unsigned int **)(v1458 + 72);
    v1509 = *(__m128i ***)(v1458 + 40);
    v1510 = *v1509;
    v1511 = v1509[1];
    v1512 = v1511 - *v1509;
    if ( (__int64)v1512 > 0 )
    {
      do
      {
        v1513 = v1512 >> 1;
        v1514 = v1512 + ~(v1512 >> 1);
        if ( v1510[v1513].m128i_i64[0] > v1508 )
          v1514 = v1512 >> 1;
        else
          v1510 = (__m128i *)((char *)v1510 + v1513 * 16 + 16);
        v1512 = v1514;
      }
      while ( v1514 > 0 );
    }
    v1760 = *(_QWORD *)v1458;
    v1515 = v1510[-1].m128i_i64[0] + v1510[-1].m128i_i64[1];
    v1516 = v1508 + 40 - v1515;
    if ( v1508 + 40 > v1515 )
    {
      v1517 = v1510 - 1;
      if ( v1515 >= v1508 )
      {
        sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v1515 + *(_QWORD *)(v1765 + 8), v1760 + v1515, v1516);
        v1519 = v1765;
        if ( !v1724[32] )
        {
          *(_QWORD *)v1724 = &unk_7FF61F98AA68;
          v1523 = *(_QWORD **)&v1724[8];
          if ( *(_QWORD *)&v1724[8] )
          {
            v1524 = *(_QWORD **)&v1724[16];
            if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
            {
              do
              {
                if ( *v1523 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v1523)(*v1523, 1i64);
                ++v1523;
              }
              while ( v1523 != v1524 );
              v1523 = *(_QWORD **)&v1724[8];
            }
            v1528 = *(_QWORD *)&v1724[24] - (_QWORD)v1523;
            if ( *(_QWORD *)&v1724[24] - (_QWORD)v1523 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v1523 - *(v1523 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8();
              v1528 += 39i64;
              v1523 = (_QWORD *)*(v1523 - 1);
            }
            sub_7FF61F55F4AC((__int64)v1523, v1528, v1522);
          }
        }
        v1510[-1].m128i_i64[1] += v1516;
      }
      else
      {
        sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v1508 + *(_QWORD *)(v1765 + 8), v1760 + v1508, 40i64);
        v1519 = v1765;
        if ( !v1724[32] )
        {
          *(_QWORD *)v1724 = &unk_7FF61F98AA68;
          v1520 = *(_QWORD **)&v1724[8];
          if ( *(_QWORD *)&v1724[8] )
          {
            v1521 = *(_QWORD **)&v1724[16];
            if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
            {
              do
              {
                if ( *v1520 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v1520)(*v1520, 1i64);
                ++v1520;
              }
              while ( v1520 != v1521 );
              v1520 = *(_QWORD **)&v1724[8];
            }
            v1525 = *(_QWORD *)&v1724[24] - (_QWORD)v1520;
            if ( *(_QWORD *)&v1724[24] - (_QWORD)v1520 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v1520 - *(v1520 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8();
              v1525 += 39i64;
              v1520 = (_QWORD *)*(v1520 - 1);
            }
            sub_7FF61F55F4AC((__int64)v1520, v1525, v1518);
          }
        }
        *(_QWORD *)v1724 = v1508;
        *(_QWORD *)&v1724[8] = 40i64;
        v1724[16] = 1;
        v1526 = *(_QWORD *)(v1519 + 40);
        v1527 = *(__m128i **)(v1526 + 8);
        if ( v1527 == *(__m128i **)(v1526 + 16) )
        {
          v1517 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v1519 + 40), (__int64)v1510[-1].m128i_i64, v1724);
          v1519 = v1765;
        }
        else if ( v1527 == v1517 )
        {
          *v1527 = *(__m128i *)v1724;
          *(_QWORD *)(v1526 + 8) += 16i64;
        }
        else
        {
          *v1527 = v1527[-1];
          *(_QWORD *)(v1526 + 8) += 16i64;
          sub_7FF61F871010(v1510, v1510 - 1, (char *)v1527 - (char *)v1510);
          *v1517 = *(__m128i *)v1724;
        }
      }
      v1529 = v1517 + 1;
      v1509 = *(__m128i ***)(v1519 + 40);
      v1511 = v1509[1];
      if ( &v1517[1] == v1511 )
      {
        v1511 = v1517 + 1;
      }
      else
      {
        v1530 = v1517->m128i_i64[0] + v1517->m128i_i64[1];
        v1531 = v1517[1].m128i_u64[0];
        if ( v1530 >= v1531 )
        {
          v1696 = (void *)v1517->m128i_i64[0];
          v1532 = v1531 + v1517[1].m128i_i64[1];
          v1533 = -16i64;
          v1746 = (__int64)v1517;
          v1534 = v1517 + 2;
          v1535 = v1517 + 2;
          v1536 = v1530;
          while ( 1 )
          {
            v1537 = v1533;
            v1538 = v1535;
            v1539 = v1534;
            if ( v1532 > v1536 )
              v1536 = v1532;
            if ( v1534 == v1511 )
              break;
            v1533 -= 16i64;
            ++v1535;
            ++v1534;
            if ( v1536 < v1531 )
            {
              if ( v1530 < v1531 )
                goto LABEL_2466;
              break;
            }
          }
          *(_QWORD *)(v1746 + 8) = v1536 - (_QWORD)v1696;
          v1540 = v1765;
          v1541 = *(_QWORD *)(v1765 + 40);
          v1542 = *(_QWORD *)(v1541 + 8);
          sub_7FF61F871010(v1529, v1539, v1542 - (_QWORD)v1538);
          *(_QWORD *)(v1541 + 8) = v1542 + v1537;
          v1509 = *(__m128i ***)(v1540 + 40);
          v1511 = v1509[1];
        }
      }
    }
LABEL_2466:
    v1543 = *(unsigned int *)(v1760 + v1508 + 28);
    v1544 = *(_QWORD *)v1765;
    v1545 = *v1509;
    v1546 = v1511 - *v1509;
    if ( (__int64)v1546 > 0 )
    {
      do
      {
        v1547 = v1546 >> 1;
        v1548 = v1546 + ~(v1546 >> 1);
        if ( v1545[v1547].m128i_i64[0] > v1543 )
          v1548 = v1546 >> 1;
        else
          v1545 = (__m128i *)((char *)v1545 + v1547 * 16 + 16);
        v1546 = v1548;
      }
      while ( v1548 > 0 );
    }
    v1760 = v1544 + v1543;
    v1549 = v1545[-1].m128i_i64[0] + v1545[-1].m128i_i64[1];
    v1550 = v1543 + 4 - v1549;
    if ( v1543 + 4 > v1549 )
    {
      v1551 = v1545 - 1;
      if ( v1549 >= v1543 )
      {
        sub_7FF61F2A9340(
          (__int64)v1763,
          (__int64)v1724,
          v1549 + *(_QWORD *)(v1765 + 8),
          v1549 + v1544,
          v1543 + 4 - v1549);
        v1553 = v1765;
        if ( !v1724[32] )
        {
          *(_QWORD *)v1724 = &unk_7FF61F98AA68;
          v1557 = *(_QWORD **)&v1724[8];
          if ( *(_QWORD *)&v1724[8] )
          {
            v1558 = *(_QWORD **)&v1724[16];
            if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
            {
              do
              {
                if ( *v1557 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v1557)(*v1557, 1i64);
                ++v1557;
              }
              while ( v1557 != v1558 );
              v1557 = *(_QWORD **)&v1724[8];
            }
            v1562 = *(_QWORD *)&v1724[24] - (_QWORD)v1557;
            if ( *(_QWORD *)&v1724[24] - (_QWORD)v1557 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v1557 - *(v1557 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8();
              v1562 += 39i64;
              v1557 = (_QWORD *)*(v1557 - 1);
            }
            sub_7FF61F55F4AC((__int64)v1557, v1562, v1556);
          }
        }
        v1545[-1].m128i_i64[1] += v1550;
      }
      else
      {
        sub_7FF61F2A9340((__int64)v1763, (__int64)v1724, v1543 + *(_QWORD *)(v1765 + 8), v1760, 4i64);
        v1553 = v1765;
        if ( !v1724[32] )
        {
          *(_QWORD *)v1724 = &unk_7FF61F98AA68;
          v1554 = *(_QWORD **)&v1724[8];
          if ( *(_QWORD *)&v1724[8] )
          {
            v1555 = *(_QWORD **)&v1724[16];
            if ( *(_QWORD *)&v1724[8] != *(_QWORD *)&v1724[16] )
            {
              do
              {
                if ( *v1554 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v1554)(*v1554, 1i64);
                ++v1554;
              }
              while ( v1554 != v1555 );
              v1554 = *(_QWORD **)&v1724[8];
            }
            v1559 = *(_QWORD *)&v1724[24] - (_QWORD)v1554;
            if ( *(_QWORD *)&v1724[24] - (_QWORD)v1554 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v1554 - *(v1554 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8();
              v1559 += 39i64;
              v1554 = (_QWORD *)*(v1554 - 1);
            }
            sub_7FF61F55F4AC((__int64)v1554, v1559, v1552);
          }
        }
        *(_QWORD *)v1724 = v1543;
        *(_QWORD *)&v1724[8] = 4i64;
        v1724[16] = 1;
        v1560 = *(_QWORD *)(v1553 + 40);
        v1561 = *(__m128i **)(v1560 + 8);
        if ( v1561 == *(__m128i **)(v1560 + 16) )
        {
          v1551 = (__m128i *)sub_7FF61F3D42A0(*(__int64 **)(v1553 + 40), (__int64)v1545[-1].m128i_i64, v1724);
          v1553 = v1765;
        }
        else if ( v1561 == v1551 )
        {
          *v1561 = *(__m128i *)v1724;
          *(_QWORD *)(v1560 + 8) += 16i64;
        }
        else
        {
          *v1561 = v1561[-1];
          *(_QWORD *)(v1560 + 8) += 16i64;
          sub_7FF61F871010(v1545, v1545 - 1, (char *)v1561 - (char *)v1545);
          *v1551 = *(__m128i *)v1724;
        }
      }
      v1563 = v1551 + 1;
      v1564 = *(const __m128i **)(*(_QWORD *)(v1553 + 40) + 8i64);
      if ( &v1551[1] != v1564 )
      {
        v1565 = v1551->m128i_i64[0] + v1551->m128i_i64[1];
        v1566 = v1551[1].m128i_u64[0];
        if ( v1565 >= v1566 )
        {
          v1567 = -16i64;
          v1568 = v1551 + 2;
          v1569 = v1551 + 2;
          v1570 = v1551->m128i_i64[0] + v1551->m128i_i64[1];
          while ( 1 )
          {
            v1571 = v1567;
            v1572 = v1569;
            v1573 = v1568;
            if ( v1566 + v1551[1].m128i_i64[1] > v1570 )
              v1570 = v1566 + v1551[1].m128i_i64[1];
            if ( v1568 == v1564 )
              break;
            v1567 -= 16i64;
            ++v1569;
            ++v1568;
            if ( v1570 < v1566 )
            {
              if ( v1565 < v1566 )
                goto LABEL_2512;
              break;
            }
          }
          v1551->m128i_i64[1] = v1570 - v1551->m128i_i64[0];
          v1574 = *(_QWORD *)(v1765 + 40);
          v1575 = *(_QWORD *)(v1574 + 8);
          sub_7FF61F871010(v1563, v1573, v1575 - (_QWORD)v1572);
          *(_QWORD *)(v1574 + 8) = v1575 + v1571;
        }
      }
    }
LABEL_2512:
    v1339 = *(unsigned int *)(v1760 + 4i64 * (unsigned int)v1757);
    goto LABEL_2513;
  }
  v1339 = 0i64;
LABEL_2514:
  v1576 = v1709;
  *(_QWORD *)v1709 = *(_QWORD *)(a3 + 8) + v1339;
  *(_BYTE *)(v1576 + 40) = 1;
LABEL_2515:
  v1577 = *(volatile signed __int32 **)(a3 + 64);
  if ( v1577 )
  {
    if ( !_InterlockedDecrement(v1577 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1577)(v1577);
      if ( !_InterlockedDecrement(v1577 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1577 + 8i64))(v1577);
    }
  }
  v1578 = *(volatile signed __int32 **)(v1765 + 48);
  if ( v1578 )
  {
    if ( !_InterlockedDecrement(v1578 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1578)(v1578);
      if ( !_InterlockedDecrement(v1578 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1578 + 8i64))(v1578);
    }
  }
  v1579 = *(volatile signed __int32 **)(v1765 + 32);
  if ( v1579 )
  {
    if ( !_InterlockedDecrement(v1579 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1579)(v1579);
      if ( !_InterlockedDecrement(v1579 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1579 + 8i64))(v1579);
    }
  }
  return v1709;
}
