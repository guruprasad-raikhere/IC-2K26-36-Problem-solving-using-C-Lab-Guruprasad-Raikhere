Q20. Check whether a number is Armstrong


#include <stdio.h>

int main() {
    int num, original, temp, digits = 0;
    int remainder, i;
    long long sum = 0, power;

    printf("Enter a non-negative number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Enter a non-negative number.\n");
        return 0;
    }

    original = num;
    temp = num;

    do {
        digits++;
        temp = temp / 10;
    } while (temp != 0);

    temp = num;

    do {
        remainder = temp % 10;
        power = 1;

        for (i = 1; i <= digits; i++) {
            power = power * remainder;
        }

        sum = sum + power;
        temp = temp / 10;

    } while (temp != 0);

    if (sum == original)
        printf("Armstrong number.\n");
    else
        printf("Not an Armstrong number.\n");

    return 0;
}
