#include<stdio.h>
int swap (int a,int b){
    int temp=a;
    a=b;
    b=temp;
    return; 
}
int main (){
int a,b;
printf("enter the value of a and b = ");
scanf("%d %d", &a, &b);

swap(a,b);

printf("the value of a is = %d \n",a);
printf("the value of b is = %d",b);
return 0;
}