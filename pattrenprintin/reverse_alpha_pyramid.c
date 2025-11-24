//     1
//    121
//   12321
//  1234321
#include<stdio.h>
int main ()
{
    int n;
    printf("enter the no. of rows ");
    scanf("%d", &n);

    for (int i=1; i<=n; i++)  //---------for no. of lines
    {
        // int a=i-1;
        for (int q=1; q<=n-i; q++)  //---------for space
        {
            printf(" ");
        }
        char ch='A';
        for ( int j=1; j<=i; j++)  //---------for 1_12_123_1234
        {
            printf("%c",ch);
            ch++;
        } 
        ch = ch-2;
        for (int k=1; k<i; k++)  //----------for after 1_12_123_1234[21_321_4321]
        {
            
            printf("%c",ch);
            ch--;
           
        }
        printf("\n");
    }
}