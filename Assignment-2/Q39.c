Q39. Store details of 5 employees using an array of structures and display based on a condition


#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee e[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details of employee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter name: ");
        scanf(" %49[^\n]", e[i].name);

        printf("Enter salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("\nEmployees with salary above 50000:\n");

    for (i = 0; i < 5; i++) {
        if (e[i].salary > 50000) {
            printf("\nID: %d\n", e[i].id);
            printf("Name: %s\n", e[i].name);
            printf("Salary: %.2f\n", e[i].salary);
        }
    }

    return 0;
}
