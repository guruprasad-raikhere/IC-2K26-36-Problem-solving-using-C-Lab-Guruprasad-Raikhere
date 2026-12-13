Q11. Check whether a character is an alphabet


#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if ((ch >= 'A' && ch <= 'Z') ||
        (ch >= 'a' && ch <= 'z'))
        printf("It is an alphabet.\n");
    else
        printf("It is not an alphabet.\n");

    return 0;
}
