#include <stdio.h>

int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }

    return n * factorial(n - 1);
}

int main() {
    int number;

    printf("Enter a non-negative number: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Enter a non-negative number");
    } else {
        printf("Factorial = %d", factorial(number));
    }

    return 0;
}
