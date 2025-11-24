#include<stdio.h>
int main()
{
    int a,b,choice;
    
    printf("enter your choice\n");
    printf("  1. Addition\n  2. Subtraction\n  3. Multiply\n  4. Division\n " );
    scanf("%d",&choice);
    printf("Enter Two Numbers :");
    scanf("%d %d",&a,&b);
    switch(choice)
    {
        case 1:
        printf("%d+%d=%d\n",a,b,(a+b));
        break;
        case 2:
        printf("%d-%d=%d\n",a,b,(a-b));
        break;
        case 3:
        printf("%d*%d=%d\n",a,b,(a*b));
        break;
        case 4: 
        printf("%d/%d=%d\n",a,b,(a/b));
        break;
        default: printf("enter wrong chioce");
    }
    
}