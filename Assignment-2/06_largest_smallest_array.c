#include <stdio.h>

int main() {
    int a[100], n, i;
    int largest, smallest;

    printf("Enter size: ");
    scanf("%d", &n);

    if(n < 1 || n > 100) {
        printf("Invalid size");
        return 0;
    }

    printf("Enter array elements: ");

    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    largest = smallest = a[0];

    for(i = 1; i < n; i++) {

        if(a[i] > largest)
            largest = a[i];

        if(a[i] < smallest)
            smallest = a[i];
    }

    printf("Largest = %d\n", largest);
    printf("Smallest = %d", smallest);

    return 0;
}