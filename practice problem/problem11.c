#include<stdio.h> //Create a program to convert Fahrenheit to Celsius°C = (°F - 32) × 5/9

int main ()

{
    float f;

    
   printf("Welcome to °C to °F converter\n Enter the value of Fahrenhite: ");
   scanf(" %f", &f);


   float c = (f - 32) * 5/9;

   printf(" %f celius is converted value ", c );

    return 0;

}