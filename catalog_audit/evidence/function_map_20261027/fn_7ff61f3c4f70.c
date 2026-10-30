// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 *__fastcall sub_7FF61F3C4F70(__int64 a1, unsigned __int64 *a2, int a3)
{
  _QWORD *v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  volatile signed __int32 *v8; // rdi
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r8
  char *v15; // rsi
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // r10
  __int64 v21; // r11
  bool v22; // cc
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r12
  __int64 v26; // rdi
  char v27; // r15
  __int64 v28; // rax
  char v29; // bl
  __int64 v30; // rcx
  __int64 v31; // r9
  char *v32; // r9
  unsigned __int64 v33; // r10
  __int64 v34; // r12
  unsigned __int64 v35; // r13
  __int64 v36; // r15
  char *v37; // r14
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rdi
  __int64 v41; // r14
  volatile signed __int32 *v42; // rdi
  __int64 v43; // rax
  __int64 v44; // rsi
  __int64 v45; // rbx
  volatile signed __int32 *v46; // r14
  char v47; // r12
  volatile signed __int32 *v48; // r15
  volatile signed __int32 *v49; // r15
  __int64 v50; // rbx
  __int64 v51; // r12
  volatile signed __int32 *v52; // r15
  __int64 v53; // r13
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rsi
  unsigned __int64 v58; // r13
  __int64 v59; // r14
  unsigned __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // r8
  unsigned __int64 v63; // r9
  __int64 v64; // rdi
  __int64 v65; // rbx
  char v66; // al
  __int64 v67; // rdx
  __int64 v68; // r8
  unsigned __int64 v69; // r9
  __int64 v70; // rdi
  __int64 v71; // rbx
  char v72; // al
  _QWORD *v73; // r14
  __int64 v74; // rdi
  _QWORD *v75; // r14
  __int64 v76; // rdi
  __int64 v77; // rax
  _OWORD *v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rcx
  __int64 v81; // r9
  char *v82; // r9
  unsigned __int64 v83; // r10
  char *v84; // r11
  __int64 v85; // r14
  __int64 v86; // rdx
  __int64 v87; // r15
  char *v88; // rdi
  __int64 v89; // rbx
  __int64 v90; // r12
  __int64 v91; // rax
  __int64 v92; // rdi
  __int64 v93; // r14
  __int64 v94; // rax
  _OWORD *v95; // rcx
  __int64 v96; // r8
  __int64 v97; // rcx
  __int64 v98; // r9
  char *v99; // r9
  unsigned __int64 v100; // r10
  char *v101; // r11
  __int64 v102; // rbx
  __int64 v103; // rdx
  __int64 v104; // r15
  char *v105; // rdi
  __int64 v106; // r14
  __int64 v107; // r12
  __int64 v108; // rax
  __int64 v109; // rdi
  __int64 v110; // rbx
  __int64 v111; // rsi
  unsigned __int64 v112; // r13
  __int64 v113; // r14
  unsigned __int64 v114; // rax
  __int64 v115; // rdx
  __int64 v116; // r8
  unsigned __int64 v117; // r9
  __int64 v118; // rdi
  __int64 v119; // rbx
  char v120; // al
  __int64 v121; // rdx
  __int64 v122; // r8
  unsigned __int64 v123; // r9
  __int64 v124; // rdi
  __int64 v125; // rbx
  char v126; // al
  _QWORD *v127; // r14
  __int64 v128; // rdi
  _QWORD *v129; // r14
  __int64 v130; // rdi
  __int64 v131; // rax
  _OWORD *v132; // rcx
  __int64 v133; // r8
  __int64 v134; // rcx
  __int64 v135; // r9
  char *v136; // r9
  unsigned __int64 v137; // r10
  char *v138; // r11
  __int64 v139; // r14
  __int64 v140; // rdx
  __int64 v141; // r15
  char *v142; // rdi
  __int64 v143; // rbx
  __int64 v144; // r12
  __int64 v145; // rax
  __int64 v146; // rdi
  __int64 v147; // r14
  __int64 v148; // rax
  _OWORD *v149; // rcx
  __int64 v150; // r8
  __int64 v151; // rcx
  __int64 v152; // r9
  char *v153; // r9
  unsigned __int64 v154; // r10
  char *v155; // r11
  __int64 v156; // rbx
  __int64 v157; // rdx
  __int64 v158; // r15
  char *v159; // rdi
  __int64 v160; // r14
  __int64 v161; // r12
  __int64 v162; // rax
  __int64 v163; // rdi
  __int64 v164; // rbx
  __int64 v165; // rdi
  __int64 v166; // rbx
  __int64 v167; // rsi
  int v168; // eax
  unsigned __int64 v169; // rsi
  __int64 v170; // r14
  unsigned __int64 v171; // rax
  __int64 v172; // rdx
  __int64 v173; // r8
  unsigned __int64 v174; // rax
  unsigned __int64 v175; // rdi
  __int64 v176; // r13
  char v177; // al
  _QWORD *v178; // r14
  __int64 v179; // rsi
  __int64 v180; // rax
  _OWORD *v181; // rcx
  __int64 v182; // r8
  unsigned __int64 v183; // r9
  unsigned __int64 v184; // r10
  __int64 v185; // r15
  __int64 v186; // rdx
  __int64 v187; // rbx
  unsigned __int64 v188; // rdi
  __int64 v189; // rsi
  __int64 v190; // r14
  __int64 v191; // r12
  __int64 v192; // rdi
  __int64 v193; // rbx
  unsigned __int64 v194; // rsi
  __int64 *v195; // r8
  __int64 v196; // r14
  __int64 v197; // rax
  unsigned __int64 v198; // rcx
  __int64 v199; // r9
  __int64 v200; // r10
  unsigned __int64 v201; // rcx
  unsigned __int64 v202; // rdi
  __int64 v203; // r13
  char v204; // al
  _QWORD *v205; // r14
  __int64 v206; // rsi
  __int64 v207; // rax
  _OWORD *v208; // rcx
  unsigned __int64 v209; // r10
  unsigned __int64 v210; // r11
  __int64 v211; // rsi
  __int64 v212; // rdx
  __int64 v213; // r15
  unsigned __int64 v214; // rdi
  __int64 v215; // r12
  __int64 v216; // r9
  __int64 v217; // rbx
  __int64 v218; // rsi
  __int64 v219; // rdi
  unsigned __int64 v220; // rsi
  __int64 v221; // r14
  unsigned __int64 v222; // rax
  __int64 v223; // rdx
  __int64 v224; // r8
  unsigned __int64 v225; // rax
  unsigned __int64 v226; // rdi
  __int64 v227; // r13
  char v228; // al
  _QWORD *v229; // r14
  __int64 v230; // rsi
  __int64 v231; // rax
  _OWORD *v232; // rcx
  __int64 v233; // r8
  unsigned __int64 v234; // r9
  unsigned __int64 v235; // r10
  __int64 v236; // r15
  __int64 v237; // rbx
  __int64 v238; // r14
  unsigned __int64 v239; // rdi
  __int64 v240; // rsi
  __int64 v241; // r12
  __int64 v242; // rdx
  unsigned __int64 v243; // rsi
  __int64 *v244; // r8
  __int64 v245; // rbx
  __int64 v246; // rax
  unsigned __int64 v247; // rcx
  __int64 v248; // r9
  __int64 v249; // r10
  unsigned __int64 v250; // rcx
  unsigned __int64 v251; // r14
  __int64 v252; // r13
  char v253; // al
  unsigned __int64 v254; // rbx
  __int64 *v255; // r8
  __int64 v256; // r14
  __int64 v257; // rax
  unsigned __int64 v258; // rcx
  __int64 v259; // r9
  __int64 v260; // r10
  unsigned __int64 v261; // rcx
  unsigned __int64 v262; // rdi
  __int64 v263; // r15
  char v264; // al
  _QWORD *v265; // r14
  __int64 v266; // rsi
  _QWORD *v267; // r14
  __int64 v268; // rdi
  __int64 v269; // rax
  _OWORD *v270; // rcx
  unsigned __int64 v271; // r10
  unsigned __int64 v272; // r11
  __int64 v273; // r15
  __int64 v274; // rdx
  __int64 v275; // r14
  unsigned __int64 v276; // rdi
  __int64 v277; // rsi
  __int64 v278; // r9
  __int64 v279; // r12
  __int64 v280; // rdi
  __int64 v281; // rbx
  unsigned __int64 v282; // rsi
  __int64 v283; // rbx
  unsigned __int64 v284; // rax
  __int64 v285; // rdx
  __int64 v286; // r8
  unsigned __int64 v287; // rax
  unsigned __int64 v288; // rdi
  __int64 v289; // r13
  char v290; // al
  _QWORD *v291; // r14
  __int64 v292; // rsi
  __int64 v293; // rax
  _OWORD *v294; // rcx
  __int64 v295; // r8
  unsigned __int64 v296; // r9
  unsigned __int64 v297; // r10
  __int64 v298; // r14
  __int64 v299; // r15
  __int64 v300; // rbx
  unsigned __int64 v301; // rdi
  __int64 v302; // rsi
  __int64 v303; // r12
  __int64 v304; // rdx
  __int64 v305; // rdi
  __int64 v306; // rbx
  char *v307; // rax
  __int64 v308; // rax
  _OWORD *v309; // rcx
  __int64 v310; // rcx
  unsigned __int64 v311; // r10
  unsigned __int64 v312; // r11
  unsigned __int64 v313; // r14
  __int64 v314; // rbx
  __int64 v315; // rdx
  __int64 v316; // r15
  unsigned __int64 v317; // rdi
  __int64 v318; // r12
  __int64 v319; // r13
  __int64 v320; // r9
  __int64 v321; // rdi
  __int64 v322; // rbx
  unsigned __int64 v323; // rbx
  __int64 v324; // r14
  unsigned __int64 v325; // rax
  __int64 v326; // rdx
  __int64 v327; // r8
  unsigned __int64 v328; // rax
  unsigned __int64 v329; // rdi
  __int64 v330; // r13
  char v331; // al
  _QWORD *v332; // r14
  __int64 v333; // rdi
  __int64 v334; // rax
  _OWORD *v335; // rcx
  __int64 v336; // r8
  __int64 v337; // r9
  char *v338; // r9
  unsigned __int64 v339; // r10
  __int64 v340; // r15
  __int64 v341; // rdx
  __int64 v342; // r14
  char *v343; // rdi
  __int64 v344; // rbx
  __int64 v345; // rax
  __int64 v346; // r12
  __int64 v347; // rdi
  __int64 v348; // r14
  unsigned __int64 v349; // rsi
  __int64 *v350; // r10
  __int64 v351; // r8
  unsigned __int64 v352; // rdx
  __int64 v353; // rbx
  __int64 v354; // r11
  __int64 v355; // rbx
  __int64 v356; // r14
  __int64 v357; // r14
  unsigned __int64 v358; // rcx
  unsigned __int64 v359; // rsi
  __int64 v360; // rbx
  unsigned __int64 v361; // r8
  __int64 v362; // rcx
  __int64 v363; // rdx
  __int64 v364; // rcx
  unsigned __int64 v365; // rax
  unsigned __int64 v366; // rdi
  __int64 v367; // r12
  char v368; // al
  __int64 v369; // rax
  _OWORD *v370; // rcx
  __int64 v371; // rcx
  __int64 v372; // rdx
  __int64 v373; // rcx
  unsigned __int64 v374; // rax
  unsigned __int64 v375; // rdi
  char v376; // al
  __int64 v377; // r12
  char *v378; // r14
  __int64 v379; // rsi
  __int64 v380; // rsi
  char *v381; // rax
  _QWORD *v382; // r14
  __int64 v383; // rsi
  _QWORD *v384; // r14
  __int64 v385; // rsi
  unsigned __int64 v386; // r9
  unsigned __int64 v387; // r11
  __int64 v388; // r12
  __int64 v389; // r13
  __int64 v390; // r15
  unsigned __int64 v391; // rdi
  __int64 v392; // rsi
  __int64 v393; // rax
  __int64 v394; // rdx
  __int64 v395; // rdi
  __int64 v396; // rbx
  __int64 v397; // rax
  _OWORD *v398; // rcx
  __int64 v399; // rcx
  __int64 v400; // r8
  __int64 v401; // rax
  unsigned __int64 v402; // r9
  unsigned __int64 v403; // r10
  __int64 v404; // r14
  __int64 v405; // r15
  __int64 v406; // r13
  unsigned __int64 v407; // rdi
  __int64 v408; // rsi
  __int64 v409; // rbx
  __int64 v410; // rdx
  __int64 v411; // rax
  _OWORD *v412; // rcx
  __int64 v413; // r8
  __int64 v414; // r14
  __int64 v415; // r15
  __int64 v416; // r13
  __int64 v417; // rdi
  __int64 v418; // r14
  int v419; // ecx
  __int64 v420; // rdi
  __int64 v421; // rbx
  __int64 v422; // rsi
  unsigned __int64 v423; // rsi
  __int64 *v424; // r8
  __int64 v425; // r14
  __int64 v426; // rax
  unsigned __int64 v427; // rcx
  __int64 v428; // r9
  __int64 v429; // r10
  unsigned __int64 v430; // rcx
  unsigned __int64 v431; // r13
  __int64 v432; // r12
  char v433; // al
  _QWORD *v434; // r14
  __int64 v435; // rsi
  __int64 v436; // rax
  _OWORD *v437; // rcx
  unsigned __int64 v438; // r10
  unsigned __int64 v439; // r11
  __int64 v440; // r13
  __int64 v441; // rbx
  __int64 v442; // r15
  unsigned __int64 v443; // rdi
  __int64 v444; // rsi
  __int64 v445; // r9
  __int64 v446; // rdx
  __int64 v447; // rdi
  __int64 v448; // rbx
  unsigned __int64 v449; // rsi
  __int64 v450; // r14
  unsigned __int64 v451; // rcx
  __int64 v452; // r10
  __int64 v453; // r11
  unsigned __int64 v454; // rcx
  unsigned __int64 v455; // rdi
  __int64 v456; // r13
  char v457; // al
  _QWORD *v458; // r14
  __int64 v459; // rsi
  __int64 v460; // rax
  _OWORD *v461; // rcx
  unsigned __int64 v462; // r10
  unsigned __int64 v463; // r11
  __int64 v464; // rsi
  __int64 v465; // rdx
  __int64 v466; // r15
  unsigned __int64 v467; // rdi
  __int64 v468; // rbx
  __int64 v469; // r9
  __int64 v470; // r12
  __int64 v471; // rsi
  __int64 v472; // rdi
  unsigned __int64 v473; // rsi
  __int64 v474; // r14
  unsigned __int64 v475; // rax
  __int64 v476; // rdx
  __int64 v477; // r8
  unsigned __int64 v478; // rax
  unsigned __int64 v479; // rdi
  __int64 v480; // r13
  char v481; // al
  _QWORD *v482; // r14
  __int64 v483; // rsi
  __int64 v484; // rax
  _OWORD *v485; // rcx
  __int64 v486; // r8
  unsigned __int64 v487; // r9
  unsigned __int64 v488; // r10
  __int64 v489; // rbx
  __int64 v490; // r15
  __int64 v491; // r14
  unsigned __int64 v492; // rdi
  __int64 v493; // rsi
  __int64 v494; // r12
  __int64 v495; // rdx
  unsigned __int64 v496; // rsi
  __int64 *v497; // r8
  __int64 v498; // rbx
  __int64 v499; // rax
  unsigned __int64 v500; // rcx
  __int64 v501; // r9
  __int64 v502; // r10
  unsigned __int64 v503; // rcx
  unsigned __int64 v504; // rdi
  __int64 v505; // r13
  char v506; // al
  unsigned __int64 v507; // rbx
  __int64 *v508; // r8
  __int64 v509; // r14
  __int64 v510; // rax
  unsigned __int64 v511; // rcx
  __int64 v512; // r9
  __int64 v513; // r10
  unsigned __int64 v514; // rcx
  unsigned __int64 v515; // rdi
  __int64 v516; // r15
  char v517; // al
  _QWORD *v518; // r14
  __int64 v519; // rsi
  _QWORD *v520; // r14
  __int64 v521; // rdi
  __int64 v522; // rax
  _OWORD *v523; // rcx
  unsigned __int64 v524; // r10
  unsigned __int64 v525; // r11
  __int64 v526; // r15
  __int64 v527; // rdx
  __int64 v528; // r14
  unsigned __int64 v529; // rdi
  __int64 v530; // rsi
  __int64 v531; // r9
  __int64 v532; // r12
  __int64 v533; // rdi
  __int64 v534; // rbx
  unsigned __int64 v535; // rsi
  __int64 v536; // rbx
  unsigned __int64 v537; // rax
  __int64 v538; // rdx
  __int64 v539; // r8
  unsigned __int64 v540; // rax
  unsigned __int64 v541; // rdi
  __int64 v542; // r13
  char v543; // al
  _QWORD *v544; // r14
  __int64 v545; // rsi
  __int64 v546; // rax
  _OWORD *v547; // rcx
  __int64 v548; // r8
  unsigned __int64 v549; // r9
  unsigned __int64 v550; // r10
  __int64 v551; // r14
  __int64 v552; // r15
  __int64 v553; // rbx
  unsigned __int64 v554; // rdi
  __int64 v555; // rsi
  __int64 v556; // r12
  __int64 v557; // rdx
  __int64 v558; // rdi
  __int64 v559; // rbx
  char *v560; // rax
  __int64 v561; // rax
  _OWORD *v562; // rcx
  __int64 v563; // rcx
  unsigned __int64 v564; // r10
  unsigned __int64 v565; // r11
  unsigned __int64 v566; // r14
  __int64 v567; // rbx
  __int64 v568; // rdx
  __int64 v569; // r15
  unsigned __int64 v570; // rdi
  __int64 v571; // r12
  __int64 v572; // r13
  __int64 v573; // r9
  __int64 v574; // rdi
  __int64 v575; // rbx
  unsigned __int64 v576; // rbx
  __int64 v577; // r14
  unsigned __int64 v578; // rax
  __int64 v579; // rdx
  __int64 v580; // r8
  unsigned __int64 v581; // rax
  unsigned __int64 v582; // rdi
  __int64 v583; // r13
  char v584; // al
  _QWORD *v585; // r14
  __int64 v586; // rdi
  __int64 v587; // rax
  _OWORD *v588; // rcx
  __int64 v589; // r8
  __int64 v590; // r9
  char *v591; // r9
  unsigned __int64 v592; // r10
  __int64 v593; // r15
  __int64 v594; // rdx
  __int64 v595; // r14
  char *v596; // rdi
  __int64 v597; // rbx
  __int64 v598; // rax
  __int64 v599; // r12
  __int64 v600; // rdi
  __int64 v601; // r14
  unsigned __int64 v602; // rsi
  __int64 v603; // rbx
  unsigned __int64 v604; // rax
  __int64 v605; // rdx
  __int64 v606; // r8
  __int64 v607; // r13
  unsigned __int64 v608; // rax
  char v609; // al
  __int64 v610; // rdi
  _QWORD *v611; // r14
  __int64 v612; // rsi
  __int64 v613; // rax
  _OWORD *v614; // rcx
  __int64 v615; // r8
  unsigned __int64 v616; // r9
  unsigned __int64 v617; // r10
  __int64 v618; // r14
  __int64 v619; // r15
  __int64 v620; // rbx
  unsigned __int64 v621; // rdi
  __int64 v622; // rsi
  __int64 v623; // r12
  __int64 v624; // rdx
  __int64 v625; // rdi
  __int64 v626; // rbx
  __int64 v627; // rax
  __int64 v628; // rsi
  unsigned __int8 *v629; // r12
  unsigned __int64 v630; // r13
  __int64 v631; // r14
  unsigned __int64 v632; // rax
  __int64 v633; // rdx
  __int64 v634; // r8
  unsigned __int64 v635; // r9
  __int64 v636; // rdi
  __int64 v637; // rbx
  char v638; // al
  __int64 v639; // rdx
  __int64 v640; // r8
  unsigned __int64 v641; // r9
  __int64 v642; // rdi
  __int64 v643; // rbx
  char v644; // al
  _QWORD *v645; // r14
  __int64 v646; // rdi
  _QWORD *v647; // r14
  __int64 v648; // rdi
  __int64 v649; // rax
  _OWORD *v650; // rcx
  __int64 v651; // r8
  __int64 v652; // rcx
  __int64 v653; // r9
  unsigned __int64 v654; // r9
  unsigned __int64 v655; // r10
  unsigned __int64 v656; // r11
  __int64 v657; // r14
  __int64 v658; // rdx
  __int64 v659; // r15
  unsigned __int64 v660; // rdi
  __int64 v661; // rbx
  __int64 v662; // r12
  __int64 v663; // rax
  __int64 v664; // rdi
  __int64 v665; // r14
  __int64 v666; // rax
  _OWORD *v667; // rcx
  __int64 v668; // r8
  __int64 v669; // rcx
  __int64 v670; // r9
  unsigned __int64 v671; // r9
  unsigned __int64 v672; // r10
  unsigned __int64 v673; // r11
  __int64 v674; // rbx
  __int64 v675; // rdx
  __int64 v676; // r15
  unsigned __int64 v677; // rdi
  __int64 v678; // r14
  __int64 v679; // r12
  __int64 v680; // rax
  __int64 v681; // rdi
  __int64 v682; // rbx
  __int64 v683; // rdi
  __int64 v684; // rbx
  __int64 v685; // rsi
  int v686; // eax
  unsigned __int64 v687; // rsi
  __int64 v688; // r13
  unsigned __int64 v689; // rax
  __int64 v690; // rdx
  __int64 v691; // r8
  unsigned __int64 v692; // rax
  unsigned __int64 v693; // rdi
  __int64 v694; // r14
  char v695; // al
  _QWORD *v696; // r13
  __int64 v697; // rsi
  __int64 v698; // rax
  _OWORD *v699; // rcx
  __int64 v700; // r8
  unsigned __int64 v701; // r9
  unsigned __int64 v702; // r10
  __int64 v703; // r13
  __int64 v704; // rdx
  __int64 v705; // rbx
  unsigned __int64 v706; // rdi
  __int64 v707; // rsi
  __int64 v708; // r15
  __int64 v709; // r12
  __int64 v710; // rdi
  __int64 v711; // rbx
  unsigned __int64 v712; // rsi
  __int64 *v713; // r8
  __int64 v714; // r13
  __int64 v715; // rax
  unsigned __int64 v716; // rcx
  __int64 v717; // r9
  __int64 v718; // r10
  unsigned __int64 v719; // rcx
  unsigned __int64 v720; // rdi
  __int64 v721; // r14
  char v722; // al
  _QWORD *v723; // r13
  __int64 v724; // rsi
  __int64 v725; // rax
  _OWORD *v726; // rcx
  unsigned __int64 v727; // r10
  unsigned __int64 v728; // r11
  __int64 v729; // rsi
  __int64 v730; // rdx
  __int64 v731; // r15
  unsigned __int64 v732; // rdi
  __int64 v733; // r12
  __int64 v734; // r9
  __int64 v735; // rbx
  __int64 v736; // rsi
  __int64 v737; // rdi
  unsigned __int64 v738; // rsi
  __int64 v739; // r13
  unsigned __int64 v740; // rax
  __int64 v741; // rdx
  __int64 v742; // r8
  unsigned __int64 v743; // rax
  unsigned __int64 v744; // rdi
  __int64 v745; // r14
  char v746; // al
  _QWORD *v747; // r13
  __int64 v748; // rsi
  __int64 v749; // rax
  _OWORD *v750; // rcx
  __int64 v751; // r8
  unsigned __int64 v752; // r9
  unsigned __int64 v753; // r10
  __int64 v754; // r13
  __int64 v755; // rbx
  __int64 v756; // r15
  unsigned __int64 v757; // rdi
  __int64 v758; // rsi
  __int64 v759; // r12
  __int64 v760; // rdx
  unsigned __int64 v761; // rsi
  __int64 *v762; // r8
  __int64 v763; // rbx
  __int64 v764; // rax
  unsigned __int64 v765; // rcx
  __int64 v766; // r9
  __int64 v767; // r10
  unsigned __int64 v768; // rcx
  unsigned __int64 v769; // rdi
  __int64 v770; // r14
  char v771; // al
  unsigned __int64 v772; // rbx
  __int64 *v773; // r8
  __int64 v774; // r13
  __int64 v775; // rax
  unsigned __int64 v776; // rcx
  __int64 v777; // r9
  __int64 v778; // r10
  unsigned __int64 v779; // rcx
  unsigned __int64 v780; // rdi
  __int64 v781; // r14
  char v782; // al
  _QWORD *v783; // r13
  __int64 v784; // rsi
  _QWORD *v785; // r13
  __int64 v786; // rdi
  __int64 v787; // rax
  _OWORD *v788; // rcx
  unsigned __int64 v789; // r10
  unsigned __int64 v790; // r11
  __int64 v791; // r13
  __int64 v792; // rdx
  __int64 v793; // r15
  unsigned __int64 v794; // rdi
  __int64 v795; // rsi
  __int64 v796; // r9
  __int64 v797; // r12
  __int64 v798; // rdi
  __int64 v799; // rbx
  unsigned __int64 v800; // rsi
  __int64 v801; // rbx
  unsigned __int64 v802; // rax
  __int64 v803; // rdx
  __int64 v804; // r8
  unsigned __int64 v805; // rax
  unsigned __int64 v806; // rdi
  __int64 v807; // r14
  char v808; // al
  _QWORD *v809; // r13
  __int64 v810; // rsi
  __int64 v811; // rax
  _OWORD *v812; // rcx
  __int64 v813; // r8
  unsigned __int64 v814; // r9
  unsigned __int64 v815; // r10
  __int64 v816; // r15
  __int64 v817; // r13
  __int64 v818; // rbx
  unsigned __int64 v819; // rdi
  __int64 v820; // rsi
  __int64 v821; // r12
  __int64 v822; // rdx
  __int64 v823; // rdi
  __int64 v824; // rbx
  char *v825; // rax
  __int64 v826; // rax
  _OWORD *v827; // rcx
  __int64 v828; // rcx
  unsigned __int64 v829; // r10
  unsigned __int64 v830; // r11
  unsigned __int64 v831; // r13
  __int64 v832; // rbx
  __int64 v833; // rdx
  __int64 v834; // r15
  unsigned __int64 v835; // rdi
  __int64 v836; // r12
  __int64 v837; // r14
  __int64 v838; // r9
  __int64 v839; // rdi
  __int64 v840; // rbx
  unsigned __int64 v841; // rbx
  __int64 v842; // r13
  unsigned __int64 v843; // rax
  __int64 v844; // rdx
  __int64 v845; // r8
  unsigned __int64 v846; // rax
  unsigned __int64 v847; // rdi
  __int64 v848; // r14
  char v849; // al
  _QWORD *v850; // r13
  __int64 v851; // rdi
  __int64 v852; // rax
  _OWORD *v853; // rcx
  __int64 v854; // rcx
  __int64 v855; // r8
  __int64 v856; // r9
  char *v857; // r9
  unsigned __int64 v858; // r10
  __int64 v859; // r13
  __int64 v860; // rdx
  __int64 v861; // r15
  char *v862; // rdi
  __int64 v863; // rbx
  __int64 v864; // rax
  __int64 v865; // r12
  __int64 v866; // rdi
  __int64 v867; // r14
  unsigned __int64 v868; // rsi
  unsigned __int64 v869; // rcx
  __int64 v870; // rbx
  __int64 v871; // rdx
  __int64 v872; // r10
  __int64 v873; // r11
  _QWORD *v874; // r14
  unsigned __int64 v875; // rax
  __int64 v876; // rax
  _OWORD *v877; // rcx
  __int64 v878; // r13
  _QWORD *v879; // r14
  __int64 v880; // rsi
  _QWORD *v881; // r14
  __int64 v882; // rsi
  unsigned int v883; // r9d
  unsigned __int64 v884; // rcx
  unsigned int v885; // r9d
  _QWORD *v886; // r8
  unsigned __int64 v887; // r9
  unsigned __int64 v888; // r10
  __int64 v889; // r15
  _QWORD *v890; // r13
  _QWORD *v891; // rbx
  unsigned __int64 v892; // rdi
  __int64 v893; // rsi
  _QWORD *v894; // rax
  _QWORD *v895; // rdx
  __int64 v896; // rdi
  __int64 v897; // rbx
  volatile signed __int32 *v898; // rdi
  volatile signed __int32 *v899; // rdi
  volatile signed __int32 *v900; // rdi
  volatile signed __int32 *v901; // rdi
  volatile signed __int32 *v902; // rdi
  volatile signed __int32 *v903; // rdi
  volatile signed __int32 *v904; // rdi
  volatile signed __int32 *v905; // rdi
  volatile signed __int32 *v906; // rdi
  __int64 v907; // rax
  __int128 v908; // xmm0
  __int128 v909; // xmm1
  volatile signed __int32 *v910; // rdi
  volatile signed __int32 *v911; // rdi
  volatile signed __int32 *v912; // rdi
  char v913; // bl
  unsigned __int64 v914; // rsi
  __int64 v915; // rax
  __int128 v916; // kr20_16
  unsigned __int64 v917; // r13
  _QWORD *v918; // rax
  char v919; // cl
  unsigned __int64 *v920; // rdx
  _QWORD *v921; // rdi
  _QWORD *v922; // r14
  unsigned __int64 *result; // rax
  __int64 v924; // rsi
  __int64 v925; // r14
  unsigned int v926; // r8d
  unsigned __int64 v927; // r12
  __int64 v928; // r13
  unsigned __int64 v929; // rax
  __int64 v930; // rdx
  __int64 v931; // r8
  unsigned __int64 v932; // r9
  __int64 v933; // r15
  __int64 *v934; // rsi
  unsigned __int64 v935; // r15
  __int64 v936; // r12
  unsigned __int64 v937; // rax
  __int64 v938; // rdx
  __int64 v939; // r8
  unsigned __int64 v940; // r9
  __int64 v941; // r13
  __int64 *v942; // rdi
  __int64 v943; // rdx
  __int64 v944; // r8
  unsigned __int64 v945; // r9
  __int64 v946; // r13
  __int64 *v947; // rdi
  __int64 v948; // rdx
  __int64 v949; // r8
  unsigned __int64 v950; // r9
  __int64 v951; // r15
  __int64 *v952; // rsi
  __int64 *v953; // r8
  __int64 *v954; // rcx
  __int64 v955; // r9
  char *v956; // r9
  unsigned __int64 v957; // r10
  unsigned __int64 v958; // r11
  __int64 v959; // r12
  __int64 *v960; // rdx
  __int64 *v961; // r13
  unsigned __int64 v962; // rdi
  __int64 v963; // rbx
  __int64 *v964; // r14
  __int64 *v965; // rax
  __int64 v966; // rdi
  __int64 v967; // r12
  __int64 *v968; // r8
  __int64 *v969; // rcx
  __int64 v970; // r9
  char *v971; // r9
  unsigned __int64 v972; // r10
  unsigned __int64 v973; // r11
  __int64 v974; // rbx
  __int64 *v975; // rdx
  __int64 *v976; // r13
  unsigned __int64 v977; // rdi
  __int64 v978; // r12
  __int64 *v979; // r14
  __int64 *v980; // rax
  __int64 v981; // rdi
  __int64 v982; // rbx
  unsigned int v983; // esi
  unsigned __int64 v984; // r12
  __int64 v985; // r13
  unsigned __int64 v986; // rax
  __int64 v987; // rdx
  __int64 v988; // r8
  unsigned __int64 v989; // rax
  unsigned __int64 v990; // rbx
  __int64 *v991; // r15
  __int64 v992; // rdx
  __int64 v993; // r8
  unsigned __int64 v994; // rax
  unsigned __int64 v995; // rbx
  __int64 *v996; // r15
  __int64 *v997; // r8
  __int64 *v998; // rcx
  __int64 v999; // r9
  char *v1000; // r9
  unsigned __int64 v1001; // r10
  unsigned __int64 v1002; // r11
  __int64 v1003; // r13
  __int64 *v1004; // rdx
  __int64 *v1005; // r15
  unsigned __int64 v1006; // rdi
  __int64 v1007; // rbx
  __int64 *v1008; // rsi
  __int64 *v1009; // rax
  __int64 v1010; // rdi
  __int64 v1011; // r15
  bool v1012; // cf
  __int64 *v1013; // r8
  __int64 *v1014; // rcx
  __int64 v1015; // r9
  char *v1016; // r9
  unsigned __int64 v1017; // r10
  unsigned __int64 v1018; // r11
  __int64 v1019; // r13
  __int64 *v1020; // rdx
  __int64 *v1021; // rsi
  unsigned __int64 v1022; // rdi
  __int64 v1023; // rbx
  __int64 *v1024; // r15
  __int64 *v1025; // rax
  __int64 v1026; // rsi
  __int64 v1027; // rdi
  unsigned __int64 v1028; // rsi
  __int64 *v1029; // r8
  unsigned __int64 v1030; // rbx
  __int64 v1031; // r15
  __int64 **v1032; // rax
  unsigned __int64 v1033; // rcx
  __int64 v1034; // rdx
  __int64 v1035; // r8
  unsigned __int64 v1036; // rax
  unsigned __int64 v1037; // r12
  __int64 *v1038; // r14
  unsigned __int64 v1039; // rdi
  __int64 v1040; // r10
  __int64 v1041; // r11
  unsigned __int64 v1042; // rcx
  unsigned __int64 v1043; // r12
  __int64 **v1044; // r14
  __int64 *v1045; // rcx
  __int64 *v1046; // r8
  __int64 v1047; // r9
  char *v1048; // r9
  unsigned __int64 v1049; // r10
  __int64 v1050; // r12
  __int64 *v1051; // r13
  __int64 *v1052; // r15
  unsigned __int64 v1053; // rdi
  __int64 v1054; // rsi
  __int64 *v1055; // rax
  __int64 *v1056; // rdx
  __int64 v1057; // rdi
  unsigned __int64 v1058; // r14
  __int64 v1059; // rbx
  __int64 v1060; // rsi
  int v1061; // eax
  _QWORD *v1062; // rcx
  char *v1063; // r10
  __int64 *v1064; // r11
  __int64 v1065; // r13
  __int64 **v1066; // rdx
  _QWORD *v1067; // r12
  char *v1068; // rdi
  __int64 v1069; // rsi
  _QWORD *v1070; // rbx
  __int64 **v1071; // r9
  __int64 v1072; // rdi
  __int64 v1073; // r14
  unsigned __int64 v1074; // rsi
  __int64 v1075; // r15
  unsigned __int64 v1076; // rax
  __int64 v1077; // rdx
  __int64 v1078; // r8
  unsigned __int64 v1079; // rbx
  unsigned __int64 v1080; // rax
  unsigned __int64 v1081; // r12
  __int64 v1082; // r14
  __int64 v1083; // rcx
  __int64 v1084; // r8
  __int64 v1085; // r9
  char *v1086; // r9
  unsigned __int64 v1087; // r10
  __int64 v1088; // r12
  __int64 v1089; // r13
  __int64 v1090; // r15
  char *v1091; // rdi
  __int64 v1092; // rsi
  __int64 v1093; // rax
  __int64 v1094; // rdx
  __int64 v1095; // rdi
  __int64 v1096; // r14
  unsigned __int64 v1097; // r14
  __int64 *v1098; // r8
  __int64 v1099; // r12
  __int64 *v1100; // rax
  unsigned __int64 v1101; // rcx
  __int64 v1102; // r9
  __int64 v1103; // r10
  unsigned __int64 v1104; // r9
  __int64 v1105; // r13
  __int64 *v1106; // rsi
  _QWORD *v1107; // rcx
  unsigned __int64 v1108; // r10
  unsigned __int64 v1109; // r11
  unsigned __int64 v1110; // r13
  __int64 v1111; // r12
  __int64 *v1112; // rdx
  _QWORD *v1113; // rsi
  unsigned __int64 v1114; // rdi
  __int64 v1115; // r15
  _QWORD *v1116; // rbx
  __int64 *v1117; // r9
  __int64 v1118; // rsi
  __int64 v1119; // rdi
  unsigned __int64 v1120; // r15
  __int64 v1121; // r12
  unsigned __int64 v1122; // rax
  __int64 v1123; // rdx
  __int64 v1124; // r8
  unsigned __int64 v1125; // rbx
  unsigned __int64 v1126; // rax
  unsigned __int64 v1127; // r13
  __int64 v1128; // r14
  __int64 v1129; // rcx
  __int64 v1130; // r8
  __int64 v1131; // r9
  char *v1132; // r9
  unsigned __int64 v1133; // r10
  __int64 v1134; // r12
  __int64 v1135; // r13
  __int64 v1136; // r15
  char *v1137; // rsi
  __int64 v1138; // rdi
  __int64 v1139; // rax
  __int64 v1140; // rdx
  __int64 v1141; // rsi
  __int64 v1142; // r14
  volatile signed __int32 *v1143; // rdi
  volatile signed __int32 *v1144; // rdi
  volatile signed __int32 *v1145; // rdi
  volatile signed __int32 *v1146; // rdi
  volatile signed __int32 *v1147; // rdi
  volatile signed __int32 *v1148; // rdi
  volatile signed __int32 *v1149; // rdi
  volatile signed __int32 *v1150; // rdi
  volatile signed __int32 *v1151; // rdi
  __int64 *v1152; // r8
  __int64 v1153; // r9
  char *v1154; // r9
  unsigned __int64 v1155; // r10
  __int64 v1156; // r13
  __int64 *v1157; // rdx
  __int64 *v1158; // rbx
  unsigned __int64 v1159; // rdi
  __int64 v1160; // r12
  __int64 *v1161; // r14
  __int64 *v1162; // rax
  __int64 v1163; // rdi
  __int64 v1164; // rbx
  __int64 *v1165; // r8
  __int64 v1166; // r9
  char *v1167; // r9
  unsigned __int64 v1168; // r10
  __int64 v1169; // r13
  __int64 *v1170; // rdx
  __int64 *v1171; // r14
  unsigned __int64 v1172; // rdi
  __int64 v1173; // r12
  __int64 *v1174; // rbx
  __int64 *v1175; // rax
  __int64 v1176; // rdi
  __int64 v1177; // r14
  unsigned __int64 v1178; // rsi
  __int64 *v1179; // r8
  unsigned __int64 v1180; // r14
  __int64 v1181; // rbx
  __int64 *v1182; // rax
  unsigned __int64 v1183; // rcx
  __int64 v1184; // rdx
  __int64 v1185; // r8
  unsigned __int64 v1186; // rax
  unsigned __int64 v1187; // r12
  __int64 *v1188; // r15
  __int64 v1189; // r10
  __int64 v1190; // r11
  unsigned __int64 v1191; // rcx
  unsigned __int64 v1192; // r12
  __int64 *v1193; // r15
  __int64 *v1194; // r8
  __int64 v1195; // r9
  char *v1196; // r9
  unsigned __int64 v1197; // r10
  __int64 v1198; // r12
  __int64 *v1199; // r13
  __int64 *v1200; // rbx
  unsigned __int64 v1201; // rdi
  __int64 v1202; // rsi
  __int64 *v1203; // rax
  __int64 *v1204; // rdx
  __int64 v1205; // rdi
  __int64 v1206; // rbx
  int v1207; // edx
  __int64 v1208; // r10
  char *v1209; // r10
  unsigned __int64 v1210; // r11
  __int64 v1211; // r13
  __int64 *v1212; // rdx
  __int64 *v1213; // r12
  unsigned __int64 v1214; // rdi
  __int64 v1215; // rsi
  __int64 *v1216; // r14
  __int64 *v1217; // r9
  __int64 v1218; // rdi
  __int64 v1219; // rbx
  unsigned __int64 v1220; // rsi
  __int64 v1221; // rbx
  unsigned __int64 v1222; // rax
  __int64 v1223; // rdx
  __int64 v1224; // r8
  unsigned __int64 v1225; // r14
  unsigned __int64 v1226; // rax
  unsigned __int64 v1227; // r12
  __int64 v1228; // r15
  __int64 v1229; // r8
  __int64 v1230; // r9
  char *v1231; // r9
  unsigned __int64 v1232; // r10
  __int64 v1233; // r12
  __int64 v1234; // r13
  __int64 v1235; // rbx
  char *v1236; // rdi
  __int64 v1237; // rsi
  __int64 v1238; // rax
  __int64 v1239; // rdx
  __int64 v1240; // rdi
  __int64 v1241; // rbx
  unsigned __int64 v1242; // rbx
  __int64 *v1243; // r8
  __int64 v1244; // r12
  __int64 *v1245; // rax
  unsigned __int64 v1246; // rcx
  __int64 v1247; // r10
  __int64 v1248; // r11
  unsigned __int64 v1249; // rcx
  unsigned __int64 v1250; // r13
  __int64 *v1251; // r15
  __int64 v1252; // r10
  char *v1253; // r10
  unsigned __int64 v1254; // r11
  __int64 v1255; // rbx
  __int64 *v1256; // rdx
  __int64 *v1257; // r13
  unsigned __int64 v1258; // rdi
  __int64 v1259; // rsi
  __int64 *v1260; // r14
  __int64 *v1261; // r9
  __int64 v1262; // rdi
  __int64 v1263; // rbx
  unsigned __int64 v1264; // rbx
  __int64 v1265; // r12
  unsigned __int64 v1266; // rax
  __int64 v1267; // rdx
  __int64 v1268; // r8
  unsigned __int64 v1269; // r14
  unsigned __int64 v1270; // rax
  unsigned __int64 v1271; // r13
  __int64 v1272; // r15
  __int64 v1273; // r8
  __int64 v1274; // r9
  char *v1275; // r9
  unsigned __int64 v1276; // r10
  __int64 v1277; // rsi
  __int64 v1278; // r13
  __int64 v1279; // r12
  char *v1280; // rdi
  __int64 v1281; // rbx
  __int64 v1282; // rax
  __int64 v1283; // rdx
  __int64 v1284; // rsi
  __int64 v1285; // rdi
  __int64 v1286; // rax
  __int64 v1287; // rax
  __int64 v1288; // rax
  char *v1289; // rsi
  __int64 v1290; // rdi
  __int64 v1291; // rdi
  __int64 v1292; // rdi
  char *v1293; // rax
  __int64 v1294; // rdi
  __int64 v1295; // rdi
  __int64 v1296; // rdi
  __int64 v1297; // rdi
  __int64 v1298; // rdi
  __int64 v1299; // rdi
  __int64 v1300; // rdi
  __int64 v1301; // rdi
  __int64 v1302; // rdi
  __int64 v1303; // rdi
  __int64 v1304; // rdi
  __int64 v1305; // rdi
  __int64 v1306; // rdi
  __int64 v1307; // rdi
  __int64 v1308; // rdi
  __int64 v1309; // rdi
  __int64 v1310; // rdi
  __int64 v1311; // rdi
  __int64 v1312; // rdi
  __int64 v1313; // rdi
  __int64 v1314; // rdi
  __int64 v1315; // rdi
  __int64 v1316; // rdi
  __int64 v1317; // rdi
  __int64 v1318; // rdi
  __int64 v1319; // rdi
  __int64 v1320; // rdi
  void *v1321; // [rsp+1F00h] [rbp-50h] BYREF
  __int128 v1322; // [rsp+1F08h] [rbp-48h]
  __int128 v1323; // [rsp+1F18h] [rbp-38h]
  char v1324; // [rsp+1F28h] [rbp-28h]
  unsigned __int64 *v1325; // [rsp+1F30h] [rbp-20h]
  _QWORD *v1326; // [rsp+1F38h] [rbp-18h]
  __int128 v1327; // [rsp+1F40h] [rbp-10h] BYREF
  __int128 v1328; // [rsp+1F50h] [rbp+0h]
  __int128 v1329; // [rsp+1F60h] [rbp+10h]
  __int128 v1330; // [rsp+1F70h] [rbp+20h]
  __int128 v1331; // [rsp+1F80h] [rbp+30h]
  __int64 v1332; // [rsp+1F90h] [rbp+40h]
  void *v1333; // [rsp+1FA0h] [rbp+50h]
  __int128 v1334; // [rsp+1FA8h] [rbp+58h] BYREF
  __int128 v1335; // [rsp+1FB8h] [rbp+68h]
  char v1336; // [rsp+1FC8h] [rbp+78h]
  __int128 v1337; // [rsp+1FD0h] [rbp+80h]
  __int128 v1338; // [rsp+1FE0h] [rbp+90h]
  volatile signed __int32 *v1339; // [rsp+1FF0h] [rbp+A0h]
  __int128 v1340; // [rsp+1FF8h] [rbp+A8h]
  __int128 v1341; // [rsp+2008h] [rbp+B8h] BYREF
  char v1342; // [rsp+2018h] [rbp+C8h]
  __int64 v1343; // [rsp+2020h] [rbp+D0h]
  __int64 v1344; // [rsp+2028h] [rbp+D8h]
  _BYTE v1345[56]; // [rsp+2030h] [rbp+E0h] BYREF
  __int128 v1346; // [rsp+2068h] [rbp+118h]
  __int128 v1347; // [rsp+2078h] [rbp+128h]
  __int128 v1348; // [rsp+2090h] [rbp+140h] BYREF
  char v1349; // [rsp+20A0h] [rbp+150h]
  char *v1350; // [rsp+20A8h] [rbp+158h]
  _BYTE v1351[40]; // [rsp+20B0h] [rbp+160h] BYREF
  __int128 v1352; // [rsp+20D8h] [rbp+188h]
  __int128 v1353; // [rsp+20E8h] [rbp+198h] BYREF
  __int128 v1354; // [rsp+20F8h] [rbp+1A8h]
  __int128 v1355; // [rsp+2110h] [rbp+1C0h] BYREF
  __int64 v1356; // [rsp+2120h] [rbp+1D0h]
  __int128 v1357; // [rsp+2128h] [rbp+1D8h]
  __int128 v1358; // [rsp+2138h] [rbp+1E8h]
  __int128 v1359; // [rsp+2148h] [rbp+1F8h]
  __int128 v1360; // [rsp+2158h] [rbp+208h]
  __int64 *v1361; // [rsp+2168h] [rbp+218h]
  char *v1362; // [rsp+2170h] [rbp+220h]
  __int64 v1363; // [rsp+2178h] [rbp+228h]

  v1363 = -2i64;
  v1325 = a2;
  v4 = (_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 184) )
    v5 = *(_QWORD *)(a1 + 80);
  else
    v5 = 0i64;
  Exens_ModInspector_CacheRemotePeImageHeader((__int64)v1345, v5, v4);
  if ( *(_QWORD *)v1345
    && **(_WORD **)v1345 == 23117
    && (v6 = *(int *)(*(_QWORD *)v1345 + 60i64), *(_DWORD *)(*(_QWORD *)v1345 + v6) == 17744)
    && ((v7 = *(unsigned __int16 *)(*(_QWORD *)v1345 + v6 + 24), v7 == 523) || v7 == 267) )
  {
    v1337 = *(_OWORD *)v1345;
    v1338 = *(_OWORD *)&v1345[16];
    v1339 = *(volatile signed __int32 **)&v1345[32];
    memset(&v1345[24], 0, 32);
    v1340 = *(_OWORD *)&v1345[40];
    v1341 = v1346;
    v1346 = 0i64;
    v1342 = 1;
  }
  else
  {
    v1342 = 0;
    v8 = (volatile signed __int32 *)*((_QWORD *)&v1346 + 1);
    if ( *((_QWORD *)&v1346 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1346 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( !_InterlockedDecrement(v8 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8i64))(v8);
      }
    }
  }
  v9 = *(volatile signed __int32 **)&v1345[48];
  if ( *(_QWORD *)&v1345[48] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1345[48] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( !_InterlockedDecrement(v9 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8i64))(v9);
    }
  }
  v10 = *(volatile signed __int32 **)&v1345[32];
  if ( *(_QWORD *)&v1345[32] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1345[32] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( !_InterlockedDecrement(v10 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8i64))(v10);
    }
  }
  if ( !v1342 )
  {
    v28 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v28 + 8) = 1;
    *(_DWORD *)(v28 + 16) = 1780122670;
    *(_WORD *)(v28 + 20) = 49;
    *(_QWORD *)v28 = &unk_7FF61F98AA70;
    v1351[8] = 32;
    *(_QWORD *)v1351 = &unk_7FF61F98AEF0;
    v1351[16] = 1;
    *(_QWORD *)&v1351[24] = v28;
    sub_7FF61F24DD60(v1345, v1351);
