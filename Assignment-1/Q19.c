Q19. Check whether a number is palindrome


#include <stdio.h>

int main() {
    int num, original, remainder;
    long long reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Negative numbers are not palindrome.\n");
    } else {
        original = num;

        while (num != 0) {
            remainder = num % 10;
            reverse = reverse * 10 + remainder;
            num = num / 10;
        }

        if (original == reverse)
            printf("Palindrome number.\n");
        else
            printf("Not a palindrome number.\n");
    }

    return 0;
}
