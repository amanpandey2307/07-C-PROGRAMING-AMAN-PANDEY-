#include <stdio.h>

void swapValue(int a, int b) {
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("Inside Value: %d %d\n", a, b);
}

void swapReference(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;

    printf("Before Value: %d %d\n", x, y);

    swapValue(x, y);

    printf("After Value: %d %d\n", x, y);

    swapReference(&x, &y);

    printf("After Reference: %d %d", x, y);

    return 0;
}