LABEL_1461:
    v908 = *(_OWORD *)&v1345[8];
    v909 = *(_OWORD *)&v1345[24];
    memset(&v1345[8], 0, 32);
    v1322 = v908;
    v1323 = v909;
    v1321 = &unk_7FF61F98AF00;
    v1324 = 0;
    *(_QWORD *)v1345 = &unk_7FF61F98AA68;
    *(_QWORD *)v1351 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v1351[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v1351[24])(*(_QWORD *)&v1351[24], 1i64);
    goto LABEL_1463;
  }
  v11 = v1337 + *(int *)(v1337 + 60);
  v12 = 16 * (unsigned int)(*(_WORD *)(v11 + 24) != 267);
  v13 = *(unsigned int *)(v12 + v11 + 120);
  v1326 = v4;
  LODWORD(v1343) = a3;
  if ( v13 )
  {
    if ( (_QWORD)v1340 )
    {
      v14 = (__int64)(*(_QWORD *)(v1340 + 8) - *(_QWORD *)v1340) >> 4;
      if ( (__int64)v14 > 0 )
      {
        v15 = (char *)(v12 + v11 + 120);
        v16 = *(unsigned int *)(v12 + v11 + 124);
        v17 = *(_QWORD *)v1340;
        do
        {
          v18 = v17;
          v19 = v14 >> 1;
          v20 = 16 * (v14 >> 1);
          v21 = v14 + ~(v14 >> 1);
          v22 = *(_QWORD *)(v17 + v20) <= v13;
          v17 += v20 + 16;
          if ( !v22 )
          {
            v17 = v18;
            v21 = v14 >> 1;
          }
          v14 = v21;
        }
        while ( v21 > 0 );
        if ( v17 != *(_QWORD *)v1340 )
        {
          v23 = *(_QWORD *)(v17 - 16) + *(_QWORD *)(v17 - 8);
          v24 = v16 + v13;
          v25 = v16 + v13 - v23;
          if ( v16 + v13 <= v23 )
            goto LABEL_50;
          v26 = v17 - 16;
          if ( v23 >= v13 )
          {
            if ( v24 <= (unsigned __int64)v1338 )
            {
              sub_7FF61F2A9340(
                (__int64)&v1341,
                (__int64)v1351,
                v23 + *((_QWORD *)&v1337 + 1),
                v23 + v1337,
                v16 + v13 - v23);
              v29 = v1351[32];
              sub_7FF61F225330(v1351);
              if ( v29 == 1 )
              {
                *(_QWORD *)(v17 - 8) += v25;
                goto LABEL_41;
              }
            }
          }
          else if ( v24 <= (unsigned __int64)v1338 )
          {
            sub_7FF61F2A9340((__int64)&v1341, (__int64)v1351, v13 + *((_QWORD *)&v1337 + 1), v13 + v1337, v16);
            v27 = v1351[32];
            sub_7FF61F225330(v1351);
            if ( v27 == 1 )
            {
              *(_QWORD *)&v1327 = v13;
              *((_QWORD *)&v1327 + 1) = v16;
              LOBYTE(v1328) = 1;
              sub_7FF61F3D4220(v1340, v1351, v26, &v1327);
              v26 = *(_QWORD *)v1351;
LABEL_41:
              v30 = v26 + 16;
              v14 = *(_QWORD *)(v1340 + 8);
              if ( v26 + 16 != v14 )
              {
                v31 = *(_QWORD *)(v26 + 8);
                v1362 = *(char **)v26;
                v32 = &v1362[v31];
                v33 = *(_QWORD *)(v26 + 16);
                if ( (unsigned __int64)v32 >= v33 )
                {
                  v34 = -16i64;
                  v35 = v26 + 32;
                  v36 = v26 + 32;
                  v37 = v32;
                  while ( 1 )
                  {
                    v38 = v34;
                    v39 = v36;
                    v19 = v35;
                    if ( v33 + *(_QWORD *)(v26 + 24) > (unsigned __int64)v37 )
                      v37 = (char *)(v33 + *(_QWORD *)(v26 + 24));
                    if ( v35 == v14 )
                      break;
                    v34 -= 16i64;
                    v36 += 16i64;
                    v35 += 16i64;
                    if ( (unsigned __int64)v37 < v33 )
                    {
                      if ( (unsigned __int64)v32 < v33 )
                        goto LABEL_50;
                      break;
                    }
                  }
                  *(_QWORD *)(v26 + 8) = v37 - v1362;
                  v40 = v1340;
                  v41 = *(_QWORD *)(v1340 + 8);
                  sub_7FF61F871010(v30, v19, v41 - v39);
                  *(_QWORD *)(v40 + 8) = v41 + v38;
                }
              }
LABEL_50:
              v1327 = v1337;
              *(_QWORD *)&v1328 = v1338;
              if ( v1339 )
              {
                _InterlockedIncrement(v1339 + 2);
                v42 = v1339;
              }
              else
              {
                v42 = 0i64;
              }
              v50 = *((_QWORD *)&v1338 + 1);
              if ( *((_QWORD *)&v1340 + 1) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1340 + 1) + 8i64));
                v46 = (volatile signed __int32 *)*((_QWORD *)&v1340 + 1);
              }
              else
              {
                v46 = 0i64;
              }
              v51 = v1340;
              if ( *((_QWORD *)&v1341 + 1) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1341 + 1) + 8i64));
                v52 = (volatile signed __int32 *)*((_QWORD *)&v1341 + 1);
              }
              else
              {
                v52 = 0i64;
              }
              v53 = v1341;
              *(_OWORD *)v1351 = v1327;
              *(_QWORD *)&v1351[16] = v1328;
              if ( v42 )
                _InterlockedIncrement(v42 + 2);
              if ( v46 )
                _InterlockedIncrement(v46 + 2);
              if ( v52 )
              {
                _InterlockedIncrement(v52 + 2);
                if ( !_InterlockedDecrement(v52 + 2) )
                {
                  (**(void (__fastcall ***)(volatile signed __int32 *, unsigned __int64, unsigned __int64))v52)(
                    v52,
                    v19,
                    v14);
                  if ( !_InterlockedDecrement(v52 + 3) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 8i64))(v52);
                }
              }
              if ( v46 )
              {
                if ( !_InterlockedDecrement(v46 + 2) )
                {
                  (**(void (__fastcall ***)(volatile signed __int32 *, unsigned __int64, unsigned __int64))v46)(
                    v46,
                    v19,
                    v14);
                  if ( !_InterlockedDecrement(v46 + 3) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 8i64))(v46);
                }
              }
              if ( v42 )
              {
                v1362 = v15;
                if ( !_InterlockedDecrement(v42 + 2) )
                {
                  (**(void (__fastcall ***)(volatile signed __int32 *, unsigned __int64, unsigned __int64))v42)(
                    v42,
                    v19,
                    v14);
                  if ( !_InterlockedDecrement(v42 + 3) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 8i64))(v42);
                }
                *(_QWORD *)&v1345[16] = *(_QWORD *)&v1351[16];
                *(_OWORD *)v1345 = *(_OWORD *)v1351;
                *(_OWORD *)&v1345[24] = 0i64;
                _InterlockedIncrement(v42 + 2);
                v15 = v1362;
              }
              else
              {
                *(_OWORD *)&v1345[16] = *(unsigned __int64 *)&v1351[16];
                *(_OWORD *)v1345 = *(_OWORD *)v1351;
              }
              *(_QWORD *)&v1345[24] = v50;
              *(_QWORD *)&v1345[32] = v42;
              *(_OWORD *)&v1345[40] = 0i64;
              if ( v46 )
                _InterlockedIncrement(v46 + 2);
              *(_QWORD *)&v1345[40] = v51;
              *(_QWORD *)&v1345[48] = v46;
              v1346 = 0i64;
              if ( v52 )
                _InterlockedIncrement(v52 + 2);
              *(_QWORD *)&v1346 = v53;
              *((_QWORD *)&v1346 + 1) = v52;
              *(_QWORD *)&v1347 = v15;
              BYTE8(v1347) = 0;
              *(_WORD *)((char *)&v1347 + 9) = v1355;
              BYTE11(v1347) = BYTE2(v1355);
              HIDWORD(v1347) = 0;
              if ( v52 )
              {
                if ( !_InterlockedDecrement(v52 + 2) )
                {
                  (**(void (__fastcall ***)(volatile signed __int32 *, unsigned __int64, unsigned __int64))v52)(
                    v52,
                    v19,
                    v14);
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
  v1352 = 0i64;
  v1353 = 0i64;
  memset(v1351, 0, sizeof(v1351));
  v43 = sub_7FF61F55F470(40i64);
  *(_QWORD *)(v43 + 8) = 0x100000001i64;
  *(_QWORD *)v43 = &unk_7FF61F992D70;
  *(_OWORD *)(v43 + 16) = 0i64;
  *(_QWORD *)(v43 + 32) = 0i64;
  *(_QWORD *)&v1352 = v43 + 16;
  *((_QWORD *)&v1352 + 1) = v43;
  v1353 = 0i64;
  v1327 = 0i64;
  *(_QWORD *)&v1328 = 0i64;
  _InterlockedIncrement((volatile signed __int32 *)(v43 + 8));
  v42 = (volatile signed __int32 *)*((_QWORD *)&v1352 + 1);
  v44 = v1352;
  if ( !*((_QWORD *)&v1353 + 1) )
  {
    v47 = 1;
    v45 = v1353;
LABEL_60:
    v46 = 0i64;
    goto LABEL_61;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1353 + 1) + 8i64));
  v46 = (volatile signed __int32 *)*((_QWORD *)&v1353 + 1);
  v45 = v1353;
  if ( !*((_QWORD *)&v1353 + 1) )
  {
    v47 = 1;
    goto LABEL_60;
  }
  if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1353 + 1) + 8i64)) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v46)(v46);
    if ( !_InterlockedDecrement(v46 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 8i64))(v46);
  }
  v47 = 0;
LABEL_61:
  v48 = (volatile signed __int32 *)*((_QWORD *)&v1352 + 1);
  if ( *((_QWORD *)&v1352 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1352 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v48)(v48);
      if ( !_InterlockedDecrement(v48 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 8i64))(v48);
    }
  }
  v49 = *(volatile signed __int32 **)&v1351[32];
  if ( *(_QWORD *)&v1351[32] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1351[32] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v49)(v49);
      if ( !_InterlockedDecrement(v49 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 8i64))(v49);
    }
  }
  *(_QWORD *)&v1345[16] = v1328;
  *(_OWORD *)v1345 = v1327;
  memset(&v1345[24], 0, 32);
  if ( v42 )
    _InterlockedIncrement(v42 + 2);
  *(_QWORD *)&v1345[40] = v44;
  *(_QWORD *)&v1345[48] = v42;
  v1346 = 0i64;
  if ( !v47 )
    _InterlockedIncrement(v46 + 2);
  *(_QWORD *)&v1346 = v45;
  *((_QWORD *)&v1346 + 1) = v46;
  *(_QWORD *)&v1347 = 0i64;
  BYTE8(v1347) = 0;
  *(_WORD *)((char *)&v1347 + 9) = v1355;
  BYTE11(v1347) = BYTE2(v1355);
  HIDWORD(v1347) = 0;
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
  *(_QWORD *)&v1351[16] = *(_QWORD *)&v1345[16];
  *(_OWORD *)v1351 = *(_OWORD *)v1345;
  *(_OWORD *)&v1351[24] = 0i64;
  if ( *(_QWORD *)&v1345[32] )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1345[32] + 8i64));
    v54 = *(_QWORD *)&v1345[32];
  }
  else
  {
    v54 = 0i64;
  }
  *(_QWORD *)&v1351[24] = *(_QWORD *)&v1345[24];
  *(_QWORD *)&v1351[32] = v54;
  v1352 = 0i64;
  if ( *(_QWORD *)&v1345[48] )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1345[48] + 8i64));
    v55 = *(_QWORD *)&v1345[48];
  }
  else
  {
    v55 = 0i64;
  }
  *(_QWORD *)&v1352 = *(_QWORD *)&v1345[40];
  *((_QWORD *)&v1352 + 1) = v55;
  v1353 = 0i64;
  if ( *((_QWORD *)&v1346 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1346 + 1) + 8i64));
    v56 = *((_QWORD *)&v1346 + 1);
  }
  else
  {
    v56 = 0i64;
  }
  *(_QWORD *)&v1353 = v1346;
  *((_QWORD *)&v1353 + 1) = v56;
  v1354 = v1347;
  v1331 = 0i64;
  v1330 = 0i64;
  v1329 = 0i64;
  v1328 = 0i64;
  v1327 = 0i64;
  v1332 = 0i64;
  sub_7FF61F3E5820(&v1327);
  while ( 2 )
  {
    while ( 2 )
    {
      v57 = *(_QWORD *)v1351;
      if ( !*(_QWORD *)v1351 || !(_QWORD)v1354 )
        goto LABEL_1424;
      LODWORD(v1362) = HIDWORD(v1354);
      v58 = *(unsigned int *)v1354;
      v59 = *(_QWORD *)v1352;
      v60 = (__int64)(*(_QWORD *)(v1352 + 8) - *(_QWORD *)v1352) >> 4;
      if ( BYTE8(v1354) != 1 )
      {
        if ( (__int64)v60 > 0 )
        {
          do
          {
            v67 = 16 * (v60 >> 1);
            v68 = v60 + ~(v60 >> 1);
            if ( *(_QWORD *)(v59 + v67) > v58 )
              v68 = v60 >> 1;
            else
              v59 += v67 + 16;
            v60 = v68;
          }
          while ( v68 > 0 );
        }
        v69 = *(_QWORD *)(v59 - 16) + *(_QWORD *)(v59 - 8);
        v70 = v58 + 40 - v69;
        if ( v58 + 40 <= v69 )
          goto LABEL_208;
        v71 = v59 - 16;
        if ( v69 >= v58 )
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v69 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v69, v70);
          if ( BYTE8(v1357) != 1 )
          {
            *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
            v1295 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *(_QWORD *)v1289 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
                v1289 += 8;
              }
              while ( v1289 != (char *)v1295 );
              v1289 = (char *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
              goto LABEL_2167;
            v1293 = (char *)*((_QWORD *)v1289 - 1);
            if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_2166;
          }
          *(_QWORD *)(v59 - 8) += v70;
          goto LABEL_199;
        }
        if ( v58 + 40 <= *(_QWORD *)&v1351[16] )
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v58 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v58, 40i64);
          if ( BYTE8(v1357) )
          {
            *(_QWORD *)&v1355 = v58;
            *((_QWORD *)&v1355 + 1) = 40i64;
            v72 = 1;
            goto LABEL_194;
          }
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v75 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          if ( *((_QWORD *)&v1355 + 1) )
          {
            v76 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *v75 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v75)(*v75, 1i64);
                ++v75;
              }
              while ( v75 != (_QWORD *)v76 );
              v75 = (_QWORD *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v75 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v75 - *(v75 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v75 = (_QWORD *)*(v75 - 1);
            }
            sub_7FF61F55F4AC(v75);
          }
        }
        v72 = 0;
LABEL_194:
        LOBYTE(v1356) = v72;
        v94 = v1352;
        v95 = *(_OWORD **)(v1352 + 8);
        if ( v95 == *(_OWORD **)(v1352 + 16) )
        {
          v71 = sub_7FF61F3D42A0(v1352, v71, &v1355);
        }
        else if ( v95 == (_OWORD *)v71 )
        {
          *v95 = v1355;
          *(_QWORD *)(v94 + 8) += 16i64;
        }
        else
        {
          *v95 = *(v95 - 1);
          *(_QWORD *)(v94 + 8) += 16i64;
          sub_7FF61F871010(v71 + 16, v71, (char *)v95 - v71 - 16);
          *(_OWORD *)v71 = v1355;
        }
LABEL_199:
        v96 = *(_QWORD *)(v1352 + 8);
        v1361 = (__int64 *)(v71 + 16);
        if ( v71 + 16 != v96 )
        {
          v97 = v71;
          v98 = *(_QWORD *)(v71 + 8);
          v1350 = *(char **)v71;
          v99 = &v1350[v98];
          v100 = *(_QWORD *)(v71 + 16);
          if ( (unsigned __int64)v99 >= v100 )
          {
            v101 = (char *)(v100 + *(_QWORD *)(v71 + 24));
            v102 = -16i64;
            v103 = v97 + 32;
            v104 = v97 + 32;
            v105 = v99;
            while ( 1 )
            {
              v106 = v102;
              v107 = v104;
              v108 = v103;
              if ( v101 > v105 )
                v105 = v101;
              if ( v103 == v96 )
                break;
              v102 -= 16i64;
              v104 += 16i64;
              v103 += 16i64;
              if ( (unsigned __int64)v105 < v100 )
              {
                if ( (unsigned __int64)v99 < v100 )
                  goto LABEL_208;
                break;
              }
            }
            *(_QWORD *)(v97 + 8) = v105 - v1350;
            v109 = v1352;
            v110 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v1361, v108, v110 - v107);
            *(_QWORD *)(v109 + 8) = v110 + v106;
          }
        }
