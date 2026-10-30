// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 *__fastcall sub_7FF61F3BF640(__int64 a1, unsigned __int64 *a2, int a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // rdi
  volatile signed __int32 *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  char *v14; // rsi
  __int64 v15; // r15
  __int64 v16; // r12
  __int64 v17; // r8
  __int64 v18; // r11
  __int64 v19; // rdi
  bool v20; // cc
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  __int64 v23; // r13
  __int64 v24; // rdi
  char v25; // r14
  __int64 v26; // rax
  char v27; // bl
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  char *v31; // r9
  unsigned __int64 v32; // r10
  __int64 v33; // r12
  __int64 v34; // r13
  __int64 v35; // r15
  char *v36; // r14
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rdi
  __int64 v41; // r14
  volatile signed __int32 *v42; // rdi
  __int64 v43; // rax
  __int64 v44; // rsi
  __int64 v45; // r12
  volatile signed __int32 *v46; // r15
  char v47; // r13
  volatile signed __int32 *v48; // rbx
  volatile signed __int32 *v49; // rbx
  __int64 v50; // r14
  __int64 v51; // r13
  volatile signed __int32 *v52; // r12
  __int64 v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  unsigned __int64 v57; // rsi
  __int64 v58; // rbx
  unsigned __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // r8
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // r15
  __int64 v64; // r13
  char v65; // al
  __int64 v66; // rdx
  __int64 v67; // r8
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // r15
  __int64 v70; // r13
  char v71; // al
  _QWORD *v72; // rbx
  __int64 v73; // rsi
  _QWORD *v74; // rbx
  __int64 v75; // rsi
  __int64 v76; // rax
  _OWORD *v77; // rcx
  __int64 v78; // r8
  unsigned __int64 v79; // r9
  unsigned __int64 v80; // r10
  __int64 v81; // r15
  __int64 v82; // rdx
  __int64 v83; // r14
  unsigned __int64 v84; // rbx
  __int64 v85; // rsi
  __int64 v86; // r12
  __int64 v87; // rdi
  __int64 v88; // rbx
  __int64 v89; // r14
  __int64 v90; // rax
  _OWORD *v91; // rcx
  __int64 v92; // r8
  unsigned __int64 v93; // r9
  unsigned __int64 v94; // r10
  __int64 v95; // r15
  __int64 v96; // rdi
  __int64 v97; // r12
  unsigned __int64 v98; // rbx
  __int64 v99; // rsi
  __int64 v100; // r14
  __int64 v101; // rdx
  __int64 v102; // rdi
  __int64 v103; // rbx
  int v104; // edi
  unsigned __int64 v105; // rbx
  __int64 v106; // r15
  unsigned __int64 v107; // rax
  __int64 v108; // rdx
  __int64 v109; // r8
  unsigned __int64 v110; // rax
  unsigned __int64 v111; // r14
  __int64 v112; // r13
  char v113; // al
  __int64 v114; // rdx
  __int64 v115; // r8
  unsigned __int64 v116; // rax
  unsigned __int64 v117; // r14
  __int64 v118; // r13
  char v119; // al
  _QWORD *v120; // rbx
  __int64 v121; // r14
  _QWORD *v122; // rbx
  __int64 v123; // r14
  __int64 v124; // rax
  _OWORD *v125; // rcx
  __int64 v126; // r8
  __int64 v127; // r9
  unsigned __int64 v128; // r9
  unsigned __int64 v129; // r10
  __int64 v130; // rbx
  __int64 v131; // rdx
  __int64 v132; // r15
  unsigned __int64 v133; // r14
  __int64 v134; // rsi
  __int64 v135; // rax
  __int64 v136; // r12
  __int64 v137; // rbx
  __int64 v138; // r14
  __int64 v139; // rax
  _OWORD *v140; // rcx
  __int64 v141; // r8
  __int64 v142; // r9
  unsigned __int64 v143; // r9
  unsigned __int64 v144; // r10
  __int64 v145; // rsi
  __int64 v146; // r12
  __int64 v147; // r15
  unsigned __int64 v148; // r14
  __int64 v149; // rbx
  __int64 v150; // rax
  __int64 v151; // rdx
  __int64 v152; // rsi
  __int64 v153; // r14
  unsigned __int64 v154; // rsi
  __int64 *v155; // r8
  __int64 v156; // rdi
  __int64 v157; // rax
  unsigned __int64 v158; // rcx
  __int64 v159; // rdx
  __int64 v160; // r8
  unsigned __int64 v161; // rax
  unsigned __int64 v162; // rbx
  __int64 v163; // r13
  char v164; // al
  __int64 v165; // r10
  __int64 v166; // r11
  unsigned __int64 v167; // rcx
  unsigned __int64 v168; // rbx
  __int64 v169; // r13
  char v170; // al
  _QWORD *v171; // rbx
  __int64 v172; // rsi
  _QWORD *v173; // rbx
  __int64 v174; // rsi
  __int64 v175; // rax
  _OWORD *v176; // rcx
  __int64 v177; // r8
  unsigned __int64 v178; // r9
  unsigned __int64 v179; // r10
  __int64 v180; // r14
  __int64 v181; // r15
  __int64 v182; // r12
  unsigned __int64 v183; // rdi
  __int64 v184; // rsi
  __int64 v185; // rbx
  __int64 v186; // rdx
  __int64 v187; // rdi
  __int64 v188; // r14
  __int64 v189; // rax
  _OWORD *v190; // rcx
  unsigned __int64 v191; // r10
  unsigned __int64 v192; // r11
  __int64 v193; // r14
  __int64 v194; // rdx
  __int64 v195; // r15
  unsigned __int64 v196; // rdi
  __int64 v197; // rsi
  __int64 v198; // r9
  __int64 v199; // r12
  __int64 v200; // rdi
  __int64 v201; // rbx
  unsigned __int64 v202; // rsi
  __int64 v203; // rdi
  unsigned __int64 v204; // rax
  __int64 v205; // rdx
  __int64 v206; // r8
  unsigned __int64 v207; // rax
  unsigned __int64 v208; // rbx
  __int64 v209; // r13
  char v210; // al
  _QWORD *v211; // rbx
  __int64 v212; // rsi
  __int64 v213; // rax
  _OWORD *v214; // rcx
  __int64 v215; // r8
  unsigned __int64 v216; // r9
  unsigned __int64 v217; // r10
  __int64 v218; // r14
  __int64 v219; // r15
  __int64 v220; // rbx
  unsigned __int64 v221; // rdi
  __int64 v222; // rsi
  __int64 v223; // r12
  __int64 v224; // rdx
  __int64 v225; // rdi
  __int64 v226; // rbx
  volatile signed __int32 *v227; // rdi
  volatile signed __int32 *v228; // rdi
  volatile signed __int32 *v229; // rdi
  volatile signed __int32 *v230; // rdi
  volatile signed __int32 *v231; // rdi
  volatile signed __int32 *v232; // rdi
  volatile signed __int32 *v233; // rdi
  volatile signed __int32 *v234; // rdi
  volatile signed __int32 *v235; // rdi
  __int64 v236; // rax
  __int128 v237; // xmm0
  __int128 v238; // xmm1
  volatile signed __int32 *v239; // rdi
  volatile signed __int32 *v240; // rdi
  volatile signed __int32 *v241; // rdi
  char v242; // bl
  unsigned __int64 v243; // rsi
  __int64 *v244; // r14
  __int64 *v245; // rdi
  __int64 v246; // rax
  __int128 v247; // kr20_16
  unsigned __int64 v248; // r13
  _QWORD *v249; // rax
  char v250; // cl
  unsigned __int64 *v251; // rdx
  _QWORD *v252; // rdi
  _QWORD *v253; // r14
  unsigned __int64 *result; // rax
  unsigned int v255; // esi
  unsigned __int64 v256; // r15
  __int64 v257; // r12
  unsigned __int64 v258; // rax
  __int64 v259; // rdx
  __int64 v260; // r8
  unsigned __int64 v261; // rax
  unsigned __int64 v262; // r13
  __int64 *v263; // r14
  unsigned __int64 v264; // rdi
  __int64 v265; // rbx
  unsigned __int64 v266; // rax
  __int64 v267; // rdx
  __int64 v268; // r8
  unsigned __int64 v269; // rax
  unsigned __int64 v270; // r12
  __int64 v271; // r15
  __int64 v272; // rax
  _OWORD *v273; // rcx
  __int64 v274; // rdx
  __int64 v275; // r8
  unsigned __int64 v276; // rax
  unsigned __int64 v277; // r12
  __int64 v278; // r15
  __int64 v279; // rax
  _OWORD *v280; // rcx
  __int64 v281; // rdx
  __int64 v282; // r8
  unsigned __int64 v283; // rax
  unsigned __int64 v284; // r13
  __int64 *v285; // r14
  __int64 *v286; // rcx
  __int64 *v287; // r8
  __int64 v288; // r9
  unsigned __int64 v289; // r9
  unsigned __int64 v290; // r10
  __int64 v291; // r15
  __int64 *v292; // rdx
  __int64 *v293; // r13
  unsigned __int64 v294; // r12
  __int64 v295; // rdi
  __int64 *v296; // rbx
  __int64 *v297; // rax
  __int64 v298; // r14
  __int64 v299; // r15
  __int64 *v300; // r8
  __int64 v301; // r9
  unsigned __int64 v302; // r9
  unsigned __int64 v303; // r10
  __int64 v304; // rdi
  __int64 *v305; // rdx
  __int64 *v306; // rbx
  unsigned __int64 v307; // r12
  __int64 v308; // r15
  __int64 *v309; // r13
  __int64 *v310; // rax
  __int64 v311; // rdi
  __int64 v312; // rbx
  unsigned __int64 v313; // rsi
  __int64 *v314; // r8
  unsigned __int64 v315; // rbx
  __int64 v316; // rdi
  __int64 *v317; // rax
  unsigned __int64 v318; // rcx
  __int64 v319; // rdx
  __int64 v320; // r8
  unsigned __int64 v321; // rax
  unsigned __int64 v322; // r15
  __int64 *v323; // r14
  unsigned __int64 v324; // r12
  __int64 v325; // r10
  __int64 v326; // r11
  unsigned __int64 v327; // rcx
  unsigned __int64 v328; // r15
  __int64 *v329; // r14
  __int64 *v330; // rcx
  __int64 *v331; // r8
  __int64 v332; // r9
  unsigned __int64 v333; // r9
  unsigned __int64 v334; // r10
  __int64 v335; // r12
  __int64 *v336; // r13
  __int64 *v337; // r15
  unsigned __int64 v338; // rdi
  __int64 v339; // rsi
  __int64 *v340; // rax
  __int64 *v341; // rdx
  __int64 v342; // rdi
  unsigned __int64 v343; // r14
  __int64 v344; // rbx
  __int64 v345; // rsi
  int v346; // eax
  _QWORD *v347; // rcx
  unsigned __int64 v348; // r10
  unsigned __int64 v349; // r11
  __int64 v350; // r13
  __int64 *v351; // rdx
  _QWORD *v352; // r12
  unsigned __int64 v353; // rdi
  __int64 v354; // rsi
  _QWORD *v355; // rbx
  __int64 *v356; // r9
  __int64 v357; // rdi
  __int64 v358; // r14
  unsigned __int64 v359; // rsi
  __int64 v360; // rdi
  unsigned __int64 v361; // rax
  __int64 v362; // rdx
  __int64 v363; // r8
  unsigned __int64 v364; // rbx
  unsigned __int64 v365; // rax
  unsigned __int64 v366; // r15
  __int64 v367; // r14
  __int64 v368; // rcx
  __int64 v369; // r8
  __int64 v370; // r9
  char *v371; // r9
  unsigned __int64 v372; // r10
  __int64 v373; // r12
  __int64 v374; // r13
  __int64 v375; // r15
  char *v376; // rdi
  __int64 v377; // rsi
  __int64 v378; // rax
  __int64 v379; // rdx
  __int64 v380; // rdi
  __int64 v381; // r14
  unsigned __int64 v382; // rdi
  __int64 *v383; // r8
  __int64 v384; // r15
  __int64 v385; // rax
  unsigned __int64 v386; // rcx
  __int64 v387; // r10
  __int64 v388; // r11
  unsigned __int64 v389; // rcx
  unsigned __int64 v390; // r12
  __int64 v391; // r14
  __int64 v392; // rax
  _OWORD *v393; // rcx
  __int64 v394; // rcx
  __int64 v395; // r8
  unsigned __int64 v396; // r9
  unsigned __int64 v397; // r10
  __int64 v398; // r13
  __int64 v399; // rdx
  __int64 v400; // r12
  unsigned __int64 v401; // rbx
  __int64 v402; // rdi
  __int64 v403; // r14
  __int64 v404; // rsi
  __int64 v405; // rbx
  __int64 v406; // r15
  __int64 v407; // r8
  unsigned __int64 v408; // r9
  unsigned __int64 v409; // r10
  __int64 v410; // r13
  __int64 v411; // rsi
  __int64 v412; // r14
  unsigned __int64 v413; // rbx
  __int64 v414; // rdi
  __int64 v415; // r12
  __int64 v416; // rdx
  __int64 v417; // rsi
  __int64 v418; // rbx
  unsigned int v419; // esi
  unsigned __int64 v420; // rbx
  __int64 v421; // r12
  unsigned __int64 v422; // rax
  __int64 v423; // rdx
  __int64 v424; // r8
  unsigned __int64 v425; // rax
  unsigned __int64 v426; // r13
  __int64 *v427; // r15
  __int64 v428; // rdx
  __int64 v429; // r8
  unsigned __int64 v430; // rax
  unsigned __int64 v431; // r13
  __int64 *v432; // r15
  __int64 *v433; // rcx
  __int64 *v434; // r8
  __int64 v435; // r9
  unsigned __int64 v436; // r9
  unsigned __int64 v437; // r10
  __int64 v438; // rbx
  __int64 *v439; // rdx
  __int64 *v440; // r13
  unsigned __int64 v441; // r12
  __int64 v442; // rdi
  __int64 *v443; // r14
  __int64 *v444; // rax
  __int64 v445; // rbx
  __int64 v446; // r15
  __int64 *v447; // r8
  __int64 v448; // r9
  unsigned __int64 v449; // r9
  unsigned __int64 v450; // r10
  __int64 v451; // rdi
  __int64 *v452; // rdx
  __int64 *v453; // r14
  unsigned __int64 v454; // r12
  __int64 v455; // rbx
  __int64 *v456; // r13
  __int64 *v457; // rax
  __int64 v458; // rdi
  __int64 v459; // r14
  unsigned __int64 v460; // rsi
  __int64 *v461; // r8
  unsigned __int64 v462; // r14
  __int64 v463; // rdi
  __int64 *v464; // rax
  unsigned __int64 v465; // rcx
  __int64 v466; // rdx
  __int64 v467; // r8
  unsigned __int64 v468; // rax
  unsigned __int64 v469; // rbx
  __int64 *v470; // r15
  unsigned __int64 v471; // r12
  __int64 v472; // r10
  __int64 v473; // r11
  unsigned __int64 v474; // rcx
  unsigned __int64 v475; // rbx
  __int64 *v476; // r15
  __int64 v477; // rcx
  unsigned __int64 v478; // r10
  unsigned __int64 v479; // r11
  __int64 v480; // rdi
  __int64 v481; // rdx
  __int64 v482; // r13
  unsigned __int64 v483; // r15
  __int64 v484; // rsi
  __int64 v485; // r9
  __int64 v486; // rbx
  __int64 v487; // rdi
  __int64 v488; // r14
  unsigned __int64 v489; // rdi
  __int64 v490; // r15
  unsigned __int64 v491; // rax
  __int64 v492; // rdx
  __int64 v493; // r8
  unsigned __int64 v494; // rbx
  unsigned __int64 v495; // rax
  unsigned __int64 v496; // r12
  __int64 v497; // r14
  __int64 v498; // rax
  _OWORD *v499; // rcx
  __int64 v500; // rcx
  __int64 v501; // r8
  __int64 v502; // r9
  char *v503; // r9
  unsigned __int64 v504; // r10
  __int64 v505; // rsi
  __int64 v506; // r13
  __int64 v507; // r12
  char *v508; // r15
  __int64 v509; // rdi
  __int64 v510; // rax
  __int64 v511; // rdx
  __int64 v512; // rsi
  __int64 v513; // r14
  volatile signed __int32 *v514; // rdi
  volatile signed __int32 *v515; // rdi
  volatile signed __int32 *v516; // rdi
  volatile signed __int32 *v517; // rdi
  volatile signed __int32 *v518; // rdi
  volatile signed __int32 *v519; // rdi
  volatile signed __int32 *v520; // rdi
  volatile signed __int32 *v521; // rdi
  volatile signed __int32 *v522; // rdi
  __int64 *v523; // r8
  __int64 v524; // r9
  unsigned __int64 v525; // r9
  unsigned __int64 v526; // r10
  __int64 v527; // r12
  __int64 *v528; // r13
  __int64 *v529; // rbx
  unsigned __int64 v530; // rdi
  __int64 v531; // rsi
  __int64 *v532; // rax
  __int64 *v533; // rdx
  __int64 v534; // rdi
  __int64 v535; // rbx
  int v536; // eax
  unsigned __int64 v537; // r10
  unsigned __int64 v538; // r11
  __int64 v539; // r13
  __int64 *v540; // rdx
  _QWORD *v541; // r12
  unsigned __int64 v542; // rdi
  __int64 v543; // rsi
  _QWORD *v544; // r14
  __int64 *v545; // r9
  __int64 v546; // rdi
  __int64 v547; // rbx
  unsigned __int64 v548; // rsi
  __int64 v549; // rdi
  unsigned __int64 v550; // rax
  __int64 v551; // rdx
  __int64 v552; // r8
  unsigned __int64 v553; // r14
  unsigned __int64 v554; // rax
  unsigned __int64 v555; // rbx
  __int64 v556; // r15
  __int64 v557; // r8
  __int64 v558; // r9
  char *v559; // r9
  unsigned __int64 v560; // r10
  __int64 v561; // r12
  __int64 v562; // r13
  __int64 v563; // rbx
  char *v564; // rdi
  __int64 v565; // rsi
  __int64 v566; // rax
  __int64 v567; // rdx
  __int64 v568; // rdi
  __int64 v569; // rbx
  unsigned __int64 v570; // rdi
  __int64 *v571; // r8
  __int64 v572; // rbx
  __int64 v573; // rax
  unsigned __int64 v574; // rcx
  __int64 v575; // r10
  __int64 v576; // r11
  unsigned __int64 v577; // rcx
  unsigned __int64 v578; // r12
  __int64 v579; // r15
  __int64 v580; // rax
  _OWORD *v581; // rcx
  unsigned __int64 v582; // r10
  unsigned __int64 v583; // r11
  __int64 v584; // rdi
  __int64 v585; // rdx
  __int64 v586; // r13
  unsigned __int64 v587; // rbx
  __int64 v588; // rsi
  __int64 v589; // r9
  __int64 v590; // r14
  __int64 v591; // rdi
  __int64 v592; // rbx
  unsigned __int64 v593; // rdi
  __int64 v594; // rbx
  unsigned __int64 v595; // rax
  __int64 v596; // rdx
  __int64 v597; // r8
  unsigned __int64 v598; // r14
  unsigned __int64 v599; // rax
  unsigned __int64 v600; // r12
  __int64 v601; // r15
  __int64 v602; // rax
  _OWORD *v603; // rcx
  __int64 v604; // r8
  __int64 v605; // r9
  char *v606; // r9
  unsigned __int64 v607; // r10
  __int64 v608; // rsi
  __int64 v609; // r13
  __int64 v610; // r12
  char *v611; // rbx
  __int64 v612; // rdi
  __int64 v613; // rax
  __int64 v614; // rdx
  __int64 v615; // rsi
  __int64 v616; // rbx
  __int64 v617; // rax
  __int64 v618; // rax
  __int64 v619; // rax
  char *v620; // rsi
  __int64 v621; // rdi
  __int64 v622; // rdi
  char *v623; // rax
  __int64 v624; // rdi
  __int64 v625; // rdi
  __int64 v626; // rdi
  __int64 v627; // rdi
  __int64 v628; // rdi
  __int64 v629; // rdi
  __int64 v630; // rdi
  __int64 v631; // rdi
  __int64 v632; // rdi
  __int64 v633; // rdi
  __int64 v634; // rdi
  __int64 v635; // rdi
  __int64 v636; // rdi
  __int64 v637; // rdi
  __int64 v638; // rdi
  __int64 v639; // rdi
  __int64 v640; // rdi
  void *v641; // [rsp+D30h] [rbp-50h] BYREF
  __int128 v642; // [rsp+D38h] [rbp-48h]
  __int128 v643; // [rsp+D48h] [rbp-38h]
  char v644; // [rsp+D58h] [rbp-28h]
  unsigned __int64 *v645; // [rsp+D60h] [rbp-20h]
  _QWORD *v646; // [rsp+D68h] [rbp-18h]
  __int128 v647; // [rsp+D70h] [rbp-10h] BYREF
  __int128 v648; // [rsp+D80h] [rbp+0h]
  __int128 v649; // [rsp+D90h] [rbp+10h]
  __int128 v650; // [rsp+DA0h] [rbp+20h]
  __int128 v651; // [rsp+DB0h] [rbp+30h]
  __int64 v652; // [rsp+DC0h] [rbp+40h]
  void *v653; // [rsp+DD0h] [rbp+50h]
  __int128 v654; // [rsp+DD8h] [rbp+58h] BYREF
  __int128 v655; // [rsp+DE8h] [rbp+68h]
  char v656; // [rsp+DF8h] [rbp+78h]
  __int128 v657; // [rsp+E00h] [rbp+80h]
  __int128 v658; // [rsp+E10h] [rbp+90h]
  volatile signed __int32 *v659; // [rsp+E20h] [rbp+A0h]
  __int128 v660; // [rsp+E28h] [rbp+A8h]
  __int128 v661; // [rsp+E38h] [rbp+B8h] BYREF
  char v662; // [rsp+E48h] [rbp+C8h]
  __int64 v663; // [rsp+E58h] [rbp+D8h]
  _BYTE v664[56]; // [rsp+E60h] [rbp+E0h] BYREF
  __int128 v665; // [rsp+E98h] [rbp+118h]
  __int128 v666; // [rsp+EA8h] [rbp+128h]
  __int64 v667; // [rsp+EC0h] [rbp+140h]
  __int64 *v668; // [rsp+EC8h] [rbp+148h] BYREF
  _BYTE v669[40]; // [rsp+ED0h] [rbp+150h] BYREF
  __int128 v670; // [rsp+EF8h] [rbp+178h]
  __int128 v671; // [rsp+F08h] [rbp+188h] BYREF
  __int128 v672; // [rsp+F18h] [rbp+198h]
  __int64 v673; // [rsp+F28h] [rbp+1A8h]
  __int128 v674; // [rsp+F30h] [rbp+1B0h] BYREF
  __int64 v675; // [rsp+F40h] [rbp+1C0h]
  __int128 v676; // [rsp+F48h] [rbp+1C8h]
  __int128 v677; // [rsp+F58h] [rbp+1D8h]
  __int128 v678; // [rsp+F68h] [rbp+1E8h]
  __int128 v679; // [rsp+F78h] [rbp+1F8h]
  char *v680; // [rsp+F90h] [rbp+210h]
  __int64 v681; // [rsp+F98h] [rbp+218h]

  v681 = -2i64;
  LODWORD(v667) = a3;
  v645 = a2;
  v3 = (_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 184) )
    v4 = *(_QWORD *)(a1 + 80);
  else
    v4 = 0i64;
  Exens_ModInspector_CacheRemotePeImageHeader((__int64)v664, v4, v3);
  if ( *(_QWORD *)v664
    && **(_WORD **)v664 == 23117
    && (v5 = *(int *)(*(_QWORD *)v664 + 60i64), *(_DWORD *)(*(_QWORD *)v664 + v5) == 17744)
    && ((v6 = *(unsigned __int16 *)(*(_QWORD *)v664 + v5 + 24), v6 == 523) || v6 == 267) )
  {
    v657 = *(_OWORD *)v664;
    v658 = *(_OWORD *)&v664[16];
    v659 = *(volatile signed __int32 **)&v664[32];
    memset(&v664[24], 0, 32);
    v660 = *(_OWORD *)&v664[40];
    v661 = v665;
    v665 = 0i64;
    v662 = 1;
  }
  else
  {
    v662 = 0;
    v7 = (volatile signed __int32 *)*((_QWORD *)&v665 + 1);
    if ( *((_QWORD *)&v665 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v665 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( !_InterlockedDecrement(v7 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8i64))(v7);
      }
    }
  }
  v8 = *(volatile signed __int32 **)&v664[48];
  if ( *(_QWORD *)&v664[48] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v664[48] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( !_InterlockedDecrement(v8 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8i64))(v8);
    }
  }
  v9 = *(volatile signed __int32 **)&v664[32];
  if ( *(_QWORD *)&v664[32] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v664[32] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( !_InterlockedDecrement(v9 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8i64))(v9);
    }
  }
  if ( !v662 )
  {
    v26 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v26 + 8) = 1;
    *(_DWORD *)(v26 + 16) = 1780122670;
    *(_WORD *)(v26 + 20) = 91;
    *(_QWORD *)v26 = &unk_7FF61F98AA70;
    v669[8] = 32;
    *(_QWORD *)v669 = &unk_7FF61F98AEF0;
    v669[16] = 1;
    *(_QWORD *)&v669[24] = v26;
    sub_7FF61F24DD60(v664, v669);
