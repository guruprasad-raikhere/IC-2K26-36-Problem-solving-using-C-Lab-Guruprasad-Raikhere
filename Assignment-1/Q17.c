Q17. Find LCM of two numbers


#include <stdio.h>

int main() {
    int a, b, x, y, temp, gcd;
    long long lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    x = a < 0 ? -a : a;
    y = b < 0 ? -b : b;

    int p = x, q = y;

    while (q != 0) {
        temp = p % q;
        p = q;
        q = temp;
    }

    gcd = p;

    if (x == 0 || y == 0)
        lcm = 0;
    else
        lcm = (long long)(x / gcd) * y;

    printf("LCM = %lld\n", lcm);

    return 0;
}
