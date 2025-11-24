#include<stdio.h> //Create a program to calculate product of two floating points numbers
int main()
{
    float num1, num2, multi;

   printf("Enter the first number: ");
   scanf("%f", &num1);

   printf("Enter the second number: ");
   scanf("%f", &num2);

   multi=num1*num2; 
   printf("the sum of two number is:  %f ", multi);

   return 0;
}