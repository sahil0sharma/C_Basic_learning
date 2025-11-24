#include <stdio.h>

int main() {
    int n;

    // Ask the user for the number of rows for the diamond
    printf("Enter the number of rows for the diamond: ");
    scanf("%d", &n);

    
    for (int i = 1; i <= n; i++) {  //--------------------------Upper part of the diamond (including the middle row)
        
        for (int j = 1; j <= n - i; j++) {   //----- Print leading spaces
            printf(" ");
        }
     
        for (int k = 1; k <= 2 * i - 1; k++) {
            printf("*");
        }
        
        printf("\n");
    }

    
    for (int i = n - 1; i >= 1; i--) {  //----------------------Lower part of the diamond
 
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }
       
        for (int k = 1; k <= 2 * i - 1; k++) {
            printf("*");
        }
       
        printf("\n");
    }

    return 0;
}
