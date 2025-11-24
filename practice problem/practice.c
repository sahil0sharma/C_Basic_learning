#include<stdio.h>

    int main()
{
    int num;
    printf("welcome to table printing ");
    printf("enter a number where table finishes");
    scanf("/d", &num);

    for (int i=1; i<= 10; i++){
        printf("%d * %d = %d", num, i, num * i);
    }


}