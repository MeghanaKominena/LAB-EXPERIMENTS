//Number of lowercase,uppercase,digits and other pointers using pointers
#include <stdio.h>
int main() {
    char str[100], *ptr = str;
    int upper = 0, lower = 0, digits = 0, others = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (*ptr != '\0' && *ptr != '\n') {
        if (*ptr >= 'A' && *ptr <= 'Z')
            upper++;
        else if (*ptr >= 'a' && *ptr <= 'z')
            lower++;
        else if (*ptr >= '0' && *ptr <= '9')
            digits++;
        else
            others++;
        ptr++;
    }

    printf("Uppercase: %d\nLowercase: %d\nDigits: %d\nOther characters: %d\n", upper, lower, digits, others);
    return 0;
}
