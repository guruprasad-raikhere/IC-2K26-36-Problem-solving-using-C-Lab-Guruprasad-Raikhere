Q28. Concatenate and compare two strings using standard functions


#include <stdio.h>
#include <string.h>

int main() {
    char str1[200], str2[100];

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    if (strcmp(str1, str2) == 0)
        printf("Both strings are equal.\n");
    else
        printf("Both strings are different.\n");

    strcat(str1, str2);

    printf("Concatenated string = %s\n", str1);

    return 0;
}
