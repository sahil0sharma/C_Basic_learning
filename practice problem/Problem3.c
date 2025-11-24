#include <stdio.h> // Define variables for storing a user's first name, last name, and age
// using appropriate naming conventions and then display them.
int main (){
    char First_name[20] , Last_name[20]   ;
    
     int age;

     printf("Enter your first name : ");
     scanf("%s", &First_name );

     printf("Enter your last name : ");
     scanf("%s", &Last_name ); 

     printf("Enter your age : ");
     scanf("%d", &age );
      
      printf("first name :%s\nlast name :%s\nage :%d", First_name , Last_name , age );
      
        return 0;
 
 }