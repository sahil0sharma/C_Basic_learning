// Write a function to find the maximum of three numbers.
#include<stdio.h>
int findMax(int a, int b, int c) {
    if (a >= b && a >= c)
        return a;
    else if (b >= a && b >= c)
        return b;
    else
        return c;
}

int main() {
    int num1, num2, num3, max;

    // Taking input from the user
    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    // Calling the function to find the maximum
    max = findMax(num1, num2, num3);

    // Displaying the result
    printf("The maximum number is: %d\n", max);

    return 0;
}