LABEL_445:
    v237 = *(_OWORD *)&v664[8];
    v238 = *(_OWORD *)&v664[24];
    memset(&v664[8], 0, 32);
    v642 = v237;
    v643 = v238;
    v641 = &unk_7FF61F98AF00;
    v644 = 0;
    *(_QWORD *)v664 = &unk_7FF61F98AA68;
    *(_QWORD *)v669 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v669[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v669[24])(*(_QWORD *)&v669[24], 1i64);
    goto LABEL_447;
  }
  v10 = v657 + *(int *)(v657 + 60);
  v11 = 16 * (unsigned int)(*(_WORD *)(v10 + 24) != 267);
  v12 = *(unsigned int *)(v11 + v10 + 120);
  v646 = v3;
  if ( v12 )
  {
    if ( (_QWORD)v660 )
    {
      v13 = (__int64)(*(_QWORD *)(v660 + 8) - *(_QWORD *)v660) >> 4;
      if ( (__int64)v13 > 0 )
      {
        v14 = (char *)(v11 + v10 + 120);
        v15 = *(unsigned int *)(v11 + v10 + 124);
        v16 = *(_QWORD *)v660;
        do
        {
          v17 = v16;
          v18 = 16 * (v13 >> 1);
          v19 = v13 + ~(v13 >> 1);
          v20 = *(_QWORD *)(v16 + v18) <= v12;
          v16 += v18 + 16;
          if ( !v20 )
          {
            v16 = v17;
            v19 = v13 >> 1;
          }
          v13 = v19;
        }
        while ( v19 > 0 );
        if ( v16 != *(_QWORD *)v660 )
        {
          v21 = *(_QWORD *)(v16 - 16) + *(_QWORD *)(v16 - 8);
          v22 = v15 + v12;
          v23 = v15 + v12 - v21;
          if ( v15 + v12 <= v21 )
            goto LABEL_50;
          v24 = v16 - 16;
          if ( v21 >= v12 )
          {
            if ( v22 <= (unsigned __int64)v658 )
            {
              sub_7FF61F2A9340((__int64)&v661, (__int64)v669, v21 + *((_QWORD *)&v657 + 1), v21 + v657, v23);
              v27 = v669[32];
              sub_7FF61F225330(v669);
              if ( v27 == 1 )
              {
                *(_QWORD *)(v16 - 8) += v23;
                goto LABEL_41;
              }
            }
          }
          else if ( v22 <= (unsigned __int64)v658 )
          {
            sub_7FF61F2A9340((__int64)&v661, (__int64)v669, v12 + *((_QWORD *)&v657 + 1), v657 + v12, v15);
            v25 = v669[32];
            sub_7FF61F225330(v669);
            if ( v25 == 1 )
            {
              *(_QWORD *)&v647 = v12;
              *((_QWORD *)&v647 + 1) = v15;
              LOBYTE(v648) = 1;
              sub_7FF61F3D4220(v660, v669, v16 - 16, &v647);
              v24 = *(_QWORD *)v669;
LABEL_41:
              v28 = v24 + 16;
              v29 = *(_QWORD *)(v660 + 8);
              if ( v24 + 16 != v29 )
              {
                v30 = *(_QWORD *)(v24 + 8);
                v680 = *(char **)v24;
                v31 = &v680[v30];
                v32 = *(_QWORD *)(v24 + 16);
                if ( (unsigned __int64)v31 >= v32 )
                {
                  v33 = -16i64;
                  v34 = v24 + 32;
                  v35 = v24 + 32;
                  v36 = v31;
                  while ( 1 )
                  {
                    v37 = v33;
                    v38 = v35;
                    v39 = v34;
                    if ( v32 + *(_QWORD *)(v24 + 24) > (unsigned __int64)v36 )
                      v36 = (char *)(v32 + *(_QWORD *)(v24 + 24));
                    if ( v34 == v29 )
                      break;
                    v33 -= 16i64;
                    v35 += 16i64;
                    v34 += 16i64;
                    if ( (unsigned __int64)v36 < v32 )
                    {
                      if ( (unsigned __int64)v31 < v32 )
                        goto LABEL_50;
                      break;
                    }
                  }
                  *(_QWORD *)(v24 + 8) = v36 - v680;
                  v40 = v660;
                  v41 = *(_QWORD *)(v660 + 8);
                  sub_7FF61F871010(v28, v39, v41 - v38);
                  *(_QWORD *)(v40 + 8) = v41 + v37;
                }
              }
LABEL_50:
              v647 = v657;
              *(_QWORD *)&v648 = v658;
              if ( v659 )
              {
                _InterlockedIncrement(v659 + 2);
                v42 = v659;
              }
              else
              {
                v42 = 0i64;
              }
              v50 = *((_QWORD *)&v658 + 1);
              if ( *((_QWORD *)&v660 + 1) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v660 + 1) + 8i64));
                v46 = (volatile signed __int32 *)*((_QWORD *)&v660 + 1);
              }
              else
              {
                v46 = 0i64;
              }
              v51 = v660;
              if ( *((_QWORD *)&v661 + 1) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v661 + 1) + 8i64));
                v52 = (volatile signed __int32 *)*((_QWORD *)&v661 + 1);
              }
              else
              {
                v52 = 0i64;
              }
              v53 = v661;
              *(_OWORD *)v669 = v647;
              *(_QWORD *)&v669[16] = v648;
              if ( v42 )
                _InterlockedIncrement(v42 + 2);
              if ( v46 )
                _InterlockedIncrement(v46 + 2);
              if ( v52 )
              {
                _InterlockedIncrement(v52 + 2);
                if ( !_InterlockedDecrement(v52 + 2) )
                {
                  (**(void (__fastcall ***)(volatile signed __int32 *))v52)(v52);
                  if ( !_InterlockedDecrement(v52 + 3) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 8i64))(v52);
                }
              }
              if ( v46 )
              {
                if ( !_InterlockedDecrement(v46 + 2) )
                {
                  (**(void (__fastcall ***)(volatile signed __int32 *))v46)(v46);
                  if ( !_InterlockedDecrement(v46 + 3) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 8i64))(v46);
                }
              }
              if ( v42 )
              {
                v680 = v14;
                if ( !_InterlockedDecrement(v42 + 2) )
                {
                  (**(void (__fastcall ***)(volatile signed __int32 *))v42)(v42);
                  if ( !_InterlockedDecrement(v42 + 3) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 8i64))(v42);
                }
                *(_QWORD *)&v664[16] = *(_QWORD *)&v669[16];
                *(_OWORD *)v664 = *(_OWORD *)v669;
                *(_OWORD *)&v664[24] = 0i64;
                _InterlockedIncrement(v42 + 2);
                v14 = v680;
              }
              else
              {
                *(_OWORD *)&v664[16] = *(unsigned __int64 *)&v669[16];
                *(_OWORD *)v664 = *(_OWORD *)v669;
              }
              *(_QWORD *)&v664[24] = v50;
              *(_QWORD *)&v664[32] = v42;
              *(_OWORD *)&v664[40] = 0i64;
              if ( v46 )
                _InterlockedIncrement(v46 + 2);
              *(_QWORD *)&v664[40] = v51;
              *(_QWORD *)&v664[48] = v46;
              v665 = 0i64;
              if ( v52 )
                _InterlockedIncrement(v52 + 2);
              *(_QWORD *)&v665 = v53;
              *((_QWORD *)&v665 + 1) = v52;
              *(_QWORD *)&v666 = v14;
              BYTE8(v666) = 1;
              *(_WORD *)((char *)&v666 + 9) = v674;
              BYTE11(v666) = BYTE2(v674);
              HIDWORD(v666) = 0;
              if ( v52 )
              {
                if ( !_InterlockedDecrement(v52 + 2) )
                {
                  (**(void (__fastcall ***)(volatile signed __int32 *))v52)(v52);
                  if ( !_InterlockedDecrement(v52 + 3) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 8i64))(v52);
                }
              }
              if ( !v46 )
                goto LABEL_111;
              goto LABEL_74;
            }
          }
        }
      }
    }
  }
  v670 = 0i64;
  v671 = 0i64;
  memset(v669, 0, sizeof(v669));
  v43 = sub_7FF61F55F470(40i64);
  *(_QWORD *)(v43 + 8) = 0x100000001i64;
  *(_QWORD *)v43 = &unk_7FF61F992D70;
  *(_OWORD *)(v43 + 16) = 0i64;
  *(_QWORD *)(v43 + 32) = 0i64;
  *(_QWORD *)&v670 = v43 + 16;
  *((_QWORD *)&v670 + 1) = v43;
  v671 = 0i64;
  v647 = 0i64;
  *(_QWORD *)&v648 = 0i64;
  _InterlockedIncrement((volatile signed __int32 *)(v43 + 8));
  v42 = (volatile signed __int32 *)*((_QWORD *)&v670 + 1);
  v44 = v670;
  if ( !*((_QWORD *)&v671 + 1) )
  {
    v47 = 1;
    v45 = v671;
LABEL_60:
    v46 = 0i64;
    goto LABEL_61;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v671 + 1) + 8i64));
  v46 = (volatile signed __int32 *)*((_QWORD *)&v671 + 1);
  v45 = v671;
  if ( !*((_QWORD *)&v671 + 1) )
  {
    v47 = 1;
    goto LABEL_60;
  }
  if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v671 + 1) + 8i64)) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v46)(v46);
    if ( !_InterlockedDecrement(v46 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 8i64))(v46);
  }
  v47 = 0;
