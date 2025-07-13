/*
    Must contain, at least
    - 1 main
    - 1 comment inside of the main
    - 1 comment outside of the main
    - 1 function outside of the main
    - can't use "//" for the comments
*/

char trueCode [] =
"\n}\n;0 nruter\t\n/*\t\neyb ,enod ydaerlA\t\t\n*/"
"\t\n;)(tIeniuq\t\n\n;)\"n\\/*\"(ftnirp\t\n;)\"n\\stn"
"emmoc eht rof \"\\//\"\\ esu t'nac -\t\"(ftnir"
"p\t\n;}\"\\niam eht fo edistuo tnemmoc 1 -\t\""
"(ftnirp\t\n;}\"\\niam eht fo edisni tnemmoc "
"1 -\t\"(ftnirp\t\n;}\"\\niam 1 -\t\"(ftnirp\t\n;}\""
"\\tsael ta ,niatnoc tsuM\t\"(ftnirp\t       ";

#include <stdio.h>

void quineIt()
{
    printf("\n");
    printf("const char trueCode [] =");

    int letterIndex = 0;
    while (trueCode[letterIndex++])
        ;
    const int lastLetterIndex = letterIndex - 1;

    while (letterIndex--)
    {
        if (lastLetterIndex / 2 < letterIndex)
        {
            trueCode[letterIndex] = trueCode[letterIndex] ^ trueCode[lastLetterIndex - letterIndex];
            trueCode[lastLetterIndex - letterIndex] = trueCode[letterIndex] ^ trueCode[lastLetterIndex - letterIndex];
            trueCode[letterIndex] = trueCode[letterIndex] ^ trueCode[lastLetterIndex - letterIndex];
        }

        if (letterIndex % 40 == 0)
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
            case '\t':
                printf("\\t");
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
        I'm the main, mainly not doing the work T-T 
    */
    printf("/*\n");
    printf("    Must contain, at least\n");
    printf("    - 1 main\n");
    printf("    - 1 comment inside of the main\n");
    printf("    - 1 comment outside of the main\n");
    printf("    - can't use \"//\" for the comments\n");
    printf("*/\n");

    quineIt();
    /*
        Already done, bye
    */
    return 0;
}
