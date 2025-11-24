#include <stdio.h>
int factorial(int num) {
    int fact = 1;
    for (int i = 1; i <= num; i++) {
        fact *= i;
    }
    return fact;
}
int pascalTriangle(int n) {
    for (int i = 0; i < n; i++) {

        for (int j = 0; j < n - i; j++) {
            printf(" ");
        }

        for (int j = 0; j <= i; j++) {

            printf("%d ", factorial(i) / (factorial(j) * factorial(i - j)));
        }
        printf("\n");
    }
}

int main() {
    int rows;
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    pascalTriangle(rows);

return 0;


}

