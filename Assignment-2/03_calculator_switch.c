#include <stdio.h>

int main() {
    int a, b;
    char op;

    printf("Enter operator (+,-,*,/): ");
    scanf(" %c", &op);

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    switch(op) {
        case '+':
            printf("Sum = %d", a+b);
            break;

        case '-':
            printf("Subtraction = %d", a-b);
            break;

        case '*':
            printf("Multiplication = %d", a*b);
            break;

        case '/':
            if(b != 0)
                printf("Division = %d", a/b);
            else
                printf("Cannot divide by zero");
            break;

        default:
            printf("Invalid Operator");
    }

    return 0;
}