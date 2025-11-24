#include<stdio.h>  // Create a program that determines if a number is odd or even.
int main () {
    int num ;

    printf("Enter the number: ");
    scanf(" %d", &num );

    if ( num % 2 == 0)
    {
        printf("this is even no.");
    }

    else 
    {
        printf("this is odd no.");

    }


    return 0;
}