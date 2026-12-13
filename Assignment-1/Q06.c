Q06. Find quotient and remainder


#include <stdio.h>

int main() {
    int a, b;

    printf("Enter dividend and divisor: ");
    scanf("%d %d", &a, &b);

    if (b != 0) {
        printf("Quotient = %d\n", a / b);
        printf("Remainder = %d\n", a % b);
    } else {
        printf("Division by zero is not possible.\n");
    }

    return 0;
}
