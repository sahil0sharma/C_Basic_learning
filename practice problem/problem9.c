#include<stdio.h> *Create a program to calculate Perimeter of a rectangle. Perimeter of rectangle ABCD = A+B+C+D
int main (){

float A, B, C, D, perimeter;
    
    printf("enter side A: ");
    scanf("%f", &A);

    printf("enter side B: ");
    scanf("%f", &B);

    printf("enter side C: ");
    scanf("%f", &C);

    printf("enter side D: ");
    scanf("%f", &D);

    perimeter=A+B+C+D;

    printf("The perimeter of rectangla is : %f",perimeter);

    return 0;
}