LABEL_208:
        if ( (unsigned int)v1362 >= *(_DWORD *)(v57 + v58 + 24) )
          goto LABEL_1424;
        goto LABEL_209;
      }
      if ( (__int64)v60 > 0 )
      {
        do
        {
          v61 = 16 * (v60 >> 1);
          v62 = v60 + ~(v60 >> 1);
          if ( *(_QWORD *)(v59 + v61) > v58 )
            v62 = v60 >> 1;
          else
            v59 += v61 + 16;
          v60 = v62;
        }
        while ( v62 > 0 );
      }
      v63 = *(_QWORD *)(v59 - 16) + *(_QWORD *)(v59 - 8);
      v64 = v58 + 40 - v63;
      if ( v58 + 40 <= v63 )
        goto LABEL_186;
      v65 = v59 - 16;
      if ( v63 >= v58 )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v63 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v63, v64);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1294 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1294 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v59 - 8) += v64;
        goto LABEL_177;
      }
      if ( v58 + 40 <= *(_QWORD *)&v1351[16] )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v58 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v58, 40i64);
        if ( BYTE8(v1357) )
        {
          *(_QWORD *)&v1355 = v58;
          *((_QWORD *)&v1355 + 1) = 40i64;
          v66 = 1;
          goto LABEL_172;
        }
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v73 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v74 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v73 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v73)(*v73, 1i64);
              ++v73;
            }
            while ( v73 != (_QWORD *)v74 );
            v73 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v73 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v73 - *(v73 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v73 = (_QWORD *)*(v73 - 1);
          }
          sub_7FF61F55F4AC(v73);
        }
      }
      v66 = 0;
LABEL_172:
      LOBYTE(v1356) = v66;
      v77 = v1352;
      v78 = *(_OWORD **)(v1352 + 8);
      if ( v78 == *(_OWORD **)(v1352 + 16) )
      {
        v65 = sub_7FF61F3D42A0(v1352, v65, &v1355);
      }
      else if ( v78 == (_OWORD *)v65 )
      {
        *v78 = v1355;
        *(_QWORD *)(v77 + 8) += 16i64;
      }
      else
      {
        *v78 = *(v78 - 1);
        *(_QWORD *)(v77 + 8) += 16i64;
        sub_7FF61F871010(v65 + 16, v65, (char *)v78 - v65 - 16);
        *(_OWORD *)v65 = v1355;
      }
LABEL_177:
      v79 = *(_QWORD *)(v1352 + 8);
      v1361 = (__int64 *)(v65 + 16);
      if ( v65 + 16 != v79 )
      {
        v80 = v65;
        v81 = *(_QWORD *)(v65 + 8);
        v1350 = *(char **)v65;
        v82 = &v1350[v81];
        v83 = *(_QWORD *)(v65 + 16);
        if ( (unsigned __int64)v82 >= v83 )
        {
          v84 = (char *)(v83 + *(_QWORD *)(v65 + 24));
          v85 = -16i64;
          v86 = v65 + 32;
          v87 = v65 + 32;
          v88 = v82;
          while ( 1 )
          {
            v89 = v85;
            v90 = v87;
            v91 = v86;
            if ( v84 > v88 )
              v88 = v84;
            if ( v86 == v79 )
              break;
            v85 -= 16i64;
            v87 += 16i64;
            v86 += 16i64;
            if ( (unsigned __int64)v88 < v83 )
            {
              if ( (unsigned __int64)v82 < v83 )
                goto LABEL_186;
              break;
            }
          }
          *(_QWORD *)(v80 + 8) = v88 - v1350;
          v92 = v1352;
          v93 = *(_QWORD *)(v1352 + 8);
          sub_7FF61F871010(v1361, v91, v93 - v90);
          *(_QWORD *)(v92 + 8) = v93 + v89;
        }
      }
LABEL_186:
      if ( (unsigned int)v1362 >= *(_DWORD *)(v57 + v58 + 20) )
      {
LABEL_1424:
        v898 = (volatile signed __int32 *)v1331;
        if ( (_QWORD)v1331 )
        {
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v1331 + 8)) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v898)(v898);
            if ( !_InterlockedDecrement(v898 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v898 + 8i64))(v898);
          }
        }
        v899 = (volatile signed __int32 *)v1330;
        if ( (_QWORD)v1330 )
        {
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v1330 + 8)) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v899)(v899);
            if ( !_InterlockedDecrement(v899 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v899 + 8i64))(v899);
          }
        }
        v900 = (volatile signed __int32 *)v1329;
        if ( (_QWORD)v1329 )
        {
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v1329 + 8)) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v900)(v900);
            if ( !_InterlockedDecrement(v900 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v900 + 8i64))(v900);
          }
        }
        v901 = (volatile signed __int32 *)*((_QWORD *)&v1353 + 1);
        if ( *((_QWORD *)&v1353 + 1) )
        {
          if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1353 + 1) + 8i64)) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v901)(v901);
            if ( !_InterlockedDecrement(v901 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v901 + 8i64))(v901);
          }
        }
        v902 = (volatile signed __int32 *)*((_QWORD *)&v1352 + 1);
        if ( *((_QWORD *)&v1352 + 1) )
        {
          if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1352 + 1) + 8i64)) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v902)(v902);
            if ( !_InterlockedDecrement(v902 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v902 + 8i64))(v902);
          }
        }
        v903 = *(volatile signed __int32 **)&v1351[32];
        if ( *(_QWORD *)&v1351[32] )
        {
          if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1351[32] + 8i64)) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v903)(v903);
            if ( !_InterlockedDecrement(v903 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v903 + 8i64))(v903);
          }
        }
        v904 = (volatile signed __int32 *)*((_QWORD *)&v1346 + 1);
        if ( *((_QWORD *)&v1346 + 1) )
        {
          if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1346 + 1) + 8i64)) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v904)(v904);
            if ( !_InterlockedDecrement(v904 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v904 + 8i64))(v904);
          }
        }
        v905 = *(volatile signed __int32 **)&v1345[48];
        if ( *(_QWORD *)&v1345[48] )
        {
          if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1345[48] + 8i64)) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v905)(v905);
            if ( !_InterlockedDecrement(v905 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v905 + 8i64))(v905);
          }
        }
        v906 = *(volatile signed __int32 **)&v1345[32];
        if ( *(_QWORD *)&v1345[32] )
        {
          if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1345[32] + 8i64)) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v906)(v906);
            if ( !_InterlockedDecrement(v906 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v906 + 8i64))(v906);
          }
        }
        v907 = sub_7FF61F55F470(32i64);
        *(_BYTE *)(v907 + 8) = 32;
        *(_DWORD *)(v907 + 16) = 1780122670;
        *(_WORD *)(v907 + 20) = 66;
        *(_QWORD *)v907 = &unk_7FF61F98AEE0;
        v1351[8] = 32;
        *(_QWORD *)v1351 = &unk_7FF61F98AEF0;
        v1351[16] = 0;
        *(_QWORD *)&v1351[24] = v907;
        sub_7FF61F24DD60(v1345, v1351);
        goto LABEL_1461;
      }
LABEL_209:
      v111 = *(_QWORD *)v1351;
      if ( *(_QWORD *)v1351 == 0i64 || (_QWORD)v1354 == 0i64 )
        goto LABEL_126;
      v112 = *(unsigned int *)v1354;
      v113 = *(_QWORD *)v1352;
      v114 = (__int64)(*(_QWORD *)(v1352 + 8) - *(_QWORD *)v1352) >> 4;
      LODWORD(v1362) = HIDWORD(v1354);
      if ( BYTE8(v1354) == 1 )
      {
        if ( (__int64)v114 > 0 )
        {
          do
          {
            v115 = 16 * (v114 >> 1);
            v116 = v114 + ~(v114 >> 1);
            if ( *(_QWORD *)(v113 + v115) > v112 )
              v116 = v114 >> 1;
            else
              v113 += v115 + 16;
            v114 = v116;
          }
          while ( v116 > 0 );
        }
        v117 = *(_QWORD *)(v113 - 16) + *(_QWORD *)(v113 - 8);
        v118 = v112 + 40 - v117;
        if ( v112 + 40 <= v117 )
        {
LABEL_267:
          if ( (unsigned int)v1362 >= *(_DWORD *)(v111 + v112 + 20) )
            goto LABEL_126;
          goto LABEL_290;
        }
        v119 = v113 - 16;
        if ( v117 >= v112 )
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v117 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v117, v118);
          if ( BYTE8(v1357) != 1 )
          {
            *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
            v1299 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *(_QWORD *)v1289 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
                v1289 += 8;
              }
              while ( v1289 != (char *)v1299 );
              v1289 = (char *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
              goto LABEL_2167;
            v1293 = (char *)*((_QWORD *)v1289 - 1);
            if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_2166;
          }
          *(_QWORD *)(v113 - 8) += v118;
          goto LABEL_258;
        }
        if ( v112 + 40 <= *(_QWORD *)&v1351[16] )
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v112 + *(_QWORD *)&v1351[8],
            *(_QWORD *)v1351 + v112,
            40i64);
          if ( BYTE8(v1357) )
          {
            *(_QWORD *)&v1355 = v112;
            *((_QWORD *)&v1355 + 1) = 40i64;
            v120 = 1;
            goto LABEL_253;
          }
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v127 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          if ( *((_QWORD *)&v1355 + 1) )
          {
            v128 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *v127 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v127)(*v127, 1i64);
                ++v127;
              }
              while ( v127 != (_QWORD *)v128 );
              v127 = (_QWORD *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v127 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v127 - *(v127 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v127 = (_QWORD *)*(v127 - 1);
            }
            sub_7FF61F55F4AC(v127);
          }
        }
        v120 = 0;
LABEL_253:
        LOBYTE(v1356) = v120;
        v131 = v1352;
        v132 = *(_OWORD **)(v1352 + 8);
        if ( v132 == *(_OWORD **)(v1352 + 16) )
        {
          v119 = sub_7FF61F3D42A0(v1352, v119, &v1355);
        }
        else if ( v132 == (_OWORD *)v119 )
        {
          *v132 = v1355;
          *(_QWORD *)(v131 + 8) += 16i64;
        }
        else
        {
          *v132 = *(v132 - 1);
          *(_QWORD *)(v131 + 8) += 16i64;
          sub_7FF61F871010(v119 + 16, v119, (char *)v132 - v119 - 16);
          *(_OWORD *)v119 = v1355;
        }
LABEL_258:
        v133 = *(_QWORD *)(v1352 + 8);
        v1361 = (__int64 *)(v119 + 16);
        if ( v119 + 16 != v133 )
        {
          v134 = v119;
          v135 = *(_QWORD *)(v119 + 8);
          v1350 = *(char **)v119;
          v136 = &v1350[v135];
          v137 = *(_QWORD *)(v119 + 16);
          if ( (unsigned __int64)v136 >= v137 )
          {
            v138 = (char *)(v137 + *(_QWORD *)(v119 + 24));
            v139 = -16i64;
            v140 = v119 + 32;
            v141 = v119 + 32;
            v142 = v136;
            while ( 1 )
            {
              v143 = v139;
              v144 = v141;
              v145 = v140;
              if ( v138 > v142 )
                v142 = v138;
              if ( v140 == v133 )
                break;
              v139 -= 16i64;
              v141 += 16i64;
              v140 += 16i64;
              if ( (unsigned __int64)v142 < v137 )
              {
                if ( (unsigned __int64)v136 < v137 )
                  goto LABEL_267;
                break;
              }
            }
            *(_QWORD *)(v134 + 8) = v142 - v1350;
            v146 = v1352;
            v147 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v1361, v145, v147 - v144);
            *(_QWORD *)(v146 + 8) = v147 + v143;
          }
        }
        goto LABEL_267;
      }
      if ( (__int64)v114 > 0 )
      {
        do
        {
          v121 = 16 * (v114 >> 1);
          v122 = v114 + ~(v114 >> 1);
          if ( *(_QWORD *)(v113 + v121) > v112 )
            v122 = v114 >> 1;
          else
            v113 += v121 + 16;
          v114 = v122;
        }
        while ( v122 > 0 );
      }
      v123 = *(_QWORD *)(v113 - 16) + *(_QWORD *)(v113 - 8);
      v124 = v112 + 40 - v123;
      if ( v112 + 40 > v123 )
      {
        v125 = v113 - 16;
        if ( v123 >= v112 )
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v123 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v123, v124);
          if ( BYTE8(v1357) != 1 )
          {
            *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
            v1300 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *(_QWORD *)v1289 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
                v1289 += 8;
              }
              while ( v1289 != (char *)v1300 );
              v1289 = (char *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
              goto LABEL_2167;
            v1293 = (char *)*((_QWORD *)v1289 - 1);
            if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_2166;
          }
          *(_QWORD *)(v113 - 8) += v124;
          goto LABEL_280;
        }
        if ( v112 + 40 <= *(_QWORD *)&v1351[16] )
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v112 + *(_QWORD *)&v1351[8],
            *(_QWORD *)v1351 + v112,
            40i64);
          if ( BYTE8(v1357) )
          {
            *(_QWORD *)&v1355 = v112;
            *((_QWORD *)&v1355 + 1) = 40i64;
            v126 = 1;
            goto LABEL_275;
          }
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v129 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          if ( *((_QWORD *)&v1355 + 1) )
          {
            v130 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *v129 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v129)(*v129, 1i64);
                ++v129;
              }
              while ( v129 != (_QWORD *)v130 );
              v129 = (_QWORD *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v129 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v129 - *(v129 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v129 = (_QWORD *)*(v129 - 1);
            }
            sub_7FF61F55F4AC(v129);
          }
        }
        v126 = 0;
LABEL_275:
        LOBYTE(v1356) = v126;
        v148 = v1352;
        v149 = *(_OWORD **)(v1352 + 8);
        if ( v149 == *(_OWORD **)(v1352 + 16) )
        {
          v125 = sub_7FF61F3D42A0(v1352, v125, &v1355);
        }
        else if ( v149 == (_OWORD *)v125 )
        {
          *v149 = v1355;
          *(_QWORD *)(v148 + 8) += 16i64;
        }
        else
        {
          *v149 = *(v149 - 1);
          *(_QWORD *)(v148 + 8) += 16i64;
          sub_7FF61F871010(v125 + 16, v125, (char *)v149 - v125 - 16);
          *(_OWORD *)v125 = v1355;
        }
LABEL_280:
        v150 = *(_QWORD *)(v1352 + 8);
        v1361 = (__int64 *)(v125 + 16);
        if ( v125 + 16 != v150 )
        {
          v151 = v125;
          v152 = *(_QWORD *)(v125 + 8);
          v1350 = *(char **)v125;
          v153 = &v1350[v152];
          v154 = *(_QWORD *)(v125 + 16);
          if ( (unsigned __int64)v153 >= v154 )
          {
            v155 = (char *)(v154 + *(_QWORD *)(v125 + 24));
            v156 = -16i64;
            v157 = v151 + 32;
            v158 = v151 + 32;
            v159 = v153;
            while ( 1 )
            {
              v160 = v156;
              v161 = v158;
              v162 = v157;
              if ( v155 > v159 )
                v159 = v155;
              if ( v157 == v150 )
                break;
              v156 -= 16i64;
              v158 += 16i64;
              v157 += 16i64;
              if ( (unsigned __int64)v159 < v154 )
              {
                if ( (unsigned __int64)v153 < v154 )
                  goto LABEL_289;
                break;
              }
            }
            *(_QWORD *)(v151 + 8) = v159 - v1350;
            v163 = v1352;
            v164 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v1361, v162, v164 - v161);
            *(_QWORD *)(v163 + 8) = v164 + v160;
          }
        }
      }
LABEL_289:
      if ( (unsigned int)v1362 >= *(_DWORD *)(v111 + v112 + 24) )
        goto LABEL_126;
LABEL_290:
      if ( BYTE8(v1354) != 1 )
      {
        v243 = *(unsigned int *)v1354;
        v244 = (__int64 *)v1352;
        v245 = *(_QWORD *)v1352;
        v246 = *(_QWORD *)(v1352 + 8);
        v247 = (v246 - *(_QWORD *)v1352) >> 4;
        if ( (__int64)v247 > 0 )
        {
          do
          {
            v248 = 16 * (v247 >> 1);
            v249 = v247 + ~(v247 >> 1);
            if ( *(_QWORD *)(v245 + v248) > v243 )
              v249 = v247 >> 1;
            else
              v245 += v248 + 16;
            v247 = v249;
          }
          while ( v249 > 0 );
        }
        v250 = *(_QWORD *)(v245 - 16) + *(_QWORD *)(v245 - 8);
        v1362 = (char *)(*(_QWORD *)v1351 + v243);
        v251 = v243 + 40 - v250;
        if ( v243 + 40 <= v250 )
        {
LABEL_467:
          v282 = *((unsigned int *)v1362 + 8);
          v283 = *v244;
          v284 = (v246 - *v244) >> 4;
          if ( (__int64)v284 > 0 )
          {
            do
            {
              v285 = 16 * (v284 >> 1);
              v286 = v284 + ~(v284 >> 1);
              if ( *(_QWORD *)(v283 + v285) > v282 )
                v286 = v284 >> 1;
              else
                v283 += v285 + 16;
              v284 = v286;
            }
            while ( v286 > 0 );
          }
          v287 = *(_QWORD *)(v283 - 16) + *(_QWORD *)(v283 - 8);
          v1362 = (char *)(*(_QWORD *)v1351 + v282);
          v288 = v282 + 4 - v287;
          if ( v282 + 4 <= v287 )
            goto LABEL_505;
          v289 = v283 - 16;
          if ( v287 < v282 )
          {
            if ( v282 + 4 <= *(_QWORD *)&v1351[16] )
            {
              sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v282 + *(_QWORD *)&v1351[8], (__int64)v1362, 4i64);
              if ( BYTE8(v1357) )
              {
                *(_QWORD *)&v1355 = v282;
                *((_QWORD *)&v1355 + 1) = 4i64;
                v290 = 1;
                goto LABEL_491;
              }
              *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
              v291 = (_QWORD *)*((_QWORD *)&v1355 + 1);
              if ( *((_QWORD *)&v1355 + 1) )
              {
                v292 = v1356;
                if ( *((_QWORD *)&v1355 + 1) != v1356 )
                {
                  do
                  {
                    if ( *v291 )
                      (**(void (__fastcall ***)(_QWORD, __int64))*v291)(*v291, 1i64);
                    ++v291;
                  }
                  while ( v291 != (_QWORD *)v292 );
                  v291 = (_QWORD *)*((_QWORD *)&v1355 + 1);
                }
                if ( (_QWORD)v1357 - (_QWORD)v291 >= 0x1000ui64 )
                {
                  if ( (unsigned __int64)v291 - *(v291 - 1) - 8 >= 0x20 )
                    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                  v291 = (_QWORD *)*(v291 - 1);
                }
                sub_7FF61F55F4AC(v291);
              }
            }
            v290 = 0;
LABEL_491:
            LOBYTE(v1356) = v290;
            v293 = v1352;
            v294 = *(_OWORD **)(v1352 + 8);
            if ( v294 == *(_OWORD **)(v1352 + 16) )
            {
              v289 = sub_7FF61F3D42A0(v1352, v283 - 16, &v1355);
            }
            else if ( v294 == (_OWORD *)v289 )
            {
              *v294 = v1355;
              *(_QWORD *)(v293 + 8) += 16i64;
            }
            else
            {
              *v294 = *(v294 - 1);
              *(_QWORD *)(v293 + 8) += 16i64;
              sub_7FF61F871010(v283, v283 - 16, (char *)v294 - v283);
              *(_OWORD *)v289 = v1355;
            }
LABEL_496:
            v295 = *(_QWORD *)(v1352 + 8);
            if ( v289 + 16 != v295 )
            {
              v296 = *(_QWORD *)v289 + *(_QWORD *)(v289 + 8);
              v297 = *(_QWORD *)(v289 + 16);
              if ( v296 >= v297 )
              {
                v298 = -16i64;
                v299 = v289 + 32;
                v300 = v289 + 32;
                v301 = *(_QWORD *)v289 + *(_QWORD *)(v289 + 8);
                do
                {
                  v302 = v298;
                  v303 = v300;
                  v304 = v299;
                  if ( v297 + *(_QWORD *)(v289 + 24) > v301 )
                    v301 = v297 + *(_QWORD *)(v289 + 24);
                  if ( v299 == v295 )
                    goto LABEL_504;
                  v298 -= 16i64;
                  v300 += 16i64;
                  v299 += 16i64;
                }
                while ( v301 >= v297 );
                if ( v296 >= v297 )
                {
LABEL_504:
                  *(_QWORD *)(v289 + 8) = v301 - *(_QWORD *)v289;
                  v305 = v1352;
                  v306 = *(_QWORD *)(v1352 + 8);
                  sub_7FF61F871010(v289 + 16, v304, v306 - v303);
                  *(_QWORD *)(v305 + 8) = v306 + v302;
                }
              }
            }
LABEL_505:
            v307 = &v1362[4 * HIDWORD(v1354)];
            goto LABEL_566;
          }
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v287 + *(_QWORD *)&v1351[8],
            v287 + *(_QWORD *)v1351,
            v282 + 4 - v287);
          if ( BYTE8(v1357) == 1 )
          {
            *(_QWORD *)(v283 - 8) += v288;
            goto LABEL_496;
          }
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1301 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1301 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
LABEL_2166:
          v1289 = v1293;
          goto LABEL_2167;
        }
        v252 = v245 - 16;
        if ( v250 >= v243 )
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v250 + *(_QWORD *)&v1351[8],
            v250 + *(_QWORD *)v1351,
            v243 + 40 - v250);
          if ( BYTE8(v1357) != 1 )
          {
            *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
            v1302 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *(_QWORD *)v1289 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
                v1289 += 8;
              }
              while ( v1289 != (char *)v1302 );
              v1289 = (char *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
              goto LABEL_2167;
            v1293 = (char *)*((_QWORD *)v1289 - 1);
            if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_2166;
          }
          *(_QWORD *)(v245 - 8) += v251;
          goto LABEL_457;
        }
        if ( v243 + 40 <= *(_QWORD *)&v1351[16] )
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v243 + *(_QWORD *)&v1351[8], (__int64)v1362, 40i64);
          if ( BYTE8(v1357) )
          {
            *(_QWORD *)&v1355 = v243;
            *((_QWORD *)&v1355 + 1) = 40i64;
            v253 = 1;
            goto LABEL_452;
          }
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v265 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          if ( *((_QWORD *)&v1355 + 1) )
          {
            v266 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *v265 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v265)(*v265, 1i64);
                ++v265;
              }
              while ( v265 != (_QWORD *)v266 );
              v265 = (_QWORD *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v265 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v265 - *(v265 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v265 = (_QWORD *)*(v265 - 1);
            }
            sub_7FF61F55F4AC(v265);
          }
        }
        v253 = 0;
LABEL_452:
        LOBYTE(v1356) = v253;
        v269 = v1352;
        v270 = *(_OWORD **)(v1352 + 8);
        if ( v270 == *(_OWORD **)(v1352 + 16) )
        {
          v252 = sub_7FF61F3D42A0(v1352, v245 - 16, &v1355);
        }
        else if ( v270 == (_OWORD *)v252 )
        {
          *v270 = v1355;
          *(_QWORD *)(v269 + 8) += 16i64;
        }
        else
        {
          *v270 = *(v270 - 1);
          *(_QWORD *)(v269 + 8) += 16i64;
          sub_7FF61F871010(v245, v245 - 16, (char *)v270 - v245);
          *(_OWORD *)v252 = v1355;
        }
LABEL_457:
        v244 = (__int64 *)v1352;
        v246 = *(_QWORD *)(v1352 + 8);
        if ( v252 + 16 == v246 )
        {
          v246 = v252 + 16;
        }
        else
        {
          v271 = *(_QWORD *)v252 + *(_QWORD *)(v252 + 8);
          v272 = *(_QWORD *)(v252 + 16);
          if ( v271 >= v272 )
          {
            v1361 = *(__int64 **)v252;
            v273 = -16i64;
            v274 = v252 + 32;
            v275 = v252 + 32;
            v276 = v271;
            do
            {
              v277 = v273;
              v278 = v275;
              v279 = v274;
              if ( v272 + *(_QWORD *)(v252 + 24) > v276 )
                v276 = v272 + *(_QWORD *)(v252 + 24);
              if ( v274 == v246 )
                goto LABEL_465;
              v273 -= 16i64;
              v275 += 16i64;
              v274 += 16i64;
            }
            while ( v276 >= v272 );
            if ( v271 >= v272 )
            {
LABEL_465:
              *(_QWORD *)(v252 + 8) = v276 - (_QWORD)v1361;
              v280 = v1352;
              v281 = *(_QWORD *)(v1352 + 8);
              sub_7FF61F871010(v252 + 16, v279, v281 - v278);
              *(_QWORD *)(v280 + 8) = v281 + v277;
              v244 = (__int64 *)v1352;
              v246 = *(_QWORD *)(v1352 + 8);
            }
          }
        }
        goto LABEL_467;
      }
      LODWORD(v1362) = 0;
      do
      {
        v169 = *(unsigned int *)v1354;
        v170 = *(_QWORD *)v1352;
        v171 = (__int64)(*(_QWORD *)(v1352 + 8) - *(_QWORD *)v1352) >> 4;
        if ( (__int64)v171 > 0 )
        {
          do
          {
            v172 = 16 * (v171 >> 1);
            v173 = v171 + ~(v171 >> 1);
            if ( *(_QWORD *)(v170 + v172) > v169 )
              v173 = v171 >> 1;
            else
              v170 += v172 + 16;
            v171 = v173;
          }
          while ( v173 > 0 );
        }
        v174 = *(_QWORD *)(v170 - 16) + *(_QWORD *)(v170 - 8);
        v1361 = (__int64 *)(*(_QWORD *)v1351 + v169);
        v175 = v169 + 40 - v174;
        if ( v169 + 40 <= v174 )
          goto LABEL_332;
        v176 = v170 - 16;
        if ( v174 >= v169 )
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v174 + *(_QWORD *)&v1351[8],
            v174 + *(_QWORD *)v1351,
            v169 + 40 - v174);
          if ( BYTE8(v1357) != 1 )
          {
            *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
            v1290 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *(_QWORD *)v1289 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
                v1289 += 8;
              }
              while ( v1289 != (char *)v1290 );
              v1289 = (char *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
              goto LABEL_2167;
            v1293 = (char *)*((_QWORD *)v1289 - 1);
            if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_2166;
          }
          *(_QWORD *)(v170 - 8) += v175;
          goto LABEL_323;
        }
        if ( v169 + 40 <= *(_QWORD *)&v1351[16] )
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v169 + *(_QWORD *)&v1351[8], (__int64)v1361, 40i64);
          if ( BYTE8(v1357) )
          {
            *(_QWORD *)&v1355 = v169;
            *((_QWORD *)&v1355 + 1) = 40i64;
            v177 = 1;
            goto LABEL_318;
          }
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v178 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          if ( *((_QWORD *)&v1355 + 1) )
          {
            v179 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *v178 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v178)(*v178, 1i64);
                ++v178;
              }
              while ( v178 != (_QWORD *)v179 );
              v178 = (_QWORD *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v178 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v178 - *(v178 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v178 = (_QWORD *)*(v178 - 1);
            }
            sub_7FF61F55F4AC(v178);
          }
        }
        v177 = 0;
LABEL_318:
        LOBYTE(v1356) = v177;
        v180 = v1352;
        v181 = *(_OWORD **)(v1352 + 8);
        if ( v181 == *(_OWORD **)(v1352 + 16) )
        {
          v176 = sub_7FF61F3D42A0(v1352, v176, &v1355);
        }
        else if ( v181 == (_OWORD *)v176 )
        {
          *v181 = v1355;
          *(_QWORD *)(v180 + 8) += 16i64;
        }
        else
        {
          *v181 = *(v181 - 1);
          *(_QWORD *)(v180 + 8) += 16i64;
          sub_7FF61F871010(v176 + 16, v176, (char *)v181 - v176 - 16);
          *(_OWORD *)v176 = v1355;
        }
LABEL_323:
        v182 = *(_QWORD *)(v1352 + 8);
        if ( v176 + 16 != v182 )
        {
          v183 = *(_QWORD *)v176 + *(_QWORD *)(v176 + 8);
          v184 = *(_QWORD *)(v176 + 16);
          if ( v183 >= v184 )
          {
            v185 = -16i64;
            v186 = v176 + 32;
            v187 = v176 + 32;
            v188 = *(_QWORD *)v176 + *(_QWORD *)(v176 + 8);
            while ( 1 )
            {
              v189 = v185;
              v190 = v187;
              v191 = v186;
              if ( v184 + *(_QWORD *)(v176 + 24) > v188 )
                v188 = v184 + *(_QWORD *)(v176 + 24);
              if ( v186 == v182 )
                break;
              v185 -= 16i64;
              v187 += 16i64;
              v186 += 16i64;
              if ( v188 < v184 )
              {
                if ( v183 < v184 )
                  goto LABEL_332;
                break;
              }
            }
            *(_QWORD *)(v176 + 8) = v188 - *(_QWORD *)v176;
            v192 = v1352;
            v193 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v176 + 16, v191, v193 - v190);
            *(_QWORD *)(v192 + 8) = v193 + v189;
          }
        }
LABEL_332:
        if ( (unsigned int)v1362 >= *((_DWORD *)v1361 + 6) )
          goto LABEL_126;
        v194 = *(unsigned int *)v1354;
        v195 = (__int64 *)v1352;
        v196 = *(_QWORD *)v1352;
        v197 = *(_QWORD *)(v1352 + 8);
        v198 = (v197 - *(_QWORD *)v1352) >> 4;
        if ( (__int64)v198 > 0 )
        {
          do
          {
            v199 = 16 * (v198 >> 1);
            v200 = v198 + ~(v198 >> 1);
            if ( *(_QWORD *)(v196 + v199) > v194 )
              v200 = v198 >> 1;
            else
              v196 += v199 + 16;
            v198 = v200;
          }
          while ( v200 > 0 );
        }
        v201 = *(_QWORD *)(v196 - 16) + *(_QWORD *)(v196 - 8);
        v1361 = (__int64 *)(*(_QWORD *)v1351 + v194);
        v202 = v194 + 40 - v201;
        if ( v194 + 40 <= v201 )
          goto LABEL_372;
        v203 = v196 - 16;
        if ( v201 >= v194 )
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v201 + *(_QWORD *)&v1351[8],
            v201 + *(_QWORD *)v1351,
            v194 + 40 - v201);
          if ( BYTE8(v1357) != 1 )
          {
            *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
            v1292 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *(_QWORD *)v1289 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
                v1289 += 8;
              }
              while ( v1289 != (char *)v1292 );
              v1289 = (char *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
              goto LABEL_2167;
            v1293 = (char *)*((_QWORD *)v1289 - 1);
            if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_2166;
          }
          *(_QWORD *)(v196 - 8) += v202;
          goto LABEL_362;
        }
        if ( v194 + 40 <= *(_QWORD *)&v1351[16] )
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v194 + *(_QWORD *)&v1351[8], (__int64)v1361, 40i64);
          if ( BYTE8(v1357) )
          {
            *(_QWORD *)&v1355 = v194;
            *((_QWORD *)&v1355 + 1) = 40i64;
            v204 = 1;
            goto LABEL_357;
          }
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v205 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          if ( *((_QWORD *)&v1355 + 1) )
          {
            v206 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *v205 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v205)(*v205, 1i64);
                ++v205;
              }
              while ( v205 != (_QWORD *)v206 );
              v205 = (_QWORD *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v205 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v205 - *(v205 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v205 = (_QWORD *)*(v205 - 1);
            }
            sub_7FF61F55F4AC(v205);
          }
        }
        v204 = 0;
LABEL_357:
        LOBYTE(v1356) = v204;
        v207 = v1352;
        v208 = *(_OWORD **)(v1352 + 8);
        if ( v208 == *(_OWORD **)(v1352 + 16) )
        {
          v203 = sub_7FF61F3D42A0(v1352, v203, &v1355);
        }
        else if ( v208 == (_OWORD *)v203 )
        {
          *v208 = v1355;
          *(_QWORD *)(v207 + 8) += 16i64;
        }
        else
        {
          *v208 = *(v208 - 1);
          *(_QWORD *)(v207 + 8) += 16i64;
          sub_7FF61F871010(v203 + 16, v203, (char *)v208 - v203 - 16);
          *(_OWORD *)v203 = v1355;
        }
LABEL_362:
        v195 = (__int64 *)v1352;
        v197 = *(_QWORD *)(v1352 + 8);
        if ( v203 + 16 == v197 )
        {
          v197 = v203 + 16;
        }
        else
        {
          v209 = *(_QWORD *)v203 + *(_QWORD *)(v203 + 8);
          v210 = *(_QWORD *)(v203 + 16);
          if ( v209 >= v210 )
          {
            v1350 = *(char **)v203;
            v211 = -16i64;
            v212 = v203 + 32;
            v213 = v203 + 32;
            v214 = v209;
            while ( 1 )
            {
              v215 = v211;
              v216 = v213;
              v217 = v212;
              if ( v210 + *(_QWORD *)(v203 + 24) > v214 )
                v214 = v210 + *(_QWORD *)(v203 + 24);
              if ( v212 == v197 )
                break;
              v211 -= 16i64;
              v213 += 16i64;
              v212 += 16i64;
              if ( v214 < v210 )
              {
                if ( v209 < v210 )
                  goto LABEL_372;
                break;
              }
            }
            *(_QWORD *)(v203 + 8) = v214 - (_QWORD)v1350;
            v218 = v1352;
            v219 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v203 + 16, v217, v219 - v216);
            *(_QWORD *)(v218 + 8) = v219 + v215;
            v195 = (__int64 *)v1352;
            v197 = *(_QWORD *)(v1352 + 8);
          }
        }
