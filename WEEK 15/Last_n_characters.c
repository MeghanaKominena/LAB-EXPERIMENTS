//Printing last n characters of a given file
#include <stdio.h>

int main() {
    FILE *fp = fopen("sample.txt", "r");
    int n;
    char ch;

    if (fp == NULL) {
        printf("File not found.\n");
        return 1;
    }

    printf("Enter number of characters to print from end: ");
    scanf("%d", &n);

    fseek(fp, -n, SEEK_END);
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    printf("\n");

    fclose(fp);
    return 0;
}
