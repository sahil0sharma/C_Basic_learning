#include<stdio.h> //Create a program to print the area of a circle by inputting its radius.
int main (){
    float r, area, pi = 3.14;

    printf("Please Enter the value of radius ");
    scanf("%f", &r);

    area=pi*r*r;

    printf("Your area of circle is : %f", area);


}