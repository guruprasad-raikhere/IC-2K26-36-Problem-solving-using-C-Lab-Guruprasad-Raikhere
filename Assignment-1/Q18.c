Q18. Sum of natural numbers


#include <stdio.h>

int main() {
    int n, i;
    long long sum = 0;

    printf("Enter a positive number: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Please enter a positive number.\n");
    } else {
        for (i = 1; i <= n; i++) {
            sum = sum + i;
        }

        printf("Sum of natural numbers = %lld\n", sum);
    }

    return 0;
}