LABEL_61:
  v48 = (volatile signed __int32 *)*((_QWORD *)&v670 + 1);
  if ( *((_QWORD *)&v670 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v670 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v48)(v48);
      if ( !_InterlockedDecrement(v48 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 8i64))(v48);
    }
  }
  v49 = *(volatile signed __int32 **)&v669[32];
  if ( *(_QWORD *)&v669[32] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v669[32] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v49)(v49);
      if ( !_InterlockedDecrement(v49 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 8i64))(v49);
    }
  }
  *(_QWORD *)&v664[16] = v648;
  *(_OWORD *)v664 = v647;
  memset(&v664[24], 0, 32);
  if ( v42 )
    _InterlockedIncrement(v42 + 2);
  *(_QWORD *)&v664[40] = v44;
  *(_QWORD *)&v664[48] = v42;
  v665 = 0i64;
  if ( !v47 )
    _InterlockedIncrement(v46 + 2);
  *(_QWORD *)&v665 = v45;
  *((_QWORD *)&v665 + 1) = v46;
  *(_QWORD *)&v666 = 0i64;
  BYTE8(v666) = 0;
  *(_WORD *)((char *)&v666 + 9) = v674;
  BYTE11(v666) = BYTE2(v674);
  HIDWORD(v666) = 0;
  if ( v47 )
    goto LABEL_111;
LABEL_74:
  if ( !_InterlockedDecrement(v46 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v46)(v46);
    if ( !_InterlockedDecrement(v46 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 8i64))(v46);
  }
