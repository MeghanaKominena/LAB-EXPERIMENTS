//Comtents of one file to another file
#include <stdio.h>

int main() {
    FILE *src = fopen("source.txt", "r");
    FILE *dest = fopen("dest.txt", "w");
    char ch;

    if (src == NULL) {
        printf("Cannot open source file.\n");
        return 1;
    }

    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    printf("File copied successfully.\n");
    fclose(src);
    fclose(dest);
    return 0;
}
