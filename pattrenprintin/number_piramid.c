//     1
//    123
//   12345
//  1234567
#include<stdio.h>
int main ()
{
    int n;
    printf("enter the no. of rows");
    scanf("%d", &n);

    for (int i=1; i<=n; i++)
    {
        for(int j=1; j<=n-i; j++)
        {
            printf(" ");
        }
        for (int j=1; j<=2*i-1; j++)  // ----remember 2*i-1---[not 2*n-1]
        { 
            
            printf("%d",j);
        }
        printf("\n");
    }
    


}