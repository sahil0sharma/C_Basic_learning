#include <stdio.h> 
// create a prog to input name of the person and respond with <Welcome "NAME" to KG coding>
int main() 
{
    char name[20]; // Using char for names _also can give limits_

    printf("Enter your name ");
    scanf("%19s", &name ); //Using %s for char _also can give limits before s_ <fk up 6time because of S in big letter>

    printf("welcome %s to KG Coding ", name ); // also can use in between (%s) like this
return 0;

    
}