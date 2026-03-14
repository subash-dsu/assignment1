#include<stdio.h>

int main()
{
    int sum, count;

    sum = 0x01020304;
    // Prints the sum of hexa-decimal number into decimal number
    printf("Sum is %d in decimal.\n", sum);

    // Prints the formatted sentence using string and integer
    printf("%d green %s are on the table. \n", 10, "apples");
    count = printf("Hello.\n");

    // Prints the number of characters
    printf("printf returns %d.\n", count);

    return 0;
}