LABEL_111:
  if ( v42 )
  {
    if ( !_InterlockedDecrement(v42 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v42)(v42);
      if ( !_InterlockedDecrement(v42 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 8i64))(v42);
    }
  }
  *(_QWORD *)&v669[16] = *(_QWORD *)&v664[16];
  *(_OWORD *)v669 = *(_OWORD *)v664;
  *(_OWORD *)&v669[24] = 0i64;
  if ( *(_QWORD *)&v664[32] )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v664[32] + 8i64));
    v54 = *(_QWORD *)&v664[32];
  }
  else
  {
    v54 = 0i64;
  }
  *(_QWORD *)&v669[24] = *(_QWORD *)&v664[24];
  *(_QWORD *)&v669[32] = v54;
  v670 = 0i64;
  if ( *(_QWORD *)&v664[48] )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v664[48] + 8i64));
    v55 = *(_QWORD *)&v664[48];
  }
  else
  {
    v55 = 0i64;
  }
  *(_QWORD *)&v670 = *(_QWORD *)&v664[40];
  *((_QWORD *)&v670 + 1) = v55;
  v671 = 0i64;
  if ( *((_QWORD *)&v665 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v665 + 1) + 8i64));
    v56 = *((_QWORD *)&v665 + 1);
  }
  else
  {
    v56 = 0i64;
  }
  *(_QWORD *)&v671 = v665;
  *((_QWORD *)&v671 + 1) = v56;
  v672 = v666;
  v651 = 0i64;
  v650 = 0i64;
  v649 = 0i64;
  v648 = 0i64;
  v647 = 0i64;
  v652 = 0i64;
  sub_7FF61F3E5820(&v647);
  while ( 1 )
  {
    if ( !*(_QWORD *)v669 || !(_QWORD)v672 )
    {
LABEL_408:
      v227 = (volatile signed __int32 *)v651;
      if ( (_QWORD)v651 )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v651 + 8)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v227)(v227);
          if ( !_InterlockedDecrement(v227 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v227 + 8i64))(v227);
        }
      }
      v228 = (volatile signed __int32 *)v650;
      if ( (_QWORD)v650 )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v650 + 8)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v228)(v228);
          if ( !_InterlockedDecrement(v228 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v228 + 8i64))(v228);
        }
      }
      v229 = (volatile signed __int32 *)v649;
      if ( (_QWORD)v649 )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v649 + 8)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v229)(v229);
          if ( !_InterlockedDecrement(v229 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v229 + 8i64))(v229);
        }
      }
      v230 = (volatile signed __int32 *)*((_QWORD *)&v671 + 1);
      if ( *((_QWORD *)&v671 + 1) )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v671 + 1) + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v230)(v230);
          if ( !_InterlockedDecrement(v230 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v230 + 8i64))(v230);
        }
      }
      v231 = (volatile signed __int32 *)*((_QWORD *)&v670 + 1);
      if ( *((_QWORD *)&v670 + 1) )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v670 + 1) + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v231)(v231);
          if ( !_InterlockedDecrement(v231 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v231 + 8i64))(v231);
        }
      }
      v232 = *(volatile signed __int32 **)&v669[32];
      if ( *(_QWORD *)&v669[32] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v669[32] + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v232)(v232);
          if ( !_InterlockedDecrement(v232 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v232 + 8i64))(v232);
        }
      }
      v233 = (volatile signed __int32 *)*((_QWORD *)&v665 + 1);
      if ( *((_QWORD *)&v665 + 1) )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v665 + 1) + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v233)(v233);
          if ( !_InterlockedDecrement(v233 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v233 + 8i64))(v233);
        }
      }
      v234 = *(volatile signed __int32 **)&v664[48];
      if ( *(_QWORD *)&v664[48] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v664[48] + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v234)(v234);
          if ( !_InterlockedDecrement(v234 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v234 + 8i64))(v234);
        }
      }
      v235 = *(volatile signed __int32 **)&v664[32];
      if ( *(_QWORD *)&v664[32] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v664[32] + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v235)(v235);
          if ( !_InterlockedDecrement(v235 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v235 + 8i64))(v235);
        }
      }
      v236 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v236 + 8) = 32;
      *(_DWORD *)(v236 + 16) = 1780122670;
      *(_WORD *)(v236 + 20) = 104;
      *(_QWORD *)v236 = &unk_7FF61F98AEE0;
      v669[8] = 32;
      *(_QWORD *)v669 = &unk_7FF61F98AEF0;
      v669[16] = 0;
      *(_QWORD *)&v669[24] = v236;
      sub_7FF61F24DD60(v664, v669);
      goto LABEL_445;
    }
    LODWORD(v673) = HIDWORD(v672);
    v57 = *(unsigned int *)v672;
    v680 = (char *)(*(_QWORD *)v669 + v57);
    v58 = *(_QWORD *)v670;
    v59 = (__int64)(*(_QWORD *)(v670 + 8) - *(_QWORD *)v670) >> 4;
    if ( BYTE8(v672) == 1 )
    {
      if ( (__int64)v59 > 0 )
      {
        do
        {
          v60 = 16 * (v59 >> 1);
          v61 = v59 + ~(v59 >> 1);
          if ( *(_QWORD *)(v58 + v60) > v57 )
            v61 = v59 >> 1;
          else
            v58 += v60 + 16;
          v59 = v61;
        }
        while ( v61 > 0 );
      }
      v62 = *(_QWORD *)(v58 - 16) + *(_QWORD *)(v58 - 8);
      v63 = v57 + 40 - v62;
      if ( v57 + 40 <= v62 )
        goto LABEL_184;
      v64 = v58 - 16;
      if ( v62 < v57 )
      {
        if ( v57 + 40 <= *(_QWORD *)&v669[16] )
        {
          sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v57 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
          if ( BYTE8(v676) )
          {
            *(_QWORD *)&v674 = v57;
            *((_QWORD *)&v674 + 1) = 40i64;
            v65 = 1;
            goto LABEL_170;
          }
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v72 = (_QWORD *)*((_QWORD *)&v674 + 1);
          if ( *((_QWORD *)&v674 + 1) )
          {
            v73 = v675;
            if ( *((_QWORD *)&v674 + 1) != v675 )
            {
              do
              {
                if ( *v72 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v72)(*v72, 1i64);
                ++v72;
              }
              while ( v72 != (_QWORD *)v73 );
              v72 = (_QWORD *)*((_QWORD *)&v674 + 1);
            }
            if ( (_QWORD)v676 - (_QWORD)v72 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v72 - *(v72 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v72 = (_QWORD *)*(v72 - 1);
            }
            sub_7FF61F55F4AC(v72);
          }
        }
        v65 = 0;
LABEL_170:
        LOBYTE(v675) = v65;
        v76 = v670;
        v77 = *(_OWORD **)(v670 + 8);
        if ( v77 == *(_OWORD **)(v670 + 16) )
        {
          v64 = sub_7FF61F3D42A0(v670, v64, &v674);
        }
        else if ( v77 == (_OWORD *)v64 )
        {
          *v77 = v674;
          *(_QWORD *)(v76 + 8) += 16i64;
        }
        else
        {
          *v77 = *(v77 - 1);
          *(_QWORD *)(v76 + 8) += 16i64;
          sub_7FF61F871010(v64 + 16, v64, (char *)v77 - v64 - 16);
          *(_OWORD *)v64 = v674;
        }
LABEL_175:
        v78 = *(_QWORD *)(v670 + 8);
        if ( v64 + 16 != v78 )
        {
          v79 = *(_QWORD *)v64 + *(_QWORD *)(v64 + 8);
          v80 = *(_QWORD *)(v64 + 16);
          if ( v79 >= v80 )
          {
            v81 = -16i64;
            v82 = v64 + 32;
            v83 = v64 + 32;
            v84 = *(_QWORD *)v64 + *(_QWORD *)(v64 + 8);
            while ( 1 )
            {
              v85 = v81;
              v86 = v83;
              v87 = v82;
              if ( v80 + *(_QWORD *)(v64 + 24) > v84 )
                v84 = v80 + *(_QWORD *)(v64 + 24);
              if ( v82 == v78 )
                break;
              v81 -= 16i64;
              v83 += 16i64;
              v82 += 16i64;
              if ( v84 < v80 )
              {
                if ( v79 < v80 )
                  goto LABEL_184;
                break;
              }
            }
            *(_QWORD *)(v64 + 8) = v84 - *(_QWORD *)v64;
            v88 = v670;
            v89 = *(_QWORD *)(v670 + 8);
            sub_7FF61F871010(v64 + 16, v87, v89 - v86);
            *(_QWORD *)(v88 + 8) = v89 + v85;
          }
        }
LABEL_184:
        if ( (unsigned int)v673 >= *((_DWORD *)v680 + 5) )
          goto LABEL_408;
        goto LABEL_207;
      }
      sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v62 + *(_QWORD *)&v669[8], v62 + *(_QWORD *)v669, v57 + 40 - v62);
      if ( BYTE8(v676) == 1 )
      {
        *(_QWORD *)(v58 - 8) += v63;
        goto LABEL_175;
      }
      *(_QWORD *)&v674 = &unk_7FF61F98AA68;
      v620 = (char *)*((_QWORD *)&v674 + 1);
      v622 = v675;
      if ( *((_QWORD *)&v674 + 1) != v675 )
      {
        do
        {
          if ( *(_QWORD *)v620 )
            (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
          v620 += 8;
        }
        while ( v620 != (char *)v622 );
        v620 = (char *)*((_QWORD *)&v674 + 1);
      }
      if ( (_QWORD)v676 - (_QWORD)v620 < 0x1000ui64 )
        goto LABEL_1062;
      v623 = (char *)*((_QWORD *)v620 - 1);
      if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
LABEL_1061:
      v620 = v623;
      goto LABEL_1062;
    }
    if ( (__int64)v59 > 0 )
    {
      do
      {
        v66 = 16 * (v59 >> 1);
        v67 = v59 + ~(v59 >> 1);
        if ( *(_QWORD *)(v58 + v66) > v57 )
          v67 = v59 >> 1;
        else
          v58 += v66 + 16;
        v59 = v67;
      }
      while ( v67 > 0 );
    }
    v68 = *(_QWORD *)(v58 - 16) + *(_QWORD *)(v58 - 8);
    v69 = v57 + 40 - v68;
    if ( v57 + 40 > v68 )
    {
      v70 = v58 - 16;
      if ( v68 < v57 )
      {
        if ( v57 + 40 <= *(_QWORD *)&v669[16] )
        {
          sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v57 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
          if ( BYTE8(v676) )
          {
            *(_QWORD *)&v674 = v57;
            *((_QWORD *)&v674 + 1) = 40i64;
            v71 = 1;
LABEL_192:
            LOBYTE(v675) = v71;
            v90 = v670;
            v91 = *(_OWORD **)(v670 + 8);
            if ( v91 == *(_OWORD **)(v670 + 16) )
            {
              v70 = sub_7FF61F3D42A0(v670, v70, &v674);
            }
            else if ( v91 == (_OWORD *)v70 )
            {
              *v91 = v674;
              *(_QWORD *)(v90 + 8) += 16i64;
            }
            else
            {
              *v91 = *(v91 - 1);
              *(_QWORD *)(v90 + 8) += 16i64;
              sub_7FF61F871010(v70 + 16, v70, (char *)v91 - v70 - 16);
              *(_OWORD *)v70 = v674;
            }
LABEL_197:
            v92 = *(_QWORD *)(v670 + 8);
            if ( v70 + 16 != v92 )
            {
              v93 = *(_QWORD *)v70 + *(_QWORD *)(v70 + 8);
              v94 = *(_QWORD *)(v70 + 16);
              if ( v93 >= v94 )
              {
                v95 = -16i64;
                v96 = v70 + 32;
                v97 = v70 + 32;
                v98 = *(_QWORD *)v70 + *(_QWORD *)(v70 + 8);
                while ( 1 )
                {
                  v99 = v95;
                  v100 = v97;
                  v101 = v96;
                  if ( v94 + *(_QWORD *)(v70 + 24) > v98 )
                    v98 = v94 + *(_QWORD *)(v70 + 24);
                  if ( v96 == v92 )
                    break;
                  v95 -= 16i64;
                  v97 += 16i64;
                  v96 += 16i64;
                  if ( v98 < v94 )
                  {
                    if ( v93 < v94 )
                      goto LABEL_206;
                    break;
                  }
                }
                *(_QWORD *)(v70 + 8) = v98 - *(_QWORD *)v70;
                v102 = v670;
                v103 = *(_QWORD *)(v670 + 8);
                sub_7FF61F871010(v70 + 16, v101, v103 - v100);
                *(_QWORD *)(v102 + 8) = v103 + v99;
              }
            }
            goto LABEL_206;
          }
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v74 = (_QWORD *)*((_QWORD *)&v674 + 1);
          if ( *((_QWORD *)&v674 + 1) )
          {
            v75 = v675;
            if ( *((_QWORD *)&v674 + 1) != v675 )
            {
              do
              {
                if ( *v74 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v74)(*v74, 1i64);
                ++v74;
              }
              while ( v74 != (_QWORD *)v75 );
              v74 = (_QWORD *)*((_QWORD *)&v674 + 1);
            }
            if ( (_QWORD)v676 - (_QWORD)v74 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v74 - *(v74 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v74 = (_QWORD *)*(v74 - 1);
            }
            sub_7FF61F55F4AC(v74);
          }
        }
        v71 = 0;
        goto LABEL_192;
      }
      sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v68 + *(_QWORD *)&v669[8], v68 + *(_QWORD *)v669, v57 + 40 - v68);
      if ( BYTE8(v676) != 1 )
      {
        *(_QWORD *)&v674 = &unk_7FF61F98AA68;
        v620 = (char *)*((_QWORD *)&v674 + 1);
        v621 = v675;
        if ( *((_QWORD *)&v674 + 1) != v675 )
        {
          do
          {
            if ( *(_QWORD *)v620 )
              (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
            v620 += 8;
          }
          while ( v620 != (char *)v621 );
          v620 = (char *)*((_QWORD *)&v674 + 1);
        }
        if ( (_QWORD)v676 - (_QWORD)v620 < 0x1000ui64 )
          goto LABEL_1062;
        v623 = (char *)*((_QWORD *)v620 - 1);
        if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        goto LABEL_1061;
      }
      *(_QWORD *)(v58 - 8) += v69;
      goto LABEL_197;
    }
LABEL_206:
    if ( (unsigned int)v673 >= *((_DWORD *)v680 + 6) )
      goto LABEL_408;
LABEL_207:
    v104 = 0;
    if ( *(_QWORD *)v669 == 0i64 || (_QWORD)v672 == 0i64 )
      goto LABEL_208;
    v105 = *(unsigned int *)v672;
    v680 = (char *)(*(_QWORD *)v669 + v105);
    v106 = *(_QWORD *)v670;
    v107 = (__int64)(*(_QWORD *)(v670 + 8) - *(_QWORD *)v670) >> 4;
    LODWORD(v673) = HIDWORD(v672);
    if ( BYTE8(v672) == 1 )
    {
      if ( (__int64)v107 > 0 )
      {
        do
        {
          v108 = 16 * (v107 >> 1);
          v109 = v107 + ~(v107 >> 1);
          if ( *(_QWORD *)(v106 + v108) > v105 )
            v109 = v107 >> 1;
          else
            v106 += v108 + 16;
          v107 = v109;
        }
        while ( v109 > 0 );
      }
      v110 = *(_QWORD *)(v106 - 16) + *(_QWORD *)(v106 - 8);
      v111 = v105 + 40 - v110;
      if ( v105 + 40 <= v110 )
        goto LABEL_267;
      v112 = v106 - 16;
      if ( v110 >= v105 )
      {
        sub_7FF61F2A9340(
          (__int64)&v671,
          (__int64)&v674,
          v110 + *(_QWORD *)&v669[8],
          v110 + *(_QWORD *)v669,
          v105 + 40 - v110);
        if ( BYTE8(v676) != 1 )
        {
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v620 = (char *)*((_QWORD *)&v674 + 1);
          v625 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *(_QWORD *)v620 )
                (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
              v620 += 8;
            }
            while ( v620 != (char *)v625 );
            v620 = (char *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v620 < 0x1000ui64 )
            goto LABEL_1062;
          v623 = (char *)*((_QWORD *)v620 - 1);
          if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_1061;
        }
        *(_QWORD *)(v106 - 8) += v111;
        goto LABEL_258;
      }
      if ( v105 + 40 <= *(_QWORD *)&v669[16] )
      {
        sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v105 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
        if ( BYTE8(v676) )
        {
          *(_QWORD *)&v674 = v105;
          *((_QWORD *)&v674 + 1) = 40i64;
          v113 = 1;
          goto LABEL_253;
        }
        *(_QWORD *)&v674 = &unk_7FF61F98AA68;
        v120 = (_QWORD *)*((_QWORD *)&v674 + 1);
        if ( *((_QWORD *)&v674 + 1) )
        {
          v121 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *v120 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v120)(*v120, 1i64);
              ++v120;
            }
            while ( v120 != (_QWORD *)v121 );
            v120 = (_QWORD *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v120 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v120 - *(v120 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v120 = (_QWORD *)*(v120 - 1);
          }
          sub_7FF61F55F4AC(v120);
        }
      }
      v113 = 0;
LABEL_253:
      LOBYTE(v675) = v113;
      v124 = v670;
      v125 = *(_OWORD **)(v670 + 8);
      if ( v125 == *(_OWORD **)(v670 + 16) )
      {
        v112 = sub_7FF61F3D42A0(v670, v106 - 16, &v674);
      }
      else if ( v125 == (_OWORD *)v112 )
      {
        *v125 = v674;
        *(_QWORD *)(v124 + 8) += 16i64;
      }
      else
      {
        *v125 = *(v125 - 1);
        *(_QWORD *)(v124 + 8) += 16i64;
        sub_7FF61F871010(v106, v106 - 16, (char *)v125 - v106);
        *(_OWORD *)v112 = v674;
      }
LABEL_258:
      v126 = *(_QWORD *)(v670 + 8);
      if ( v112 + 16 != v126 )
      {
        v127 = *(_QWORD *)(v112 + 8);
        v663 = *(_QWORD *)v112;
        v128 = v663 + v127;
        v129 = *(_QWORD *)(v112 + 16);
        if ( v128 >= v129 )
        {
          v130 = -16i64;
          v131 = v112 + 32;
          v132 = v112 + 32;
          v133 = v128;
          while ( 1 )
          {
            v134 = v130;
            v135 = v132;
            v136 = v131;
            if ( v129 + *(_QWORD *)(v112 + 24) > v133 )
              v133 = v129 + *(_QWORD *)(v112 + 24);
            if ( v131 == v126 )
              break;
            v130 -= 16i64;
            v132 += 16i64;
            v131 += 16i64;
            if ( v133 < v129 )
            {
              if ( v128 < v129 )
                goto LABEL_267;
              break;
            }
          }
          *(_QWORD *)(v112 + 8) = v133 - v663;
          v137 = v670;
          v138 = *(_QWORD *)(v670 + 8);
          sub_7FF61F871010(v112 + 16, v136, v138 - v135);
          *(_QWORD *)(v137 + 8) = v138 + v134;
        }
      }
LABEL_267:
      if ( (unsigned int)v673 >= *((_DWORD *)v680 + 5) )
        goto LABEL_208;
      goto LABEL_290;
    }
    if ( (__int64)v107 > 0 )
    {
      do
      {
        v114 = 16 * (v107 >> 1);
        v115 = v107 + ~(v107 >> 1);
        if ( *(_QWORD *)(v106 + v114) > v105 )
          v115 = v107 >> 1;
        else
          v106 += v114 + 16;
        v107 = v115;
      }
      while ( v115 > 0 );
    }
    v116 = *(_QWORD *)(v106 - 16) + *(_QWORD *)(v106 - 8);
    v117 = v105 + 40 - v116;
    if ( v105 + 40 > v116 )
    {
      v118 = v106 - 16;
      if ( v116 < v105 )
      {
        if ( v105 + 40 <= *(_QWORD *)&v669[16] )
        {
          sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v105 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
          if ( BYTE8(v676) )
          {
            *(_QWORD *)&v674 = v105;
            *((_QWORD *)&v674 + 1) = 40i64;
            v119 = 1;
LABEL_275:
            LOBYTE(v675) = v119;
            v139 = v670;
            v140 = *(_OWORD **)(v670 + 8);
            if ( v140 == *(_OWORD **)(v670 + 16) )
            {
              v118 = sub_7FF61F3D42A0(v670, v106 - 16, &v674);
            }
            else if ( v140 == (_OWORD *)v118 )
            {
              *v140 = v674;
              *(_QWORD *)(v139 + 8) += 16i64;
            }
            else
            {
              *v140 = *(v140 - 1);
              *(_QWORD *)(v139 + 8) += 16i64;
              sub_7FF61F871010(v106, v106 - 16, (char *)v140 - v106);
              *(_OWORD *)v118 = v674;
            }
LABEL_280:
            v141 = *(_QWORD *)(v670 + 8);
            if ( v118 + 16 != v141 )
            {
              v142 = *(_QWORD *)(v118 + 8);
              v663 = *(_QWORD *)v118;
              v143 = v663 + v142;
              v144 = *(_QWORD *)(v118 + 16);
              if ( v143 >= v144 )
              {
                v145 = -16i64;
                v146 = v118 + 32;
                v147 = v118 + 32;
                v148 = v143;
                while ( 1 )
                {
                  v149 = v145;
                  v150 = v147;
                  v151 = v146;
                  if ( v144 + *(_QWORD *)(v118 + 24) > v148 )
                    v148 = v144 + *(_QWORD *)(v118 + 24);
                  if ( v146 == v141 )
                    break;
                  v145 -= 16i64;
                  v147 += 16i64;
                  v146 += 16i64;
                  if ( v148 < v144 )
                  {
                    if ( v143 < v144 )
                      goto LABEL_289;
                    break;
                  }
                }
                *(_QWORD *)(v118 + 8) = v148 - v663;
                v152 = v670;
                v153 = *(_QWORD *)(v670 + 8);
                sub_7FF61F871010(v118 + 16, v151, v153 - v150);
                *(_QWORD *)(v152 + 8) = v153 + v149;
              }
            }
            goto LABEL_289;
          }
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v122 = (_QWORD *)*((_QWORD *)&v674 + 1);
          if ( *((_QWORD *)&v674 + 1) )
          {
            v123 = v675;
            if ( *((_QWORD *)&v674 + 1) != v675 )
            {
              do
              {
                if ( *v122 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v122)(*v122, 1i64);
                ++v122;
              }
              while ( v122 != (_QWORD *)v123 );
              v122 = (_QWORD *)*((_QWORD *)&v674 + 1);
            }
            if ( (_QWORD)v676 - (_QWORD)v122 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v122 - *(v122 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v122 = (_QWORD *)*(v122 - 1);
            }
            sub_7FF61F55F4AC(v122);
          }
        }
        v119 = 0;
        goto LABEL_275;
      }
      sub_7FF61F2A9340(
        (__int64)&v671,
        (__int64)&v674,
        v116 + *(_QWORD *)&v669[8],
        v116 + *(_QWORD *)v669,
        v105 + 40 - v116);
      if ( BYTE8(v676) != 1 )
      {
        *(_QWORD *)&v674 = &unk_7FF61F98AA68;
        v620 = (char *)*((_QWORD *)&v674 + 1);
        v624 = v675;
        if ( *((_QWORD *)&v674 + 1) != v675 )
        {
          do
          {
            if ( *(_QWORD *)v620 )
              (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
            v620 += 8;
          }
          while ( v620 != (char *)v624 );
          v620 = (char *)*((_QWORD *)&v674 + 1);
        }
        if ( (_QWORD)v676 - (_QWORD)v620 < 0x1000ui64 )
          goto LABEL_1062;
        v623 = (char *)*((_QWORD *)v620 - 1);
        if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        goto LABEL_1061;
      }
      *(_QWORD *)(v106 - 8) += v117;
      goto LABEL_280;
    }
LABEL_289:
    if ( (unsigned int)v673 >= *((_DWORD *)v680 + 6) )
      goto LABEL_208;
LABEL_290:
    v154 = *(unsigned int *)v672;
    v155 = (__int64 *)v670;
    v680 = (char *)(*(_QWORD *)v669 + v154);
    v156 = *(_QWORD *)v670;
    v157 = *(_QWORD *)(v670 + 8);
    v158 = (v157 - *(_QWORD *)v670) >> 4;
    if ( BYTE8(v672) == 1 )
    {
      if ( (__int64)v158 > 0 )
      {
        do
        {
          v159 = 16 * (v158 >> 1);
          v160 = v158 + ~(v158 >> 1);
          if ( *(_QWORD *)(v156 + v159) > v154 )
            v160 = v158 >> 1;
          else
            v156 += v159 + 16;
          v158 = v160;
        }
        while ( v160 > 0 );
      }
      v161 = *(_QWORD *)(v156 - 16) + *(_QWORD *)(v156 - 8);
      v162 = v154 + 40 - v161;
      if ( v154 + 40 <= v161 )
      {
LABEL_347:
        v104 = *((_DWORD *)v680 + 4) + HIDWORD(v672);
        goto LABEL_208;
      }
      v163 = v156 - 16;
      if ( v161 >= v154 )
      {
        sub_7FF61F2A9340(
          (__int64)&v671,
          (__int64)&v674,
          v161 + *(_QWORD *)&v669[8],
          v161 + *(_QWORD *)v669,
          v154 + 40 - v161);
        if ( BYTE8(v676) != 1 )
        {
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v620 = (char *)*((_QWORD *)&v674 + 1);
          v628 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *(_QWORD *)v620 )
                (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
              v620 += 8;
            }
            while ( v620 != (char *)v628 );
            v620 = (char *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
          {
            v623 = (char *)*((_QWORD *)v620 - 1);
            if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_1061;
          }
          goto LABEL_1062;
        }
        *(_QWORD *)(v156 - 8) += v162;
        goto LABEL_338;
      }
      if ( v154 + 40 <= *(_QWORD *)&v669[16] )
      {
        sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v154 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
        if ( BYTE8(v676) )
        {
          *(_QWORD *)&v674 = v154;
          *((_QWORD *)&v674 + 1) = 40i64;
          v164 = 1;
          goto LABEL_333;
        }
        *(_QWORD *)&v674 = &unk_7FF61F98AA68;
        v171 = (_QWORD *)*((_QWORD *)&v674 + 1);
        if ( *((_QWORD *)&v674 + 1) )
        {
          v172 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *v171 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v171)(*v171, 1i64);
              ++v171;
            }
            while ( v171 != (_QWORD *)v172 );
            v171 = (_QWORD *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v171 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v171 - *(v171 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v171 = (_QWORD *)*(v171 - 1);
          }
          sub_7FF61F55F4AC(v171);
        }
      }
      v164 = 0;
LABEL_333:
      LOBYTE(v675) = v164;
      v175 = v670;
      v176 = *(_OWORD **)(v670 + 8);
      if ( v176 == *(_OWORD **)(v670 + 16) )
      {
        v163 = sub_7FF61F3D42A0(v670, v156 - 16, &v674);
      }
      else if ( v176 == (_OWORD *)v163 )
      {
        *v176 = v674;
        *(_QWORD *)(v175 + 8) += 16i64;
      }
      else
      {
        *v176 = *(v176 - 1);
        *(_QWORD *)(v175 + 8) += 16i64;
        sub_7FF61F871010(v156, v156 - 16, (char *)v176 - v156);
        *(_OWORD *)v163 = v674;
      }
LABEL_338:
      v177 = *(_QWORD *)(v670 + 8);
      if ( v163 + 16 != v177 )
      {
        v178 = *(_QWORD *)v163 + *(_QWORD *)(v163 + 8);
        v179 = *(_QWORD *)(v163 + 16);
        if ( v178 >= v179 )
        {
          v180 = -16i64;
          v181 = v163 + 32;
          v182 = v163 + 32;
          v183 = *(_QWORD *)v163 + *(_QWORD *)(v163 + 8);
          while ( 1 )
          {
            v184 = v180;
            v185 = v182;
            v186 = v181;
            if ( v179 + *(_QWORD *)(v163 + 24) > v183 )
              v183 = v179 + *(_QWORD *)(v163 + 24);
            if ( v181 == v177 )
              break;
            v180 -= 16i64;
            v182 += 16i64;
            v181 += 16i64;
            if ( v183 < v179 )
            {
              if ( v178 < v179 )
                goto LABEL_347;
              break;
            }
          }
          *(_QWORD *)(v163 + 8) = v183 - *(_QWORD *)v163;
          v187 = v670;
          v188 = *(_QWORD *)(v670 + 8);
          sub_7FF61F871010(v163 + 16, v186, v188 - v185);
          *(_QWORD *)(v187 + 8) = v188 + v184;
        }
      }
      goto LABEL_347;
    }
    if ( (__int64)v158 > 0 )
    {
      do
      {
        v165 = 16 * (v158 >> 1);
        v166 = v158 + ~(v158 >> 1);
        if ( *(_QWORD *)(v156 + v165) > v154 )
          v166 = v158 >> 1;
        else
          v156 += v165 + 16;
        v158 = v166;
      }
      while ( v166 > 0 );
    }
    v167 = *(_QWORD *)(v156 - 16) + *(_QWORD *)(v156 - 8);
    v168 = v154 + 40 - v167;
    if ( v154 + 40 > v167 )
    {
      v169 = v156 - 16;
      if ( v167 >= v154 )
      {
        sub_7FF61F2A9340(
          (__int64)&v671,
          (__int64)&v674,
          v167 + *(_QWORD *)&v669[8],
          v167 + *(_QWORD *)v669,
          v154 + 40 - v167);
        if ( BYTE8(v676) != 1 )
        {
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v620 = (char *)*((_QWORD *)&v674 + 1);
          v626 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *(_QWORD *)v620 )
                (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
              v620 += 8;
            }
            while ( v620 != (char *)v626 );
            v620 = (char *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v620 < 0x1000ui64 )
            goto LABEL_1062;
          v623 = (char *)*((_QWORD *)v620 - 1);
          if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_1061;
        }
        *(_QWORD *)(v156 - 8) += v168;
        goto LABEL_359;
      }
      if ( v154 + 40 <= *(_QWORD *)&v669[16] )
      {
        sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v154 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
        if ( BYTE8(v676) )
        {
          *(_QWORD *)&v674 = v154;
          *((_QWORD *)&v674 + 1) = 40i64;
          v170 = 1;
          goto LABEL_354;
        }
        *(_QWORD *)&v674 = &unk_7FF61F98AA68;
        v173 = (_QWORD *)*((_QWORD *)&v674 + 1);
        if ( *((_QWORD *)&v674 + 1) )
        {
          v174 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *v173 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v173)(*v173, 1i64);
              ++v173;
            }
            while ( v173 != (_QWORD *)v174 );
            v173 = (_QWORD *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v173 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v173 - *(v173 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v173 = (_QWORD *)*(v173 - 1);
          }
          sub_7FF61F55F4AC(v173);
        }
      }
      v170 = 0;
LABEL_354:
      LOBYTE(v675) = v170;
      v189 = v670;
      v190 = *(_OWORD **)(v670 + 8);
      if ( v190 == *(_OWORD **)(v670 + 16) )
      {
        v169 = sub_7FF61F3D42A0(v670, v156 - 16, &v674);
      }
      else if ( v190 == (_OWORD *)v169 )
      {
        *v190 = v674;
        *(_QWORD *)(v189 + 8) += 16i64;
      }
      else
      {
        *v190 = *(v190 - 1);
        *(_QWORD *)(v189 + 8) += 16i64;
        sub_7FF61F871010(v156, v156 - 16, (char *)v190 - v156);
        *(_OWORD *)v169 = v674;
      }
LABEL_359:
      v155 = (__int64 *)v670;
      v157 = *(_QWORD *)(v670 + 8);
      if ( v169 + 16 == v157 )
      {
        v157 = v169 + 16;
      }
      else
      {
        v191 = *(_QWORD *)v169 + *(_QWORD *)(v169 + 8);
        v192 = *(_QWORD *)(v169 + 16);
        if ( v191 >= v192 )
        {
          v673 = *(_QWORD *)v169;
          v193 = -16i64;
          v194 = v169 + 32;
          v195 = v169 + 32;
          v196 = v191;
          while ( 1 )
          {
            v197 = v193;
            v198 = v195;
            v199 = v194;
            if ( v192 + *(_QWORD *)(v169 + 24) > v196 )
              v196 = v192 + *(_QWORD *)(v169 + 24);
            if ( v194 == v157 )
              break;
            v193 -= 16i64;
            v195 += 16i64;
            v194 += 16i64;
            if ( v196 < v192 )
            {
              if ( v191 < v192 )
                goto LABEL_369;
              break;
            }
          }
          *(_QWORD *)(v169 + 8) = v196 - v673;
          v200 = v670;
          v201 = *(_QWORD *)(v670 + 8);
          sub_7FF61F871010(v169 + 16, v199, v201 - v198);
          *(_QWORD *)(v200 + 8) = v201 + v197;
          v155 = (__int64 *)v670;
          v157 = *(_QWORD *)(v670 + 8);
        }
      }
    }
