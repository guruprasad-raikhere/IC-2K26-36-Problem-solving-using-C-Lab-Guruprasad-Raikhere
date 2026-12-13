Q36. Demonstrate the use of exit() function


#include <stdio.h>
#include <stdlib.h>

int main() {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 0) {
        printf("Invalid age. Program terminated.\n");
        exit(0);
    }

    printf("Your age is %d\n", age);
    printf("Program completed successfully.\n");

    return 0;
}
