#include<stdio.h> // Create a program that determines if a number is positive, negative, or zero.

int main () {

int num;
printf("welcome to determine if a number is positive, negative, or zero");
scanf(" %d", &num);

if (num > 0) {
    printf("this no. is positive");
}

else if (num < 0) {
    printf("this no. is negative ");
}

else {
    printf("the no. is zero");
}

 return 0;

}