Q34. Demonstrate call by value and call by reference by swapping two numbers


#include <stdio.h>

void callByValue(int a, int b) {
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("Inside call by value: a = %d, b = %d\n", a, b);
}

void callByReference(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;

    printf("Original values: x = %d, y = %d\n", x, y);

    callByValue(x, y);
    printf("After call by value: x = %d, y = %d\n", x, y);

    callByReference(&x, &y);
    printf("After call by reference: x = %d, y = %d\n", x, y);

    return 0;
}