LABEL_369:
    v202 = *((unsigned int *)v680 + 9);
    v203 = *v155;
    v204 = (v157 - *v155) >> 4;
    if ( (__int64)v204 > 0 )
    {
      do
      {
        v205 = 16 * (v204 >> 1);
        v206 = v204 + ~(v204 >> 1);
        if ( *(_QWORD *)(v203 + v205) > v202 )
          v206 = v204 >> 1;
        else
          v203 += v205 + 16;
        v204 = v206;
      }
      while ( v206 > 0 );
    }
    v207 = *(_QWORD *)(v203 - 16) + *(_QWORD *)(v203 - 8);
    v680 = (char *)(*(_QWORD *)v669 + v202);
    v208 = v202 + 2 - v207;
    if ( v202 + 2 > v207 )
    {
      v209 = v203 - 16;
      if ( v207 >= v202 )
      {
        sub_7FF61F2A9340(
          (__int64)&v671,
          (__int64)&v674,
          v207 + *(_QWORD *)&v669[8],
          v207 + *(_QWORD *)v669,
          v202 + 2 - v207);
        if ( BYTE8(v676) != 1 )
        {
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v620 = (char *)*((_QWORD *)&v674 + 1);
          v627 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *(_QWORD *)v620 )
                (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
              v620 += 8;
            }
            while ( v620 != (char *)v627 );
            v620 = (char *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
          {
            v623 = (char *)*((_QWORD *)v620 - 1);
            if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_1061;
          }
LABEL_1062:
          sub_7FF61F55F4AC(v620);
          __debugbreak();
        }
        *(_QWORD *)(v203 - 8) += v208;
        goto LABEL_398;
      }
      if ( v202 + 2 <= *(_QWORD *)&v669[16] )
      {
        sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v202 + *(_QWORD *)&v669[8], (__int64)v680, 2i64);
        if ( BYTE8(v676) )
        {
          *(_QWORD *)&v674 = v202;
          *((_QWORD *)&v674 + 1) = 2i64;
          v210 = 1;
          goto LABEL_393;
        }
        *(_QWORD *)&v674 = &unk_7FF61F98AA68;
        v211 = (_QWORD *)*((_QWORD *)&v674 + 1);
        if ( *((_QWORD *)&v674 + 1) )
        {
          v212 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *v211 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v211)(*v211, 1i64);
              ++v211;
            }
            while ( v211 != (_QWORD *)v212 );
            v211 = (_QWORD *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v211 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v211 - *(v211 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v211 = (_QWORD *)*(v211 - 1);
          }
          sub_7FF61F55F4AC(v211);
        }
      }
      v210 = 0;
LABEL_393:
      LOBYTE(v675) = v210;
      v213 = v670;
      v214 = *(_OWORD **)(v670 + 8);
      if ( v214 == *(_OWORD **)(v670 + 16) )
      {
        v209 = sub_7FF61F3D42A0(v670, v203 - 16, &v674);
      }
      else if ( v214 == (_OWORD *)v209 )
      {
        *v214 = v674;
        *(_QWORD *)(v213 + 8) += 16i64;
      }
      else
      {
        *v214 = *(v214 - 1);
        *(_QWORD *)(v213 + 8) += 16i64;
        sub_7FF61F871010(v203, v203 - 16, (char *)v214 - v203);
        *(_OWORD *)v209 = v674;
      }
LABEL_398:
      v215 = *(_QWORD *)(v670 + 8);
      if ( v209 + 16 != v215 )
      {
        v216 = *(_QWORD *)v209 + *(_QWORD *)(v209 + 8);
        v217 = *(_QWORD *)(v209 + 16);
        if ( v216 >= v217 )
        {
          v218 = -16i64;
          v219 = v209 + 32;
          v220 = v209 + 32;
          v221 = *(_QWORD *)v209 + *(_QWORD *)(v209 + 8);
          while ( 1 )
          {
            v222 = v218;
            v223 = v220;
            v224 = v219;
            if ( v217 + *(_QWORD *)(v209 + 24) > v221 )
              v221 = v217 + *(_QWORD *)(v209 + 24);
            if ( v219 == v215 )
              break;
            v218 -= 16i64;
            v220 += 16i64;
            v219 += 16i64;
            if ( v221 < v217 )
            {
              if ( v216 < v217 )
                goto LABEL_407;
              break;
            }
          }
          *(_QWORD *)(v209 + 8) = v221 - *(_QWORD *)v209;
          v225 = v670;
          v226 = *(_QWORD *)(v670 + 8);
          sub_7FF61F871010(v209 + 16, v224, v226 - v223);
          *(_QWORD *)(v225 + 8) = v226 + v222;
        }
      }
    }
LABEL_407:
    v104 = *(unsigned __int16 *)&v680[2 * HIDWORD(v672)];
LABEL_208:
    if ( v104 == (_DWORD)v667 )
      break;
    ++HIDWORD(v672);
  }
  if ( *(_QWORD *)v669 == 0i64 || (_QWORD)v672 == 0i64 )
    goto LABEL_483;
  v264 = *(unsigned int *)v672;
  v680 = (char *)(*(_QWORD *)v669 + v264);
  v265 = *(_QWORD *)v670;
  v266 = (__int64)(*(_QWORD *)(v670 + 8) - *(_QWORD *)v670) >> 4;
  LODWORD(v673) = HIDWORD(v672);
  if ( BYTE8(v672) != 1 )
  {
    if ( (__int64)v266 > 0 )
    {
      do
      {
        v274 = 16 * (v266 >> 1);
        v275 = v266 + ~(v266 >> 1);
        if ( *(_QWORD *)(v265 + v274) > v264 )
          v275 = v266 >> 1;
        else
          v265 += v274 + 16;
        v266 = v275;
      }
      while ( v275 > 0 );
    }
    v276 = *(_QWORD *)(v265 - 16) + *(_QWORD *)(v265 - 8);
    v277 = v264 + 40 - v276;
    if ( v264 + 40 > v276 )
    {
      v278 = v265 - 16;
      if ( v276 >= v264 )
      {
        sub_7FF61F2A9340(
          (__int64)&v671,
          (__int64)&v674,
          v276 + *(_QWORD *)&v669[8],
          v276 + *(_QWORD *)v669,
          v264 + 40 - v276);
        if ( BYTE8(v676) != 1 )
        {
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v620 = (char *)*((_QWORD *)&v674 + 1);
          v632 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *(_QWORD *)v620 )
                (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
              v620 += 8;
            }
            while ( v620 != (char *)v632 );
            v620 = (char *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
          {
            v623 = (char *)*((_QWORD *)v620 - 1);
            if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_1061;
          }
          goto LABEL_1062;
        }
        *(_QWORD *)(v265 - 8) += v277;
      }
      else
      {
        sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v264 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
        if ( !BYTE8(v676) )
        {
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v620 = (char *)*((_QWORD *)&v674 + 1);
          v630 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *(_QWORD *)v620 )
                (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
              v620 += 8;
            }
            while ( v620 != (char *)v630 );
            v620 = (char *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
          {
            v623 = (char *)*((_QWORD *)v620 - 1);
            if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_1061;
          }
          goto LABEL_1062;
        }
        *(_QWORD *)&v674 = v264;
        *((_QWORD *)&v674 + 1) = 40i64;
        LOBYTE(v675) = 1;
        v279 = v670;
        v280 = *(_OWORD **)(v670 + 8);
        if ( v280 == *(_OWORD **)(v670 + 16) )
        {
          v278 = sub_7FF61F3D42A0(v670, v265 - 16, &v674);
        }
        else if ( v280 == (_OWORD *)v278 )
        {
          *v280 = v674;
          *(_QWORD *)(v279 + 8) += 16i64;
        }
        else
        {
          *v280 = *(v280 - 1);
          *(_QWORD *)(v279 + 8) += 16i64;
          sub_7FF61F871010(v265, v265 - 16, (char *)v280 - v265);
          *(_OWORD *)v278 = v674;
        }
      }
      v407 = *(_QWORD *)(v670 + 8);
      if ( v278 + 16 != v407 )
      {
        v408 = *(_QWORD *)v278 + *(_QWORD *)(v278 + 8);
        v409 = *(_QWORD *)(v278 + 16);
        if ( v408 >= v409 )
        {
          v410 = -16i64;
          v411 = v278 + 32;
          v412 = v278 + 32;
          v413 = *(_QWORD *)v278 + *(_QWORD *)(v278 + 8);
          while ( 1 )
          {
            v414 = v410;
            v415 = v412;
            v416 = v411;
            if ( v409 + *(_QWORD *)(v278 + 24) > v413 )
              v413 = v409 + *(_QWORD *)(v278 + 24);
            if ( v411 == v407 )
              break;
            v410 -= 16i64;
            v412 += 16i64;
            v411 += 16i64;
            if ( v413 < v409 )
            {
              if ( v408 < v409 )
                goto LABEL_647;
              break;
            }
          }
          *(_QWORD *)(v278 + 8) = v413 - *(_QWORD *)v278;
          v417 = v670;
          v418 = *(_QWORD *)(v670 + 8);
          sub_7FF61F871010(v278 + 16, v416, v418 - v415);
          *(_QWORD *)(v417 + 8) = v418 + v414;
        }
      }
    }
LABEL_647:
    if ( (unsigned int)v673 >= *((_DWORD *)v680 + 6) )
      goto LABEL_483;
LABEL_648:
    v419 = 0;
    if ( *(_QWORD *)v669 == 0i64 || (_QWORD)v672 == 0i64 )
      goto LABEL_870;
    v420 = *(unsigned int *)v672;
    v680 = (char *)(*(_QWORD *)v669 + v420);
    v421 = *(_QWORD *)v670;
    v422 = (__int64)(*(_QWORD *)(v670 + 8) - *(_QWORD *)v670) >> 4;
    LODWORD(v673) = HIDWORD(v672);
    if ( BYTE8(v672) == 1 )
    {
      if ( (__int64)v422 > 0 )
      {
        do
        {
          v423 = 16 * (v422 >> 1);
          v424 = v422 + ~(v422 >> 1);
          if ( *(_QWORD *)(v421 + v423) > v420 )
            v424 = v422 >> 1;
          else
            v421 += v423 + 16;
          v422 = v424;
        }
        while ( v424 > 0 );
      }
      v425 = *(_QWORD *)(v421 - 16) + *(_QWORD *)(v421 - 8);
      v426 = v420 + 40 - v425;
      if ( v420 + 40 > v425 )
      {
        v427 = (__int64 *)(v421 - 16);
        if ( v425 >= v420 )
        {
          sub_7FF61F2A9340(
            (__int64)&v671,
            (__int64)&v674,
            v425 + *(_QWORD *)&v669[8],
            v425 + *(_QWORD *)v669,
            v420 + 40 - v425);
          sub_7FF61F225330(&v674);
          *(_QWORD *)(v421 - 8) += v426;
        }
        else
        {
          sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v420 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
          sub_7FF61F225330(&v674);
          *(_QWORD *)&v674 = v420;
          *((_QWORD *)&v674 + 1) = 40i64;
          LOBYTE(v675) = 1;
          sub_7FF61F3D4220(v670, &v668, v421 - 16, &v674);
          v427 = v668;
        }
        v433 = v427 + 2;
        v434 = *(__int64 **)(v670 + 8);
        if ( v427 + 2 != v434 )
        {
          v435 = v427[1];
          v667 = *v427;
          v436 = v667 + v435;
          v437 = v427[2];
          if ( v436 >= v437 )
          {
            v438 = -16i64;
            v439 = v427 + 4;
            v440 = v427 + 4;
            v441 = v436;
            while ( 1 )
            {
              v442 = v438;
              v443 = v440;
              v444 = v439;
              if ( v437 + v427[3] > v441 )
                v441 = v437 + v427[3];
              if ( v439 == v434 )
                break;
              v438 -= 16i64;
              v440 += 2;
              v439 += 2;
              if ( v441 < v437 )
              {
                if ( v436 < v437 )
                  goto LABEL_676;
                break;
              }
            }
            v427[1] = v441 - v667;
            v445 = v670;
            v446 = *(_QWORD *)(v670 + 8);
            sub_7FF61F871010(v433, v444, v446 - (_QWORD)v443);
            *(_QWORD *)(v445 + 8) = v446 + v442;
          }
        }
      }
LABEL_676:
      if ( (unsigned int)v673 >= *((_DWORD *)v680 + 5) )
      {
LABEL_870:
        if ( v419 < *(_DWORD *)v672 || v419 >= *(_DWORD *)(v672 + 4) + *(_DWORD *)v672 )
          goto LABEL_483;
        v675 = *(_QWORD *)&v669[16];
        v674 = *(_OWORD *)v669;
        v676 = 0i64;
        if ( *(_QWORD *)&v669[32] )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v669[32] + 8i64));
          v617 = *(_QWORD *)&v669[32];
        }
        else
        {
          v617 = 0i64;
        }
        *(_QWORD *)&v676 = *(_QWORD *)&v669[24];
        *((_QWORD *)&v676 + 1) = v617;
        v677 = 0i64;
        if ( *((_QWORD *)&v670 + 1) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v670 + 1) + 8i64));
          v618 = *((_QWORD *)&v670 + 1);
        }
        else
        {
          v618 = 0i64;
        }
        *(_QWORD *)&v677 = v670;
        *((_QWORD *)&v677 + 1) = v618;
        v678 = 0i64;
        if ( *((_QWORD *)&v671 + 1) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v671 + 1) + 8i64));
          v619 = *((_QWORD *)&v671 + 1);
        }
        else
        {
          v619 = 0i64;
        }
        *(_QWORD *)&v678 = v671;
        *((_QWORD *)&v678 + 1) = v619;
        v679 = v672;
        sub_7FF61F3D44E0(v646, &v641, &v674);
        goto LABEL_743;
      }
    }
    else
    {
      if ( (__int64)v422 > 0 )
      {
        do
        {
          v428 = 16 * (v422 >> 1);
          v429 = v422 + ~(v422 >> 1);
          if ( *(_QWORD *)(v421 + v428) > v420 )
            v429 = v422 >> 1;
          else
            v421 += v428 + 16;
          v422 = v429;
        }
        while ( v429 > 0 );
      }
      v430 = *(_QWORD *)(v421 - 16) + *(_QWORD *)(v421 - 8);
      v431 = v420 + 40 - v430;
      if ( v420 + 40 > v430 )
      {
        v432 = (__int64 *)(v421 - 16);
        if ( v430 >= v420 )
        {
          sub_7FF61F2A9340(
            (__int64)&v671,
            (__int64)&v674,
            v430 + *(_QWORD *)&v669[8],
            v430 + *(_QWORD *)v669,
            v420 + 40 - v430);
          sub_7FF61F225330(&v674);
          *(_QWORD *)(v421 - 8) += v431;
        }
        else
        {
          sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v420 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
          sub_7FF61F225330(&v674);
          *(_QWORD *)&v674 = v420;
          *((_QWORD *)&v674 + 1) = 40i64;
          LOBYTE(v675) = 1;
          sub_7FF61F3D4220(v670, &v668, v421 - 16, &v674);
          v432 = v668;
        }
        v447 = *(__int64 **)(v670 + 8);
        if ( v432 + 2 != v447 )
        {
          v448 = v432[1];
          v667 = *v432;
          v449 = v667 + v448;
          v450 = v432[2];
          if ( v449 >= v450 )
          {
            v451 = -16i64;
            v452 = v432 + 4;
            v453 = v432 + 4;
            v454 = v449;
            while ( 1 )
            {
              v455 = v451;
              v456 = v453;
              v457 = v452;
              if ( v450 + v432[3] > v454 )
                v454 = v450 + v432[3];
              if ( v452 == v447 )
                break;
              v451 -= 16i64;
              v453 += 2;
              v452 += 2;
              if ( v454 < v450 )
              {
                if ( v449 < v450 )
                  goto LABEL_688;
                break;
              }
            }
            v432[1] = v454 - v667;
            v458 = v670;
            v459 = *(_QWORD *)(v670 + 8);
            sub_7FF61F871010(v432 + 2, v457, v459 - (_QWORD)v456);
            *(_QWORD *)(v458 + 8) = v459 + v455;
          }
        }
      }
LABEL_688:
      if ( (unsigned int)v673 >= *((_DWORD *)v680 + 6) )
        goto LABEL_870;
    }
    v460 = *(unsigned int *)v672;
    v461 = (__int64 *)v670;
    v462 = *(_QWORD *)v669 + v460;
    v463 = *(_QWORD *)v670;
    v464 = *(__int64 **)(v670 + 8);
    v465 = ((__int64)v464 - *(_QWORD *)v670) >> 4;
    if ( BYTE8(v672) == 1 )
    {
      if ( (__int64)v465 > 0 )
      {
        do
        {
          v466 = 16 * (v465 >> 1);
          v467 = v465 + ~(v465 >> 1);
          if ( *(_QWORD *)(v463 + v466) > v460 )
            v467 = v465 >> 1;
          else
            v463 += v466 + 16;
          v465 = v467;
        }
        while ( v467 > 0 );
      }
      v468 = *(_QWORD *)(v463 - 16) + *(_QWORD *)(v463 - 8);
      v469 = v460 + 40 - v468;
      if ( v460 + 40 > v468 )
      {
        v470 = (__int64 *)(v463 - 16);
        v471 = *(_QWORD *)v669 + v460;
        if ( v468 >= v460 )
        {
          sub_7FF61F2A9340(
            (__int64)&v671,
            (__int64)&v674,
            v468 + *(_QWORD *)&v669[8],
            v468 + *(_QWORD *)v669,
            v460 + 40 - v468);
          sub_7FF61F225330(&v674);
          *(_QWORD *)(v463 - 8) += v469;
        }
        else
        {
          sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v460 + *(_QWORD *)&v669[8], *(_QWORD *)v669 + v460, 40i64);
          sub_7FF61F225330(&v674);
          *(_QWORD *)&v674 = v460;
          *((_QWORD *)&v674 + 1) = 40i64;
          LOBYTE(v675) = 1;
          sub_7FF61F3D4220(v670, &v668, v463 - 16, &v674);
          v470 = v668;
        }
        v523 = *(__int64 **)(v670 + 8);
        v462 = v471;
        if ( v470 + 2 != v523 )
        {
          v524 = v470[1];
          v673 = *v470;
          v525 = v673 + v524;
          v526 = v470[2];
          if ( v525 >= v526 )
          {
            v527 = -16i64;
            v528 = v470 + 4;
            v529 = v470 + 4;
            v530 = v525;
            while ( 1 )
            {
              v531 = v527;
              v532 = v529;
              v533 = v528;
              if ( v526 + v470[3] > v530 )
                v530 = v526 + v470[3];
              if ( v528 == v523 )
                break;
              v527 -= 16i64;
              v529 += 2;
              v528 += 2;
              if ( v530 < v526 )
              {
                if ( v525 < v526 )
                  goto LABEL_789;
                break;
              }
            }
            v470[1] = v530 - v673;
            v534 = v670;
            v535 = *(_QWORD *)(v670 + 8);
            sub_7FF61F871010(v470 + 2, v533, v535 - (_QWORD)v532);
            *(_QWORD *)(v534 + 8) = v535 + v531;
          }
        }
      }
