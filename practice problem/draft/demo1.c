#include <stdio.h>

int main()
{
    int age,indian;
     
    printf("enter your age ");
    scanf("%d", &age );
    
    if (age>=18 && age<60){
        printf("you are eligible");
    }
    else {
        printf("you are not eligible");
        
    }
    
   

    return 0;
}