LABEL_372:
        v220 = *((unsigned int *)v1361 + 9);
        v221 = *v195;
        v222 = (v197 - *v195) >> 4;
        if ( (__int64)v222 > 0 )
        {
          do
          {
            v223 = 16 * (v222 >> 1);
            v224 = v222 + ~(v222 >> 1);
            if ( *(_QWORD *)(v221 + v223) > v220 )
              v224 = v222 >> 1;
            else
              v221 += v223 + 16;
            v222 = v224;
          }
          while ( v224 > 0 );
        }
        v225 = *(_QWORD *)(v221 - 16) + *(_QWORD *)(v221 - 8);
        v1361 = (__int64 *)(*(_QWORD *)v1351 + v220);
        v226 = v220 + 2 - v225;
        if ( v220 + 2 <= v225 )
          goto LABEL_293;
        v227 = v221 - 16;
        if ( v225 >= v220 )
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v225 + *(_QWORD *)&v1351[8],
            v225 + *(_QWORD *)v1351,
            v220 + 2 - v225);
          if ( BYTE8(v1357) != 1 )
          {
            *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
            v1291 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *(_QWORD *)v1289 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
                v1289 += 8;
              }
              while ( v1289 != (char *)v1291 );
              v1289 = (char *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
              goto LABEL_2167;
            v1293 = (char *)*((_QWORD *)v1289 - 1);
            if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_2166;
          }
          *(_QWORD *)(v221 - 8) += v226;
          goto LABEL_401;
        }
        if ( v220 + 2 <= *(_QWORD *)&v1351[16] )
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v220 + *(_QWORD *)&v1351[8], (__int64)v1361, 2i64);
          if ( BYTE8(v1357) )
          {
            *(_QWORD *)&v1355 = v220;
            *((_QWORD *)&v1355 + 1) = 2i64;
            v228 = 1;
            goto LABEL_396;
          }
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v229 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          if ( *((_QWORD *)&v1355 + 1) )
          {
            v230 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *v229 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v229)(*v229, 1i64);
                ++v229;
              }
              while ( v229 != (_QWORD *)v230 );
              v229 = (_QWORD *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v229 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v229 - *(v229 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v229 = (_QWORD *)*(v229 - 1);
            }
            sub_7FF61F55F4AC(v229);
          }
        }
        v228 = 0;
LABEL_396:
        LOBYTE(v1356) = v228;
        v231 = v1352;
        v232 = *(_OWORD **)(v1352 + 8);
        if ( v232 == *(_OWORD **)(v1352 + 16) )
        {
          v227 = sub_7FF61F3D42A0(v1352, v227, &v1355);
        }
        else if ( v232 == (_OWORD *)v227 )
        {
          *v232 = v1355;
          *(_QWORD *)(v231 + 8) += 16i64;
        }
        else
        {
          *v232 = *(v232 - 1);
          *(_QWORD *)(v231 + 8) += 16i64;
          sub_7FF61F871010(v227 + 16, v227, (char *)v232 - v227 - 16);
          *(_OWORD *)v227 = v1355;
        }
LABEL_401:
        v233 = *(_QWORD *)(v1352 + 8);
        if ( v227 + 16 != v233 )
        {
          v234 = *(_QWORD *)v227 + *(_QWORD *)(v227 + 8);
          v235 = *(_QWORD *)(v227 + 16);
          if ( v234 >= v235 )
          {
            v236 = -16i64;
            v237 = v227 + 32;
            v238 = v227 + 32;
            v239 = *(_QWORD *)v227 + *(_QWORD *)(v227 + 8);
            do
            {
              v240 = v236;
              v241 = v238;
              v242 = v237;
              if ( v235 + *(_QWORD *)(v227 + 24) > v239 )
                v239 = v235 + *(_QWORD *)(v227 + 24);
              if ( v237 == v233 )
                goto LABEL_292;
              v236 -= 16i64;
              v238 += 16i64;
              v237 += 16i64;
            }
            while ( v239 >= v235 );
            if ( v234 >= v235 )
            {
LABEL_292:
              *(_QWORD *)(v227 + 8) = v239 - *(_QWORD *)v227;
              v165 = v1352;
              v166 = *(_QWORD *)(v1352 + 8);
              sub_7FF61F871010(v227 + 16, v242, v166 - v241);
              *(_QWORD *)(v165 + 8) = v166 + v240;
            }
          }
        }
LABEL_293:
        v167 = (unsigned int)v1362;
        v168 = *((unsigned __int16 *)v1361 + (unsigned int)v1362);
        LODWORD(v1362) = (_DWORD)v1362 + 1;
      }
      while ( HIDWORD(v1354) != v168 );
      v254 = *(unsigned int *)v1354;
      v255 = (__int64 *)v1352;
      v256 = *(_QWORD *)v1352;
      v257 = *(_QWORD *)(v1352 + 8);
      v258 = (v257 - *(_QWORD *)v1352) >> 4;
      if ( (__int64)v258 > 0 )
      {
        do
        {
          v259 = 16 * (v258 >> 1);
          v260 = v258 + ~(v258 >> 1);
          if ( *(_QWORD *)(v256 + v259) > v254 )
            v260 = v258 >> 1;
          else
            v256 += v259 + 16;
          v258 = v260;
        }
        while ( v260 > 0 );
      }
      v261 = *(_QWORD *)(v256 - 16) + *(_QWORD *)(v256 - 8);
      v1362 = (char *)(*(_QWORD *)v1351 + v254);
      v262 = v254 + 40 - v261;
      if ( v254 + 40 <= v261 )
        goto LABEL_527;
      v263 = v256 - 16;
      if ( v261 >= v254 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v261 + *(_QWORD *)&v1351[8],
          v261 + *(_QWORD *)v1351,
          v254 + 40 - v261);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1304 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1304 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v256 - 8) += v262;
        goto LABEL_517;
      }
      if ( v254 + 40 > *(_QWORD *)&v1351[16] )
      {
LABEL_511:
        v264 = 0;
        goto LABEL_512;
      }
      sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v254 + *(_QWORD *)&v1351[8], (__int64)v1362, 40i64);
      if ( !BYTE8(v1357) )
      {
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v267 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v268 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v267 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v267)(*v267, 1i64);
              ++v267;
            }
            while ( v267 != (_QWORD *)v268 );
            v267 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v267 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v267 - *(v267 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v267 = (_QWORD *)*(v267 - 1);
          }
          sub_7FF61F55F4AC(v267);
        }
        goto LABEL_511;
      }
      *(_QWORD *)&v1355 = v254;
      *((_QWORD *)&v1355 + 1) = 40i64;
      v264 = 1;
LABEL_512:
      LOBYTE(v1356) = v264;
      v308 = v1352;
      v309 = *(_OWORD **)(v1352 + 8);
      if ( v309 == *(_OWORD **)(v1352 + 16) )
      {
        v263 = sub_7FF61F3D42A0(v1352, v263, &v1355);
      }
      else if ( v309 == (_OWORD *)v263 )
      {
        *v309 = v1355;
        *(_QWORD *)(v308 + 8) += 16i64;
      }
      else
      {
        *v309 = *(v309 - 1);
        *(_QWORD *)(v308 + 8) += 16i64;
        sub_7FF61F871010(v263 + 16, v263, (char *)v309 - v263 - 16);
        *(_OWORD *)v263 = v1355;
      }
LABEL_517:
      v310 = v263 + 16;
      v255 = (__int64 *)v1352;
      v257 = *(_QWORD *)(v1352 + 8);
      if ( v263 + 16 == v257 )
      {
        v257 = v263 + 16;
      }
      else
      {
        v311 = *(_QWORD *)v263 + *(_QWORD *)(v263 + 8);
        v312 = *(_QWORD *)(v263 + 16);
        if ( v311 >= v312 )
        {
          v1350 = *(char **)v263;
          v313 = v312 + *(_QWORD *)(v263 + 24);
          v314 = -16i64;
          v1361 = (__int64 *)v263;
          v315 = v263 + 32;
          v316 = v263 + 32;
          v317 = v311;
          while ( 1 )
          {
            v318 = v314;
            v319 = v316;
            v320 = v315;
            if ( v313 > v317 )
              v317 = v313;
            if ( v315 == v257 )
              break;
            v314 -= 16i64;
            v316 += 16i64;
            v315 += 16i64;
            if ( v317 < v312 )
            {
              if ( v311 < v312 )
                goto LABEL_527;
              break;
            }
          }
          v1361[1] = v317 - (_QWORD)v1350;
          v321 = v1352;
          v322 = *(_QWORD *)(v1352 + 8);
          sub_7FF61F871010(v310, v320, v322 - v319);
          *(_QWORD *)(v321 + 8) = v322 + v318;
          v255 = (__int64 *)v1352;
          v257 = *(_QWORD *)(v1352 + 8);
        }
      }
LABEL_527:
      v323 = *((unsigned int *)v1362 + 8);
      v324 = *v255;
      v325 = (v257 - *v255) >> 4;
      if ( (__int64)v325 > 0 )
      {
        do
        {
          v326 = 16 * (v325 >> 1);
          v327 = v325 + ~(v325 >> 1);
          if ( *(_QWORD *)(v324 + v326) > v323 )
            v327 = v325 >> 1;
          else
            v324 += v326 + 16;
          v325 = v327;
        }
        while ( v327 > 0 );
      }
      v328 = *(_QWORD *)(v324 - 16) + *(_QWORD *)(v324 - 8);
      v1362 = (char *)(*(_QWORD *)v1351 + v323);
      v329 = v323 + 4 - v328;
      if ( v323 + 4 <= v328 )
        goto LABEL_565;
      v330 = v324 - 16;
      if ( v328 >= v323 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v328 + *(_QWORD *)&v1351[8],
          v328 + *(_QWORD *)v1351,
          v323 + 4 - v328);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1303 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1303 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v324 - 8) += v329;
        goto LABEL_556;
      }
      if ( v323 + 4 > *(_QWORD *)&v1351[16] )
      {
LABEL_550:
        v331 = 0;
        goto LABEL_551;
      }
      sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v323 + *(_QWORD *)&v1351[8], (__int64)v1362, 4i64);
      if ( !BYTE8(v1357) )
      {
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v332 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v333 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v332 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v332)(*v332, 1i64);
              ++v332;
            }
            while ( v332 != (_QWORD *)v333 );
            v332 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v332 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v332 - *(v332 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v332 = (_QWORD *)*(v332 - 1);
          }
          sub_7FF61F55F4AC(v332);
        }
        goto LABEL_550;
      }
      *(_QWORD *)&v1355 = v323;
      *((_QWORD *)&v1355 + 1) = 4i64;
      v331 = 1;
LABEL_551:
      LOBYTE(v1356) = v331;
      v334 = v1352;
      v335 = *(_OWORD **)(v1352 + 8);
      if ( v335 == *(_OWORD **)(v1352 + 16) )
      {
        v330 = sub_7FF61F3D42A0(v1352, v330, &v1355);
      }
      else if ( v335 == (_OWORD *)v330 )
      {
        *v335 = v1355;
        *(_QWORD *)(v334 + 8) += 16i64;
      }
      else
      {
        *v335 = *(v335 - 1);
        *(_QWORD *)(v334 + 8) += 16i64;
        sub_7FF61F871010(v330 + 16, v330, (char *)v335 - v330 - 16);
        *(_OWORD *)v330 = v1355;
      }
LABEL_556:
      v336 = *(_QWORD *)(v1352 + 8);
      if ( v330 + 16 != v336 )
      {
        v337 = *(_QWORD *)(v330 + 8);
        v1361 = *(__int64 **)v330;
        v338 = (char *)v1361 + v337;
        v339 = *(_QWORD *)(v330 + 16);
        if ( (unsigned __int64)v338 >= v339 )
        {
          v340 = -16i64;
          v341 = v330 + 32;
          v342 = v330 + 32;
          v343 = v338;
          while ( 1 )
          {
            v344 = v340;
            v345 = v342;
            v346 = v341;
            if ( v339 + *(_QWORD *)(v330 + 24) > (unsigned __int64)v343 )
              v343 = (char *)(v339 + *(_QWORD *)(v330 + 24));
            if ( v341 == v336 )
              break;
            v340 -= 16i64;
            v342 += 16i64;
            v341 += 16i64;
            if ( (unsigned __int64)v343 < v339 )
            {
              if ( (unsigned __int64)v338 < v339 )
                goto LABEL_565;
              break;
            }
          }
          *(_QWORD *)(v330 + 8) = v343 - (char *)v1361;
          v347 = v1352;
          v348 = *(_QWORD *)(v1352 + 8);
          sub_7FF61F871010(v330 + 16, v346, v348 - v345);
          *(_QWORD *)(v347 + 8) = v348 + v344;
        }
      }
LABEL_565:
      v307 = &v1362[4 * v167];
LABEL_566:
      v349 = *(unsigned int *)v307;
      if ( !*(_DWORD *)v307 )
        goto LABEL_126;
      v350 = (__int64 *)v1352;
      if ( !(_QWORD)v1352 )
        goto LABEL_126;
      v351 = *(_QWORD *)(v1352 + 8);
      v352 = (v351 - *(_QWORD *)v1352) >> 4;
      if ( (__int64)v352 <= 0 )
        goto LABEL_126;
      v353 = *(_QWORD *)v1352;
      do
      {
        v354 = v353;
        v355 = 16 * (v352 >> 1);
        v356 = v352 + ~(v352 >> 1);
        v22 = *(_QWORD *)(v354 + v355) <= v349;
        v353 = v354 + v355 + 16;
        if ( !v22 )
        {
          v353 = v354;
          v356 = v352 >> 1;
        }
        v352 = v356;
      }
      while ( v356 > 0 );
      if ( v353 == *(_QWORD *)v1352 )
        goto LABEL_126;
      v357 = v353 - 16;
      v358 = *(_QWORD *)(v353 - 16) + *(_QWORD *)(v353 - 8);
      if ( v358 <= v349 )
      {
        if ( v358 >= v349 )
        {
          if ( *(_QWORD *)&v1351[16] <= v349 )
            goto LABEL_126;
          v377 = v349 + 1 - v358;
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v358 + *(_QWORD *)&v1351[8], v358 + *(_QWORD *)v1351, v377);
          if ( BYTE8(v1357) )
          {
            *(_QWORD *)(v353 - 8) += v377;
            goto LABEL_644;
          }
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v378 = (char *)*((_QWORD *)&v1355 + 1);
          if ( !*((_QWORD *)&v1355 + 1) )
            goto LABEL_126;
          v380 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v378 )
                (***(void (__fastcall ****)(_QWORD, __int64))v378)(*(_QWORD *)v378, 1i64);
              v378 += 8;
            }
            while ( v378 != (char *)v380 );
            v378 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v378 >= 0x1000ui64 )
          {
            v381 = (char *)*((_QWORD *)v378 - 1);
            if ( (unsigned __int64)(v378 - 8 - v381) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_628;
          }
        }
        else
        {
          if ( *(_QWORD *)&v1351[16] <= v349 )
            goto LABEL_126;
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v349 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v349, 1i64);
          if ( BYTE8(v1357) )
          {
            *(_QWORD *)&v1348 = v349;
            *((_QWORD *)&v1348 + 1) = 1i64;
            v1349 = 1;
            v369 = v1352;
            v370 = *(_OWORD **)(v1352 + 8);
            if ( v370 == *(_OWORD **)(v1352 + 16) )
            {
              v357 = sub_7FF61F3D42A0(v1352, v353 - 16, &v1348);
            }
            else if ( v370 == (_OWORD *)v357 )
            {
              *v370 = v1348;
              *(_QWORD *)(v369 + 8) += 16i64;
            }
            else
            {
              *v370 = *(v370 - 1);
              *(_QWORD *)(v369 + 8) += 16i64;
              sub_7FF61F871010(v353, v353 - 16, (char *)v370 - v353);
              *(_OWORD *)v357 = v1348;
            }
LABEL_644:
            v350 = (__int64 *)v1352;
            v351 = *(_QWORD *)(v1352 + 8);
            if ( v357 + 16 == v351 )
            {
              v351 = v357 + 16;
            }
            else
            {
              v386 = *(_QWORD *)v357 + *(_QWORD *)(v357 + 8);
              v387 = *(_QWORD *)(v357 + 16);
              if ( v386 >= v387 )
              {
                v1362 = *(char **)v357;
                v388 = -16i64;
                v389 = v357 + 32;
                v390 = v357 + 32;
                v391 = v386;
                while ( 1 )
                {
                  v392 = v388;
                  v393 = v390;
                  v394 = v389;
                  if ( v387 + *(_QWORD *)(v357 + 24) > v391 )
                    v391 = v387 + *(_QWORD *)(v357 + 24);
                  if ( v389 == v351 )
                    break;
                  v388 -= 16i64;
                  v390 += 16i64;
                  v389 += 16i64;
                  if ( v391 < v387 )
                  {
                    if ( v386 < v387 )
                      goto LABEL_575;
                    break;
                  }
                }
                *(_QWORD *)(v357 + 8) = v391 - (_QWORD)v1362;
                v395 = v1352;
                v396 = *(_QWORD *)(v1352 + 8);
                sub_7FF61F871010(v357 + 16, v394, v396 - v393);
                *(_QWORD *)(v395 + 8) = v396 + v392;
                v350 = (__int64 *)v1352;
                v351 = *(_QWORD *)(v1352 + 8);
              }
            }
            break;
          }
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v378 = (char *)*((_QWORD *)&v1355 + 1);
          if ( !*((_QWORD *)&v1355 + 1) )
            goto LABEL_126;
          v379 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v378 )
                (***(void (__fastcall ****)(_QWORD, __int64))v378)(*(_QWORD *)v378, 1i64);
              v378 += 8;
            }
            while ( v378 != (char *)v379 );
            v378 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v378 >= 0x1000ui64 )
          {
            v381 = (char *)*((_QWORD *)v378 - 1);
            if ( (unsigned __int64)(v378 - 8 - v381) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
LABEL_628:
            v378 = v381;
          }
        }
        sub_7FF61F55F4AC(v378);
        ++HIDWORD(v1354);
        continue;
      }
      break;
    }
LABEL_575:
    v359 = *(unsigned int *)v1354;
    v360 = *v350;
    v361 = (v351 - *v350) >> 4;
    if ( BYTE8(v1354) == 1 )
    {
      if ( (__int64)v361 > 0 )
      {
        do
        {
          v362 = 16 * (v361 >> 1);
          v363 = v361 + ~(v361 >> 1);
          v22 = *(_QWORD *)(v360 + v362) <= v359;
          v364 = v360 + v362 + 16;
          if ( v22 )
            v360 = v364;
          else
            v363 = v361 >> 1;
          v361 = v363;
        }
        while ( v363 > 0 );
      }
      v365 = *(_QWORD *)(v360 - 16) + *(_QWORD *)(v360 - 8);
      v366 = v359 + 40 - v365;
      if ( v359 + 40 <= v365 )
        goto LABEL_693;
      v367 = v360 - 16;
      if ( v365 >= v359 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v365 + *(_QWORD *)&v1351[8],
          v365 + *(_QWORD *)v1351,
          v359 + 40 - v365);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1309 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1309 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v360 - 8) += v366;
        goto LABEL_665;
      }
      if ( v359 + 40 <= *(_QWORD *)&v1351[16] )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v359 + *(_QWORD *)&v1351[8], v359 + *(_QWORD *)v1351, 40i64);
        if ( BYTE8(v1357) )
        {
          *(_QWORD *)&v1355 = v359;
          *((_QWORD *)&v1355 + 1) = 40i64;
          v368 = 1;
LABEL_660:
          LOBYTE(v1356) = v368;
          v397 = v1352;
          v398 = *(_OWORD **)(v1352 + 8);
          if ( v398 == *(_OWORD **)(v1352 + 16) )
          {
            v367 = sub_7FF61F3D42A0(v1352, v360 - 16, &v1355);
          }
          else if ( v398 == (_OWORD *)v367 )
          {
            *v398 = v1355;
            *(_QWORD *)(v397 + 8) += 16i64;
          }
          else
          {
            *v398 = *(v398 - 1);
            *(_QWORD *)(v397 + 8) += 16i64;
            sub_7FF61F871010(v360, v360 - 16, (char *)v398 - v360);
            *(_OWORD *)v367 = v1355;
          }
LABEL_665:
          v399 = v367 + 16;
          v400 = *(_QWORD *)(v1352 + 8);
          if ( v367 + 16 != v400 )
          {
            v401 = *(_QWORD *)v367;
            v402 = *(_QWORD *)v367 + *(_QWORD *)(v367 + 8);
            v403 = *(_QWORD *)(v367 + 16);
            if ( v402 >= v403 )
            {
              v404 = -16i64;
              v405 = v367 + 32;
              v406 = v367 + 32;
              v407 = *(_QWORD *)v367 + *(_QWORD *)(v367 + 8);
              while ( 1 )
              {
                v408 = v404;
                v409 = v406;
                v410 = v405;
                if ( v403 + *(_QWORD *)(v367 + 24) > v407 )
                  v407 = v403 + *(_QWORD *)(v367 + 24);
                if ( v405 == v400 )
                  goto LABEL_692;
                v404 -= 16i64;
                v406 += 16i64;
                v405 += 16i64;
                if ( v407 < v403 )
                  goto LABEL_691;
              }
            }
          }
          goto LABEL_693;
        }
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v382 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v383 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v382 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v382)(*v382, 1i64);
              ++v382;
            }
            while ( v382 != (_QWORD *)v383 );
            v382 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v382 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v382 - *(v382 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v382 = (_QWORD *)*(v382 - 1);
          }
          sub_7FF61F55F4AC(v382);
        }
      }
      v368 = 0;
      goto LABEL_660;
    }
    if ( (__int64)v361 > 0 )
    {
      do
      {
        v371 = 16 * (v361 >> 1);
        v372 = v361 + ~(v361 >> 1);
        v22 = *(_QWORD *)(v360 + v371) <= v359;
        v373 = v360 + v371 + 16;
        if ( v22 )
          v360 = v373;
        else
          v372 = v361 >> 1;
        v361 = v372;
      }
      while ( v372 > 0 );
    }
    v374 = *(_QWORD *)(v360 - 16) + *(_QWORD *)(v360 - 8);
    v375 = v359 + 40 - v374;
    if ( v359 + 40 <= v374 )
      goto LABEL_693;
    v367 = v360 - 16;
    if ( v374 >= v359 )
    {
      sub_7FF61F2A9340(
        (__int64)&v1353,
        (__int64)&v1355,
        v374 + *(_QWORD *)&v1351[8],
        v374 + *(_QWORD *)v1351,
        v359 + 40 - v374);
      if ( BYTE8(v1357) != 1 )
      {
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v1289 = (char *)*((_QWORD *)&v1355 + 1);
        v1310 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *(_QWORD *)v1289 )
              (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
            v1289 += 8;
          }
          while ( v1289 != (char *)v1310 );
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
          goto LABEL_2167;
        v1293 = (char *)*((_QWORD *)v1289 - 1);
        if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        goto LABEL_2166;
      }
      *(_QWORD *)(v360 - 8) += v375;
      goto LABEL_684;
    }
    if ( v359 + 40 > *(_QWORD *)&v1351[16] )
    {
LABEL_678:
      v376 = 0;
      goto LABEL_679;
    }
    sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v359 + *(_QWORD *)&v1351[8], v359 + *(_QWORD *)v1351, 40i64);
    if ( !BYTE8(v1357) )
    {
      *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
      v384 = (_QWORD *)*((_QWORD *)&v1355 + 1);
      if ( *((_QWORD *)&v1355 + 1) )
      {
        v385 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *v384 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v384)(*v384, 1i64);
            ++v384;
          }
          while ( v384 != (_QWORD *)v385 );
          v384 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v384 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v384 - *(v384 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v384 = (_QWORD *)*(v384 - 1);
        }
        sub_7FF61F55F4AC(v384);
      }
      goto LABEL_678;
    }
    *(_QWORD *)&v1355 = v359;
    *((_QWORD *)&v1355 + 1) = 40i64;
    v376 = 1;
LABEL_679:
    LOBYTE(v1356) = v376;
    v411 = v1352;
    v412 = *(_OWORD **)(v1352 + 8);
    if ( v412 == *(_OWORD **)(v1352 + 16) )
    {
      v367 = sub_7FF61F3D42A0(v1352, v360 - 16, &v1355);
    }
    else if ( v412 == (_OWORD *)v367 )
    {
      *v412 = v1355;
      *(_QWORD *)(v411 + 8) += 16i64;
    }
    else
    {
      *v412 = *(v412 - 1);
      *(_QWORD *)(v411 + 8) += 16i64;
      sub_7FF61F871010(v360, v360 - 16, (char *)v412 - v360);
      *(_OWORD *)v367 = v1355;
    }
LABEL_684:
    v399 = v367 + 16;
    v413 = *(_QWORD *)(v1352 + 8);
    if ( v367 + 16 != v413 )
    {
      v401 = *(_QWORD *)v367;
      v402 = *(_QWORD *)v367 + *(_QWORD *)(v367 + 8);
      v403 = *(_QWORD *)(v367 + 16);
      if ( v402 >= v403 )
      {
        v414 = -16i64;
        v415 = v367 + 32;
        v416 = v367 + 32;
        v407 = *(_QWORD *)v367 + *(_QWORD *)(v367 + 8);
        while ( 1 )
        {
          v408 = v414;
          v409 = v416;
          v410 = v415;
          if ( v403 + *(_QWORD *)(v367 + 24) > v407 )
            v407 = v403 + *(_QWORD *)(v367 + 24);
          if ( v415 == v413 )
            break;
          v414 -= 16i64;
          v416 += 16i64;
          v415 += 16i64;
          if ( v407 < v403 )
          {
LABEL_691:
            if ( v402 < v403 )
              goto LABEL_693;
            break;
          }
        }
LABEL_692:
        *(_QWORD *)(v367 + 8) = v407 - v401;
        v417 = v1352;
        v418 = *(_QWORD *)(v1352 + 8);
        sub_7FF61F871010(v399, v410, v418 - v409);
        *(_QWORD *)(v417 + 8) = v418 + v408;
      }
    }
LABEL_693:
    if ( BYTE8(v1354) != 1 )
    {
      v496 = *(unsigned int *)v1354;
      v497 = (__int64 *)v1352;
      v498 = *(_QWORD *)v1352;
      v499 = *(_QWORD *)(v1352 + 8);
      v500 = (v499 - *(_QWORD *)v1352) >> 4;
      if ( (__int64)v500 > 0 )
      {
        do
        {
          v501 = 16 * (v500 >> 1);
          v502 = v500 + ~(v500 >> 1);
          if ( *(_QWORD *)(v498 + v501) > v496 )
            v502 = v500 >> 1;
          else
            v498 += v501 + 16;
          v500 = v502;
        }
        while ( v502 > 0 );
      }
      v503 = *(_QWORD *)(v498 - 16) + *(_QWORD *)(v498 - 8);
      v1362 = (char *)(*(_QWORD *)v1351 + v496);
      v504 = v496 + 40 - v503;
      if ( v496 + 40 <= v503 )
        goto LABEL_870;
      v505 = v498 - 16;
      if ( v503 >= v496 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v503 + *(_QWORD *)&v1351[8],
          v503 + *(_QWORD *)v1351,
          v496 + 40 - v503);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1313 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1313 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v498 - 8) += v504;
        goto LABEL_860;
      }
      if ( v496 + 40 <= *(_QWORD *)&v1351[16] )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v496 + *(_QWORD *)&v1351[8], (__int64)v1362, 40i64);
        if ( BYTE8(v1357) )
        {
          *(_QWORD *)&v1355 = v496;
          *((_QWORD *)&v1355 + 1) = 40i64;
          v506 = 1;
          goto LABEL_855;
        }
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v518 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v519 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v518 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v518)(*v518, 1i64);
              ++v518;
            }
            while ( v518 != (_QWORD *)v519 );
            v518 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v518 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v518 - *(v518 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v518 = (_QWORD *)*(v518 - 1);
          }
          sub_7FF61F55F4AC(v518);
        }
      }
      v506 = 0;
LABEL_855:
      LOBYTE(v1356) = v506;
      v522 = v1352;
      v523 = *(_OWORD **)(v1352 + 8);
      if ( v523 == *(_OWORD **)(v1352 + 16) )
      {
        v505 = sub_7FF61F3D42A0(v1352, v498 - 16, &v1355);
      }
      else if ( v523 == (_OWORD *)v505 )
      {
        *v523 = v1355;
        *(_QWORD *)(v522 + 8) += 16i64;
      }
      else
      {
        *v523 = *(v523 - 1);
        *(_QWORD *)(v522 + 8) += 16i64;
        sub_7FF61F871010(v498, v498 - 16, (char *)v523 - v498);
        *(_OWORD *)v505 = v1355;
      }
LABEL_860:
      v497 = (__int64 *)v1352;
      v499 = *(_QWORD *)(v1352 + 8);
      if ( v505 + 16 == v499 )
      {
        v499 = v505 + 16;
      }
      else
      {
        v524 = *(_QWORD *)v505 + *(_QWORD *)(v505 + 8);
        v525 = *(_QWORD *)(v505 + 16);
        if ( v524 >= v525 )
        {
          v1361 = *(__int64 **)v505;
          v526 = -16i64;
          v527 = v505 + 32;
          v528 = v505 + 32;
          v529 = v524;
          do
          {
            v530 = v526;
            v531 = v528;
            v532 = v527;
            if ( v525 + *(_QWORD *)(v505 + 24) > v529 )
              v529 = v525 + *(_QWORD *)(v505 + 24);
            if ( v527 == v499 )
              goto LABEL_868;
            v526 -= 16i64;
            v528 += 16i64;
            v527 += 16i64;
          }
          while ( v529 >= v525 );
          if ( v524 >= v525 )
          {
LABEL_868:
            *(_QWORD *)(v505 + 8) = v529 - (_QWORD)v1361;
            v533 = v1352;
            v534 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v505 + 16, v532, v534 - v531);
            *(_QWORD *)(v533 + 8) = v534 + v530;
            v497 = (__int64 *)v1352;
            v499 = *(_QWORD *)(v1352 + 8);
          }
        }
      }
LABEL_870:
      v535 = *((unsigned int *)v1362 + 8);
      v536 = *v497;
      v537 = (v499 - *v497) >> 4;
      if ( (__int64)v537 > 0 )
      {
        do
        {
          v538 = 16 * (v537 >> 1);
          v539 = v537 + ~(v537 >> 1);
          if ( *(_QWORD *)(v536 + v538) > v535 )
            v539 = v537 >> 1;
          else
            v536 += v538 + 16;
          v537 = v539;
        }
        while ( v539 > 0 );
      }
      v540 = *(_QWORD *)(v536 - 16) + *(_QWORD *)(v536 - 8);
      v1362 = (char *)(*(_QWORD *)v1351 + v535);
      v541 = v535 + 4 - v540;
      if ( v535 + 4 <= v540 )
        goto LABEL_908;
      v542 = v536 - 16;
      if ( v540 >= v535 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v540 + *(_QWORD *)&v1351[8],
          v540 + *(_QWORD *)v1351,
          v535 + 4 - v540);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1311 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1311 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v536 - 8) += v541;
        goto LABEL_899;
      }
      if ( v535 + 4 <= *(_QWORD *)&v1351[16] )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v535 + *(_QWORD *)&v1351[8], (__int64)v1362, 4i64);
        if ( BYTE8(v1357) )
        {
          *(_QWORD *)&v1355 = v535;
          *((_QWORD *)&v1355 + 1) = 4i64;
          v543 = 1;
          goto LABEL_894;
        }
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v544 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v545 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v544 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v544)(*v544, 1i64);
              ++v544;
            }
            while ( v544 != (_QWORD *)v545 );
            v544 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v544 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v544 - *(v544 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v544 = (_QWORD *)*(v544 - 1);
          }
          sub_7FF61F55F4AC(v544);
        }
      }
      v543 = 0;
LABEL_894:
      LOBYTE(v1356) = v543;
      v546 = v1352;
      v547 = *(_OWORD **)(v1352 + 8);
      if ( v547 == *(_OWORD **)(v1352 + 16) )
      {
        v542 = sub_7FF61F3D42A0(v1352, v536 - 16, &v1355);
      }
      else if ( v547 == (_OWORD *)v542 )
      {
        *v547 = v1355;
        *(_QWORD *)(v546 + 8) += 16i64;
      }
      else
      {
        *v547 = *(v547 - 1);
        *(_QWORD *)(v546 + 8) += 16i64;
        sub_7FF61F871010(v536, v536 - 16, (char *)v547 - v536);
        *(_OWORD *)v542 = v1355;
      }
