// Write a function to find the sum of two numbers and return the result
#include<stdio.h>
int sum(int a, int b){
    return a+b;

}
int main (){
    int n1,n2;
    printf("enter the first and second no: ");
    scanf("%d %d", &n1, &n2);

    int add=sum(n1,n2);
    printf("%d is sum",add);
    return 0;

}