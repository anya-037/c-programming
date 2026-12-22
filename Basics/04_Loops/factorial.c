#include <stdio.h>

int main() {
    int number, i;
    int factorial = 1;

    printf("Enter a non-negative number: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Factorial is not defined for negative numbers");
    } else {
        for (i = 1; i <= number; i++) {
            factorial = factorial * i;
        }
        printf("Factorial = %d", factorial);
    }

    return 0;
}