LABEL_899:
      v548 = *(_QWORD *)(v1352 + 8);
      if ( v542 + 16 != v548 )
      {
        v549 = *(_QWORD *)v542 + *(_QWORD *)(v542 + 8);
        v550 = *(_QWORD *)(v542 + 16);
        if ( v549 >= v550 )
        {
          v551 = -16i64;
          v552 = v542 + 32;
          v553 = v542 + 32;
          v554 = *(_QWORD *)v542 + *(_QWORD *)(v542 + 8);
          do
          {
            v555 = v551;
            v556 = v553;
            v557 = v552;
            if ( v550 + *(_QWORD *)(v542 + 24) > v554 )
              v554 = v550 + *(_QWORD *)(v542 + 24);
            if ( v552 == v548 )
              goto LABEL_907;
            v551 -= 16i64;
            v553 += 16i64;
            v552 += 16i64;
          }
          while ( v554 >= v550 );
          if ( v549 >= v550 )
          {
LABEL_907:
            *(_QWORD *)(v542 + 8) = v554 - *(_QWORD *)v542;
            v558 = v1352;
            v559 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v542 + 16, v557, v559 - v556);
            *(_QWORD *)(v558 + 8) = v559 + v555;
          }
        }
      }
LABEL_908:
      v560 = &v1362[4 * HIDWORD(v1354)];
      goto LABEL_969;
    }
    v419 = 0;
    while ( 2 )
    {
      LODWORD(v1361) = v419;
      v423 = *(unsigned int *)v1354;
      v424 = (__int64 *)v1352;
      v425 = *(_QWORD *)v1352;
      v426 = *(_QWORD *)(v1352 + 8);
      v427 = (v426 - *(_QWORD *)v1352) >> 4;
      if ( (__int64)v427 > 0 )
      {
        do
        {
          v428 = 16 * (v427 >> 1);
          v429 = v427 + ~(v427 >> 1);
          if ( *(_QWORD *)(v425 + v428) > v423 )
            v429 = v427 >> 1;
          else
            v425 += v428 + 16;
          v427 = v429;
        }
        while ( v429 > 0 );
      }
      v430 = *(_QWORD *)(v425 - 16) + *(_QWORD *)(v425 - 8);
      v431 = v423 + 40 - v430;
      if ( v423 + 40 <= v430 )
        goto LABEL_736;
      v432 = v425 - 16;
      if ( v430 >= v423 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v430 + *(_QWORD *)&v1351[8],
          v430 + *(_QWORD *)v1351,
          v423 + 40 - v430);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1296 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1296 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v425 - 8) += v431;
        goto LABEL_726;
      }
      if ( v423 + 40 > *(_QWORD *)&v1351[16] )
      {
LABEL_720:
        v433 = 0;
        goto LABEL_721;
      }
      sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v423 + *(_QWORD *)&v1351[8], v423 + *(_QWORD *)v1351, 40i64);
      if ( !BYTE8(v1357) )
      {
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v434 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v435 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v434 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v434)(*v434, 1i64);
              ++v434;
            }
            while ( v434 != (_QWORD *)v435 );
            v434 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v434 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v434 - *(v434 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v434 = (_QWORD *)*(v434 - 1);
          }
          sub_7FF61F55F4AC(v434);
        }
        goto LABEL_720;
      }
      *(_QWORD *)&v1355 = v423;
      *((_QWORD *)&v1355 + 1) = 40i64;
      v433 = 1;
LABEL_721:
      LOBYTE(v1356) = v433;
      v436 = v1352;
      v437 = *(_OWORD **)(v1352 + 8);
      if ( v437 == *(_OWORD **)(v1352 + 16) )
      {
        v432 = sub_7FF61F3D42A0(v1352, v432, &v1355);
      }
      else if ( v437 == (_OWORD *)v432 )
      {
        *v437 = v1355;
        *(_QWORD *)(v436 + 8) += 16i64;
      }
      else
      {
        *v437 = *(v437 - 1);
        *(_QWORD *)(v436 + 8) += 16i64;
        sub_7FF61F871010(v432 + 16, v432, (char *)v437 - v432 - 16);
        *(_OWORD *)v432 = v1355;
      }
LABEL_726:
      v424 = (__int64 *)v1352;
      v426 = *(_QWORD *)(v1352 + 8);
      if ( v432 + 16 == v426 )
      {
        v426 = v432 + 16;
      }
      else
      {
        v438 = *(_QWORD *)v432 + *(_QWORD *)(v432 + 8);
        v439 = *(_QWORD *)(v432 + 16);
        if ( v438 >= v439 )
        {
          v1362 = *(char **)v432;
          v440 = -16i64;
          v441 = v432 + 32;
          v442 = v432 + 32;
          v443 = v438;
          while ( 1 )
          {
            v444 = v440;
            v445 = v442;
            v446 = v441;
            if ( v439 + *(_QWORD *)(v432 + 24) > v443 )
              v443 = v439 + *(_QWORD *)(v432 + 24);
            if ( v441 == v426 )
              break;
            v440 -= 16i64;
            v442 += 16i64;
            v441 += 16i64;
            if ( v443 < v439 )
            {
              if ( v438 < v439 )
                goto LABEL_736;
              break;
            }
          }
          *(_QWORD *)(v432 + 8) = v443 - (_QWORD)v1362;
          v447 = v1352;
          v448 = *(_QWORD *)(v1352 + 8);
          sub_7FF61F871010(v432 + 16, v446, v448 - v445);
          *(_QWORD *)(v447 + 8) = v448 + v444;
          v424 = (__int64 *)v1352;
          v426 = *(_QWORD *)(v1352 + 8);
        }
      }
LABEL_736:
      v449 = *(unsigned int *)v1354;
      v450 = *v424;
      v451 = (v426 - *v424) >> 4;
      if ( (__int64)v451 > 0 )
      {
        do
        {
          v452 = 16 * (v451 >> 1);
          v453 = v451 + ~(v451 >> 1);
          if ( *(_QWORD *)(v450 + v452) > v449 )
            v453 = v451 >> 1;
          else
            v450 += v452 + 16;
          v451 = v453;
        }
        while ( v453 > 0 );
      }
      v454 = *(_QWORD *)(v450 - 16) + *(_QWORD *)(v450 - 8);
      v1362 = (char *)(*(_QWORD *)v1351 + v449);
      v455 = v449 + 40 - v454;
      if ( v449 + 40 <= v454 )
        goto LABEL_775;
      v456 = v450 - 16;
      if ( v454 >= v449 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v454 + *(_QWORD *)&v1351[8],
          v454 + *(_QWORD *)v1351,
          v449 + 40 - v454);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1297 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1297 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v450 - 8) += v455;
        goto LABEL_765;
      }
      if ( v449 + 40 <= *(_QWORD *)&v1351[16] )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v449 + *(_QWORD *)&v1351[8], (__int64)v1362, 40i64);
        if ( BYTE8(v1357) )
        {
          *(_QWORD *)&v1355 = v449;
          *((_QWORD *)&v1355 + 1) = 40i64;
          v457 = 1;
          goto LABEL_760;
        }
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v458 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v459 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v458 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v458)(*v458, 1i64);
              ++v458;
            }
            while ( v458 != (_QWORD *)v459 );
            v458 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v458 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v458 - *(v458 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v458 = (_QWORD *)*(v458 - 1);
          }
          sub_7FF61F55F4AC(v458);
        }
      }
      v457 = 0;
LABEL_760:
      LOBYTE(v1356) = v457;
      v460 = v1352;
      v461 = *(_OWORD **)(v1352 + 8);
      if ( v461 == *(_OWORD **)(v1352 + 16) )
      {
        v456 = sub_7FF61F3D42A0(v1352, v456, &v1355);
      }
      else if ( v461 == (_OWORD *)v456 )
      {
        *v461 = v1355;
        *(_QWORD *)(v460 + 8) += 16i64;
      }
      else
      {
        *v461 = *(v461 - 1);
        *(_QWORD *)(v460 + 8) += 16i64;
        sub_7FF61F871010(v456 + 16, v456, (char *)v461 - v456 - 16);
        *(_OWORD *)v456 = v1355;
      }
LABEL_765:
      v424 = (__int64 *)v1352;
      v426 = *(_QWORD *)(v1352 + 8);
      if ( v456 + 16 == v426 )
      {
        v426 = v456 + 16;
      }
      else
      {
        v462 = *(_QWORD *)v456 + *(_QWORD *)(v456 + 8);
        v463 = *(_QWORD *)(v456 + 16);
        if ( v462 >= v463 )
        {
          v1350 = *(char **)v456;
          v464 = -16i64;
          v465 = v456 + 32;
          v466 = v456 + 32;
          v467 = v462;
          while ( 1 )
          {
            v468 = v464;
            v469 = v466;
            v470 = v465;
            if ( v463 + *(_QWORD *)(v456 + 24) > v467 )
              v467 = v463 + *(_QWORD *)(v456 + 24);
            if ( v465 == v426 )
              break;
            v464 -= 16i64;
            v466 += 16i64;
            v465 += 16i64;
            if ( v467 < v463 )
            {
              if ( v462 < v463 )
                goto LABEL_775;
              break;
            }
          }
          *(_QWORD *)(v456 + 8) = v467 - (_QWORD)v1350;
          v471 = v1352;
          v472 = *(_QWORD *)(v1352 + 8);
          sub_7FF61F871010(v456 + 16, v470, v472 - v469);
          *(_QWORD *)(v471 + 8) = v472 + v468;
          v424 = (__int64 *)v1352;
          v426 = *(_QWORD *)(v1352 + 8);
        }
      }
LABEL_775:
      v473 = *((unsigned int *)v1362 + 9);
      v474 = *v424;
      v475 = (v426 - *v424) >> 4;
      if ( (__int64)v475 > 0 )
      {
        do
        {
          v476 = 16 * (v475 >> 1);
          v477 = v475 + ~(v475 >> 1);
          if ( *(_QWORD *)(v474 + v476) > v473 )
            v477 = v475 >> 1;
          else
            v474 += v476 + 16;
          v475 = v477;
        }
        while ( v477 > 0 );
      }
      v478 = *(_QWORD *)(v474 - 16) + *(_QWORD *)(v474 - 8);
      v1362 = (char *)(*(_QWORD *)v1351 + v473);
      v479 = v473 + 2 - v478;
      if ( v473 + 2 <= v478 )
        goto LABEL_696;
      v480 = v474 - 16;
      if ( v478 >= v473 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v478 + *(_QWORD *)&v1351[8],
          v478 + *(_QWORD *)v1351,
          v473 + 2 - v478);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1298 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1298 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v474 - 8) += v479;
        goto LABEL_804;
      }
      if ( v473 + 2 <= *(_QWORD *)&v1351[16] )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v473 + *(_QWORD *)&v1351[8], (__int64)v1362, 2i64);
        if ( BYTE8(v1357) )
        {
          *(_QWORD *)&v1355 = v473;
          *((_QWORD *)&v1355 + 1) = 2i64;
          v481 = 1;
          goto LABEL_799;
        }
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v482 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v483 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v482 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v482)(*v482, 1i64);
              ++v482;
            }
            while ( v482 != (_QWORD *)v483 );
            v482 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v482 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v482 - *(v482 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v482 = (_QWORD *)*(v482 - 1);
          }
          sub_7FF61F55F4AC(v482);
        }
      }
      v481 = 0;
LABEL_799:
      LOBYTE(v1356) = v481;
      v484 = v1352;
      v485 = *(_OWORD **)(v1352 + 8);
      if ( v485 == *(_OWORD **)(v1352 + 16) )
      {
        v480 = sub_7FF61F3D42A0(v1352, v480, &v1355);
      }
      else if ( v485 == (_OWORD *)v480 )
      {
        *v485 = v1355;
        *(_QWORD *)(v484 + 8) += 16i64;
      }
      else
      {
        *v485 = *(v485 - 1);
        *(_QWORD *)(v484 + 8) += 16i64;
        sub_7FF61F871010(v480 + 16, v480, (char *)v485 - v480 - 16);
        *(_OWORD *)v480 = v1355;
      }
LABEL_804:
      v486 = *(_QWORD *)(v1352 + 8);
      if ( v480 + 16 != v486 )
      {
        v487 = *(_QWORD *)v480 + *(_QWORD *)(v480 + 8);
        v488 = *(_QWORD *)(v480 + 16);
        if ( v487 >= v488 )
        {
          v489 = -16i64;
          v490 = v480 + 32;
          v491 = v480 + 32;
          v492 = *(_QWORD *)v480 + *(_QWORD *)(v480 + 8);
          do
          {
            v493 = v489;
            v494 = v491;
            v495 = v490;
            if ( v488 + *(_QWORD *)(v480 + 24) > v492 )
              v492 = v488 + *(_QWORD *)(v480 + 24);
            if ( v490 == v486 )
              goto LABEL_695;
            v489 -= 16i64;
            v491 += 16i64;
            v490 += 16i64;
          }
          while ( v492 >= v488 );
          if ( v487 >= v488 )
          {
LABEL_695:
            *(_QWORD *)(v480 + 8) = v492 - *(_QWORD *)v480;
            v420 = v1352;
            v421 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v480 + 16, v495, v421 - v494);
            *(_QWORD *)(v420 + 8) = v421 + v493;
          }
        }
      }
LABEL_696:
      v422 = (unsigned int)v1361;
      v419 = (_DWORD)v1361 + 1;
      if ( HIDWORD(v1354) != *(unsigned __int16 *)&v1362[2 * (unsigned int)v1361] )
        continue;
      break;
    }
    v507 = *(unsigned int *)v1354;
    v508 = (__int64 *)v1352;
    v509 = *(_QWORD *)v1352;
    v510 = *(_QWORD *)(v1352 + 8);
    v511 = (v510 - *(_QWORD *)v1352) >> 4;
    if ( (__int64)v511 > 0 )
    {
      do
      {
        v512 = 16 * (v511 >> 1);
        v513 = v511 + ~(v511 >> 1);
        if ( *(_QWORD *)(v509 + v512) > v507 )
          v513 = v511 >> 1;
        else
          v509 += v512 + 16;
        v511 = v513;
      }
      while ( v513 > 0 );
    }
    v514 = *(_QWORD *)(v509 - 16) + *(_QWORD *)(v509 - 8);
    v1362 = (char *)(*(_QWORD *)v1351 + v507);
    v515 = v507 + 40 - v514;
    if ( v507 + 40 <= v514 )
      goto LABEL_930;
    v516 = v509 - 16;
    if ( v514 >= v507 )
    {
      sub_7FF61F2A9340(
        (__int64)&v1353,
        (__int64)&v1355,
        v514 + *(_QWORD *)&v1351[8],
        v514 + *(_QWORD *)v1351,
        v507 + 40 - v514);
      if ( BYTE8(v1357) != 1 )
      {
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v1289 = (char *)*((_QWORD *)&v1355 + 1);
        v1314 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *(_QWORD *)v1289 )
              (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
            v1289 += 8;
          }
          while ( v1289 != (char *)v1314 );
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
          goto LABEL_2167;
        v1293 = (char *)*((_QWORD *)v1289 - 1);
        if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        goto LABEL_2166;
      }
      *(_QWORD *)(v509 - 8) += v515;
      goto LABEL_920;
    }
    if ( v507 + 40 > *(_QWORD *)&v1351[16] )
    {
LABEL_914:
      v517 = 0;
      goto LABEL_915;
    }
    sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v507 + *(_QWORD *)&v1351[8], (__int64)v1362, 40i64);
    if ( !BYTE8(v1357) )
    {
      *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
      v520 = (_QWORD *)*((_QWORD *)&v1355 + 1);
      if ( *((_QWORD *)&v1355 + 1) )
      {
        v521 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *v520 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v520)(*v520, 1i64);
            ++v520;
          }
          while ( v520 != (_QWORD *)v521 );
          v520 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v520 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v520 - *(v520 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v520 = (_QWORD *)*(v520 - 1);
        }
        sub_7FF61F55F4AC(v520);
      }
      goto LABEL_914;
    }
    *(_QWORD *)&v1355 = v507;
    *((_QWORD *)&v1355 + 1) = 40i64;
    v517 = 1;
LABEL_915:
    LOBYTE(v1356) = v517;
    v561 = v1352;
    v562 = *(_OWORD **)(v1352 + 8);
    if ( v562 == *(_OWORD **)(v1352 + 16) )
    {
      v516 = sub_7FF61F3D42A0(v1352, v516, &v1355);
    }
    else if ( v562 == (_OWORD *)v516 )
    {
      *v562 = v1355;
      *(_QWORD *)(v561 + 8) += 16i64;
    }
    else
    {
      *v562 = *(v562 - 1);
      *(_QWORD *)(v561 + 8) += 16i64;
      sub_7FF61F871010(v516 + 16, v516, (char *)v562 - v516 - 16);
      *(_OWORD *)v516 = v1355;
    }
LABEL_920:
    v563 = v516 + 16;
    v508 = (__int64 *)v1352;
    v510 = *(_QWORD *)(v1352 + 8);
    if ( v516 + 16 == v510 )
    {
      v510 = v516 + 16;
    }
    else
    {
      v564 = *(_QWORD *)v516 + *(_QWORD *)(v516 + 8);
      v565 = *(_QWORD *)(v516 + 16);
      if ( v564 >= v565 )
      {
        v1350 = *(char **)v516;
        v566 = v565 + *(_QWORD *)(v516 + 24);
        v567 = -16i64;
        v1361 = (__int64 *)v516;
        v568 = v516 + 32;
        v569 = v516 + 32;
        v570 = v564;
        while ( 1 )
        {
          v571 = v567;
          v572 = v569;
          v573 = v568;
          if ( v566 > v570 )
            v570 = v566;
          if ( v568 == v510 )
            break;
          v567 -= 16i64;
          v569 += 16i64;
          v568 += 16i64;
          if ( v570 < v565 )
          {
            if ( v564 < v565 )
              goto LABEL_930;
            break;
          }
        }
        v1361[1] = v570 - (_QWORD)v1350;
        v574 = v1352;
        v575 = *(_QWORD *)(v1352 + 8);
        sub_7FF61F871010(v563, v573, v575 - v572);
        *(_QWORD *)(v574 + 8) = v575 + v571;
        v508 = (__int64 *)v1352;
        v510 = *(_QWORD *)(v1352 + 8);
      }
    }
LABEL_930:
    v576 = *((unsigned int *)v1362 + 8);
    v577 = *v508;
    v578 = (v510 - *v508) >> 4;
    if ( (__int64)v578 > 0 )
    {
      do
      {
        v579 = 16 * (v578 >> 1);
        v580 = v578 + ~(v578 >> 1);
        if ( *(_QWORD *)(v577 + v579) > v576 )
          v580 = v578 >> 1;
        else
          v577 += v579 + 16;
        v578 = v580;
      }
      while ( v580 > 0 );
    }
    v581 = *(_QWORD *)(v577 - 16) + *(_QWORD *)(v577 - 8);
    v1362 = (char *)(*(_QWORD *)v1351 + v576);
    v582 = v576 + 4 - v581;
    if ( v576 + 4 <= v581 )
      goto LABEL_968;
    v583 = v577 - 16;
    if ( v581 >= v576 )
    {
      sub_7FF61F2A9340(
        (__int64)&v1353,
        (__int64)&v1355,
        v581 + *(_QWORD *)&v1351[8],
        v581 + *(_QWORD *)v1351,
        v576 + 4 - v581);
      if ( BYTE8(v1357) != 1 )
      {
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v1289 = (char *)*((_QWORD *)&v1355 + 1);
        v1312 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *(_QWORD *)v1289 )
              (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
            v1289 += 8;
          }
          while ( v1289 != (char *)v1312 );
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
          goto LABEL_2167;
        v1293 = (char *)*((_QWORD *)v1289 - 1);
        if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        goto LABEL_2166;
      }
      *(_QWORD *)(v577 - 8) += v582;
      goto LABEL_959;
    }
    if ( v576 + 4 > *(_QWORD *)&v1351[16] )
    {
LABEL_953:
      v584 = 0;
      goto LABEL_954;
    }
    sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v576 + *(_QWORD *)&v1351[8], (__int64)v1362, 4i64);
    if ( !BYTE8(v1357) )
    {
      *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
      v585 = (_QWORD *)*((_QWORD *)&v1355 + 1);
      if ( *((_QWORD *)&v1355 + 1) )
      {
        v586 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *v585 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v585)(*v585, 1i64);
            ++v585;
          }
          while ( v585 != (_QWORD *)v586 );
          v585 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v585 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v585 - *(v585 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v585 = (_QWORD *)*(v585 - 1);
        }
        sub_7FF61F55F4AC(v585);
      }
      goto LABEL_953;
    }
    *(_QWORD *)&v1355 = v576;
    *((_QWORD *)&v1355 + 1) = 4i64;
    v584 = 1;
LABEL_954:
    LOBYTE(v1356) = v584;
    v587 = v1352;
    v588 = *(_OWORD **)(v1352 + 8);
    if ( v588 == *(_OWORD **)(v1352 + 16) )
    {
      v583 = sub_7FF61F3D42A0(v1352, v583, &v1355);
    }
    else if ( v588 == (_OWORD *)v583 )
    {
      *v588 = v1355;
      *(_QWORD *)(v587 + 8) += 16i64;
    }
    else
    {
      *v588 = *(v588 - 1);
      *(_QWORD *)(v587 + 8) += 16i64;
      sub_7FF61F871010(v583 + 16, v583, (char *)v588 - v583 - 16);
      *(_OWORD *)v583 = v1355;
    }
LABEL_959:
    v589 = *(_QWORD *)(v1352 + 8);
    if ( v583 + 16 != v589 )
    {
      v590 = *(_QWORD *)(v583 + 8);
      v1361 = *(__int64 **)v583;
      v591 = (char *)v1361 + v590;
      v592 = *(_QWORD *)(v583 + 16);
      if ( (unsigned __int64)v591 >= v592 )
      {
        v593 = -16i64;
        v594 = v583 + 32;
        v595 = v583 + 32;
        v596 = v591;
        while ( 1 )
        {
          v597 = v593;
          v598 = v595;
          v599 = v594;
          if ( v592 + *(_QWORD *)(v583 + 24) > (unsigned __int64)v596 )
            v596 = (char *)(v592 + *(_QWORD *)(v583 + 24));
          if ( v594 == v589 )
            break;
          v593 -= 16i64;
          v595 += 16i64;
          v594 += 16i64;
          if ( (unsigned __int64)v596 < v592 )
          {
            if ( (unsigned __int64)v591 < v592 )
              goto LABEL_968;
            break;
          }
        }
        *(_QWORD *)(v583 + 8) = v596 - (char *)v1361;
        v600 = v1352;
        v601 = *(_QWORD *)(v1352 + 8);
        sub_7FF61F871010(v583 + 16, v599, v601 - v598);
        *(_QWORD *)(v600 + 8) = v601 + v597;
      }
    }
LABEL_968:
    v560 = &v1362[4 * v422];
LABEL_969:
    v602 = *(unsigned int *)v560;
    v603 = *(_QWORD *)v1352;
    v604 = (__int64)(*(_QWORD *)(v1352 + 8) - *(_QWORD *)v1352) >> 4;
    if ( (__int64)v604 > 0 )
    {
      do
      {
        v605 = 16 * (v604 >> 1);
        v606 = v604 + ~(v604 >> 1);
        if ( *(_QWORD *)(v603 + v605) > v602 )
          v606 = v604 >> 1;
        else
          v603 += v605 + 16;
        v604 = v606;
      }
      while ( v606 > 0 );
    }
    v1362 = (char *)(*(_QWORD *)v1351 + v602);
    v607 = v603 - 16;
    v608 = *(_QWORD *)(v603 - 16) + *(_QWORD *)(v603 - 8);
    if ( v608 > v602 )
      goto LABEL_1007;
    if ( v608 >= v602 )
    {
      v610 = v602 + 1 - v608;
      sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v608 + *(_QWORD *)&v1351[8], v608 + *(_QWORD *)v1351, v610);
      if ( BYTE8(v1357) != 1 )
      {
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v1289 = (char *)*((_QWORD *)&v1355 + 1);
        v1308 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *(_QWORD *)v1289 )
              (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
            v1289 += 8;
          }
          while ( v1289 != (char *)v1308 );
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
          goto LABEL_2167;
        v1293 = (char *)*((_QWORD *)v1289 - 1);
        if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        goto LABEL_2166;
      }
      *(_QWORD *)(v603 - 8) += v610;
      goto LABEL_998;
    }
    if ( *(_QWORD *)&v1351[16] <= v602 )
    {
LABEL_992:
      v609 = 0;
      goto LABEL_993;
    }
    sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v602 + *(_QWORD *)&v1351[8], (__int64)v1362, 1i64);
    if ( !BYTE8(v1357) )
    {
      *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
      v611 = (_QWORD *)*((_QWORD *)&v1355 + 1);
      if ( *((_QWORD *)&v1355 + 1) )
      {
        v612 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *v611 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v611)(*v611, 1i64);
            ++v611;
          }
          while ( v611 != (_QWORD *)v612 );
          v611 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v611 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v611 - *(v611 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v611 = (_QWORD *)*(v611 - 1);
        }
        sub_7FF61F55F4AC(v611);
      }
      goto LABEL_992;
    }
    *(_QWORD *)&v1355 = v602;
    *((_QWORD *)&v1355 + 1) = 1i64;
    v609 = 1;
LABEL_993:
    LOBYTE(v1356) = v609;
    v613 = v1352;
    v614 = *(_OWORD **)(v1352 + 8);
    if ( v614 == *(_OWORD **)(v1352 + 16) )
    {
      v607 = sub_7FF61F3D42A0(v1352, v603 - 16, &v1355);
    }
    else if ( v614 == (_OWORD *)v607 )
    {
      *v614 = v1355;
      *(_QWORD *)(v613 + 8) += 16i64;
    }
    else
    {
      *v614 = *(v614 - 1);
      *(_QWORD *)(v613 + 8) += 16i64;
      sub_7FF61F871010(v603, v603 - 16, (char *)v614 - v603);
      *(_OWORD *)v607 = v1355;
    }
LABEL_998:
    v615 = *(_QWORD *)(v1352 + 8);
    if ( v607 + 16 != v615 )
    {
      v616 = *(_QWORD *)v607 + *(_QWORD *)(v607 + 8);
      v617 = *(_QWORD *)(v607 + 16);
      if ( v616 >= v617 )
      {
        v618 = -16i64;
        v619 = v607 + 32;
        v620 = v607 + 32;
        v621 = *(_QWORD *)v607 + *(_QWORD *)(v607 + 8);
        while ( 1 )
        {
          v622 = v618;
          v623 = v620;
          v624 = v619;
          if ( v617 + *(_QWORD *)(v607 + 24) > v621 )
            v621 = v617 + *(_QWORD *)(v607 + 24);
          if ( v619 == v615 )
            break;
          v618 -= 16i64;
          v620 += 16i64;
          v619 += 16i64;
          if ( v621 < v617 )
          {
            if ( v616 < v617 )
              goto LABEL_1007;
            break;
          }
        }
        *(_QWORD *)(v607 + 8) = v621 - *(_QWORD *)v607;
        v625 = v1352;
        v626 = *(_QWORD *)(v1352 + 8);
        sub_7FF61F871010(v607 + 16, v624, v626 - v623);
        *(_QWORD *)(v625 + 8) = v626 + v622;
      }
    }
LABEL_1007:
    v627 = sub_7FF61F871C40(v1362);
    v628 = *(_QWORD *)v1351;
    if ( *(_QWORD *)v1351 == 0i64 || (_QWORD)v1354 == 0i64 )
    {
LABEL_1008:
      v629 = 0i64;
      goto LABEL_1402;
    }
    v1350 = (char *)v627;
    v630 = *(unsigned int *)v1354;
    v631 = *(_QWORD *)v1352;
    v632 = (__int64)(*(_QWORD *)(v1352 + 8) - *(_QWORD *)v1352) >> 4;
    LODWORD(v1362) = HIDWORD(v1354);
    if ( BYTE8(v1354) != 1 )
    {
      if ( (__int64)v632 > 0 )
      {
        do
        {
          v639 = 16 * (v632 >> 1);
          v640 = v632 + ~(v632 >> 1);
          if ( *(_QWORD *)(v631 + v639) > v630 )
            v640 = v632 >> 1;
          else
            v631 += v639 + 16;
          v632 = v640;
        }
        while ( v640 > 0 );
      }
      v641 = *(_QWORD *)(v631 - 16) + *(_QWORD *)(v631 - 8);
      v642 = v630 + 40 - v641;
      if ( v630 + 40 <= v641 )
      {
LABEL_1088:
        if ( (unsigned int)v1362 >= *(_DWORD *)(v628 + v630 + 24) )
          goto LABEL_1400;
        goto LABEL_1089;
      }
      v643 = v631 - 16;
      if ( v641 >= v630 )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v641 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v641, v642);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1316 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1316 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v631 - 8) += v642;
        goto LABEL_1079;
      }
      if ( v630 + 40 <= *(_QWORD *)&v1351[16] )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v630 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v630, 40i64);
        if ( BYTE8(v1357) )
        {
          *(_QWORD *)&v1355 = v630;
          *((_QWORD *)&v1355 + 1) = 40i64;
          v644 = 1;
          goto LABEL_1074;
        }
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v647 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v648 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v647 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v647)(*v647, 1i64);
              ++v647;
            }
            while ( v647 != (_QWORD *)v648 );
            v647 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v647 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v647 - *(v647 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v647 = (_QWORD *)*(v647 - 1);
          }
          sub_7FF61F55F4AC(v647);
        }
      }
      v644 = 0;
LABEL_1074:
      LOBYTE(v1356) = v644;
      v666 = v1352;
      v667 = *(_OWORD **)(v1352 + 8);
      if ( v667 == *(_OWORD **)(v1352 + 16) )
      {
        v643 = sub_7FF61F3D42A0(v1352, v643, &v1355);
      }
      else if ( v667 == (_OWORD *)v643 )
      {
        *v667 = v1355;
        *(_QWORD *)(v666 + 8) += 16i64;
      }
      else
      {
        *v667 = *(v667 - 1);
        *(_QWORD *)(v666 + 8) += 16i64;
        sub_7FF61F871010(v643 + 16, v643, (char *)v667 - v643 - 16);
        *(_OWORD *)v643 = v1355;
      }
LABEL_1079:
      v668 = *(_QWORD *)(v1352 + 8);
      v1361 = (__int64 *)(v643 + 16);
      if ( v643 + 16 != v668 )
      {
        v669 = v643;
        v670 = *(_QWORD *)(v643 + 8);
        v1344 = *(_QWORD *)v643;
        v671 = v1344 + v670;
        v672 = *(_QWORD *)(v643 + 16);
        if ( v671 >= v672 )
        {
          v673 = v672 + *(_QWORD *)(v643 + 24);
          v674 = -16i64;
          v675 = v669 + 32;
          v676 = v669 + 32;
          v677 = v671;
          while ( 1 )
          {
            v678 = v674;
            v679 = v676;
            v680 = v675;
            if ( v673 > v677 )
              v677 = v673;
            if ( v675 == v668 )
              break;
            v674 -= 16i64;
            v676 += 16i64;
            v675 += 16i64;
            if ( v677 < v672 )
            {
              if ( v671 < v672 )
                goto LABEL_1088;
              break;
            }
          }
          *(_QWORD *)(v669 + 8) = v677 - v1344;
          v681 = v1352;
          v682 = *(_QWORD *)(v1352 + 8);
          sub_7FF61F871010(v1361, v680, v682 - v679);
          *(_QWORD *)(v681 + 8) = v682 + v678;
        }
      }
      goto LABEL_1088;
    }
    if ( (__int64)v632 > 0 )
    {
      do
      {
        v633 = 16 * (v632 >> 1);
        v634 = v632 + ~(v632 >> 1);
        if ( *(_QWORD *)(v631 + v633) > v630 )
          v634 = v632 >> 1;
        else
          v631 += v633 + 16;
        v632 = v634;
      }
      while ( v634 > 0 );
    }
    v635 = *(_QWORD *)(v631 - 16) + *(_QWORD *)(v631 - 8);
    v636 = v630 + 40 - v635;
    if ( v630 + 40 <= v635 )
      goto LABEL_1066;
    v637 = v631 - 16;
    if ( v635 >= v630 )
    {
      sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v635 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v635, v636);
      if ( BYTE8(v1357) != 1 )
      {
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v1289 = (char *)*((_QWORD *)&v1355 + 1);
        v1315 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *(_QWORD *)v1289 )
              (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
            v1289 += 8;
          }
          while ( v1289 != (char *)v1315 );
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
          goto LABEL_2167;
        v1293 = (char *)*((_QWORD *)v1289 - 1);
        if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        goto LABEL_2166;
      }
      *(_QWORD *)(v631 - 8) += v636;
      goto LABEL_1057;
    }
    if ( v630 + 40 > *(_QWORD *)&v1351[16] )
    {
LABEL_1051:
      v638 = 0;
      goto LABEL_1052;
    }
    sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v630 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v630, 40i64);
    if ( !BYTE8(v1357) )
    {
      *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
      v645 = (_QWORD *)*((_QWORD *)&v1355 + 1);
      if ( *((_QWORD *)&v1355 + 1) )
      {
        v646 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *v645 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v645)(*v645, 1i64);
            ++v645;
          }
          while ( v645 != (_QWORD *)v646 );
          v645 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v645 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v645 - *(v645 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v645 = (_QWORD *)*(v645 - 1);
        }
        sub_7FF61F55F4AC(v645);
      }
      goto LABEL_1051;
    }
    *(_QWORD *)&v1355 = v630;
    *((_QWORD *)&v1355 + 1) = 40i64;
    v638 = 1;
