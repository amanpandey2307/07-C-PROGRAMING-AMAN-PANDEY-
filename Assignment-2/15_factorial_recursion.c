#include <stdio.h>

int factorial(int n) {

    if(n == 0 || n == 1) {
        return 1;
    }

    return n * factorial(n-1);
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0 || n > 12) {
        printf("Invalid number");
    }
    else {
        printf("Factorial = %d", factorial(n));
    }

    return 0;
}