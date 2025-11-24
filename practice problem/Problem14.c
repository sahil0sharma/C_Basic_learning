#include<stdio.h> // 21. Create a program that determines the greatest of the three numbers
int main () {

    int num1, num2, num3;
     printf("Enter first no.");
     scanf("%d", &num1);

     printf("Enter second no.");
     scanf("%d", &num2);

     printf("Enter third no.");
     scanf("%d", &num3);

     if (num1>num2 && num1>num3){
        printf("%d is the greatest no. ", num1);
    }

    else if(num2>num3){
        printf("%d is the greatest no. ", num2);
    }

    else {
        printf(" %d this is the greatest no.", num3);
    }
}