LABEL_1052:
    LOBYTE(v1356) = v638;
    v649 = v1352;
    v650 = *(_OWORD **)(v1352 + 8);
    if ( v650 == *(_OWORD **)(v1352 + 16) )
    {
      v637 = sub_7FF61F3D42A0(v1352, v637, &v1355);
    }
    else if ( v650 == (_OWORD *)v637 )
    {
      *v650 = v1355;
      *(_QWORD *)(v649 + 8) += 16i64;
    }
    else
    {
      *v650 = *(v650 - 1);
      *(_QWORD *)(v649 + 8) += 16i64;
      sub_7FF61F871010(v637 + 16, v637, (char *)v650 - v637 - 16);
      *(_OWORD *)v637 = v1355;
    }
LABEL_1057:
    v651 = *(_QWORD *)(v1352 + 8);
    v1361 = (__int64 *)(v637 + 16);
    if ( v637 + 16 != v651 )
    {
      v652 = v637;
      v653 = *(_QWORD *)(v637 + 8);
      v1344 = *(_QWORD *)v637;
      v654 = v1344 + v653;
      v655 = *(_QWORD *)(v637 + 16);
      if ( v654 >= v655 )
      {
        v656 = v655 + *(_QWORD *)(v637 + 24);
        v657 = -16i64;
        v658 = v637 + 32;
        v659 = v637 + 32;
        v660 = v654;
        while ( 1 )
        {
          v661 = v657;
          v662 = v659;
          v663 = v658;
          if ( v656 > v660 )
            v660 = v656;
          if ( v658 == v651 )
            break;
          v657 -= 16i64;
          v659 += 16i64;
          v658 += 16i64;
          if ( v660 < v655 )
          {
            if ( v654 < v655 )
              goto LABEL_1066;
            break;
          }
        }
        *(_QWORD *)(v652 + 8) = v660 - v1344;
        v664 = v1352;
        v665 = *(_QWORD *)(v1352 + 8);
        sub_7FF61F871010(v1361, v663, v665 - v662);
        *(_QWORD *)(v664 + 8) = v665 + v661;
      }
    }
LABEL_1066:
    if ( (unsigned int)v1362 >= *(_DWORD *)(v628 + v630 + 20) )
      goto LABEL_1400;
LABEL_1089:
    if ( BYTE8(v1354) != 1 )
    {
      v761 = *(unsigned int *)v1354;
      v762 = (__int64 *)v1352;
      v763 = *(_QWORD *)v1352;
      v764 = *(_QWORD *)(v1352 + 8);
      v765 = (v764 - *(_QWORD *)v1352) >> 4;
      if ( (__int64)v765 > 0 )
      {
        do
        {
          v766 = 16 * (v765 >> 1);
          v767 = v765 + ~(v765 >> 1);
          if ( *(_QWORD *)(v763 + v766) > v761 )
            v767 = v765 >> 1;
          else
            v763 += v766 + 16;
          v765 = v767;
        }
        while ( v767 > 0 );
      }
      v768 = *(_QWORD *)(v763 - 16) + *(_QWORD *)(v763 - 8);
      v1362 = (char *)(*(_QWORD *)v1351 + v761);
      v769 = v761 + 40 - v768;
      if ( v761 + 40 <= v768 )
        goto LABEL_1266;
      v770 = v763 - 16;
      if ( v768 >= v761 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v768 + *(_QWORD *)&v1351[8],
          v768 + *(_QWORD *)v1351,
          v761 + 40 - v768);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1317 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1317 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v763 - 8) += v769;
        goto LABEL_1256;
      }
      if ( v761 + 40 <= *(_QWORD *)&v1351[16] )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v761 + *(_QWORD *)&v1351[8], (__int64)v1362, 40i64);
        if ( BYTE8(v1357) )
        {
          *(_QWORD *)&v1355 = v761;
          *((_QWORD *)&v1355 + 1) = 40i64;
          v771 = 1;
          goto LABEL_1251;
        }
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v783 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v784 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v783 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v783)(*v783, 1i64);
              ++v783;
            }
            while ( v783 != (_QWORD *)v784 );
            v783 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v783 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v783 - *(v783 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v783 = (_QWORD *)*(v783 - 1);
          }
          sub_7FF61F55F4AC(v783);
        }
      }
      v771 = 0;
LABEL_1251:
      LOBYTE(v1356) = v771;
      v787 = v1352;
      v788 = *(_OWORD **)(v1352 + 8);
      if ( v788 == *(_OWORD **)(v1352 + 16) )
      {
        v770 = sub_7FF61F3D42A0(v1352, v763 - 16, &v1355);
      }
      else if ( v788 == (_OWORD *)v770 )
      {
        *v788 = v1355;
        *(_QWORD *)(v787 + 8) += 16i64;
      }
      else
      {
        *v788 = *(v788 - 1);
        *(_QWORD *)(v787 + 8) += 16i64;
        sub_7FF61F871010(v763, v763 - 16, (char *)v788 - v763);
        *(_OWORD *)v770 = v1355;
      }
LABEL_1256:
      v762 = (__int64 *)v1352;
      v764 = *(_QWORD *)(v1352 + 8);
      if ( v770 + 16 == v764 )
      {
        v764 = v770 + 16;
      }
      else
      {
        v789 = *(_QWORD *)v770 + *(_QWORD *)(v770 + 8);
        v790 = *(_QWORD *)(v770 + 16);
        if ( v789 >= v790 )
        {
          v1361 = *(__int64 **)v770;
          v791 = -16i64;
          v792 = v770 + 32;
          v793 = v770 + 32;
          v794 = v789;
          do
          {
            v795 = v791;
            v796 = v793;
            v797 = v792;
            if ( v790 + *(_QWORD *)(v770 + 24) > v794 )
              v794 = v790 + *(_QWORD *)(v770 + 24);
            if ( v792 == v764 )
              goto LABEL_1264;
            v791 -= 16i64;
            v793 += 16i64;
            v792 += 16i64;
          }
          while ( v794 >= v790 );
          if ( v789 >= v790 )
          {
LABEL_1264:
            *(_QWORD *)(v770 + 8) = v794 - (_QWORD)v1361;
            v798 = v1352;
            v799 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v770 + 16, v797, v799 - v796);
            *(_QWORD *)(v798 + 8) = v799 + v795;
            v762 = (__int64 *)v1352;
            v764 = *(_QWORD *)(v1352 + 8);
          }
        }
      }
LABEL_1266:
      v800 = *((unsigned int *)v1362 + 8);
      v801 = *v762;
      v802 = (v764 - *v762) >> 4;
      if ( (__int64)v802 > 0 )
      {
        do
        {
          v803 = 16 * (v802 >> 1);
          v804 = v802 + ~(v802 >> 1);
          if ( *(_QWORD *)(v801 + v803) > v800 )
            v804 = v802 >> 1;
          else
            v801 += v803 + 16;
          v802 = v804;
        }
        while ( v804 > 0 );
      }
      v805 = *(_QWORD *)(v801 - 16) + *(_QWORD *)(v801 - 8);
      v1362 = (char *)(*(_QWORD *)v1351 + v800);
      v806 = v800 + 4 - v805;
      if ( v800 + 4 <= v805 )
        goto LABEL_1304;
      v807 = v801 - 16;
      if ( v805 >= v800 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v805 + *(_QWORD *)&v1351[8],
          v805 + *(_QWORD *)v1351,
          v800 + 4 - v805);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1318 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1318 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v801 - 8) += v806;
        goto LABEL_1295;
      }
      if ( v800 + 4 <= *(_QWORD *)&v1351[16] )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v800 + *(_QWORD *)&v1351[8], (__int64)v1362, 4i64);
        if ( BYTE8(v1357) )
        {
          *(_QWORD *)&v1355 = v800;
          *((_QWORD *)&v1355 + 1) = 4i64;
          v808 = 1;
          goto LABEL_1290;
        }
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v809 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v810 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v809 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v809)(*v809, 1i64);
              ++v809;
            }
            while ( v809 != (_QWORD *)v810 );
            v809 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v809 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v809 - *(v809 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v809 = (_QWORD *)*(v809 - 1);
          }
          sub_7FF61F55F4AC(v809);
        }
      }
      v808 = 0;
LABEL_1290:
      LOBYTE(v1356) = v808;
      v811 = v1352;
      v812 = *(_OWORD **)(v1352 + 8);
      if ( v812 == *(_OWORD **)(v1352 + 16) )
      {
        v807 = sub_7FF61F3D42A0(v1352, v801 - 16, &v1355);
      }
      else if ( v812 == (_OWORD *)v807 )
      {
        *v812 = v1355;
        *(_QWORD *)(v811 + 8) += 16i64;
      }
      else
      {
        *v812 = *(v812 - 1);
        *(_QWORD *)(v811 + 8) += 16i64;
        sub_7FF61F871010(v801, v801 - 16, (char *)v812 - v801);
        *(_OWORD *)v807 = v1355;
      }
LABEL_1295:
      v813 = *(_QWORD *)(v1352 + 8);
      if ( v807 + 16 != v813 )
      {
        v814 = *(_QWORD *)v807 + *(_QWORD *)(v807 + 8);
        v815 = *(_QWORD *)(v807 + 16);
        if ( v814 >= v815 )
        {
          v816 = -16i64;
          v817 = v807 + 32;
          v818 = v807 + 32;
          v819 = *(_QWORD *)v807 + *(_QWORD *)(v807 + 8);
          do
          {
            v820 = v816;
            v821 = v818;
            v822 = v817;
            if ( v815 + *(_QWORD *)(v807 + 24) > v819 )
              v819 = v815 + *(_QWORD *)(v807 + 24);
            if ( v817 == v813 )
              goto LABEL_1303;
            v816 -= 16i64;
            v818 += 16i64;
            v817 += 16i64;
          }
          while ( v819 >= v815 );
          if ( v814 >= v815 )
          {
LABEL_1303:
            *(_QWORD *)(v807 + 8) = v819 - *(_QWORD *)v807;
            v823 = v1352;
            v824 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v807 + 16, v822, v824 - v821);
            *(_QWORD *)(v823 + 8) = v824 + v820;
          }
        }
      }
LABEL_1304:
      v825 = &v1362[4 * HIDWORD(v1354)];
      goto LABEL_1365;
    }
    LODWORD(v1362) = 0;
    while ( 2 )
    {
      v687 = *(unsigned int *)v1354;
      v688 = *(_QWORD *)v1352;
      v689 = (__int64)(*(_QWORD *)(v1352 + 8) - *(_QWORD *)v1352) >> 4;
      if ( (__int64)v689 > 0 )
      {
        do
        {
          v690 = 16 * (v689 >> 1);
          v691 = v689 + ~(v689 >> 1);
          if ( *(_QWORD *)(v688 + v690) > v687 )
            v691 = v689 >> 1;
          else
            v688 += v690 + 16;
          v689 = v691;
        }
        while ( v691 > 0 );
      }
      v692 = *(_QWORD *)(v688 - 16) + *(_QWORD *)(v688 - 8);
      v1361 = (__int64 *)(*(_QWORD *)v1351 + v687);
      v693 = v687 + 40 - v692;
      if ( v687 + 40 <= v692 )
        goto LABEL_1131;
      v694 = v688 - 16;
      if ( v692 >= v687 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v692 + *(_QWORD *)&v1351[8],
          v692 + *(_QWORD *)v1351,
          v687 + 40 - v692);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1305 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1305 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
            goto LABEL_2167;
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        *(_QWORD *)(v688 - 8) += v693;
        goto LABEL_1122;
      }
      if ( v687 + 40 > *(_QWORD *)&v1351[16] )
      {
LABEL_1116:
        v695 = 0;
        goto LABEL_1117;
      }
      sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v687 + *(_QWORD *)&v1351[8], (__int64)v1361, 40i64);
      if ( !BYTE8(v1357) )
      {
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v696 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v697 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v696 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v696)(*v696, 1i64);
              ++v696;
            }
            while ( v696 != (_QWORD *)v697 );
            v696 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v696 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v696 - *(v696 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v696 = (_QWORD *)*(v696 - 1);
          }
          sub_7FF61F55F4AC(v696);
        }
        goto LABEL_1116;
      }
      *(_QWORD *)&v1355 = v687;
      *((_QWORD *)&v1355 + 1) = 40i64;
      v695 = 1;
LABEL_1117:
      LOBYTE(v1356) = v695;
      v698 = v1352;
      v699 = *(_OWORD **)(v1352 + 8);
      if ( v699 == *(_OWORD **)(v1352 + 16) )
      {
        v694 = sub_7FF61F3D42A0(v1352, v694, &v1355);
      }
      else if ( v699 == (_OWORD *)v694 )
      {
        *v699 = v1355;
        *(_QWORD *)(v698 + 8) += 16i64;
      }
      else
      {
        *v699 = *(v699 - 1);
        *(_QWORD *)(v698 + 8) += 16i64;
        sub_7FF61F871010(v694 + 16, v694, (char *)v699 - v694 - 16);
        *(_OWORD *)v694 = v1355;
      }
LABEL_1122:
      v700 = *(_QWORD *)(v1352 + 8);
      if ( v694 + 16 != v700 )
      {
        v701 = *(_QWORD *)v694 + *(_QWORD *)(v694 + 8);
        v702 = *(_QWORD *)(v694 + 16);
        if ( v701 >= v702 )
        {
          v703 = -16i64;
          v704 = v694 + 32;
          v705 = v694 + 32;
          v706 = *(_QWORD *)v694 + *(_QWORD *)(v694 + 8);
          while ( 1 )
          {
            v707 = v703;
            v708 = v705;
            v709 = v704;
            if ( v702 + *(_QWORD *)(v694 + 24) > v706 )
              v706 = v702 + *(_QWORD *)(v694 + 24);
            if ( v704 == v700 )
              break;
            v703 -= 16i64;
            v705 += 16i64;
            v704 += 16i64;
            if ( v706 < v702 )
            {
              if ( v701 < v702 )
                goto LABEL_1131;
              break;
            }
          }
          *(_QWORD *)(v694 + 8) = v706 - *(_QWORD *)v694;
          v710 = v1352;
          v711 = *(_QWORD *)(v1352 + 8);
          sub_7FF61F871010(v694 + 16, v709, v711 - v708);
          *(_QWORD *)(v710 + 8) = v711 + v707;
        }
      }
LABEL_1131:
      if ( (unsigned int)v1362 >= *((_DWORD *)v1361 + 6) )
        goto LABEL_1400;
      v712 = *(unsigned int *)v1354;
      v713 = (__int64 *)v1352;
      v714 = *(_QWORD *)v1352;
      v715 = *(_QWORD *)(v1352 + 8);
      v716 = (v715 - *(_QWORD *)v1352) >> 4;
      if ( (__int64)v716 > 0 )
      {
        do
        {
          v717 = 16 * (v716 >> 1);
          v718 = v716 + ~(v716 >> 1);
          if ( *(_QWORD *)(v714 + v717) > v712 )
            v718 = v716 >> 1;
          else
            v714 += v717 + 16;
          v716 = v718;
        }
        while ( v718 > 0 );
      }
      v719 = *(_QWORD *)(v714 - 16) + *(_QWORD *)(v714 - 8);
      v1361 = (__int64 *)(*(_QWORD *)v1351 + v712);
      v720 = v712 + 40 - v719;
      if ( v712 + 40 > v719 )
      {
        v721 = v714 - 16;
        if ( v719 >= v712 )
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v719 + *(_QWORD *)&v1351[8],
            v719 + *(_QWORD *)v1351,
            v712 + 40 - v719);
          if ( BYTE8(v1357) != 1 )
          {
            *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
            v1306 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *(_QWORD *)v1289 )
                  (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
                v1289 += 8;
              }
              while ( v1289 != (char *)v1306 );
              v1289 = (char *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v1289 < 0x1000ui64 )
              goto LABEL_2167;
            v1293 = (char *)*((_QWORD *)v1289 - 1);
            if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_2166;
          }
          *(_QWORD *)(v714 - 8) += v720;
          goto LABEL_1161;
        }
        if ( v712 + 40 <= *(_QWORD *)&v1351[16] )
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v712 + *(_QWORD *)&v1351[8], (__int64)v1361, 40i64);
          if ( BYTE8(v1357) )
          {
            *(_QWORD *)&v1355 = v712;
            *((_QWORD *)&v1355 + 1) = 40i64;
            v722 = 1;
            goto LABEL_1156;
          }
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v723 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          if ( *((_QWORD *)&v1355 + 1) )
          {
            v724 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *v723 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v723)(*v723, 1i64);
                ++v723;
              }
              while ( v723 != (_QWORD *)v724 );
              v723 = (_QWORD *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v723 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v723 - *(v723 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v723 = (_QWORD *)*(v723 - 1);
            }
            sub_7FF61F55F4AC(v723);
          }
        }
        v722 = 0;
LABEL_1156:
        LOBYTE(v1356) = v722;
        v725 = v1352;
        v726 = *(_OWORD **)(v1352 + 8);
        if ( v726 == *(_OWORD **)(v1352 + 16) )
        {
          v721 = sub_7FF61F3D42A0(v1352, v721, &v1355);
        }
        else if ( v726 == (_OWORD *)v721 )
        {
          *v726 = v1355;
          *(_QWORD *)(v725 + 8) += 16i64;
        }
        else
        {
          *v726 = *(v726 - 1);
          *(_QWORD *)(v725 + 8) += 16i64;
          sub_7FF61F871010(v721 + 16, v721, (char *)v726 - v721 - 16);
          *(_OWORD *)v721 = v1355;
        }
LABEL_1161:
        v713 = (__int64 *)v1352;
        v715 = *(_QWORD *)(v1352 + 8);
        if ( v721 + 16 == v715 )
        {
          v715 = v721 + 16;
        }
        else
        {
          v727 = *(_QWORD *)v721 + *(_QWORD *)(v721 + 8);
          v728 = *(_QWORD *)(v721 + 16);
          if ( v727 >= v728 )
          {
            v1344 = *(_QWORD *)v721;
            v729 = -16i64;
            v730 = v721 + 32;
            v731 = v721 + 32;
            v732 = v727;
            while ( 1 )
            {
              v733 = v729;
              v734 = v731;
              v735 = v730;
              if ( v728 + *(_QWORD *)(v721 + 24) > v732 )
                v732 = v728 + *(_QWORD *)(v721 + 24);
              if ( v730 == v715 )
                break;
              v729 -= 16i64;
              v731 += 16i64;
              v730 += 16i64;
              if ( v732 < v728 )
              {
                if ( v727 < v728 )
                  goto LABEL_1171;
                break;
              }
            }
            *(_QWORD *)(v721 + 8) = v732 - v1344;
            v736 = v1352;
            v737 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v721 + 16, v735, v737 - v734);
            *(_QWORD *)(v736 + 8) = v737 + v733;
            v713 = (__int64 *)v1352;
            v715 = *(_QWORD *)(v1352 + 8);
          }
        }
      }
LABEL_1171:
      v738 = *((unsigned int *)v1361 + 9);
      v739 = *v713;
      v740 = (v715 - *v713) >> 4;
      if ( (__int64)v740 > 0 )
      {
        do
        {
          v741 = 16 * (v740 >> 1);
          v742 = v740 + ~(v740 >> 1);
          if ( *(_QWORD *)(v739 + v741) > v738 )
            v742 = v740 >> 1;
          else
            v739 += v741 + 16;
          v740 = v742;
        }
        while ( v742 > 0 );
      }
      v743 = *(_QWORD *)(v739 - 16) + *(_QWORD *)(v739 - 8);
      v1361 = (__int64 *)(*(_QWORD *)v1351 + v738);
      v744 = v738 + 2 - v743;
      if ( v738 + 2 <= v743 )
        goto LABEL_1092;
      v745 = v739 - 16;
      if ( v743 >= v738 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v743 + *(_QWORD *)&v1351[8],
          v743 + *(_QWORD *)v1351,
          v738 + 2 - v743);
        if ( BYTE8(v1357) != 1 )
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
          v1307 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *(_QWORD *)v1289 )
                (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
              v1289 += 8;
            }
            while ( v1289 != (char *)v1307 );
            v1289 = (char *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v1289 >= 0x1000ui64 )
          {
            v1293 = (char *)*((_QWORD *)v1289 - 1);
            if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            goto LABEL_2166;
          }
LABEL_2167:
          sub_7FF61F55F4AC(v1289);
          __debugbreak();
        }
        *(_QWORD *)(v739 - 8) += v744;
        goto LABEL_1200;
      }
      if ( v738 + 2 <= *(_QWORD *)&v1351[16] )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v738 + *(_QWORD *)&v1351[8], (__int64)v1361, 2i64);
        if ( BYTE8(v1357) )
        {
          *(_QWORD *)&v1355 = v738;
          *((_QWORD *)&v1355 + 1) = 2i64;
          v746 = 1;
          goto LABEL_1195;
        }
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v747 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        if ( *((_QWORD *)&v1355 + 1) )
        {
          v748 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v747 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v747)(*v747, 1i64);
              ++v747;
            }
            while ( v747 != (_QWORD *)v748 );
            v747 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v747 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v747 - *(v747 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v747 = (_QWORD *)*(v747 - 1);
          }
          sub_7FF61F55F4AC(v747);
        }
      }
      v746 = 0;
LABEL_1195:
      LOBYTE(v1356) = v746;
      v749 = v1352;
      v750 = *(_OWORD **)(v1352 + 8);
      if ( v750 == *(_OWORD **)(v1352 + 16) )
      {
        v745 = sub_7FF61F3D42A0(v1352, v745, &v1355);
      }
      else if ( v750 == (_OWORD *)v745 )
      {
        *v750 = v1355;
        *(_QWORD *)(v749 + 8) += 16i64;
      }
      else
      {
        *v750 = *(v750 - 1);
        *(_QWORD *)(v749 + 8) += 16i64;
        sub_7FF61F871010(v745 + 16, v745, (char *)v750 - v745 - 16);
        *(_OWORD *)v745 = v1355;
      }
LABEL_1200:
      v751 = *(_QWORD *)(v1352 + 8);
      if ( v745 + 16 != v751 )
      {
        v752 = *(_QWORD *)v745 + *(_QWORD *)(v745 + 8);
        v753 = *(_QWORD *)(v745 + 16);
        if ( v752 >= v753 )
        {
          v754 = -16i64;
          v755 = v745 + 32;
          v756 = v745 + 32;
          v757 = *(_QWORD *)v745 + *(_QWORD *)(v745 + 8);
          do
          {
            v758 = v754;
            v759 = v756;
            v760 = v755;
            if ( v753 + *(_QWORD *)(v745 + 24) > v757 )
              v757 = v753 + *(_QWORD *)(v745 + 24);
            if ( v755 == v751 )
              goto LABEL_1091;
            v754 -= 16i64;
            v756 += 16i64;
            v755 += 16i64;
          }
          while ( v757 >= v753 );
          if ( v752 >= v753 )
          {
LABEL_1091:
            *(_QWORD *)(v745 + 8) = v757 - *(_QWORD *)v745;
            v683 = v1352;
            v684 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v745 + 16, v760, v684 - v759);
            *(_QWORD *)(v683 + 8) = v684 + v758;
          }
        }
      }
LABEL_1092:
      v685 = (unsigned int)v1362;
      v686 = *((unsigned __int16 *)v1361 + (unsigned int)v1362);
      LODWORD(v1362) = (_DWORD)v1362 + 1;
      if ( HIDWORD(v1354) != v686 )
        continue;
      break;
    }
    v772 = *(unsigned int *)v1354;
    v773 = (__int64 *)v1352;
    v774 = *(_QWORD *)v1352;
    v775 = *(_QWORD *)(v1352 + 8);
    v776 = (v775 - *(_QWORD *)v1352) >> 4;
    if ( (__int64)v776 > 0 )
    {
      do
      {
        v777 = 16 * (v776 >> 1);
        v778 = v776 + ~(v776 >> 1);
        if ( *(_QWORD *)(v774 + v777) > v772 )
          v778 = v776 >> 1;
        else
          v774 += v777 + 16;
        v776 = v778;
      }
      while ( v778 > 0 );
    }
    v779 = *(_QWORD *)(v774 - 16) + *(_QWORD *)(v774 - 8);
    v1362 = (char *)(*(_QWORD *)v1351 + v772);
    v780 = v772 + 40 - v779;
    if ( v772 + 40 <= v779 )
      goto LABEL_1326;
    v781 = v774 - 16;
    if ( v779 >= v772 )
    {
      sub_7FF61F2A9340(
        (__int64)&v1353,
        (__int64)&v1355,
        v779 + *(_QWORD *)&v1351[8],
        v779 + *(_QWORD *)v1351,
        v772 + 40 - v779);
      if ( BYTE8(v1357) != 1 )
      {
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v1289 = (char *)*((_QWORD *)&v1355 + 1);
        v1319 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *(_QWORD *)v1289 )
              (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
            v1289 += 8;
          }
          while ( v1289 != (char *)v1319 );
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v1289 >= 0x1000ui64 )
        {
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        goto LABEL_2167;
      }
      *(_QWORD *)(v774 - 8) += v780;
      goto LABEL_1316;
    }
    if ( v772 + 40 > *(_QWORD *)&v1351[16] )
    {
LABEL_1310:
      v782 = 0;
      goto LABEL_1311;
    }
    sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v772 + *(_QWORD *)&v1351[8], (__int64)v1362, 40i64);
    if ( !BYTE8(v1357) )
    {
      *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
      v785 = (_QWORD *)*((_QWORD *)&v1355 + 1);
      if ( *((_QWORD *)&v1355 + 1) )
      {
        v786 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *v785 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v785)(*v785, 1i64);
            ++v785;
          }
          while ( v785 != (_QWORD *)v786 );
          v785 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v785 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v785 - *(v785 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v785 = (_QWORD *)*(v785 - 1);
        }
        sub_7FF61F55F4AC(v785);
      }
      goto LABEL_1310;
    }
    *(_QWORD *)&v1355 = v772;
    *((_QWORD *)&v1355 + 1) = 40i64;
    v782 = 1;
LABEL_1311:
    LOBYTE(v1356) = v782;
    v826 = v1352;
    v827 = *(_OWORD **)(v1352 + 8);
    if ( v827 == *(_OWORD **)(v1352 + 16) )
    {
      v781 = sub_7FF61F3D42A0(v1352, v781, &v1355);
    }
    else if ( v827 == (_OWORD *)v781 )
    {
      *v827 = v1355;
      *(_QWORD *)(v826 + 8) += 16i64;
    }
    else
    {
      *v827 = *(v827 - 1);
      *(_QWORD *)(v826 + 8) += 16i64;
      sub_7FF61F871010(v781 + 16, v781, (char *)v827 - v781 - 16);
      *(_OWORD *)v781 = v1355;
    }
LABEL_1316:
    v828 = v781 + 16;
    v773 = (__int64 *)v1352;
    v775 = *(_QWORD *)(v1352 + 8);
    if ( v781 + 16 == v775 )
    {
      v775 = v781 + 16;
    }
    else
    {
      v829 = *(_QWORD *)v781 + *(_QWORD *)(v781 + 8);
      v830 = *(_QWORD *)(v781 + 16);
      if ( v829 >= v830 )
      {
        v1344 = *(_QWORD *)v781;
        v831 = v830 + *(_QWORD *)(v781 + 24);
        v832 = -16i64;
        v1361 = (__int64 *)v781;
        v833 = v781 + 32;
        v834 = v781 + 32;
        v835 = v829;
        while ( 1 )
        {
          v836 = v832;
          v837 = v834;
          v838 = v833;
          if ( v831 > v835 )
            v835 = v831;
          if ( v833 == v775 )
            break;
          v832 -= 16i64;
          v834 += 16i64;
          v833 += 16i64;
          if ( v835 < v830 )
          {
            if ( v829 < v830 )
              goto LABEL_1326;
            break;
          }
        }
        v1361[1] = v835 - v1344;
        v839 = v1352;
        v840 = *(_QWORD *)(v1352 + 8);
        sub_7FF61F871010(v828, v838, v840 - v837);
        *(_QWORD *)(v839 + 8) = v840 + v836;
        v773 = (__int64 *)v1352;
        v775 = *(_QWORD *)(v1352 + 8);
      }
    }
