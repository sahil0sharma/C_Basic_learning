#include<stdio.h> // 1.Create a program that takes two numbers and shows result of all arithmetic operators (+,-,*,/,%).
int main () 
{
    int first, second;
    printf("please enter first number:");
    scanf(" %d", &first);

    printf("please enter second number:");
    scanf(" %d", &second);

  printf("here are the result of all operation");

  printf("\n%d + %d = %d", first, second, (first + second) );
   printf("\n%d2 - %d = %d", first, second, (first - second) ); 
    printf("\n%d * %d = %d", first, second, (first * second) );
     printf("\n%d / %d = %d", first, second, (first / second) );
      printf("\n%f % %f = %f", first, second, (first % second) );

    
    
    return 0;

}