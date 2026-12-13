Q33. Function with arguments and return value to calculate sum


#include <stdio.h>

int calculateSum(int a, int b) {
    return a + b;
}

int main() {
    int num1, num2, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    result = calculateSum(num1, num2);

    printf("Sum = %d\n", result);

    return 0;
}