LABEL_1326:
    v841 = *((unsigned int *)v1362 + 8);
    v842 = *v773;
    v843 = (v775 - *v773) >> 4;
    if ( (__int64)v843 > 0 )
    {
      do
      {
        v844 = 16 * (v843 >> 1);
        v845 = v843 + ~(v843 >> 1);
        if ( *(_QWORD *)(v842 + v844) > v841 )
          v845 = v843 >> 1;
        else
          v842 += v844 + 16;
        v843 = v845;
      }
      while ( v845 > 0 );
    }
    v846 = *(_QWORD *)(v842 - 16) + *(_QWORD *)(v842 - 8);
    v1362 = (char *)(*(_QWORD *)v1351 + v841);
    v847 = v841 + 4 - v846;
    if ( v841 + 4 <= v846 )
      goto LABEL_1364;
    v848 = v842 - 16;
    if ( v846 >= v841 )
    {
      sub_7FF61F2A9340(
        (__int64)&v1353,
        (__int64)&v1355,
        v846 + *(_QWORD *)&v1351[8],
        v846 + *(_QWORD *)v1351,
        v841 + 4 - v846);
      if ( BYTE8(v1357) != 1 )
      {
        *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
        v1289 = (char *)*((_QWORD *)&v1355 + 1);
        v1320 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *(_QWORD *)v1289 )
              (***(void (__fastcall ****)(_QWORD, __int64))v1289)(*(_QWORD *)v1289, 1i64);
            v1289 += 8;
          }
          while ( v1289 != (char *)v1320 );
          v1289 = (char *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v1289 >= 0x1000ui64 )
        {
          v1293 = (char *)*((_QWORD *)v1289 - 1);
          if ( (unsigned __int64)(v1289 - 8 - v1293) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          goto LABEL_2166;
        }
        goto LABEL_2167;
      }
      *(_QWORD *)(v842 - 8) += v847;
      goto LABEL_1355;
    }
    if ( v841 + 4 > *(_QWORD *)&v1351[16] )
    {
LABEL_1349:
      v849 = 0;
      goto LABEL_1350;
    }
    sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v841 + *(_QWORD *)&v1351[8], (__int64)v1362, 4i64);
    if ( !BYTE8(v1357) )
    {
      *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
      v850 = (_QWORD *)*((_QWORD *)&v1355 + 1);
      if ( *((_QWORD *)&v1355 + 1) )
      {
        v851 = v1356;
        if ( *((_QWORD *)&v1355 + 1) != v1356 )
        {
          do
          {
            if ( *v850 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v850)(*v850, 1i64);
            ++v850;
          }
          while ( v850 != (_QWORD *)v851 );
          v850 = (_QWORD *)*((_QWORD *)&v1355 + 1);
        }
        if ( (_QWORD)v1357 - (_QWORD)v850 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v850 - *(v850 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v850 = (_QWORD *)*(v850 - 1);
        }
        sub_7FF61F55F4AC(v850);
      }
      goto LABEL_1349;
    }
    *(_QWORD *)&v1355 = v841;
    *((_QWORD *)&v1355 + 1) = 4i64;
    v849 = 1;
LABEL_1350:
    LOBYTE(v1356) = v849;
    v852 = v1352;
    v853 = *(_OWORD **)(v1352 + 8);
    if ( v853 == *(_OWORD **)(v1352 + 16) )
    {
      v848 = sub_7FF61F3D42A0(v1352, v848, &v1355);
    }
    else if ( v853 == (_OWORD *)v848 )
    {
      *v853 = v1355;
      *(_QWORD *)(v852 + 8) += 16i64;
    }
    else
    {
      *v853 = *(v853 - 1);
      *(_QWORD *)(v852 + 8) += 16i64;
      sub_7FF61F871010(v848 + 16, v848, (char *)v853 - v848 - 16);
      *(_OWORD *)v848 = v1355;
    }
LABEL_1355:
    v854 = v848 + 16;
    v855 = *(_QWORD *)(v1352 + 8);
    if ( v848 + 16 != v855 )
    {
      v856 = *(_QWORD *)(v848 + 8);
      v1361 = *(__int64 **)v848;
      v857 = (char *)v1361 + v856;
      v858 = *(_QWORD *)(v848 + 16);
      if ( (unsigned __int64)v857 >= v858 )
      {
        v859 = -16i64;
        v860 = v848 + 32;
        v861 = v848 + 32;
        v862 = v857;
        while ( 1 )
        {
          v863 = v859;
          v864 = v861;
          v865 = v860;
          if ( v858 + *(_QWORD *)(v848 + 24) > (unsigned __int64)v862 )
            v862 = (char *)(v858 + *(_QWORD *)(v848 + 24));
          if ( v860 == v855 )
            break;
          v859 -= 16i64;
          v861 += 16i64;
          v860 += 16i64;
          if ( (unsigned __int64)v862 < v858 )
          {
            if ( (unsigned __int64)v857 < v858 )
              goto LABEL_1364;
            break;
          }
        }
        *(_QWORD *)(v848 + 8) = v862 - (char *)v1361;
        v866 = v1352;
        v867 = *(_QWORD *)(v1352 + 8);
        sub_7FF61F871010(v854, v865, v867 - v864);
        *(_QWORD *)(v866 + 8) = v867 + v863;
      }
    }
LABEL_1364:
    v825 = &v1362[4 * v685];
LABEL_1365:
    v868 = *(unsigned int *)v825;
    v627 = (__int64)v1350;
    if ( !v868 )
      goto LABEL_1008;
    if ( !(_QWORD)v1352 )
      goto LABEL_1008;
    v869 = (__int64)(*(_QWORD *)(v1352 + 8) - *(_QWORD *)v1352) >> 4;
    if ( (__int64)v869 <= 0 )
      goto LABEL_1008;
    v629 = (unsigned __int8 *)(*(_QWORD *)v1351 + v868);
    v870 = *(_QWORD *)v1352;
    do
    {
      v871 = v870;
      v872 = 16 * (v869 >> 1);
      v873 = v869 + ~(v869 >> 1);
      v22 = *(_QWORD *)(v870 + v872) <= v868;
      v870 += v872 + 16;
      if ( !v22 )
      {
        v870 = v871;
        v873 = v869 >> 1;
      }
      v869 = v873;
    }
    while ( v873 > 0 );
    if ( v870 == *(_QWORD *)v1352 )
      goto LABEL_1008;
    v874 = (_QWORD *)(v870 - 16);
    v875 = *(_QWORD *)(v870 - 16) + *(_QWORD *)(v870 - 8);
    if ( v875 <= v868 )
    {
      if ( v875 >= v868 )
      {
        if ( *(_QWORD *)&v1351[16] <= v868 )
          goto LABEL_1400;
        v878 = v868 + 1 - v875;
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v875 + *(_QWORD *)&v1351[8], v875 + *(_QWORD *)v1351, v878);
        if ( BYTE8(v1357) )
        {
          *(_QWORD *)(v870 - 8) += v878;
LABEL_1415:
          v886 = *(_QWORD **)(v1352 + 8);
          if ( v874 + 2 != v886 )
          {
            v887 = *v874 + v874[1];
            v888 = v874[2];
            if ( v887 >= v888 )
            {
              v1362 = (char *)*v874;
              v889 = -16i64;
              v890 = v874 + 4;
              v891 = v874 + 4;
              v892 = v887;
              while ( 1 )
              {
                v893 = v889;
                v894 = v891;
                v895 = v890;
                if ( v888 + v874[3] > v892 )
                  v892 = v888 + v874[3];
                if ( v890 == v886 )
                  break;
                v889 -= 16i64;
                v891 += 2;
                v890 += 2;
                if ( v892 < v888 )
                {
                  if ( v887 < v888 )
                    goto LABEL_1401;
                  break;
                }
              }
              v874[1] = v892 - (_QWORD)v1362;
              v896 = v1352;
              v897 = *(_QWORD *)(v1352 + 8);
              sub_7FF61F871010(v874 + 2, v895, v897 - (_QWORD)v894);
              *(_QWORD *)(v896 + 8) = v897 + v893;
            }
          }
        }
        else
        {
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v881 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          if ( !*((_QWORD *)&v1355 + 1) )
            goto LABEL_1400;
          v882 = v1356;
          if ( *((_QWORD *)&v1355 + 1) != v1356 )
          {
            do
            {
              if ( *v881 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v881)(*v881, 1i64);
              ++v881;
            }
            while ( v881 != (_QWORD *)v882 );
            v881 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          }
          if ( (_QWORD)v1357 - (_QWORD)v881 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v881 - *(v881 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v881 = (_QWORD *)*(v881 - 1);
          }
          sub_7FF61F55F4AC(v881);
          v629 = 0i64;
        }
      }
      else
      {
        if ( *(_QWORD *)&v1351[16] > v868 )
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v868 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v868, 1i64);
          if ( BYTE8(v1357) )
          {
            *(_QWORD *)&v1348 = v868;
            *((_QWORD *)&v1348 + 1) = 1i64;
            v1349 = 1;
            v876 = v1352;
            v877 = *(_OWORD **)(v1352 + 8);
            if ( v877 == *(_OWORD **)(v1352 + 16) )
            {
              v874 = (_QWORD *)sub_7FF61F3D42A0(v1352, v870 - 16, &v1348);
            }
            else if ( v877 == (_OWORD *)v874 )
            {
              *v877 = v1348;
              *(_QWORD *)(v876 + 8) += 16i64;
            }
            else
            {
              *v877 = *(v877 - 1);
              *(_QWORD *)(v876 + 8) += 16i64;
              sub_7FF61F871010(v870, v870 - 16, (char *)v877 - v870);
              *(_OWORD *)v874 = v1348;
            }
            goto LABEL_1415;
          }
          *(_QWORD *)&v1355 = &unk_7FF61F98AA68;
          v879 = (_QWORD *)*((_QWORD *)&v1355 + 1);
          if ( *((_QWORD *)&v1355 + 1) )
          {
            v880 = v1356;
            if ( *((_QWORD *)&v1355 + 1) != v1356 )
            {
              do
              {
                if ( *v879 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v879)(*v879, 1i64);
                ++v879;
              }
              while ( v879 != (_QWORD *)v880 );
              v879 = (_QWORD *)*((_QWORD *)&v1355 + 1);
            }
            if ( (_QWORD)v1357 - (_QWORD)v879 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v879 - *(v879 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v879 = (_QWORD *)*(v879 - 1);
            }
            sub_7FF61F55F4AC(v879);
          }
        }
LABEL_1400:
        v629 = 0i64;
      }
    }
LABEL_1401:
    v627 = (__int64)v1350;
LABEL_1402:
    v883 = -1;
    if ( v627 )
    {
      if ( v627 != 1 )
      {
        v884 = v627 & 0xFFFFFFFFFFFFFFFEui64;
        do
        {
          v885 = dword_7FF61F992E40[*v629 ^ (unsigned __int8)v883] ^ (v883 >> 8) ^ 0xFEA1C0DE;
          v883 = dword_7FF61F992E40[v629[1] ^ (unsigned __int8)v885] ^ (v885 >> 8) ^ 0xFEA1C0DE;
          v629 += 2;
          v884 -= 2i64;
        }
        while ( v884 );
      }
      if ( (v627 & 1) != 0 )
        v883 = dword_7FF61F992E40[*v629 ^ (unsigned __int8)v883] ^ (v883 >> 8) ^ 0xFEA1C0DE;
    }
    if ( ((unsigned int)v1343 ^ v883) != -154407678 )
    {
LABEL_126:
      ++HIDWORD(v1354);
      continue;
    }
    break;
  }
  v924 = *(_QWORD *)v1351;
  if ( *(_QWORD *)v1351 == 0i64 || (_QWORD)v1354 == 0i64 )
  {
LABEL_1499:
    v925 = *(_QWORD *)v1351;
    v926 = 0;
    if ( *(_QWORD *)v1351 != 0i64 && (_QWORD)v1354 != 0i64 )
    {
      v927 = *(unsigned int *)v1354;
      v928 = *(_QWORD *)v1352;
      v929 = (__int64)(*(_QWORD *)(v1352 + 8) - *(_QWORD *)v1352) >> 4;
      LODWORD(v1362) = HIDWORD(v1354);
      if ( BYTE8(v1354) == 1 )
      {
        if ( (__int64)v929 > 0 )
        {
          do
          {
            v930 = 16 * (v929 >> 1);
            v931 = v929 + ~(v929 >> 1);
            if ( *(_QWORD *)(v928 + v930) > v927 )
              v931 = v929 >> 1;
            else
              v928 += v930 + 16;
            v929 = v931;
          }
          while ( v931 > 0 );
        }
        v932 = *(_QWORD *)(v928 - 16) + *(_QWORD *)(v928 - 8);
        v933 = v927 + 40 - v932;
        if ( v927 + 40 > v932 )
        {
          v934 = (__int64 *)(v928 - 16);
          if ( v932 >= v927 )
          {
            sub_7FF61F2A9340(
              (__int64)&v1353,
              (__int64)&v1355,
              v932 + *(_QWORD *)&v1351[8],
              *(_QWORD *)v1351 + v932,
              v933);
            sub_7FF61F225330(&v1355);
            *(_QWORD *)(v928 - 8) += v933;
          }
          else
          {
            sub_7FF61F2A9340(
              (__int64)&v1353,
              (__int64)&v1355,
              v927 + *(_QWORD *)&v1351[8],
              v927 + *(_QWORD *)v1351,
              40i64);
            sub_7FF61F225330(&v1355);
            *(_QWORD *)&v1355 = v927;
            *((_QWORD *)&v1355 + 1) = 40i64;
            LOBYTE(v1356) = 1;
            sub_7FF61F3D4220(v1352, &v1348, v928 - 16, &v1355);
            v934 = (__int64 *)v1348;
          }
          v997 = *(__int64 **)(v1352 + 8);
          v1361 = v934 + 2;
          if ( v934 + 2 != v997 )
          {
            v998 = v934;
            v999 = v934[1];
            v1350 = (char *)*v934;
            v1000 = &v1350[v999];
            v1001 = v934[2];
            if ( (unsigned __int64)v1000 >= v1001 )
            {
              v1002 = v1001 + v934[3];
              v1003 = -16i64;
              v1004 = v934 + 4;
              v1005 = v934 + 4;
              v1006 = (unsigned __int64)v1000;
              while ( 1 )
              {
                v1007 = v1003;
                v1008 = v1005;
                v1009 = v1004;
                if ( v1002 > v1006 )
                  v1006 = v1002;
                if ( v1004 == v997 )
                  break;
                v1003 -= 16i64;
                v1005 += 2;
                v1004 += 2;
                if ( v1006 < v1001 )
                {
                  if ( (unsigned __int64)v1000 < v1001 )
                    goto LABEL_1585;
                  break;
                }
              }
              v998[1] = v1006 - (_QWORD)v1350;
              v1010 = v1352;
              v1011 = *(_QWORD *)(v1352 + 8);
              sub_7FF61F871010(v1361, v1009, v1011 - (_QWORD)v1008);
              *(_QWORD *)(v1010 + 8) = v1011 + v1007;
            }
          }
        }
LABEL_1585:
        v1012 = (unsigned int)v1362 < *(_DWORD *)(v925 + v927 + 20);
      }
      else
      {
        if ( (__int64)v929 > 0 )
        {
          do
          {
            v948 = 16 * (v929 >> 1);
            v949 = v929 + ~(v929 >> 1);
            if ( *(_QWORD *)(v928 + v948) > v927 )
              v949 = v929 >> 1;
            else
              v928 += v948 + 16;
            v929 = v949;
          }
          while ( v949 > 0 );
        }
        v950 = *(_QWORD *)(v928 - 16) + *(_QWORD *)(v928 - 8);
        v951 = v927 + 40 - v950;
        if ( v927 + 40 > v950 )
        {
          v952 = (__int64 *)(v928 - 16);
          if ( v950 >= v927 )
          {
            sub_7FF61F2A9340(
              (__int64)&v1353,
              (__int64)&v1355,
              v950 + *(_QWORD *)&v1351[8],
              *(_QWORD *)v1351 + v950,
              v951);
            sub_7FF61F225330(&v1355);
            *(_QWORD *)(v928 - 8) += v951;
          }
          else
          {
            sub_7FF61F2A9340(
              (__int64)&v1353,
              (__int64)&v1355,
              v927 + *(_QWORD *)&v1351[8],
              v927 + *(_QWORD *)v1351,
              40i64);
            sub_7FF61F225330(&v1355);
            *(_QWORD *)&v1355 = v927;
            *((_QWORD *)&v1355 + 1) = 40i64;
            LOBYTE(v1356) = 1;
            sub_7FF61F3D4220(v1352, &v1348, v928 - 16, &v1355);
            v952 = (__int64 *)v1348;
          }
          v1013 = *(__int64 **)(v1352 + 8);
          v1361 = v952 + 2;
          if ( v952 + 2 != v1013 )
          {
            v1014 = v952;
            v1015 = v952[1];
            v1350 = (char *)*v952;
            v1016 = &v1350[v1015];
            v1017 = v952[2];
            if ( (unsigned __int64)v1016 >= v1017 )
            {
              v1018 = v1017 + v952[3];
              v1019 = -16i64;
              v1020 = v952 + 4;
              v1021 = v952 + 4;
              v1022 = (unsigned __int64)v1016;
              while ( 1 )
              {
                v1023 = v1019;
                v1024 = v1021;
                v1025 = v1020;
                if ( v1018 > v1022 )
                  v1022 = v1018;
                if ( v1020 == v1013 )
                  break;
                v1019 -= 16i64;
                v1021 += 2;
                v1020 += 2;
                if ( v1022 < v1017 )
                {
                  if ( (unsigned __int64)v1016 < v1017 )
                    goto LABEL_1596;
                  break;
                }
              }
              v1014[1] = v1022 - (_QWORD)v1350;
              v1026 = v1352;
              v1027 = *(_QWORD *)(v1352 + 8);
              sub_7FF61F871010(v1361, v1025, v1027 - (_QWORD)v1024);
              *(_QWORD *)(v1026 + 8) = v1027 + v1023;
            }
          }
        }
LABEL_1596:
        v1012 = (unsigned int)v1362 < *(_DWORD *)(v925 + v927 + 24);
      }
      v926 = 0;
      if ( v1012 )
      {
        v1028 = *(unsigned int *)v1354;
        v1029 = (__int64 *)v1352;
        v1030 = *(_QWORD *)v1351 + v1028;
        v1031 = *(_QWORD *)v1352;
        v1032 = *(__int64 ***)(v1352 + 8);
        v1033 = ((__int64)v1032 - *(_QWORD *)v1352) >> 4;
        if ( BYTE8(v1354) == 1 )
        {
          if ( (__int64)v1033 > 0 )
          {
            do
            {
              v1034 = 16 * (v1033 >> 1);
              v1035 = v1033 + ~(v1033 >> 1);
              if ( *(_QWORD *)(v1031 + v1034) > v1028 )
                v1035 = v1033 >> 1;
              else
                v1031 += v1034 + 16;
              v1033 = v1035;
            }
            while ( v1035 > 0 );
          }
          v1036 = *(_QWORD *)(v1031 - 16) + *(_QWORD *)(v1031 - 8);
          v1037 = v1028 + 40 - v1036;
          if ( v1028 + 40 > v1036 )
          {
            v1038 = (__int64 *)(v1031 - 16);
            v1039 = *(_QWORD *)v1351 + v1028;
            if ( v1036 >= v1028 )
            {
              sub_7FF61F2A9340(
                (__int64)&v1353,
                (__int64)&v1355,
                v1036 + *(_QWORD *)&v1351[8],
                v1036 + *(_QWORD *)v1351,
                v1028 + 40 - v1036);
              sub_7FF61F225330(&v1355);
              *(_QWORD *)(v1031 - 8) += v1037;
            }
            else
            {
              sub_7FF61F2A9340(
                (__int64)&v1353,
                (__int64)&v1355,
                v1028 + *(_QWORD *)&v1351[8],
                *(_QWORD *)v1351 + v1028,
                40i64);
              sub_7FF61F225330(&v1355);
              *(_QWORD *)&v1355 = v1028;
              *((_QWORD *)&v1355 + 1) = 40i64;
              LOBYTE(v1356) = 1;
              sub_7FF61F3D4220(v1352, &v1348, v1031 - 16, &v1355);
              v1038 = (__int64 *)v1348;
            }
            v1045 = v1038 + 2;
            v1046 = *(__int64 **)(v1352 + 8);
            v1030 = v1039;
            if ( v1038 + 2 != v1046 )
            {
              v1047 = v1038[1];
              v1361 = (__int64 *)*v1038;
              v1048 = (char *)v1361 + v1047;
              v1049 = v1038[2];
              if ( (unsigned __int64)v1048 >= v1049 )
              {
                v1050 = -16i64;
                v1051 = v1038 + 4;
                v1052 = v1038 + 4;
                v1053 = (unsigned __int64)v1048;
                while ( 1 )
                {
                  v1054 = v1050;
                  v1055 = v1052;
                  v1056 = v1051;
                  if ( v1049 + v1038[3] > v1053 )
                    v1053 = v1049 + v1038[3];
                  if ( v1051 == v1046 )
                    break;
                  v1050 -= 16i64;
                  v1052 += 2;
                  v1051 += 2;
                  if ( v1053 < v1049 )
                  {
                    if ( (unsigned __int64)v1048 < v1049 )
                      goto LABEL_1625;
                    break;
                  }
                }
                v1038[1] = v1053 - (_QWORD)v1361;
                v1057 = v1352;
                v1058 = v1030;
                v1059 = *(_QWORD *)(v1352 + 8);
                sub_7FF61F871010(v1045, v1056, v1059 - (_QWORD)v1055);
                v1060 = v1059 + v1054;
                v1030 = v1058;
                *(_QWORD *)(v1057 + 8) = v1060;
              }
            }
          }
LABEL_1625:
          v1061 = *(_DWORD *)(v1030 + 16) + HIDWORD(v1354);
        }
        else
        {
          v1362 = (char *)(*(_QWORD *)v1351 + v1028);
          if ( (__int64)v1033 > 0 )
          {
            do
            {
              v1040 = 16 * (v1033 >> 1);
              v1041 = v1033 + ~(v1033 >> 1);
              if ( *(_QWORD *)(v1031 + v1040) > v1028 )
                v1041 = v1033 >> 1;
              else
                v1031 += v1040 + 16;
              v1033 = v1041;
            }
            while ( v1041 > 0 );
          }
          v1042 = *(_QWORD *)(v1031 - 16) + *(_QWORD *)(v1031 - 8);
          v1043 = v1028 + 40 - v1042;
          if ( v1028 + 40 > v1042 )
          {
            v1044 = (__int64 **)(v1031 - 16);
            if ( v1042 >= v1028 )
            {
              sub_7FF61F2A9340(
                (__int64)&v1353,
                (__int64)&v1355,
                v1042 + *(_QWORD *)&v1351[8],
                v1042 + *(_QWORD *)v1351,
                v1028 + 40 - v1042);
              sub_7FF61F225330(&v1355);
              *(_QWORD *)(v1031 - 8) += v1043;
            }
            else
            {
              sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v1028 + *(_QWORD *)&v1351[8], (__int64)v1362, 40i64);
              sub_7FF61F225330(&v1355);
              *(_QWORD *)&v1355 = v1028;
              *((_QWORD *)&v1355 + 1) = 40i64;
              LOBYTE(v1356) = 1;
              sub_7FF61F3D4220(v1352, &v1348, v1031 - 16, &v1355);
              v1044 = (__int64 **)v1348;
            }
            v1062 = v1044 + 2;
            v1029 = (__int64 *)v1352;
            v1032 = *(__int64 ***)(v1352 + 8);
            if ( v1044 + 2 == v1032 )
            {
              v1032 = v1044 + 2;
            }
            else
            {
              v1063 = (char *)v1044[1] + (_QWORD)*v1044;
              v1064 = v1044[2];
              if ( v1063 >= (char *)v1064 )
              {
                v1361 = *v1044;
                v1065 = -16i64;
                v1066 = v1044 + 4;
                v1067 = v1044 + 4;
                v1068 = v1063;
                while ( 1 )
                {
                  v1069 = v1065;
                  v1070 = v1067;
                  v1071 = v1066;
                  if ( (char *)v1044[3] + (unsigned __int64)v1064 > v1068 )
                    v1068 = (char *)v1044[3] + (_QWORD)v1064;
                  if ( v1066 == v1032 )
                    break;
                  v1065 -= 16i64;
                  v1067 += 2;
                  v1066 += 2;
                  if ( v1068 < (char *)v1064 )
                  {
                    if ( v1063 < (char *)v1064 )
                      goto LABEL_1637;
                    break;
                  }
                }
                v1044[1] = (__int64 *)(v1068 - (char *)v1361);
                v1072 = v1352;
                v1073 = *(_QWORD *)(v1352 + 8);
                sub_7FF61F871010(v1062, v1071, v1073 - (_QWORD)v1070);
                *(_QWORD *)(v1072 + 8) = v1073 + v1069;
                v1029 = (__int64 *)v1352;
                v1032 = *(__int64 ***)(v1352 + 8);
              }
            }
          }
LABEL_1637:
          v1074 = *((unsigned int *)v1362 + 9);
          v1075 = *v1029;
          v1076 = ((__int64)v1032 - *v1029) >> 4;
          if ( (__int64)v1076 > 0 )
          {
            do
            {
              v1077 = 16 * (v1076 >> 1);
              v1078 = v1076 + ~(v1076 >> 1);
              if ( *(_QWORD *)(v1075 + v1077) > v1074 )
                v1078 = v1076 >> 1;
              else
                v1075 += v1077 + 16;
              v1076 = v1078;
            }
            while ( v1078 > 0 );
          }
          v1079 = *(_QWORD *)v1351 + v1074;
          v1080 = *(_QWORD *)(v1075 - 16) + *(_QWORD *)(v1075 - 8);
          v1081 = v1074 + 2 - v1080;
          if ( v1074 + 2 > v1080 )
          {
            v1082 = v1075 - 16;
            if ( v1080 >= v1074 )
            {
              sub_7FF61F2A9340(
                (__int64)&v1353,
                (__int64)&v1355,
                v1080 + *(_QWORD *)&v1351[8],
                v1080 + *(_QWORD *)v1351,
                v1074 + 2 - v1080);
              sub_7FF61F225330(&v1355);
              *(_QWORD *)(v1075 - 8) += v1081;
            }
            else
            {
              sub_7FF61F2A9340(
                (__int64)&v1353,
                (__int64)&v1355,
                v1074 + *(_QWORD *)&v1351[8],
                *(_QWORD *)v1351 + v1074,
                2i64);
              sub_7FF61F225330(&v1355);
              *(_QWORD *)&v1355 = v1074;
              *((_QWORD *)&v1355 + 1) = 2i64;
              LOBYTE(v1356) = 1;
              sub_7FF61F3D4220(v1352, &v1348, v1075 - 16, &v1355);
              v1082 = v1348;
            }
            v1083 = v1082 + 16;
            v1084 = *(_QWORD *)(v1352 + 8);
            if ( v1082 + 16 != v1084 )
            {
              v1085 = *(_QWORD *)(v1082 + 8);
              v1362 = *(char **)v1082;
              v1086 = &v1362[v1085];
              v1087 = *(_QWORD *)(v1082 + 16);
              if ( (unsigned __int64)v1086 >= v1087 )
              {
                v1088 = -16i64;
                v1089 = v1082 + 32;
                v1090 = v1082 + 32;
                v1091 = v1086;
                while ( 1 )
                {
                  v1092 = v1088;
                  v1093 = v1090;
                  v1094 = v1089;
                  if ( v1087 + *(_QWORD *)(v1082 + 24) > (unsigned __int64)v1091 )
                    v1091 = (char *)(v1087 + *(_QWORD *)(v1082 + 24));
                  if ( v1089 == v1084 )
                    break;
                  v1088 -= 16i64;
                  v1090 += 16i64;
                  v1089 += 16i64;
                  if ( (unsigned __int64)v1091 < v1087 )
                  {
                    if ( (unsigned __int64)v1086 < v1087 )
                      goto LABEL_1655;
                    break;
                  }
                }
                *(_QWORD *)(v1082 + 8) = v1091 - v1362;
                v1095 = v1352;
                v1096 = *(_QWORD *)(v1352 + 8);
                sub_7FF61F871010(v1083, v1094, v1096 - v1093);
                *(_QWORD *)(v1095 + 8) = v1096 + v1092;
              }
            }
          }
LABEL_1655:
          v1061 = *(unsigned __int16 *)(v1079 + 2i64 * HIDWORD(v1354));
        }
        LODWORD(v1361) = v1061;
        v1097 = *(unsigned int *)v1354;
        v1098 = (__int64 *)v1352;
        v1099 = *(_QWORD *)v1352;
        v1100 = *(__int64 **)(v1352 + 8);
        v1101 = ((__int64)v1100 - *(_QWORD *)v1352) >> 4;
        if ( (__int64)v1101 > 0 )
        {
          do
          {
            v1102 = 16 * (v1101 >> 1);
            v1103 = v1101 + ~(v1101 >> 1);
            if ( *(_QWORD *)(v1099 + v1102) > v1097 )
              v1103 = v1101 >> 1;
            else
              v1099 += v1102 + 16;
            v1101 = v1103;
          }
          while ( v1103 > 0 );
        }
        v1362 = *(char **)v1351;
        v1104 = *(_QWORD *)(v1099 - 16) + *(_QWORD *)(v1099 - 8);
        v1105 = v1097 + 40 - v1104;
        if ( v1097 + 40 > v1104 )
        {
          v1106 = (__int64 *)(v1099 - 16);
          if ( v1104 >= v1097 )
          {
            sub_7FF61F2A9340(
              (__int64)&v1353,
              (__int64)&v1355,
              v1104 + *(_QWORD *)&v1351[8],
              (__int64)&v1362[v1104],
              v1105);
            sub_7FF61F225330(&v1355);
            *(_QWORD *)(v1099 - 8) += v1105;
          }
          else
          {
            sub_7FF61F2A9340(
              (__int64)&v1353,
              (__int64)&v1355,
              v1097 + *(_QWORD *)&v1351[8],
              (__int64)&v1362[v1097],
              40i64);
            sub_7FF61F225330(&v1355);
            *(_QWORD *)&v1355 = v1097;
            *((_QWORD *)&v1355 + 1) = 40i64;
            LOBYTE(v1356) = 1;
            sub_7FF61F3D4220(v1352, &v1348, v1099 - 16, &v1355);
            v1106 = (__int64 *)v1348;
          }
          v1107 = v1106 + 2;
          v1098 = (__int64 *)v1352;
          v1100 = *(__int64 **)(v1352 + 8);
          if ( v1106 + 2 == v1100 )
          {
            v1100 = v1106 + 2;
          }
          else
          {
            v1108 = *v1106 + v1106[1];
            v1109 = v1106[2];
            if ( v1108 >= v1109 )
            {
              v1343 = *v1106;
              v1110 = v1109 + v1106[3];
              v1111 = -16i64;
              v1350 = (char *)v1106;
              v1112 = v1106 + 4;
              v1113 = v1106 + 4;
              v1114 = v1108;
              while ( 1 )
              {
                v1115 = v1111;
                v1116 = v1113;
                v1117 = v1112;
                if ( v1110 > v1114 )
                  v1114 = v1110;
                if ( v1112 == v1100 )
                  break;
                v1111 -= 16i64;
                v1113 += 2;
                v1112 += 2;
                if ( v1114 < v1109 )
                {
                  if ( v1108 < v1109 )
                    goto LABEL_1675;
                  break;
                }
              }
              *((_QWORD *)v1350 + 1) = v1114 - v1343;
              v1118 = v1352;
              v1119 = *(_QWORD *)(v1352 + 8);
              sub_7FF61F871010(v1107, v1117, v1119 - (_QWORD)v1116);
              *(_QWORD *)(v1118 + 8) = v1119 + v1115;
              v1098 = (__int64 *)v1352;
              v1100 = *(__int64 **)(v1352 + 8);
            }
          }
        }
LABEL_1675:
        v1120 = *(unsigned int *)&v1362[v1097 + 28];
        v1121 = *v1098;
        v1122 = ((__int64)v1100 - *v1098) >> 4;
        if ( (__int64)v1122 > 0 )
        {
          do
          {
            v1123 = 16 * (v1122 >> 1);
            v1124 = v1122 + ~(v1122 >> 1);
            if ( *(_QWORD *)(v1121 + v1123) > v1120 )
              v1124 = v1122 >> 1;
            else
              v1121 += v1123 + 16;
            v1122 = v1124;
          }
          while ( v1124 > 0 );
        }
        v1125 = *(_QWORD *)v1351 + v1120;
        v1126 = *(_QWORD *)(v1121 - 16) + *(_QWORD *)(v1121 - 8);
        v1127 = v1120 + 4 - v1126;
        if ( v1120 + 4 > v1126 )
        {
          v1128 = v1121 - 16;
          if ( v1126 >= v1120 )
          {
            sub_7FF61F2A9340(
              (__int64)&v1353,
              (__int64)&v1355,
              v1126 + *(_QWORD *)&v1351[8],
              v1126 + *(_QWORD *)v1351,
              v1120 + 4 - v1126);
            sub_7FF61F225330(&v1355);
            *(_QWORD *)(v1121 - 8) += v1127;
          }
          else
          {
            sub_7FF61F2A9340(
              (__int64)&v1353,
              (__int64)&v1355,
              v1120 + *(_QWORD *)&v1351[8],
              *(_QWORD *)v1351 + v1120,
              4i64);
            sub_7FF61F225330(&v1355);
            *(_QWORD *)&v1355 = v1120;
            *((_QWORD *)&v1355 + 1) = 4i64;
            LOBYTE(v1356) = 1;
            sub_7FF61F3D4220(v1352, &v1348, v1121 - 16, &v1355);
            v1128 = v1348;
          }
          v1129 = v1128 + 16;
          v1130 = *(_QWORD *)(v1352 + 8);
          if ( v1128 + 16 != v1130 )
          {
            v1131 = *(_QWORD *)(v1128 + 8);
            v1362 = *(char **)v1128;
            v1132 = &v1362[v1131];
            v1133 = *(_QWORD *)(v1128 + 16);
            if ( (unsigned __int64)v1132 >= v1133 )
            {
              v1134 = -16i64;
              v1135 = v1128 + 32;
              v1136 = v1128 + 32;
              v1137 = v1132;
              while ( 1 )
              {
                v1138 = v1134;
                v1139 = v1136;
                v1140 = v1135;
                if ( v1133 + *(_QWORD *)(v1128 + 24) > (unsigned __int64)v1137 )
                  v1137 = (char *)(v1133 + *(_QWORD *)(v1128 + 24));
                if ( v1135 == v1130 )
                  break;
                v1134 -= 16i64;
                v1136 += 16i64;
                v1135 += 16i64;
                if ( (unsigned __int64)v1137 < v1133 )
                {
                  if ( (unsigned __int64)v1132 < v1133 )
                    goto LABEL_1693;
                  break;
                }
              }
              *(_QWORD *)(v1128 + 8) = v1137 - v1362;
              v1141 = v1352;
              v1142 = *(_QWORD *)(v1352 + 8);
              sub_7FF61F871010(v1129, v1140, v1142 - v1139);
              *(_QWORD *)(v1141 + 8) = v1142 + v1138;
            }
          }
        }
LABEL_1693:
        v926 = *(_DWORD *)(v1125 + 4i64 * (unsigned int)v1361);
      }
    }
    v1321 = (void *)(*(_QWORD *)&v1351[8] + v926);
    v1324 = 1;
    goto LABEL_1695;
  }
  v935 = *(unsigned int *)v1354;
  v936 = *(_QWORD *)v1352;
  v937 = (__int64)(*(_QWORD *)(v1352 + 8) - *(_QWORD *)v1352) >> 4;
  LODWORD(v1362) = HIDWORD(v1354);
  if ( BYTE8(v1354) == 1 )
  {
    if ( (__int64)v937 > 0 )
    {
      do
      {
        v938 = 16 * (v937 >> 1);
        v939 = v937 + ~(v937 >> 1);
        if ( *(_QWORD *)(v936 + v938) > v935 )
          v939 = v937 >> 1;
        else
          v936 += v938 + 16;
        v937 = v939;
      }
      while ( v939 > 0 );
    }
    v940 = *(_QWORD *)(v936 - 16) + *(_QWORD *)(v936 - 8);
    v941 = v935 + 40 - v940;
    if ( v935 + 40 > v940 )
    {
      v942 = (__int64 *)(v936 - 16);
      if ( v940 >= v935 )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v940 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v940, v941);
        sub_7FF61F225330(&v1355);
        *(_QWORD *)(v936 - 8) += v941;
      }
      else
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v935 + *(_QWORD *)&v1351[8], v935 + *(_QWORD *)v1351, 40i64);
        sub_7FF61F225330(&v1355);
        *(_QWORD *)&v1355 = v935;
        *((_QWORD *)&v1355 + 1) = 40i64;
        LOBYTE(v1356) = 1;
        sub_7FF61F3D4220(v1352, &v1348, v936 - 16, &v1355);
        v942 = (__int64 *)v1348;
      }
      v953 = *(__int64 **)(v1352 + 8);
      v1361 = v942 + 2;
      if ( v942 + 2 != v953 )
      {
        v954 = v942;
        v955 = v942[1];
        v1350 = (char *)*v942;
        v956 = &v1350[v955];
        v957 = v942[2];
        if ( (unsigned __int64)v956 >= v957 )
        {
          v958 = v957 + v942[3];
          v959 = -16i64;
          v960 = v942 + 4;
          v961 = v942 + 4;
          v962 = (unsigned __int64)v956;
          while ( 1 )
          {
            v963 = v959;
            v964 = v961;
            v965 = v960;
            if ( v958 > v962 )
              v962 = v958;
            if ( v960 == v953 )
              break;
            v959 -= 16i64;
            v961 += 2;
            v960 += 2;
            if ( v962 < v957 )
            {
              if ( (unsigned __int64)v956 < v957 )
                goto LABEL_1544;
              break;
            }
          }
          v954[1] = v962 - (_QWORD)v1350;
          v966 = v1352;
          v967 = *(_QWORD *)(v1352 + 8);
          sub_7FF61F871010(v1361, v965, v967 - (_QWORD)v964);
          *(_QWORD *)(v966 + 8) = v967 + v963;
        }
      }
    }