LABEL_789:
      v536 = *(_DWORD *)(v462 + 16) + HIDWORD(v672);
    }
    else
    {
      v680 = (char *)(*(_QWORD *)v669 + v460);
      if ( (__int64)v465 > 0 )
      {
        do
        {
          v472 = 16 * (v465 >> 1);
          v473 = v465 + ~(v465 >> 1);
          if ( *(_QWORD *)(v463 + v472) > v460 )
            v473 = v465 >> 1;
          else
            v463 += v472 + 16;
          v465 = v473;
        }
        while ( v473 > 0 );
      }
      v474 = *(_QWORD *)(v463 - 16) + *(_QWORD *)(v463 - 8);
      v475 = v460 + 40 - v474;
      if ( v460 + 40 > v474 )
      {
        v476 = (__int64 *)(v463 - 16);
        if ( v474 >= v460 )
        {
          sub_7FF61F2A9340(
            (__int64)&v671,
            (__int64)&v674,
            v474 + *(_QWORD *)&v669[8],
            v474 + *(_QWORD *)v669,
            v460 + 40 - v474);
          sub_7FF61F225330(&v674);
          *(_QWORD *)(v463 - 8) += v475;
        }
        else
        {
          sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v460 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
          sub_7FF61F225330(&v674);
          *(_QWORD *)&v674 = v460;
          *((_QWORD *)&v674 + 1) = 40i64;
          LOBYTE(v675) = 1;
          sub_7FF61F3D4220(v670, &v668, v463 - 16, &v674);
          v476 = v668;
        }
        v461 = (__int64 *)v670;
        v464 = *(__int64 **)(v670 + 8);
        if ( v476 + 2 == v464 )
        {
          v464 = v476 + 2;
        }
        else
        {
          v537 = *v476 + v476[1];
          v538 = v476[2];
          if ( v537 >= v538 )
          {
            v673 = *v476;
            v539 = -16i64;
            v540 = v476 + 4;
            v541 = v476 + 4;
            v542 = v537;
            while ( 1 )
            {
              v543 = v539;
              v544 = v541;
              v545 = v540;
              if ( v538 + v476[3] > v542 )
                v542 = v538 + v476[3];
              if ( v540 == v464 )
                break;
              v539 -= 16i64;
              v541 += 2;
              v540 += 2;
              if ( v542 < v538 )
              {
                if ( v537 < v538 )
                  goto LABEL_801;
                break;
              }
            }
            v476[1] = v542 - v673;
            v546 = v670;
            v547 = *(_QWORD *)(v670 + 8);
            sub_7FF61F871010(v476 + 2, v545, v547 - (_QWORD)v544);
            *(_QWORD *)(v546 + 8) = v547 + v543;
            v461 = (__int64 *)v670;
            v464 = *(__int64 **)(v670 + 8);
          }
        }
      }
LABEL_801:
      v548 = *((unsigned int *)v680 + 9);
      v549 = *v461;
      v550 = ((__int64)v464 - *v461) >> 4;
      if ( (__int64)v550 > 0 )
      {
        do
        {
          v551 = 16 * (v550 >> 1);
          v552 = v550 + ~(v550 >> 1);
          if ( *(_QWORD *)(v549 + v551) > v548 )
            v552 = v550 >> 1;
          else
            v549 += v551 + 16;
          v550 = v552;
        }
        while ( v552 > 0 );
      }
      v553 = *(_QWORD *)v669 + v548;
      v554 = *(_QWORD *)(v549 - 16) + *(_QWORD *)(v549 - 8);
      v555 = v548 + 2 - v554;
      if ( v548 + 2 > v554 )
      {
        v556 = v549 - 16;
        if ( v554 >= v548 )
        {
          sub_7FF61F2A9340(
            (__int64)&v671,
            (__int64)&v674,
            v554 + *(_QWORD *)&v669[8],
            v554 + *(_QWORD *)v669,
            v548 + 2 - v554);
          sub_7FF61F225330(&v674);
          *(_QWORD *)(v549 - 8) += v555;
        }
        else
        {
          sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v548 + *(_QWORD *)&v669[8], *(_QWORD *)v669 + v548, 2i64);
          sub_7FF61F225330(&v674);
          *(_QWORD *)&v674 = v548;
          *((_QWORD *)&v674 + 1) = 2i64;
          LOBYTE(v675) = 1;
          sub_7FF61F3D4220(v670, &v668, v549 - 16, &v674);
          v556 = (__int64)v668;
        }
        v557 = *(_QWORD *)(v670 + 8);
        if ( v556 + 16 != v557 )
        {
          v558 = *(_QWORD *)(v556 + 8);
          v680 = *(char **)v556;
          v559 = &v680[v558];
          v560 = *(_QWORD *)(v556 + 16);
          if ( (unsigned __int64)v559 >= v560 )
          {
            v561 = -16i64;
            v562 = v556 + 32;
            v563 = v556 + 32;
            v564 = v559;
            while ( 1 )
            {
              v565 = v561;
              v566 = v563;
              v567 = v562;
              if ( v560 + *(_QWORD *)(v556 + 24) > (unsigned __int64)v564 )
                v564 = (char *)(v560 + *(_QWORD *)(v556 + 24));
              if ( v562 == v557 )
                break;
              v561 -= 16i64;
              v563 += 16i64;
              v562 += 16i64;
              if ( (unsigned __int64)v564 < v560 )
              {
                if ( (unsigned __int64)v559 < v560 )
                  goto LABEL_819;
                break;
              }
            }
            *(_QWORD *)(v556 + 8) = v564 - v680;
            v568 = v670;
            v569 = *(_QWORD *)(v670 + 8);
            sub_7FF61F871010(v556 + 16, v567, v569 - v566);
            *(_QWORD *)(v568 + 8) = v569 + v565;
          }
        }
      }
LABEL_819:
      v536 = *(unsigned __int16 *)(v553 + 2i64 * HIDWORD(v672));
    }
    LODWORD(v673) = v536;
    v570 = *(unsigned int *)v672;
    v571 = (__int64 *)v670;
    v572 = *(_QWORD *)v670;
    v573 = *(_QWORD *)(v670 + 8);
    v574 = (v573 - *(_QWORD *)v670) >> 4;
    if ( (__int64)v574 > 0 )
    {
      do
      {
        v575 = 16 * (v574 >> 1);
        v576 = v574 + ~(v574 >> 1);
        if ( *(_QWORD *)(v572 + v575) > v570 )
          v576 = v574 >> 1;
        else
          v572 += v575 + 16;
        v574 = v576;
      }
      while ( v576 > 0 );
    }
    v680 = (char *)(*(_QWORD *)v669 + v570);
    v577 = *(_QWORD *)(v572 - 16) + *(_QWORD *)(v572 - 8);
    v578 = v570 + 40 - v577;
    if ( v570 + 40 > v577 )
    {
      v579 = v572 - 16;
      if ( v577 >= v570 )
      {
        sub_7FF61F2A9340(
          (__int64)&v671,
          (__int64)&v674,
          v577 + *(_QWORD *)&v669[8],
          v577 + *(_QWORD *)v669,
          v570 + 40 - v577);
        if ( BYTE8(v676) != 1 )
        {
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v620 = (char *)*((_QWORD *)&v674 + 1);
          v638 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *(_QWORD *)v620 )
                (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
              v620 += 8;
            }
            while ( v620 != (char *)v638 );
            v620 = (char *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
          {
            v623 = (char *)*((_QWORD *)v620 - 1);
            if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_1061;
          }
          goto LABEL_1062;
        }
        *(_QWORD *)(v572 - 8) += v578;
      }
      else
      {
        sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v570 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
        if ( !BYTE8(v676) )
        {
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v620 = (char *)*((_QWORD *)&v674 + 1);
          v637 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *(_QWORD *)v620 )
                (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
              v620 += 8;
            }
            while ( v620 != (char *)v637 );
            v620 = (char *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
          {
            v623 = (char *)*((_QWORD *)v620 - 1);
            if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_1061;
          }
          goto LABEL_1062;
        }
        *(_QWORD *)&v674 = v570;
        *((_QWORD *)&v674 + 1) = 40i64;
        LOBYTE(v675) = 1;
        v580 = v670;
        v581 = *(_OWORD **)(v670 + 8);
        if ( v581 == *(_OWORD **)(v670 + 16) )
        {
          v579 = sub_7FF61F3D42A0(v670, v572 - 16, &v674);
        }
        else if ( v581 == (_OWORD *)v579 )
        {
          *v581 = v674;
          *(_QWORD *)(v580 + 8) += 16i64;
        }
        else
        {
          *v581 = *(v581 - 1);
          *(_QWORD *)(v580 + 8) += 16i64;
          sub_7FF61F871010(v572, v572 - 16, (char *)v581 - v572);
          *(_OWORD *)v579 = v674;
        }
      }
      v571 = (__int64 *)v670;
      v573 = *(_QWORD *)(v670 + 8);
      if ( v579 + 16 == v573 )
      {
        v573 = v579 + 16;
      }
      else
      {
        v582 = *(_QWORD *)v579 + *(_QWORD *)(v579 + 8);
        v583 = *(_QWORD *)(v579 + 16);
        if ( v582 >= v583 )
        {
          v667 = *(_QWORD *)v579;
          v584 = -16i64;
          v585 = v579 + 32;
          v586 = v579 + 32;
          v587 = v582;
          while ( 1 )
          {
            v588 = v584;
            v589 = v586;
            v590 = v585;
            if ( v583 + *(_QWORD *)(v579 + 24) > v587 )
              v587 = v583 + *(_QWORD *)(v579 + 24);
            if ( v585 == v573 )
              break;
            v584 -= 16i64;
            v586 += 16i64;
            v585 += 16i64;
            if ( v587 < v583 )
            {
              if ( v582 < v583 )
                goto LABEL_845;
              break;
            }
          }
          *(_QWORD *)(v579 + 8) = v587 - v667;
          v591 = v670;
          v592 = *(_QWORD *)(v670 + 8);
          sub_7FF61F871010(v579 + 16, v590, v592 - v589);
          *(_QWORD *)(v591 + 8) = v592 + v588;
          v571 = (__int64 *)v670;
          v573 = *(_QWORD *)(v670 + 8);
        }
      }
    }
LABEL_845:
    v593 = *((unsigned int *)v680 + 7);
    v594 = *v571;
    v595 = (v573 - *v571) >> 4;
    if ( (__int64)v595 > 0 )
    {
      do
      {
        v596 = 16 * (v595 >> 1);
        v597 = v595 + ~(v595 >> 1);
        if ( *(_QWORD *)(v594 + v596) > v593 )
          v597 = v595 >> 1;
        else
          v594 += v596 + 16;
        v595 = v597;
      }
      while ( v597 > 0 );
    }
    v598 = *(_QWORD *)v669 + v593;
    v599 = *(_QWORD *)(v594 - 16) + *(_QWORD *)(v594 - 8);
    v600 = v593 + 4 - v599;
    if ( v593 + 4 > v599 )
    {
      v601 = v594 - 16;
      if ( v599 >= v593 )
      {
        sub_7FF61F2A9340(
          (__int64)&v671,
          (__int64)&v674,
          v599 + *(_QWORD *)&v669[8],
          v599 + *(_QWORD *)v669,
          v593 + 4 - v599);
        if ( BYTE8(v676) != 1 )
        {
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v620 = (char *)*((_QWORD *)&v674 + 1);
          v640 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *(_QWORD *)v620 )
                (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
              v620 += 8;
            }
            while ( v620 != (char *)v640 );
            v620 = (char *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
          {
            v623 = (char *)*((_QWORD *)v620 - 1);
            if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_1061;
          }
          goto LABEL_1062;
        }
        *(_QWORD *)(v594 - 8) += v600;
      }
      else
      {
        sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v593 + *(_QWORD *)&v669[8], *(_QWORD *)v669 + v593, 4i64);
        if ( !BYTE8(v676) )
        {
          *(_QWORD *)&v674 = &unk_7FF61F98AA68;
          v620 = (char *)*((_QWORD *)&v674 + 1);
          v639 = v675;
          if ( *((_QWORD *)&v674 + 1) != v675 )
          {
            do
            {
              if ( *(_QWORD *)v620 )
                (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
              v620 += 8;
            }
            while ( v620 != (char *)v639 );
            v620 = (char *)*((_QWORD *)&v674 + 1);
          }
          if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
          {
            v623 = (char *)*((_QWORD *)v620 - 1);
            if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_1061;
          }
          goto LABEL_1062;
        }
        *(_QWORD *)&v674 = v593;
        *((_QWORD *)&v674 + 1) = 4i64;
        LOBYTE(v675) = 1;
        v602 = v670;
        v603 = *(_OWORD **)(v670 + 8);
        if ( v603 == *(_OWORD **)(v670 + 16) )
        {
          v601 = sub_7FF61F3D42A0(v670, v594 - 16, &v674);
        }
        else if ( v603 == (_OWORD *)v601 )
        {
          *v603 = v674;
          *(_QWORD *)(v602 + 8) += 16i64;
        }
        else
        {
          *v603 = *(v603 - 1);
          *(_QWORD *)(v602 + 8) += 16i64;
          sub_7FF61F871010(v594, v594 - 16, (char *)v603 - v594);
          *(_OWORD *)v601 = v674;
        }
      }
      v604 = *(_QWORD *)(v670 + 8);
      if ( v601 + 16 != v604 )
      {
        v605 = *(_QWORD *)(v601 + 8);
        v680 = *(char **)v601;
        v606 = &v680[v605];
        v607 = *(_QWORD *)(v601 + 16);
        if ( (unsigned __int64)v606 >= v607 )
        {
          v608 = -16i64;
          v609 = v601 + 32;
          v610 = v601 + 32;
          v611 = v606;
          while ( 1 )
          {
            v612 = v608;
            v613 = v610;
            v614 = v609;
            if ( v607 + *(_QWORD *)(v601 + 24) > (unsigned __int64)v611 )
              v611 = (char *)(v607 + *(_QWORD *)(v601 + 24));
            if ( v609 == v604 )
              break;
            v608 -= 16i64;
            v610 += 16i64;
            v609 += 16i64;
            if ( (unsigned __int64)v611 < v607 )
            {
              if ( (unsigned __int64)v606 < v607 )
                goto LABEL_869;
              break;
            }
          }
          *(_QWORD *)(v601 + 8) = v611 - v680;
          v615 = v670;
          v616 = *(_QWORD *)(v670 + 8);
          sub_7FF61F871010(v601 + 16, v614, v616 - v613);
          *(_QWORD *)(v615 + 8) = v616 + v612;
        }
      }
    }
