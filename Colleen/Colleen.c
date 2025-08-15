/*
    Must contain, at least
    - 1 main
    - 1 comment inside of the main
    - 1 comment outside of the main
    - 1 function outside of the main
    - can't use "//" for the comments
*/

char trueCode[] =
"\n}\n;0 nruter    \n/*    \neyb   ,enod ydae"
"rlA        \n*/    \n;)(tIeniuq    \n\n;)\"n\\"
"/*\"(ftnirp    \n;)\"n\\stnemmoc eht rof \"\\/"
"/\"\\ esu t'nac -    \"(ftnirp    \n;)\"n\\nia"
"m eht fo edistuo noitcnuf 1 -    \"(ftnir"
"p    \n;)\"n\\niam eht fo edistuo tnemmoc 1"
" -    \"(ftnirp    \n;)\"n\\niam eht fo edis"
"ni tnemmoc 1 -    \"(ftnirp    \n;)\"n\\niam"
" 1 -    \"(ftnirp    \n;)\"n\\tsael ta ,niat"
"noc tsuM    \"(ftnirp    \n;)\"n\\*/\"(ftnirp"
"    \n/*    \nkcah ytterp doog tuB        "
"\nT-T  krow eht gniod ton ylniam ,niam eh"
"t m'I        \n*/    \n{\n)diov( niam tni\n\n"
"}\n}    \n;)]xednIrettel[edoCeurt ,\"c%\"(ft"
"nirp        \n{    \n)xednIretteLtsal =! +"
"+xednIrettel( elihw    \n\n;)\"n\\n\\;\"(ftnir"
"p    \n}    \n;)\"\"\\\"(ftnirp            \n)1"
" == 04 % xednIrettel( fi        \n\n}     "
"   \n;)]xednIrettel[edoCeurt ,\"c%\"(ftnirp"
"                \n:tluafed            \n;k"
"aerb                \n;)\"n\\\\\"(ftnirp     "
"           \n:'n\\' esac            \n;kaer"
"b                \n;)]xednIrettel[edoCeur"
"t ,\"c%\\\\\"(ftnirp                \n:'\"' es"
"ac            \n:'\\\\' esac            \n{ "
"       \n)]xednIrettel[edoCeurt( hctiws  "
"      \n\n;)\"\"\\n\\\"(ftnirp            \n)0 >"
" xednIrettel && 0 == 04 % xednIrettel( f"
"i        \n\n}        \n;]xednIrettel - xed"
"nIretteLtsal[edoCeurt ^ ]xednIrettel[edo"
"Ceurt = ]xednIrettel[edoCeurt           "
" \n;]xednIrettel - xednIretteLtsal[edoCeu"
"rt ^ ]xednIrettel[edoCeurt = ]xednIrette"
"l - xednIretteLtsal[edoCeurt            "
"\n;]xednIrettel - xednIretteLtsal[edoCeur"
"t ^ ]xednIrettel[edoCeurt = ]xednIrettel"
"[edoCeurt            \n{        \n)xednIre"
"ttel < 2 / xednIretteLtsal( fi        \n{"
"    \n)1 - --xednIrettel( elihw    \n\n;1 -"
" xednIrettel = xednIretteLtsal tni tsnoc"
"    \n;    \n)]++xednIrettel[edoCeurt( eli"
"hw    \n;0 = xednIrettel tni    \n\n;)\"= ]["
"edoCeurt rahc\"(ftnirp    \n;)\"n\\\"(ftnirp "
"   \n{\n)(tIeniuq diov\n\n>h.oidts< edulcni#";

#include <stdio.h>

void quineIt()
{
    printf("\n");
    printf("char trueCode[] =");

    int letterIndex = 0;
    while (trueCode[letterIndex++])
    ;
    const int lastLetterIndex = letterIndex - 1;

    while (letterIndex-- - 1)
    {
        if (lastLetterIndex / 2 < letterIndex)
        {
            trueCode[letterIndex] = trueCode[letterIndex] ^ trueCode[lastLetterIndex - letterIndex];
            trueCode[lastLetterIndex - letterIndex] = trueCode[letterIndex] ^ trueCode[lastLetterIndex - letterIndex];
            trueCode[letterIndex] = trueCode[letterIndex] ^ trueCode[lastLetterIndex - letterIndex];
        }

        if (letterIndex % 40 == 0 && letterIndex > 0)
            printf("\n\"");

        switch (trueCode[letterIndex])
        {
            case '\\':
            case '"':
                printf("\\%c", trueCode[letterIndex]);
                break;
            case '\n':
                printf("\\n");
                break;
            default:
                printf("%c", trueCode[letterIndex]);
        }

        if (letterIndex % 40 == 1)
            printf("\"");
    }
    printf(";\n\n");

    while (letterIndex++ != lastLetterIndex)
    {
        printf("%c", trueCode[letterIndex]);
    }
}

int main (void)
{
    /*
        I'm the main, mainly not doing the work  T-T
        But good pretty hack
    */
    printf("/*\n");
    printf("    Must contain, at least\n");
    printf("    - 1 main\n");
    printf("    - 1 comment inside of the main\n");
    printf("    - 1 comment outside of the main\n");
    printf("    - 1 function outside of the main\n");
    printf("    - can't use \"//\" for the comments\n");
    printf("*/\n");

    quineIt();
    /*
        Already done,   bye
    */
    return 0;
}
