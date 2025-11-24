// Write a function to check if a number is even or odd.
#include<stdio.h>
int oddeven(int x){
    if (x%2==0){
        printf("the no. is even");
    }
    else printf("the no. is odd");
}
int main (){
    int n;
    printf("enter the no.");
    scanf("%d",&n);

    oddeven(n);
    return 0;
}
