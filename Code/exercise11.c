#include<stdio.h>

int main()
{
    int age, count; // declare integer variables
    double weight, height; // declare double variables

    printf("Enter age.\n");
    scanf("%d", &age);
    printf("Age: %d.\n", age); // Prints the entered age
    printf("Enter weight and height.\n");
    scanf("%lf%lf", &weight, &height);
    printf("Weight: %lf, Height: %lf.\n", weight, height); // Prints the entered weight and height
    printf("Enter weight and height again.\n");
    count = scanf("%lf%lf", &weight, &height);
    printf("scanf returns %d. \n", count); // Prints the number of values scanf read

    return 0;
}