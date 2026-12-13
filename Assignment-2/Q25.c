Q25. Print 1 to 100 and stop at 50 using break


#include <stdio.h>

int main() {
    int i;

    for (i = 1; i <= 100; i++) {
        if (i == 50)
            break;

        printf("%d ", i);
    }

    return 0;
}
