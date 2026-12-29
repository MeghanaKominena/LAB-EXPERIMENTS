//Reverse a string using built-in and without built in string functions 
#include <stdio.h>
#include <string.h>

int main() {
    char str[100], manualRev[100];
    int len, i;

    printf("Enter a string: ");
    scanf("%s", str);

    // Without built-in function
    len = strlen(str);
    for (i = 0; i < len; i++) {
        manualRev[i] = str[len - 1 - i];
    }
    manualRev[len] = '\0';
    printf("Reversed (without built-in): %s\n", manualRev);
    
    return 0;
}
