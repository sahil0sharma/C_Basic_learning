#include<stdio.h>
int main()
{
    int num1, num2, sum;
   printf("welcome to sum calculator \n"); // declare karke dono ka input liya 
   printf("Enter the first number: ");
   scanf("%d", &num1);

   printf("Enter the second number: ");
   scanf("%d", &num2);

   sum=num1+num2; // sum me add kiya 
   printf("the sum of two number is:  %d ", sum); // msg print kiya 
    return 0;
}