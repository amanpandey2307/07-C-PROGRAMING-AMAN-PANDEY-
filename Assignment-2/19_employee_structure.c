#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {

    struct Employee e[5];
    int i, search, found = 0;

    for(i = 0; i < 5; i++) {

        printf("Enter ID, Name and Salary: ");

        scanf("%d %49s %f",
              &e[i].id,
              e[i].name,
              &e[i].salary);
    }

    printf("Enter Employee ID to search: ");
    scanf("%d", &search);

    for(i = 0; i < 5; i++) {

        if(e[i].id == search) {

            printf("\nEmployee Found\n");

            printf("ID = %d\n", e[i].id);
            printf("Name = %s\n", e[i].name);
            printf("Salary = %.2f", e[i].salary);

            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("Employee Not Found");
    }

    return 0;
}