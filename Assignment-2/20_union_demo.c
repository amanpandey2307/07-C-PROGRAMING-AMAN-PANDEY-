#include <stdio.h>
#include <string.h>

union Data {
    int number;
    float decimal;
    char name[20];
};

int main() {

    union Data d;

    d.number = 10;
    printf("Integer = %d\n", d.number);

    d.decimal = 20.5;
    printf("Float = %.2f\n", d.decimal);

    strcpy(d.name, "Hello");
    printf("String = %s\n", d.name);

    printf("Size of Union = %lu bytes",
           (unsigned long)sizeof(d));

    return 0;
}