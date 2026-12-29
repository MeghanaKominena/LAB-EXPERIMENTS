//Copy one string into another using string handling function 
#include <stdio.h>
#include <string.h>

int main() {
    char src[100], dest[100];
    printf("Enter source string: ");
    scanf("%s", src);

    strcpy(dest, src);
    printf("Copied string: %s\n", dest);
    return 0;
}
