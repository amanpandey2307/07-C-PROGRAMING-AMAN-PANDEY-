#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0) {
        printf("Negative number not allowed");
        exit(0);
    }

    printf("Number = %d", n);

    printf("\nProgram completed");

    return 0;
}