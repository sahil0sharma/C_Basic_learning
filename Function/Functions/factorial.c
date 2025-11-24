// Write a function to calculate the factorial of a number.

#include<stdio.h>
int factorial(int n){
    int fact = 1;
    for(int i=1; i<=n; i++){
        fact = fact*i;
    }
    return fact;
}
int main (){
    int n;
    printf("enter the factorial no. you want to get ");
    scanf("%d", &n);

    int result=factorial(n);

    printf("%d", result);

    return 0;
}