LABEL_869:
    v419 = *(_DWORD *)(v598 + 4i64 * (unsigned int)v673);
    goto LABEL_870;
  }
  if ( (__int64)v266 > 0 )
  {
    do
    {
      v267 = 16 * (v266 >> 1);
      v268 = v266 + ~(v266 >> 1);
      if ( *(_QWORD *)(v265 + v267) > v264 )
        v268 = v266 >> 1;
      else
        v265 += v267 + 16;
      v266 = v268;
    }
    while ( v268 > 0 );
  }
  v269 = *(_QWORD *)(v265 - 16) + *(_QWORD *)(v265 - 8);
  v270 = v264 + 40 - v269;
  if ( v264 + 40 > v269 )
  {
    v271 = v265 - 16;
    if ( v269 >= v264 )
    {
      sub_7FF61F2A9340(
        (__int64)&v671,
        (__int64)&v674,
        v269 + *(_QWORD *)&v669[8],
        v269 + *(_QWORD *)v669,
        v264 + 40 - v269);
      if ( BYTE8(v676) != 1 )
      {
        *(_QWORD *)&v674 = &unk_7FF61F98AA68;
        v620 = (char *)*((_QWORD *)&v674 + 1);
        v631 = v675;
        if ( *((_QWORD *)&v674 + 1) != v675 )
        {
          do
          {
            if ( *(_QWORD *)v620 )
              (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
            v620 += 8;
          }
          while ( v620 != (char *)v631 );
          v620 = (char *)*((_QWORD *)&v674 + 1);
        }
        if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
        {
          v623 = (char *)*((_QWORD *)v620 - 1);
          if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_1061;
        }
        goto LABEL_1062;
      }
      *(_QWORD *)(v265 - 8) += v270;
    }
    else
    {
      sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v264 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
      if ( !BYTE8(v676) )
      {
        *(_QWORD *)&v674 = &unk_7FF61F98AA68;
        v620 = (char *)*((_QWORD *)&v674 + 1);
        v629 = v675;
        if ( *((_QWORD *)&v674 + 1) != v675 )
        {
          do
          {
            if ( *(_QWORD *)v620 )
              (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
            v620 += 8;
          }
          while ( v620 != (char *)v629 );
          v620 = (char *)*((_QWORD *)&v674 + 1);
        }
        if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
        {
          v623 = (char *)*((_QWORD *)v620 - 1);
          if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_1061;
        }
        goto LABEL_1062;
      }
      *(_QWORD *)&v674 = v264;
      *((_QWORD *)&v674 + 1) = 40i64;
      LOBYTE(v675) = 1;
      v272 = v670;
      v273 = *(_OWORD **)(v670 + 8);
      if ( v273 == *(_OWORD **)(v670 + 16) )
      {
        v271 = sub_7FF61F3D42A0(v670, v265 - 16, &v674);
      }
      else if ( v273 == (_OWORD *)v271 )
      {
        *v273 = v674;
        *(_QWORD *)(v272 + 8) += 16i64;
      }
      else
      {
        *v273 = *(v273 - 1);
        *(_QWORD *)(v272 + 8) += 16i64;
        sub_7FF61F871010(v265, v265 - 16, (char *)v273 - v265);
        *(_OWORD *)v271 = v674;
      }
    }
    v394 = v271 + 16;
    v395 = *(_QWORD *)(v670 + 8);
    if ( v271 + 16 != v395 )
    {
      v396 = *(_QWORD *)v271 + *(_QWORD *)(v271 + 8);
      v397 = *(_QWORD *)(v271 + 16);
      if ( v396 >= v397 )
      {
        v398 = -16i64;
        v399 = v271 + 32;
        v400 = v271 + 32;
        v401 = *(_QWORD *)v271 + *(_QWORD *)(v271 + 8);
        while ( 1 )
        {
          v402 = v398;
          v403 = v400;
          v404 = v399;
          if ( v397 + *(_QWORD *)(v271 + 24) > v401 )
            v401 = v397 + *(_QWORD *)(v271 + 24);
          if ( v399 == v395 )
            break;
          v398 -= 16i64;
          v400 += 16i64;
          v399 += 16i64;
          if ( v401 < v397 )
          {
            if ( v396 < v397 )
              goto LABEL_635;
            break;
          }
        }
        *(_QWORD *)(v271 + 8) = v401 - *(_QWORD *)v271;
        v405 = v670;
        v406 = *(_QWORD *)(v670 + 8);
        sub_7FF61F871010(v394, v404, v406 - v403);
        *(_QWORD *)(v405 + 8) = v406 + v402;
      }
    }
  }
LABEL_635:
  if ( (unsigned int)v673 < *((_DWORD *)v680 + 5) )
    goto LABEL_648;
LABEL_483:
  v255 = 0;
  if ( *(_QWORD *)v669 != 0i64 && (_QWORD)v672 != 0i64 )
  {
    v256 = *(unsigned int *)v672;
    v680 = (char *)(*(_QWORD *)v669 + v256);
    v257 = *(_QWORD *)v670;
    v258 = (__int64)(*(_QWORD *)(v670 + 8) - *(_QWORD *)v670) >> 4;
    LODWORD(v673) = HIDWORD(v672);
    if ( BYTE8(v672) == 1 )
    {
      if ( (__int64)v258 > 0 )
      {
        do
        {
          v259 = 16 * (v258 >> 1);
          v260 = v258 + ~(v258 >> 1);
          if ( *(_QWORD *)(v257 + v259) > v256 )
            v260 = v258 >> 1;
          else
            v257 += v259 + 16;
          v258 = v260;
        }
        while ( v260 > 0 );
      }
      v261 = *(_QWORD *)(v257 - 16) + *(_QWORD *)(v257 - 8);
      v262 = v256 + 40 - v261;
      if ( v256 + 40 > v261 )
      {
        v263 = (__int64 *)(v257 - 16);
        if ( v261 >= v256 )
        {
          sub_7FF61F2A9340(
            (__int64)&v671,
            (__int64)&v674,
            v261 + *(_QWORD *)&v669[8],
            v261 + *(_QWORD *)v669,
            v256 + 40 - v261);
          sub_7FF61F225330(&v674);
          *(_QWORD *)(v257 - 8) += v262;
        }
        else
        {
          sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v256 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
          sub_7FF61F225330(&v674);
          *(_QWORD *)&v674 = v256;
          *((_QWORD *)&v674 + 1) = 40i64;
          LOBYTE(v675) = 1;
          sub_7FF61F3D4220(v670, &v668, v257 - 16, &v674);
          v263 = v668;
        }
        v286 = v263 + 2;
        v287 = *(__int64 **)(v670 + 8);
        if ( v263 + 2 != v287 )
        {
          v288 = v263[1];
          v667 = *v263;
          v289 = v667 + v288;
          v290 = v263[2];
          if ( v289 >= v290 )
          {
            v291 = -16i64;
            v292 = v263 + 4;
            v293 = v263 + 4;
            v294 = v289;
            while ( 1 )
            {
              v295 = v291;
              v296 = v293;
              v297 = v292;
              if ( v290 + v263[3] > v294 )
                v294 = v290 + v263[3];
              if ( v292 == v287 )
                break;
              v291 -= 16i64;
              v293 += 2;
              v292 += 2;
              if ( v294 < v290 )
              {
                if ( v289 < v290 )
                  goto LABEL_538;
                break;
              }
            }
            v263[1] = v294 - v667;
            v298 = v670;
            v299 = *(_QWORD *)(v670 + 8);
            sub_7FF61F871010(v286, v297, v299 - (_QWORD)v296);
            *(_QWORD *)(v298 + 8) = v299 + v295;
          }
        }
      }
LABEL_538:
      if ( (unsigned int)v673 >= *((_DWORD *)v680 + 5) )
        goto LABEL_742;
LABEL_551:
      v313 = *(unsigned int *)v672;
      v314 = (__int64 *)v670;
      v315 = *(_QWORD *)v669 + v313;
      v316 = *(_QWORD *)v670;
      v317 = *(__int64 **)(v670 + 8);
      v318 = ((__int64)v317 - *(_QWORD *)v670) >> 4;
      if ( BYTE8(v672) == 1 )
      {
        if ( (__int64)v318 > 0 )
        {
          do
          {
            v319 = 16 * (v318 >> 1);
            v320 = v318 + ~(v318 >> 1);
            if ( *(_QWORD *)(v316 + v319) > v313 )
              v320 = v318 >> 1;
            else
              v316 += v319 + 16;
            v318 = v320;
          }
          while ( v320 > 0 );
        }
        v321 = *(_QWORD *)(v316 - 16) + *(_QWORD *)(v316 - 8);
        v322 = v313 + 40 - v321;
        if ( v313 + 40 > v321 )
        {
          v323 = (__int64 *)(v316 - 16);
          v324 = *(_QWORD *)v669 + v313;
          if ( v321 >= v313 )
          {
            sub_7FF61F2A9340(
              (__int64)&v671,
              (__int64)&v674,
              v321 + *(_QWORD *)&v669[8],
              v321 + *(_QWORD *)v669,
              v313 + 40 - v321);
            sub_7FF61F225330(&v674);
            *(_QWORD *)(v316 - 8) += v322;
          }
          else
          {
            sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v313 + *(_QWORD *)&v669[8], *(_QWORD *)v669 + v313, 40i64);
            sub_7FF61F225330(&v674);
            *(_QWORD *)&v674 = v313;
            *((_QWORD *)&v674 + 1) = 40i64;
            LOBYTE(v675) = 1;
            sub_7FF61F3D4220(v670, &v668, v316 - 16, &v674);
            v323 = v668;
          }
          v330 = v323 + 2;
          v331 = *(__int64 **)(v670 + 8);
          v315 = v324;
          if ( v323 + 2 != v331 )
          {
            v332 = v323[1];
            v673 = *v323;
            v333 = v673 + v332;
            v334 = v323[2];
            if ( v333 >= v334 )
            {
              v335 = -16i64;
              v336 = v323 + 4;
              v337 = v323 + 4;
              v338 = v333;
              while ( 1 )
              {
                v339 = v335;
                v340 = v337;
                v341 = v336;
                if ( v334 + v323[3] > v338 )
                  v338 = v334 + v323[3];
                if ( v336 == v331 )
                  break;
                v335 -= 16i64;
                v337 += 2;
                v336 += 2;
                if ( v338 < v334 )
                {
                  if ( v333 < v334 )
                    goto LABEL_578;
                  break;
                }
              }
              v323[1] = v338 - v673;
              v342 = v670;
              v343 = v315;
              v344 = *(_QWORD *)(v670 + 8);
              sub_7FF61F871010(v330, v341, v344 - (_QWORD)v340);
              v345 = v344 + v339;
              v315 = v343;
              *(_QWORD *)(v342 + 8) = v345;
            }
          }
        }
LABEL_578:
        v346 = *(_DWORD *)(v315 + 16) + HIDWORD(v672);
      }
      else
      {
        v680 = (char *)(*(_QWORD *)v669 + v313);
        if ( (__int64)v318 > 0 )
        {
          do
          {
            v325 = 16 * (v318 >> 1);
            v326 = v318 + ~(v318 >> 1);
            if ( *(_QWORD *)(v316 + v325) > v313 )
              v326 = v318 >> 1;
            else
              v316 += v325 + 16;
            v318 = v326;
          }
          while ( v326 > 0 );
        }
        v327 = *(_QWORD *)(v316 - 16) + *(_QWORD *)(v316 - 8);
        v328 = v313 + 40 - v327;
        if ( v313 + 40 > v327 )
        {
          v329 = (__int64 *)(v316 - 16);
          if ( v327 >= v313 )
          {
            sub_7FF61F2A9340(
              (__int64)&v671,
              (__int64)&v674,
              v327 + *(_QWORD *)&v669[8],
              v327 + *(_QWORD *)v669,
              v313 + 40 - v327);
            sub_7FF61F225330(&v674);
            *(_QWORD *)(v316 - 8) += v328;
          }
          else
          {
            sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v313 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
            sub_7FF61F225330(&v674);
            *(_QWORD *)&v674 = v313;
            *((_QWORD *)&v674 + 1) = 40i64;
            LOBYTE(v675) = 1;
            sub_7FF61F3D4220(v670, &v668, v316 - 16, &v674);
            v329 = v668;
          }
          v347 = v329 + 2;
          v314 = (__int64 *)v670;
          v317 = *(__int64 **)(v670 + 8);
          if ( v329 + 2 == v317 )
          {
            v317 = v329 + 2;
          }
          else
          {
            v348 = *v329 + v329[1];
            v349 = v329[2];
            if ( v348 >= v349 )
            {
              v673 = *v329;
              v350 = -16i64;
              v351 = v329 + 4;
              v352 = v329 + 4;
              v353 = v348;
              while ( 1 )
              {
                v354 = v350;
                v355 = v352;
                v356 = v351;
                if ( v349 + v329[3] > v353 )
                  v353 = v349 + v329[3];
                if ( v351 == v317 )
                  break;
                v350 -= 16i64;
                v352 += 2;
                v351 += 2;
                if ( v353 < v349 )
                {
                  if ( v348 < v349 )
                    goto LABEL_592;
                  break;
                }
              }
              v329[1] = v353 - v673;
              v357 = v670;
              v358 = *(_QWORD *)(v670 + 8);
              sub_7FF61F871010(v347, v356, v358 - (_QWORD)v355);
              *(_QWORD *)(v357 + 8) = v358 + v354;
              v314 = (__int64 *)v670;
              v317 = *(__int64 **)(v670 + 8);
            }
          }
        }
LABEL_592:
        v359 = *((unsigned int *)v680 + 9);
        v360 = *v314;
        v361 = ((__int64)v317 - *v314) >> 4;
        if ( (__int64)v361 > 0 )
        {
          do
          {
            v362 = 16 * (v361 >> 1);
            v363 = v361 + ~(v361 >> 1);
            if ( *(_QWORD *)(v360 + v362) > v359 )
              v363 = v361 >> 1;
            else
              v360 += v362 + 16;
            v361 = v363;
          }
          while ( v363 > 0 );
        }
        v364 = *(_QWORD *)v669 + v359;
        v365 = *(_QWORD *)(v360 - 16) + *(_QWORD *)(v360 - 8);
        v366 = v359 + 2 - v365;
        if ( v359 + 2 > v365 )
        {
          v367 = v360 - 16;
          if ( v365 >= v359 )
          {
            sub_7FF61F2A9340(
              (__int64)&v671,
              (__int64)&v674,
              v365 + *(_QWORD *)&v669[8],
              v365 + *(_QWORD *)v669,
              v359 + 2 - v365);
            sub_7FF61F225330(&v674);
            *(_QWORD *)(v360 - 8) += v366;
          }
          else
          {
            sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v359 + *(_QWORD *)&v669[8], *(_QWORD *)v669 + v359, 2i64);
            sub_7FF61F225330(&v674);
            *(_QWORD *)&v674 = v359;
            *((_QWORD *)&v674 + 1) = 2i64;
            LOBYTE(v675) = 1;
            sub_7FF61F3D4220(v670, &v668, v360 - 16, &v674);
            v367 = (__int64)v668;
          }
          v368 = v367 + 16;
          v369 = *(_QWORD *)(v670 + 8);
          if ( v367 + 16 != v369 )
          {
            v370 = *(_QWORD *)(v367 + 8);
            v680 = *(char **)v367;
            v371 = &v680[v370];
            v372 = *(_QWORD *)(v367 + 16);
            if ( (unsigned __int64)v371 >= v372 )
            {
              v373 = -16i64;
              v374 = v367 + 32;
              v375 = v367 + 32;
              v376 = v371;
              while ( 1 )
              {
                v377 = v373;
                v378 = v375;
                v379 = v374;
                if ( v372 + *(_QWORD *)(v367 + 24) > (unsigned __int64)v376 )
                  v376 = (char *)(v372 + *(_QWORD *)(v367 + 24));
                if ( v374 == v369 )
                  break;
                v373 -= 16i64;
                v375 += 16i64;
                v374 += 16i64;
                if ( (unsigned __int64)v376 < v372 )
                {
                  if ( (unsigned __int64)v371 < v372 )
                    goto LABEL_610;
                  break;
                }
              }
              *(_QWORD *)(v367 + 8) = v376 - v680;
              v380 = v670;
              v381 = *(_QWORD *)(v670 + 8);
              sub_7FF61F871010(v368, v379, v381 - v378);
              *(_QWORD *)(v380 + 8) = v381 + v377;
            }
          }
        }
LABEL_610:
        v346 = *(unsigned __int16 *)(v364 + 2i64 * HIDWORD(v672));
      }
      LODWORD(v673) = v346;
      v382 = *(unsigned int *)v672;
      v383 = (__int64 *)v670;
      v384 = *(_QWORD *)v670;
      v385 = *(_QWORD *)(v670 + 8);
      v386 = (v385 - *(_QWORD *)v670) >> 4;
      if ( (__int64)v386 > 0 )
      {
        do
        {
          v387 = 16 * (v386 >> 1);
          v388 = v386 + ~(v386 >> 1);
          if ( *(_QWORD *)(v384 + v387) > v382 )
            v388 = v386 >> 1;
          else
            v384 += v387 + 16;
          v386 = v388;
        }
        while ( v388 > 0 );
      }
      v680 = (char *)(*(_QWORD *)v669 + v382);
      v389 = *(_QWORD *)(v384 - 16) + *(_QWORD *)(v384 - 8);
      v390 = v382 + 40 - v389;
      if ( v382 + 40 > v389 )
      {
        v391 = v384 - 16;
        if ( v389 >= v382 )
        {
          sub_7FF61F2A9340(
            (__int64)&v671,
            (__int64)&v674,
            v389 + *(_QWORD *)&v669[8],
            v389 + *(_QWORD *)v669,
            v382 + 40 - v389);
          if ( BYTE8(v676) != 1 )
          {
            *(_QWORD *)&v674 = &unk_7FF61F98AA68;
            v620 = (char *)*((_QWORD *)&v674 + 1);
            v634 = v675;
            if ( *((_QWORD *)&v674 + 1) != v675 )
            {
              do
              {
                if ( *(_QWORD *)v620 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
                v620 += 8;
              }
              while ( v620 != (char *)v634 );
              v620 = (char *)*((_QWORD *)&v674 + 1);
            }
            if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
            {
              v623 = (char *)*((_QWORD *)v620 - 1);
              if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              goto LABEL_1061;
            }
            goto LABEL_1062;
          }
          *(_QWORD *)(v384 - 8) += v390;
        }
        else
        {
          sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v382 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
          if ( !BYTE8(v676) )
          {
            *(_QWORD *)&v674 = &unk_7FF61F98AA68;
            v620 = (char *)*((_QWORD *)&v674 + 1);
            v633 = v675;
            if ( *((_QWORD *)&v674 + 1) != v675 )
            {
              do
              {
                if ( *(_QWORD *)v620 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
                v620 += 8;
              }
              while ( v620 != (char *)v633 );
              v620 = (char *)*((_QWORD *)&v674 + 1);
            }
            if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
            {
              v623 = (char *)*((_QWORD *)v620 - 1);
              if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              goto LABEL_1061;
            }
            goto LABEL_1062;
          }
          *(_QWORD *)&v674 = v382;
          *((_QWORD *)&v674 + 1) = 40i64;
          LOBYTE(v675) = 1;
          v392 = v670;
          v393 = *(_OWORD **)(v670 + 8);
          if ( v393 == *(_OWORD **)(v670 + 16) )
          {
            v391 = sub_7FF61F3D42A0(v670, v384 - 16, &v674);
          }
          else if ( v393 == (_OWORD *)v391 )
          {
            *v393 = v674;
            *(_QWORD *)(v392 + 8) += 16i64;
          }
          else
          {
            *v393 = *(v393 - 1);
            *(_QWORD *)(v392 + 8) += 16i64;
            sub_7FF61F871010(v384, v384 - 16, (char *)v393 - v384);
            *(_OWORD *)v391 = v674;
          }
        }
        v477 = v391 + 16;
        v383 = (__int64 *)v670;
        v385 = *(_QWORD *)(v670 + 8);
        if ( v391 + 16 == v385 )
        {
          v385 = v391 + 16;
        }
        else
        {
          v478 = *(_QWORD *)v391 + *(_QWORD *)(v391 + 8);
          v479 = *(_QWORD *)(v391 + 16);
          if ( v478 >= v479 )
          {
            v667 = *(_QWORD *)v391;
            v480 = -16i64;
            v481 = v391 + 32;
            v482 = v391 + 32;
            v483 = v478;
            while ( 1 )
            {
              v484 = v480;
              v485 = v482;
              v486 = v481;
              if ( v479 + *(_QWORD *)(v391 + 24) > v483 )
                v483 = v479 + *(_QWORD *)(v391 + 24);
              if ( v481 == v385 )
                break;
              v480 -= 16i64;
              v482 += 16i64;
              v481 += 16i64;
              if ( v483 < v479 )
              {
                if ( v478 < v479 )
                  goto LABEL_717;
                break;
              }
            }
            *(_QWORD *)(v391 + 8) = v483 - v667;
            v487 = v670;
            v488 = *(_QWORD *)(v670 + 8);
            sub_7FF61F871010(v477, v486, v488 - v485);
            *(_QWORD *)(v487 + 8) = v488 + v484;
            v383 = (__int64 *)v670;
            v385 = *(_QWORD *)(v670 + 8);
          }
        }
      }
LABEL_717:
      v489 = *((unsigned int *)v680 + 7);
      v490 = *v383;
      v491 = (v385 - *v383) >> 4;
      if ( (__int64)v491 > 0 )
      {
        do
        {
          v492 = 16 * (v491 >> 1);
          v493 = v491 + ~(v491 >> 1);
          if ( *(_QWORD *)(v490 + v492) > v489 )
            v493 = v491 >> 1;
          else
            v490 += v492 + 16;
          v491 = v493;
        }
        while ( v493 > 0 );
      }
      v494 = *(_QWORD *)v669 + v489;
      v495 = *(_QWORD *)(v490 - 16) + *(_QWORD *)(v490 - 8);
      v496 = v489 + 4 - v495;
      if ( v489 + 4 > v495 )
      {
        v497 = v490 - 16;
        if ( v495 >= v489 )
        {
          sub_7FF61F2A9340(
            (__int64)&v671,
            (__int64)&v674,
            v495 + *(_QWORD *)&v669[8],
            v495 + *(_QWORD *)v669,
            v489 + 4 - v495);
          if ( BYTE8(v676) != 1 )
          {
            *(_QWORD *)&v674 = &unk_7FF61F98AA68;
            v620 = (char *)*((_QWORD *)&v674 + 1);
            v636 = v675;
            if ( *((_QWORD *)&v674 + 1) != v675 )
            {
              do
              {
                if ( *(_QWORD *)v620 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
                v620 += 8;
              }
              while ( v620 != (char *)v636 );
              v620 = (char *)*((_QWORD *)&v674 + 1);
            }
            if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
            {
              v623 = (char *)*((_QWORD *)v620 - 1);
              if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              goto LABEL_1061;
            }
            goto LABEL_1062;
          }
          *(_QWORD *)(v490 - 8) += v496;
        }
        else
        {
          sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v489 + *(_QWORD *)&v669[8], *(_QWORD *)v669 + v489, 4i64);
          if ( !BYTE8(v676) )
          {
            *(_QWORD *)&v674 = &unk_7FF61F98AA68;
            v620 = (char *)*((_QWORD *)&v674 + 1);
            v635 = v675;
            if ( *((_QWORD *)&v674 + 1) != v675 )
            {
              do
              {
                if ( *(_QWORD *)v620 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v620)(*(_QWORD *)v620, 1i64);
                v620 += 8;
              }
              while ( v620 != (char *)v635 );
              v620 = (char *)*((_QWORD *)&v674 + 1);
            }
            if ( (_QWORD)v676 - (_QWORD)v620 >= 0x1000ui64 )
            {
              v623 = (char *)*((_QWORD *)v620 - 1);
              if ( (unsigned __int64)(v620 - 8 - v623) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              goto LABEL_1061;
            }
            goto LABEL_1062;
          }
          *(_QWORD *)&v674 = v489;
          *((_QWORD *)&v674 + 1) = 4i64;
          LOBYTE(v675) = 1;
          v498 = v670;
          v499 = *(_OWORD **)(v670 + 8);
          if ( v499 == *(_OWORD **)(v670 + 16) )
          {
            v497 = sub_7FF61F3D42A0(v670, v490 - 16, &v674);
          }
          else if ( v499 == (_OWORD *)v497 )
          {
            *v499 = v674;
            *(_QWORD *)(v498 + 8) += 16i64;
          }
          else
          {
            *v499 = *(v499 - 1);
            *(_QWORD *)(v498 + 8) += 16i64;
            sub_7FF61F871010(v490, v490 - 16, (char *)v499 - v490);
            *(_OWORD *)v497 = v674;
          }
        }
        v500 = v497 + 16;
        v501 = *(_QWORD *)(v670 + 8);
        if ( v497 + 16 != v501 )
        {
          v502 = *(_QWORD *)(v497 + 8);
          v680 = *(char **)v497;
          v503 = &v680[v502];
          v504 = *(_QWORD *)(v497 + 16);
          if ( (unsigned __int64)v503 >= v504 )
          {
            v505 = -16i64;
            v506 = v497 + 32;
            v507 = v497 + 32;
            v508 = v503;
            while ( 1 )
            {
              v509 = v505;
              v510 = v507;
              v511 = v506;
              if ( v504 + *(_QWORD *)(v497 + 24) > (unsigned __int64)v508 )
                v508 = (char *)(v504 + *(_QWORD *)(v497 + 24));
              if ( v506 == v501 )
                break;
              v505 -= 16i64;
              v507 += 16i64;
              v506 += 16i64;
              if ( (unsigned __int64)v508 < v504 )
              {
                if ( (unsigned __int64)v503 < v504 )
                  goto LABEL_741;
                break;
              }
            }
            *(_QWORD *)(v497 + 8) = v508 - v680;
            v512 = v670;
            v513 = *(_QWORD *)(v670 + 8);
            sub_7FF61F871010(v500, v511, v513 - v510);
            *(_QWORD *)(v512 + 8) = v513 + v509;
          }
        }
      }
LABEL_741:
      v255 = *(_DWORD *)(v494 + 4i64 * (unsigned int)v673);
    }
    else
    {
      if ( (__int64)v258 > 0 )
      {
        do
        {
          v281 = 16 * (v258 >> 1);
          v282 = v258 + ~(v258 >> 1);
          if ( *(_QWORD *)(v257 + v281) > v256 )
            v282 = v258 >> 1;
          else
            v257 += v281 + 16;
          v258 = v282;
        }
        while ( v282 > 0 );
      }
      v283 = *(_QWORD *)(v257 - 16) + *(_QWORD *)(v257 - 8);
      v284 = v256 + 40 - v283;
      if ( v256 + 40 > v283 )
      {
        v285 = (__int64 *)(v257 - 16);
        if ( v283 >= v256 )
        {
          sub_7FF61F2A9340(
            (__int64)&v671,
            (__int64)&v674,
            v283 + *(_QWORD *)&v669[8],
            v283 + *(_QWORD *)v669,
            v256 + 40 - v283);
          sub_7FF61F225330(&v674);
          *(_QWORD *)(v257 - 8) += v284;
        }
        else
        {
          sub_7FF61F2A9340((__int64)&v671, (__int64)&v674, v256 + *(_QWORD *)&v669[8], (__int64)v680, 40i64);
          sub_7FF61F225330(&v674);
          *(_QWORD *)&v674 = v256;
          *((_QWORD *)&v674 + 1) = 40i64;
          LOBYTE(v675) = 1;
          sub_7FF61F3D4220(v670, &v668, v257 - 16, &v674);
          v285 = v668;
        }
        v300 = *(__int64 **)(v670 + 8);
        if ( v285 + 2 != v300 )
        {
          v301 = v285[1];
          v667 = *v285;
          v302 = v667 + v301;
          v303 = v285[2];
          if ( v302 >= v303 )
          {
            v304 = -16i64;
            v305 = v285 + 4;
            v306 = v285 + 4;
            v307 = v302;
            while ( 1 )
            {
              v308 = v304;
              v309 = v306;
              v310 = v305;
              if ( v303 + v285[3] > v307 )
                v307 = v303 + v285[3];
              if ( v305 == v300 )
                break;
              v304 -= 16i64;
              v306 += 2;
              v305 += 2;
              if ( v307 < v303 )
              {
                if ( v302 < v303 )
                  goto LABEL_550;
                break;
              }
            }
            v285[1] = v307 - v667;
            v311 = v670;
            v312 = *(_QWORD *)(v670 + 8);
            sub_7FF61F871010(v285 + 2, v310, v312 - (_QWORD)v309);
            *(_QWORD *)(v311 + 8) = v312 + v308;
          }
        }
      }
LABEL_550:
      if ( (unsigned int)v673 < *((_DWORD *)v680 + 6) )
        goto LABEL_551;
    }
  }
LABEL_742:
  v641 = (void *)(*(_QWORD *)&v669[8] + v255);
  v644 = 1;
LABEL_743:
  v514 = (volatile signed __int32 *)v651;
  if ( (_QWORD)v651 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v651 + 8)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v514)(v514);
      if ( !_InterlockedDecrement(v514 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v514 + 8i64))(v514);
    }
  }
  v515 = (volatile signed __int32 *)v650;
  if ( (_QWORD)v650 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v650 + 8)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v515)(v515);
      if ( !_InterlockedDecrement(v515 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v515 + 8i64))(v515);
    }
  }
  v516 = (volatile signed __int32 *)v649;
  if ( (_QWORD)v649 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v649 + 8)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v516)(v516);
      if ( !_InterlockedDecrement(v516 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v516 + 8i64))(v516);
    }
  }
  v517 = (volatile signed __int32 *)*((_QWORD *)&v671 + 1);
  if ( *((_QWORD *)&v671 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v671 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v517)(v517);
      if ( !_InterlockedDecrement(v517 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v517 + 8i64))(v517);
    }
  }
  v518 = (volatile signed __int32 *)*((_QWORD *)&v670 + 1);
  if ( *((_QWORD *)&v670 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v670 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v518)(v518);
      if ( !_InterlockedDecrement(v518 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v518 + 8i64))(v518);
    }
  }
  v519 = *(volatile signed __int32 **)&v669[32];
  if ( *(_QWORD *)&v669[32] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v669[32] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v519)(v519);
      if ( !_InterlockedDecrement(v519 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v519 + 8i64))(v519);
    }
  }
  v520 = (volatile signed __int32 *)*((_QWORD *)&v665 + 1);
  if ( *((_QWORD *)&v665 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v665 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v520)(v520);
      if ( !_InterlockedDecrement(v520 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v520 + 8i64))(v520);
    }
  }
  v521 = *(volatile signed __int32 **)&v664[48];
  if ( *(_QWORD *)&v664[48] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v664[48] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v521)(v521);
      if ( !_InterlockedDecrement(v521 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v521 + 8i64))(v521);
    }
  }
  v522 = *(volatile signed __int32 **)&v664[32];
  if ( *(_QWORD *)&v664[32] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v664[32] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v522)(v522);
      if ( !_InterlockedDecrement(v522 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v522 + 8i64))(v522);
    }
  }