LABEL_1544:
    if ( (unsigned int)v1362 >= *(_DWORD *)(v924 + v935 + 20) )
      goto LABEL_1499;
  }
  else
  {
    if ( (__int64)v937 > 0 )
    {
      do
      {
        v943 = 16 * (v937 >> 1);
        v944 = v937 + ~(v937 >> 1);
        if ( *(_QWORD *)(v936 + v943) > v935 )
          v944 = v937 >> 1;
        else
          v936 += v943 + 16;
        v937 = v944;
      }
      while ( v944 > 0 );
    }
    v945 = *(_QWORD *)(v936 - 16) + *(_QWORD *)(v936 - 8);
    v946 = v935 + 40 - v945;
    if ( v935 + 40 > v945 )
    {
      v947 = (__int64 *)(v936 - 16);
      if ( v945 >= v935 )
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v945 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v945, v946);
        sub_7FF61F225330(&v1355);
        *(_QWORD *)(v936 - 8) += v946;
      }
      else
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v935 + *(_QWORD *)&v1351[8], v935 + *(_QWORD *)v1351, 40i64);
        sub_7FF61F225330(&v1355);
        *(_QWORD *)&v1355 = v935;
        *((_QWORD *)&v1355 + 1) = 40i64;
        LOBYTE(v1356) = 1;
        sub_7FF61F3D4220(v1352, &v1348, v936 - 16, &v1355);
        v947 = (__int64 *)v1348;
      }
      v968 = *(__int64 **)(v1352 + 8);
      v1361 = v947 + 2;
      if ( v947 + 2 != v968 )
      {
        v969 = v947;
        v970 = v947[1];
        v1350 = (char *)*v947;
        v971 = &v1350[v970];
        v972 = v947[2];
        if ( (unsigned __int64)v971 >= v972 )
        {
          v973 = v972 + v947[3];
          v974 = -16i64;
          v975 = v947 + 4;
          v976 = v947 + 4;
          v977 = (unsigned __int64)v971;
          while ( 1 )
          {
            v978 = v974;
            v979 = v976;
            v980 = v975;
            if ( v973 > v977 )
              v977 = v973;
            if ( v975 == v968 )
              break;
            v974 -= 16i64;
            v976 += 2;
            v975 += 2;
            if ( v977 < v972 )
            {
              if ( (unsigned __int64)v971 < v972 )
                goto LABEL_1556;
              break;
            }
          }
          v969[1] = v977 - (_QWORD)v1350;
          v981 = v1352;
          v982 = *(_QWORD *)(v1352 + 8);
          sub_7FF61F871010(v1361, v980, v982 - (_QWORD)v979);
          *(_QWORD *)(v981 + 8) = v982 + v978;
        }
      }
    }
LABEL_1556:
    if ( (unsigned int)v1362 >= *(_DWORD *)(v924 + v935 + 24) )
      goto LABEL_1499;
  }
  v983 = 0;
  if ( *(_QWORD *)v1351 != 0i64 && (_QWORD)v1354 != 0i64 )
  {
    v984 = *(unsigned int *)v1354;
    v1362 = (char *)(*(_QWORD *)v1351 + v984);
    v985 = *(_QWORD *)v1352;
    v986 = (__int64)(*(_QWORD *)(v1352 + 8) - *(_QWORD *)v1352) >> 4;
    LODWORD(v1361) = HIDWORD(v1354);
    if ( BYTE8(v1354) == 1 )
    {
      if ( (__int64)v986 > 0 )
      {
        do
        {
          v987 = 16 * (v986 >> 1);
          v988 = v986 + ~(v986 >> 1);
          if ( *(_QWORD *)(v985 + v987) > v984 )
            v988 = v986 >> 1;
          else
            v985 += v987 + 16;
          v986 = v988;
        }
        while ( v988 > 0 );
      }
      v989 = *(_QWORD *)(v985 - 16) + *(_QWORD *)(v985 - 8);
      v990 = v984 + 40 - v989;
      if ( v984 + 40 > v989 )
      {
        v991 = (__int64 *)(v985 - 16);
        if ( v989 >= v984 )
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v989 + *(_QWORD *)&v1351[8],
            v989 + *(_QWORD *)v1351,
            v984 + 40 - v989);
          sub_7FF61F225330(&v1355);
          *(_QWORD *)(v985 - 8) += v990;
        }
        else
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v984 + *(_QWORD *)&v1351[8], (__int64)v1362, 40i64);
          sub_7FF61F225330(&v1355);
          *(_QWORD *)&v1355 = v984;
          *((_QWORD *)&v1355 + 1) = 40i64;
          LOBYTE(v1356) = 1;
          sub_7FF61F3D4220(v1352, &v1348, v985 - 16, &v1355);
          v991 = (__int64 *)v1348;
        }
        v1152 = *(__int64 **)(v1352 + 8);
        if ( v991 + 2 != v1152 )
        {
          v1153 = v991[1];
          v1350 = (char *)*v991;
          v1154 = &v1350[v1153];
          v1155 = v991[2];
          if ( (unsigned __int64)v1154 >= v1155 )
          {
            v1156 = -16i64;
            v1157 = v991 + 4;
            v1158 = v991 + 4;
            v1159 = (unsigned __int64)v1154;
            while ( 1 )
            {
              v1160 = v1156;
              v1161 = v1158;
              v1162 = v1157;
              if ( v1155 + v991[3] > v1159 )
                v1159 = v1155 + v991[3];
              if ( v1157 == v1152 )
                break;
              v1156 -= 16i64;
              v1158 += 2;
              v1157 += 2;
              if ( v1159 < v1155 )
              {
                if ( (unsigned __int64)v1154 < v1155 )
                  goto LABEL_1741;
                break;
              }
            }
            v991[1] = v1159 - (_QWORD)v1350;
            v1163 = v1352;
            v1164 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v991 + 2, v1162, v1164 - (_QWORD)v1161);
            *(_QWORD *)(v1163 + 8) = v1164 + v1160;
          }
        }
      }
LABEL_1741:
      if ( (unsigned int)v1361 >= *((_DWORD *)v1362 + 5) )
        goto LABEL_1850;
    }
    else
    {
      if ( (__int64)v986 > 0 )
      {
        do
        {
          v992 = 16 * (v986 >> 1);
          v993 = v986 + ~(v986 >> 1);
          if ( *(_QWORD *)(v985 + v992) > v984 )
            v993 = v986 >> 1;
          else
            v985 += v992 + 16;
          v986 = v993;
        }
        while ( v993 > 0 );
      }
      v994 = *(_QWORD *)(v985 - 16) + *(_QWORD *)(v985 - 8);
      v995 = v984 + 40 - v994;
      if ( v984 + 40 > v994 )
      {
        v996 = (__int64 *)(v985 - 16);
        if ( v994 >= v984 )
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v994 + *(_QWORD *)&v1351[8],
            v994 + *(_QWORD *)v1351,
            v984 + 40 - v994);
          sub_7FF61F225330(&v1355);
          *(_QWORD *)(v985 - 8) += v995;
        }
        else
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v984 + *(_QWORD *)&v1351[8], (__int64)v1362, 40i64);
          sub_7FF61F225330(&v1355);
          *(_QWORD *)&v1355 = v984;
          *((_QWORD *)&v1355 + 1) = 40i64;
          LOBYTE(v1356) = 1;
          sub_7FF61F3D4220(v1352, &v1348, v985 - 16, &v1355);
          v996 = (__int64 *)v1348;
        }
        v1165 = *(__int64 **)(v1352 + 8);
        if ( v996 + 2 != v1165 )
        {
          v1166 = v996[1];
          v1350 = (char *)*v996;
          v1167 = &v1350[v1166];
          v1168 = v996[2];
          if ( (unsigned __int64)v1167 >= v1168 )
          {
            v1169 = -16i64;
            v1170 = v996 + 4;
            v1171 = v996 + 4;
            v1172 = (unsigned __int64)v1167;
            while ( 1 )
            {
              v1173 = v1169;
              v1174 = v1171;
              v1175 = v1170;
              if ( v1168 + v996[3] > v1172 )
                v1172 = v1168 + v996[3];
              if ( v1170 == v1165 )
                break;
              v1169 -= 16i64;
              v1171 += 2;
              v1170 += 2;
              if ( v1172 < v1168 )
              {
                if ( (unsigned __int64)v1167 < v1168 )
                  goto LABEL_1753;
                break;
              }
            }
            v996[1] = v1172 - (_QWORD)v1350;
            v1176 = v1352;
            v1177 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v996 + 2, v1175, v1177 - (_QWORD)v1174);
            *(_QWORD *)(v1176 + 8) = v1177 + v1173;
          }
        }
      }
LABEL_1753:
      if ( (unsigned int)v1361 >= *((_DWORD *)v1362 + 6) )
        goto LABEL_1850;
    }
    v1178 = *(unsigned int *)v1354;
    v1179 = (__int64 *)v1352;
    v1180 = *(_QWORD *)v1351 + v1178;
    v1181 = *(_QWORD *)v1352;
    v1182 = *(__int64 **)(v1352 + 8);
    v1183 = ((__int64)v1182 - *(_QWORD *)v1352) >> 4;
    if ( BYTE8(v1354) == 1 )
    {
      if ( (__int64)v1183 > 0 )
      {
        do
        {
          v1184 = 16 * (v1183 >> 1);
          v1185 = v1183 + ~(v1183 >> 1);
          if ( *(_QWORD *)(v1181 + v1184) > v1178 )
            v1185 = v1183 >> 1;
          else
            v1181 += v1184 + 16;
          v1183 = v1185;
        }
        while ( v1185 > 0 );
      }
      v1186 = *(_QWORD *)(v1181 - 16) + *(_QWORD *)(v1181 - 8);
      v1187 = v1178 + 40 - v1186;
      if ( v1178 + 40 > v1186 )
      {
        v1188 = (__int64 *)(v1181 - 16);
        if ( v1186 >= v1178 )
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v1186 + *(_QWORD *)&v1351[8],
            v1186 + *(_QWORD *)v1351,
            v1178 + 40 - v1186);
          sub_7FF61F225330(&v1355);
          *(_QWORD *)(v1181 - 8) += v1187;
        }
        else
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v1178 + *(_QWORD *)&v1351[8],
            *(_QWORD *)v1351 + v1178,
            40i64);
          sub_7FF61F225330(&v1355);
          *(_QWORD *)&v1355 = v1178;
          *((_QWORD *)&v1355 + 1) = 40i64;
          LOBYTE(v1356) = 1;
          sub_7FF61F3D4220(v1352, &v1348, v1181 - 16, &v1355);
          v1188 = (__int64 *)v1348;
        }
        v1194 = *(__int64 **)(v1352 + 8);
        if ( v1188 + 2 != v1194 )
        {
          v1195 = v1188[1];
          v1361 = (__int64 *)*v1188;
          v1196 = (char *)v1361 + v1195;
          v1197 = v1188[2];
          if ( (unsigned __int64)v1196 >= v1197 )
          {
            v1198 = -16i64;
            v1199 = v1188 + 4;
            v1200 = v1188 + 4;
            v1201 = (unsigned __int64)v1196;
            while ( 1 )
            {
              v1202 = v1198;
              v1203 = v1200;
              v1204 = v1199;
              if ( v1197 + v1188[3] > v1201 )
                v1201 = v1197 + v1188[3];
              if ( v1199 == v1194 )
                break;
              v1198 -= 16i64;
              v1200 += 2;
              v1199 += 2;
              if ( v1201 < v1197 )
              {
                if ( (unsigned __int64)v1196 < v1197 )
                  goto LABEL_1781;
                break;
              }
            }
            v1188[1] = v1201 - (_QWORD)v1361;
            v1205 = v1352;
            v1206 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v1188 + 2, v1204, v1206 - (_QWORD)v1203);
            *(_QWORD *)(v1205 + 8) = v1206 + v1202;
          }
        }
      }
LABEL_1781:
      v1207 = *(_DWORD *)(v1180 + 16) + HIDWORD(v1354);
    }
    else
    {
      v1362 = (char *)(*(_QWORD *)v1351 + v1178);
      if ( (__int64)v1183 > 0 )
      {
        do
        {
          v1189 = 16 * (v1183 >> 1);
          v1190 = v1183 + ~(v1183 >> 1);
          if ( *(_QWORD *)(v1181 + v1189) > v1178 )
            v1190 = v1183 >> 1;
          else
            v1181 += v1189 + 16;
          v1183 = v1190;
        }
        while ( v1190 > 0 );
      }
      v1191 = *(_QWORD *)(v1181 - 16) + *(_QWORD *)(v1181 - 8);
      v1192 = v1178 + 40 - v1191;
      if ( v1178 + 40 > v1191 )
      {
        v1193 = (__int64 *)(v1181 - 16);
        if ( v1191 >= v1178 )
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v1191 + *(_QWORD *)&v1351[8],
            v1191 + *(_QWORD *)v1351,
            v1178 + 40 - v1191);
          sub_7FF61F225330(&v1355);
          *(_QWORD *)(v1181 - 8) += v1192;
        }
        else
        {
          sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v1178 + *(_QWORD *)&v1351[8], (__int64)v1362, 40i64);
          sub_7FF61F225330(&v1355);
          *(_QWORD *)&v1355 = v1178;
          *((_QWORD *)&v1355 + 1) = 40i64;
          LOBYTE(v1356) = 1;
          sub_7FF61F3D4220(v1352, &v1348, v1181 - 16, &v1355);
          v1193 = (__int64 *)v1348;
        }
        v1179 = (__int64 *)v1352;
        v1182 = *(__int64 **)(v1352 + 8);
        if ( v1193 + 2 == v1182 )
        {
          v1182 = v1193 + 2;
        }
        else
        {
          v1208 = v1193[1];
          v1361 = (__int64 *)*v1193;
          v1209 = (char *)v1361 + v1208;
          v1210 = v1193[2];
          if ( (unsigned __int64)v1209 >= v1210 )
          {
            v1211 = -16i64;
            v1212 = v1193 + 4;
            v1213 = v1193 + 4;
            v1214 = (unsigned __int64)v1209;
            while ( 1 )
            {
              v1215 = v1211;
              v1216 = v1213;
              v1217 = v1212;
              if ( v1210 + v1193[3] > v1214 )
                v1214 = v1210 + v1193[3];
              if ( v1212 == v1182 )
                break;
              v1211 -= 16i64;
              v1213 += 2;
              v1212 += 2;
              if ( v1214 < v1210 )
              {
                if ( (unsigned __int64)v1209 < v1210 )
                  goto LABEL_1793;
                break;
              }
            }
            v1193[1] = v1214 - (_QWORD)v1361;
            v1218 = v1352;
            v1219 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v1193 + 2, v1217, v1219 - (_QWORD)v1216);
            *(_QWORD *)(v1218 + 8) = v1219 + v1215;
            v1179 = (__int64 *)v1352;
            v1182 = *(__int64 **)(v1352 + 8);
          }
        }
      }
LABEL_1793:
      v1220 = *((unsigned int *)v1362 + 9);
      v1221 = *v1179;
      v1222 = ((__int64)v1182 - *v1179) >> 4;
      if ( (__int64)v1222 > 0 )
      {
        do
        {
          v1223 = 16 * (v1222 >> 1);
          v1224 = v1222 + ~(v1222 >> 1);
          if ( *(_QWORD *)(v1221 + v1223) > v1220 )
            v1224 = v1222 >> 1;
          else
            v1221 += v1223 + 16;
          v1222 = v1224;
        }
        while ( v1224 > 0 );
      }
      v1225 = *(_QWORD *)v1351 + v1220;
      v1226 = *(_QWORD *)(v1221 - 16) + *(_QWORD *)(v1221 - 8);
      v1227 = v1220 + 2 - v1226;
      if ( v1220 + 2 > v1226 )
      {
        v1228 = v1221 - 16;
        if ( v1226 >= v1220 )
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v1226 + *(_QWORD *)&v1351[8],
            v1226 + *(_QWORD *)v1351,
            v1220 + 2 - v1226);
          sub_7FF61F225330(&v1355);
          *(_QWORD *)(v1221 - 8) += v1227;
        }
        else
        {
          sub_7FF61F2A9340(
            (__int64)&v1353,
            (__int64)&v1355,
            v1220 + *(_QWORD *)&v1351[8],
            *(_QWORD *)v1351 + v1220,
            2i64);
          sub_7FF61F225330(&v1355);
          *(_QWORD *)&v1355 = v1220;
          *((_QWORD *)&v1355 + 1) = 2i64;
          LOBYTE(v1356) = 1;
          sub_7FF61F3D4220(v1352, &v1348, v1221 - 16, &v1355);
          v1228 = v1348;
        }
        v1229 = *(_QWORD *)(v1352 + 8);
        if ( v1228 + 16 != v1229 )
        {
          v1230 = *(_QWORD *)(v1228 + 8);
          v1362 = *(char **)v1228;
          v1231 = &v1362[v1230];
          v1232 = *(_QWORD *)(v1228 + 16);
          if ( (unsigned __int64)v1231 >= v1232 )
          {
            v1233 = -16i64;
            v1234 = v1228 + 32;
            v1235 = v1228 + 32;
            v1236 = v1231;
            while ( 1 )
            {
              v1237 = v1233;
              v1238 = v1235;
              v1239 = v1234;
              if ( v1232 + *(_QWORD *)(v1228 + 24) > (unsigned __int64)v1236 )
                v1236 = (char *)(v1232 + *(_QWORD *)(v1228 + 24));
              if ( v1234 == v1229 )
                break;
              v1233 -= 16i64;
              v1235 += 16i64;
              v1234 += 16i64;
              if ( (unsigned __int64)v1236 < v1232 )
              {
                if ( (unsigned __int64)v1231 < v1232 )
                  goto LABEL_1811;
                break;
              }
            }
            *(_QWORD *)(v1228 + 8) = v1236 - v1362;
            v1240 = v1352;
            v1241 = *(_QWORD *)(v1352 + 8);
            sub_7FF61F871010(v1228 + 16, v1239, v1241 - v1238);
            *(_QWORD *)(v1240 + 8) = v1241 + v1237;
          }
        }
      }
LABEL_1811:
      v1207 = *(unsigned __int16 *)(v1225 + 2i64 * HIDWORD(v1354));
    }
    v1242 = *(unsigned int *)v1354;
    v1243 = (__int64 *)v1352;
    v1244 = *(_QWORD *)v1352;
    v1245 = *(__int64 **)(v1352 + 8);
    v1246 = ((__int64)v1245 - *(_QWORD *)v1352) >> 4;
    LODWORD(v1361) = v1207;
    if ( (__int64)v1246 > 0 )
    {
      do
      {
        v1247 = 16 * (v1246 >> 1);
        v1248 = v1246 + ~(v1246 >> 1);
        if ( *(_QWORD *)(v1244 + v1247) > v1242 )
          v1248 = v1246 >> 1;
        else
          v1244 += v1247 + 16;
        v1246 = v1248;
      }
      while ( v1248 > 0 );
    }
    v1362 = (char *)(*(_QWORD *)v1351 + v1242);
    v1249 = *(_QWORD *)(v1244 - 16) + *(_QWORD *)(v1244 - 8);
    v1250 = v1242 + 40 - v1249;
    if ( v1242 + 40 > v1249 )
    {
      v1251 = (__int64 *)(v1244 - 16);
      if ( v1249 >= v1242 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v1249 + *(_QWORD *)&v1351[8],
          v1249 + *(_QWORD *)v1351,
          v1242 + 40 - v1249);
        sub_7FF61F225330(&v1355);
        *(_QWORD *)(v1244 - 8) += v1250;
      }
      else
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v1242 + *(_QWORD *)&v1351[8], (__int64)v1362, 40i64);
        sub_7FF61F225330(&v1355);
        *(_QWORD *)&v1355 = v1242;
        *((_QWORD *)&v1355 + 1) = 40i64;
        LOBYTE(v1356) = 1;
        sub_7FF61F3D4220(v1352, &v1348, v1244 - 16, &v1355);
        v1251 = (__int64 *)v1348;
      }
      v1243 = (__int64 *)v1352;
      v1245 = *(__int64 **)(v1352 + 8);
      if ( v1251 + 2 == v1245 )
      {
        v1245 = v1251 + 2;
      }
      else
      {
        v1252 = v1251[1];
        v1350 = (char *)*v1251;
        v1253 = &v1350[v1252];
        v1254 = v1251[2];
        if ( (unsigned __int64)v1253 >= v1254 )
        {
          v1255 = -16i64;
          v1256 = v1251 + 4;
          v1257 = v1251 + 4;
          v1258 = (unsigned __int64)v1253;
          while ( 1 )
          {
            v1259 = v1255;
            v1260 = v1257;
            v1261 = v1256;
            if ( v1254 + v1251[3] > v1258 )
              v1258 = v1254 + v1251[3];
            if ( v1256 == v1245 )
              break;
            v1255 -= 16i64;
            v1257 += 2;
            v1256 += 2;
            if ( v1258 < v1254 )
            {
              if ( (unsigned __int64)v1253 < v1254 )
                goto LABEL_1831;
              break;
            }
          }
          v1251[1] = v1258 - (_QWORD)v1350;
          v1262 = v1352;
          v1263 = *(_QWORD *)(v1352 + 8);
          sub_7FF61F871010(v1251 + 2, v1261, v1263 - (_QWORD)v1260);
          *(_QWORD *)(v1262 + 8) = v1263 + v1259;
          v1243 = (__int64 *)v1352;
          v1245 = *(__int64 **)(v1352 + 8);
        }
      }
    }
LABEL_1831:
    v1264 = *((unsigned int *)v1362 + 7);
    v1265 = *v1243;
    v1266 = ((__int64)v1245 - *v1243) >> 4;
    if ( (__int64)v1266 > 0 )
    {
      do
      {
        v1267 = 16 * (v1266 >> 1);
        v1268 = v1266 + ~(v1266 >> 1);
        if ( *(_QWORD *)(v1265 + v1267) > v1264 )
          v1268 = v1266 >> 1;
        else
          v1265 += v1267 + 16;
        v1266 = v1268;
      }
      while ( v1268 > 0 );
    }
    v1269 = *(_QWORD *)v1351 + v1264;
    v1270 = *(_QWORD *)(v1265 - 16) + *(_QWORD *)(v1265 - 8);
    v1271 = v1264 + 4 - v1270;
    if ( v1264 + 4 > v1270 )
    {
      v1272 = v1265 - 16;
      if ( v1270 >= v1264 )
      {
        sub_7FF61F2A9340(
          (__int64)&v1353,
          (__int64)&v1355,
          v1270 + *(_QWORD *)&v1351[8],
          v1270 + *(_QWORD *)v1351,
          v1264 + 4 - v1270);
        sub_7FF61F225330(&v1355);
        *(_QWORD *)(v1265 - 8) += v1271;
      }
      else
      {
        sub_7FF61F2A9340((__int64)&v1353, (__int64)&v1355, v1264 + *(_QWORD *)&v1351[8], *(_QWORD *)v1351 + v1264, 4i64);
        sub_7FF61F225330(&v1355);
        *(_QWORD *)&v1355 = v1264;
        *((_QWORD *)&v1355 + 1) = 4i64;
        LOBYTE(v1356) = 1;
        sub_7FF61F3D4220(v1352, &v1348, v1265 - 16, &v1355);
        v1272 = v1348;
      }
      v1273 = *(_QWORD *)(v1352 + 8);
      if ( v1272 + 16 != v1273 )
      {
        v1274 = *(_QWORD *)(v1272 + 8);
        v1362 = *(char **)v1272;
        v1275 = &v1362[v1274];
        v1276 = *(_QWORD *)(v1272 + 16);
        if ( (unsigned __int64)v1275 >= v1276 )
        {
          v1277 = -16i64;
          v1278 = v1272 + 32;
          v1279 = v1272 + 32;
          v1280 = v1275;
          while ( 1 )
          {
            v1281 = v1277;
            v1282 = v1279;
            v1283 = v1278;
            if ( v1276 + *(_QWORD *)(v1272 + 24) > (unsigned __int64)v1280 )
              v1280 = (char *)(v1276 + *(_QWORD *)(v1272 + 24));
            if ( v1278 == v1273 )
              break;
            v1277 -= 16i64;
            v1279 += 16i64;
            v1278 += 16i64;
            if ( (unsigned __int64)v1280 < v1276 )
            {
              if ( (unsigned __int64)v1275 < v1276 )
                goto LABEL_1849;
              break;
            }
          }
          *(_QWORD *)(v1272 + 8) = v1280 - v1362;
          v1284 = v1352;
          v1285 = *(_QWORD *)(v1352 + 8);
          sub_7FF61F871010(v1272 + 16, v1283, v1285 - v1282);
          *(_QWORD *)(v1284 + 8) = v1285 + v1281;
        }
      }
    }
LABEL_1849:
    v983 = *(_DWORD *)(v1269 + 4i64 * (unsigned int)v1361);
  }
LABEL_1850:
  if ( v983 < *(_DWORD *)v1354 || v983 >= *(_DWORD *)(v1354 + 4) + *(_DWORD *)v1354 )
    goto LABEL_1499;
  v1356 = *(_QWORD *)&v1351[16];
  v1355 = *(_OWORD *)v1351;
  v1357 = 0i64;
  if ( *(_QWORD *)&v1351[32] )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1351[32] + 8i64));
    v1286 = *(_QWORD *)&v1351[32];
  }
  else
  {
    v1286 = 0i64;
  }
  *(_QWORD *)&v1357 = *(_QWORD *)&v1351[24];
  *((_QWORD *)&v1357 + 1) = v1286;
  v1358 = 0i64;
  if ( *((_QWORD *)&v1352 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1352 + 1) + 8i64));
    v1287 = *((_QWORD *)&v1352 + 1);
  }
  else
  {
    v1287 = 0i64;
  }
  *(_QWORD *)&v1358 = v1352;
  *((_QWORD *)&v1358 + 1) = v1287;
  v1359 = 0i64;
  if ( *((_QWORD *)&v1353 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v1353 + 1) + 8i64));
    v1288 = *((_QWORD *)&v1353 + 1);
  }
  else
  {
    v1288 = 0i64;
  }
  *(_QWORD *)&v1359 = v1353;
  *((_QWORD *)&v1359 + 1) = v1288;
  v1360 = v1354;
  sub_7FF61F3D44E0(v1326, &v1321, &v1355);
LABEL_1695:
  v1143 = (volatile signed __int32 *)v1331;
  if ( (_QWORD)v1331 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v1331 + 8)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1143)(v1143);
      if ( !_InterlockedDecrement(v1143 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1143 + 8i64))(v1143);
    }
  }
  v1144 = (volatile signed __int32 *)v1330;
  if ( (_QWORD)v1330 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v1330 + 8)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1144)(v1144);
      if ( !_InterlockedDecrement(v1144 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1144 + 8i64))(v1144);
    }
  }
  v1145 = (volatile signed __int32 *)v1329;
  if ( (_QWORD)v1329 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v1329 + 8)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1145)(v1145);
      if ( !_InterlockedDecrement(v1145 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1145 + 8i64))(v1145);
    }
  }
  v1146 = (volatile signed __int32 *)*((_QWORD *)&v1353 + 1);
  if ( *((_QWORD *)&v1353 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1353 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1146)(v1146);
      if ( !_InterlockedDecrement(v1146 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1146 + 8i64))(v1146);
    }
  }
  v1147 = (volatile signed __int32 *)*((_QWORD *)&v1352 + 1);
  if ( *((_QWORD *)&v1352 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1352 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1147)(v1147);
      if ( !_InterlockedDecrement(v1147 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1147 + 8i64))(v1147);
    }
  }
  v1148 = *(volatile signed __int32 **)&v1351[32];
  if ( *(_QWORD *)&v1351[32] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1351[32] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1148)(v1148);
      if ( !_InterlockedDecrement(v1148 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1148 + 8i64))(v1148);
    }
  }
  v1149 = (volatile signed __int32 *)*((_QWORD *)&v1346 + 1);
  if ( *((_QWORD *)&v1346 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1346 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1149)(v1149);
      if ( !_InterlockedDecrement(v1149 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1149 + 8i64))(v1149);
    }
  }
  v1150 = *(volatile signed __int32 **)&v1345[48];
  if ( *(_QWORD *)&v1345[48] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1345[48] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1150)(v1150);
      if ( !_InterlockedDecrement(v1150 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1150 + 8i64))(v1150);
    }
  }
  v1151 = *(volatile signed __int32 **)&v1345[32];
  if ( *(_QWORD *)&v1345[32] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v1345[32] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1151)(v1151);
      if ( !_InterlockedDecrement(v1151 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1151 + 8i64))(v1151);
    }
  }
LABEL_1463:
  if ( v1342 == 1 )
  {
    v910 = (volatile signed __int32 *)*((_QWORD *)&v1341 + 1);
    if ( *((_QWORD *)&v1341 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1341 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v910)(v910);
        if ( !_InterlockedDecrement(v910 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v910 + 8i64))(v910);
      }
    }
    v911 = (volatile signed __int32 *)*((_QWORD *)&v1340 + 1);
    if ( *((_QWORD *)&v1340 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v1340 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v911)(v911);
        if ( !_InterlockedDecrement(v911 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v911 + 8i64))(v911);
      }
    }
    v912 = v1339;
    if ( v1339 )
    {
      if ( !_InterlockedDecrement(v1339 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v912)(v912);
        if ( !_InterlockedDecrement(v912 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v912 + 8i64))(v912);
      }
    }
  }
  v913 = v1324;
  v1336 = v1324;
  if ( v1324 )
  {
    v914 = (unsigned __int64)v1321;
    if ( (v1324 & 1) != 0 )
      goto LABEL_1495;
LABEL_1484:
    v1333 = &unk_7FF61F98AA68;
    v921 = (_QWORD *)v1334;
    if ( (_QWORD)v1334 )
    {
      v922 = (_QWORD *)*((_QWORD *)&v1334 + 1);
      if ( (_QWORD)v1334 != *((_QWORD *)&v1334 + 1) )
      {
        do
        {
          if ( *v921 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v921)(*v921, 1i64);
          ++v921;
        }
        while ( v921 != v922 );
        v921 = (_QWORD *)v1334;
      }
      if ( (_QWORD)v1335 - (_QWORD)v921 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v921 - *(v921 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v921 = (_QWORD *)*(v921 - 1);
      }
      sub_7FF61F55F4AC(v921);
    }
  }
  else
  {
    v1334 = v1322;
    v1335 = v1323;
    v1333 = &unk_7FF61F98AF00;
    v915 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v915 + 8) = 1;
    *(_DWORD *)(v915 + 16) = 1464220082;
    *(_WORD *)(v915 + 20) = 561;
    *(_QWORD *)v915 = &unk_7FF61F98AA70;
    *(_QWORD *)v1345 = v915;
    if ( *((_QWORD *)&v1334 + 1) == (_QWORD)v1335 )
    {
      sub_7FF61F225570(&v1334, *((_QWORD *)&v1334 + 1), v1345);
      if ( *(_QWORD *)v1345 )
        (***(void (__fastcall ****)(_QWORD, __int64))v1345)(*(_QWORD *)v1345, 1i64);
    }
    else
    {
      **((_QWORD **)&v1334 + 1) = v915;
      *((_QWORD *)&v1334 + 1) += 8i64;
    }
    *(_QWORD *)v1345 = &vtable_Exens_SystemScannerSuite;
    v916 = v1335;
    v1335 = 0i64;
    v917 = *((_QWORD *)&v1334 + 1);
    v914 = v1334;
    v1334 = 0i64;
    *(_OWORD *)&v1345[16] = __PAIR128__(v917, v914);
    *(_OWORD *)&v1345[32] = v916;
    *(_QWORD *)&v1345[8] = &unk_7FF61F98AF00;
    v918 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *v918 = &vtable_Exens_SystemScannerSuite;
    v918[2] = v914;
    v918[3] = v917;
    v918[4] = v916;
    v918[1] = &unk_7FF61F98AF00;
    v918[5] = *((_QWORD *)&v916 + 1);
    v919 = v1336;
    v920 = v1325;
    *v1325 = (unsigned __int64)&off_7FF61FA4D0F0;
    v920[1] = (unsigned __int64)v918;
    *((_BYTE *)v920 + 16) = 0;
    if ( (v919 & 1) == 0 )
      goto LABEL_1484;
  }
LABEL_1495:
  result = v1325;
  if ( v913 )
  {
    *v1325 = v914;
    *((_BYTE *)result + 16) = 1;
  }
  return result;
}
