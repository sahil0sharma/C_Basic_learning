#include<stdio.h> //Given an integer value, convert it to a floating-point value and print both
int main (){
    int num;
    printf("Enter the number ");
    scanf("%d", &num );
     
    float floating=num;

    printf("\noriginal number %d",num );
    printf("\ninteger value converted in %f", floating );
        
    return 0;
    
}