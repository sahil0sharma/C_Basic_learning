//     *****
//    *   *
//   *   *
//  *   *
// *****
#include <stdio.h>

int main() {
    int n;


    printf("Enter the number of rows for the rhombus: ");
    scanf("%d", &n);

  
    for (int i = 1; i <= n; i++) {
        
        for (int j = 1; j <= n-i; j++) {
            printf(" ");
        }

       
        for (int k = 1; k <= n; k++) {
           int j;
            if((i==1 || i==n) || (k==n || k==1)) 
			{
			printf("*");
			}
            else printf(" ");
        }

      
        printf("\n");
    }

    return 0;
}