LABEL_447:
  if ( v662 == 1 )
  {
    v239 = (volatile signed __int32 *)*((_QWORD *)&v661 + 1);
    if ( *((_QWORD *)&v661 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v661 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v239)(v239);
        if ( !_InterlockedDecrement(v239 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v239 + 8i64))(v239);
      }
    }
    v240 = (volatile signed __int32 *)*((_QWORD *)&v660 + 1);
    if ( *((_QWORD *)&v660 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v660 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v240)(v240);
        if ( !_InterlockedDecrement(v240 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v240 + 8i64))(v240);
      }
    }
    v241 = v659;
    if ( v659 )
    {
      if ( !_InterlockedDecrement(v659 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v241)(v241);
        if ( !_InterlockedDecrement(v241 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v241 + 8i64))(v241);
      }
    }
  }
  v242 = v644;
  v656 = v644;
  if ( v644 )
  {
    v243 = (unsigned __int64)v641;
    if ( (v644 & 1) != 0 )
      goto LABEL_479;
LABEL_468:
    v653 = &unk_7FF61F98AA68;
    v252 = (_QWORD *)v654;
    if ( (_QWORD)v654 )
    {
      v253 = (_QWORD *)*((_QWORD *)&v654 + 1);
      if ( (_QWORD)v654 != *((_QWORD *)&v654 + 1) )
      {
        do
        {
          if ( *v252 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v252)(*v252, 1i64);
          ++v252;
        }
        while ( v252 != v253 );
        v252 = (_QWORD *)v654;
      }
      if ( (_QWORD)v655 - (_QWORD)v252 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v252 - *(v252 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v252 = (_QWORD *)*(v252 - 1);
      }
      sub_7FF61F55F4AC(v252);
    }
  }
  else
  {
    v244 = (__int64 *)v643;
    v245 = (__int64 *)*((_QWORD *)&v642 + 1);
    v654 = v642;
    v655 = v643;
    v653 = &unk_7FF61F98AF00;
    v246 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v246 + 8) = 1;
    *(_DWORD *)(v246 + 16) = 1464220082;
    *(_WORD *)(v246 + 20) = 555;
    *(_QWORD *)v246 = &unk_7FF61F98AA70;
    *(_QWORD *)v664 = v246;
    if ( v245 == v244 )
    {
      sub_7FF61F225570(&v654, v245, v664);
      if ( *(_QWORD *)v664 )
        (***(void (__fastcall ****)(_QWORD, __int64))v664)(*(_QWORD *)v664, 1i64);
    }
    else
    {
      *v245 = v246;
      *((_QWORD *)&v654 + 1) = v245 + 1;
    }
    *(_QWORD *)v664 = &vtable_Exens_SystemScannerSuite;
    v247 = v655;
    v655 = 0i64;
    v248 = *((_QWORD *)&v654 + 1);
    v243 = v654;
    v654 = 0i64;
    *(_OWORD *)&v664[16] = __PAIR128__(v248, v243);
    *(_OWORD *)&v664[32] = v247;
    *(_QWORD *)&v664[8] = &unk_7FF61F98AF00;
    v249 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *v249 = &vtable_Exens_SystemScannerSuite;
    v249[2] = v243;
    v249[3] = v248;
    v249[4] = v247;
    v249[1] = &unk_7FF61F98AF00;
    v249[5] = *((_QWORD *)&v247 + 1);
    v250 = v656;
    v251 = v645;
    *v645 = (unsigned __int64)&off_7FF61FA4D0F0;
    v251[1] = (unsigned __int64)v249;
    *((_BYTE *)v251 + 16) = 0;
    if ( (v250 & 1) == 0 )
      goto LABEL_468;
  }
LABEL_479:
  result = v645;
  if ( v242 )
  {
    *v645 = v243;
    *((_BYTE *)result + 16) = 1;
  }
  return result;
}
