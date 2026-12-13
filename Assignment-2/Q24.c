Q24. Print 1 to 50, skipping multiples of 5 using continue


#include <stdio.h>

int main() {
    int i;

    for (i = 1; i <= 50; i++) {
        if (i % 5 == 0)
            continue;

        printf("%d ", i);
    }

    return 0;
}
