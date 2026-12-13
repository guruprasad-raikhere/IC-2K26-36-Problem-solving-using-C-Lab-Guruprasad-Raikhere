Q07. Check even or odd using ternary operator


#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    (num % 2 == 0)
        ? printf("Even number\n")
        : printf("Odd number\n");

    return 0;
}
