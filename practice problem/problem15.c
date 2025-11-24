// 23.Create a program that calculates grades based on marks 
// A -> above 90%                        
// B -> above 75%
//  C -> above 60%                        
// D -> above 30%
//  F -> below 30%

#include<stdio.h>
int main () {
    int grade;
    printf("Enter your marks");
    scanf("%d", &grade );

    if ( grade > 90 ) {
        printf("Grade A ");
    
    } else if ( grade > 75 ) {
        printf("Grade B");
    
    } else if ( grade > 60 ) {
        printf("Grade C");
    
    } else if ( grade > 30 ) {
        printf("Grade D");
    
    } else {
        printf("Grade E");
    }



}