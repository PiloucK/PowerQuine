/*
    Must contain, exactly
    - 0 main declaration
    - 3 defines
    - 1 comment
    - can't use "//" for the comments
*/

#define EXACTLY__TRUE_CODE \
"\n;ECARG\n\n\\}\n\\;0 nruter    \n\\;TI_ENIUQ   "\
" \n\\\n\\;)\"n\\/*\"(ftnirp    \n\\;)\"n\\stnemmoc "\
"eht rof \"\\//\"\\ esu t'nac -    \"(ftnirp  "\
"  \n\\;)\"n\\tnemmoc 1 -    \"(ftnirp    \n\\;)"\
"\"n\\senifed 3 -    \"(ftnirp    \n\\;)\"n\\noi"\
"taralced niam 0 -    \"(ftnirp    \n\\;)\"n\\"\
"yltcaxe ,niatnoc tsuM    \"(ftnirp    \n\\;"\
")\"n\\*/\"(ftnirp    \n\\{\n\\)diov( niam tni\n\\"\
" ECARG enifed#\n\n}\n\\}    \n\\;)]xednIrettel"\
"[edoCeurt ,\"c%\"(ftnirp        \n\\{    \n\\)"\
"xednIretteLtsal =! ++xednIrettel( elihw "\
"   \n\\\n\\;)\"n\\n\\;\"(ftnirp    \n\\}    \n\\;)\"\""\
"\\\"(ftnirp            \n\\)1 == 04 % xednIr"\
"ettel( fi        \n\\\n\\}        \n\\;)]xednI"\
"rettel[edoCeurt ,\"c%\"(ftnirp            "\
"    \n\\:tluafed            \n\\;kaerb      "\
"          \n\\;)\"n\\\\\"(ftnirp              "\
"  \n\\:'n\\' esac            \n\\;kaerb      "\
"          \n\\;)]xednIrettel[edoCeurt ,\"c%"\
"\\\\\"(ftnirp                \n\\:'\"' esac   "\
"         \n\\:'\\\\' esac            \n\\{    "\
"    \n\\)]xednIrettel[edoCeurt( hctiws    "\
"    \n\\\n\\;)\"\"\\n\\\\\\\"(ftnirp            \n\\)"\
"0 > xednIrettel && 0 == 04 % xednIrettel"\
"( fi        \n\\\n\\}        \n\\;]xednIrettel"\
" - xednIretteLtsal[edoCeurt ^ ]xednIrett"\
"el[edoCeurt = ]xednIrettel[edoCeurt     "\
"       \n\\;]xednIrettel - xednIretteLtsal"\
"[edoCeurt ^ ]xednIrettel[edoCeurt = ]xed"\
"nIrettel - xednIretteLtsal[edoCeurt     "\
"       \n\\;]xednIrettel - xednIretteLtsal"\
"[edoCeurt ^ ]xednIrettel[edoCeurt = ]xed"\
"nIrettel[edoCeurt            \n\\{        "\
"\n\\)xednIrettel < 2 / xednIretteLtsal( fi"\
"        \n\\{    \n\\)1 - --xednIrettel( eli"\
"hw    \n\\\n\\;1 - xednIrettel = xednIretteL"\
"tsal tni tsnoc    \n\\;    \n\\)]++xednIrett"\
"el[edoCeurt( elihw    \n\\;0 = xednIrettel"\
" tni    \n\\\n\\;EDOC_EURT__YLTCAXE = ][edoC"\
"eurt rahc    \n\\\n\\;)\" EDOC_EURT__YLTCAXE "\
"enifed#\"(ftnirp    \n\\;)\"n\\\"(ftnirp    \n\\"\
"{\n\\ TI_ENIUQ enifed#\n\n>h.oidts< edulcni#";

#include <stdio.h>

#define QUINE_IT \
{\
    printf("\n");\
    printf("#define EXACTLY__TRUE_CODE ");\
\
    char trueCode[] = EXACTLY__TRUE_CODE;\
\
    int letterIndex = 0;\
    while (trueCode[letterIndex++])\
    ;\
    const int lastLetterIndex = letterIndex - 1;\
\
    while (letterIndex-- - 1)\
    {\
        if (lastLetterIndex / 2 < letterIndex)\
        {\
            trueCode[letterIndex] = trueCode[letterIndex] ^ trueCode[lastLetterIndex - letterIndex];\
            trueCode[lastLetterIndex - letterIndex] = trueCode[letterIndex] ^ trueCode[lastLetterIndex - letterIndex];\
            trueCode[letterIndex] = trueCode[letterIndex] ^ trueCode[lastLetterIndex - letterIndex];\
        }\
\
        if (letterIndex % 40 == 0 && letterIndex > 0)\
            printf("\\\n\"");\
\
        switch (trueCode[letterIndex])\
        {\
            case '\\':\
            case '"':\
                printf("\\%c", trueCode[letterIndex]);\
                break;\
            case '\n':\
                printf("\\n");\
                break;\
            default:\
                printf("%c", trueCode[letterIndex]);\
        }\
\
        if (letterIndex % 40 == 1)\
            printf("\"");\
    }\
    printf(";\n\n");\
\
    while (letterIndex++ != lastLetterIndex)\
    {\
        printf("%c", trueCode[letterIndex]);\
    }\
}

#define GRACE \
int main (void)\
{\
    printf("/*\n");\
    printf("    Must contain, exactly\n");\
    printf("    - 0 main declaration\n");\
    printf("    - 3 defines\n");\
    printf("    - 1 comment\n");\
    printf("    - can't use \"//\" for the comments\n");\
    printf("*/\n");\
\
    QUINE_IT;\
    return 0;\
}\

GRACE;
