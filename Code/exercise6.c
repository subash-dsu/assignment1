#include <stdio.h>

int main()
{
    char ch;

    ch = 'a';
    // Shows the memory size of a variable
    printf("sizeof(ch) is %d.\n", sizeof(ch));
    printf("sizeof('a') is %d.\n", sizeof('a'));

    // Prints the character and decimal format
    printf("\'a\' in character format is %c.\n", ch);
    printf("\'a\' in decimal format is %d.\n", ch);

    // Prints 'b' character after adding 1
    ch = 'a' + 1;
    printf("\'a\' + 1 in character format is %c.\n", ch);

    // Prints character format of given decimal number
    ch = 97;
    printf("97 in character format is %c.\n", ch);

    return 0;
}