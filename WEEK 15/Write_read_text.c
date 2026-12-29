//write and read text into a file
#include <stdio.h>

int main() {
    FILE *fp;
    char text[100];

    fp = fopen("sample.txt", "w");
    fprintf(fp, "Hello, GitHub! File handling in C.");
    fclose(fp);

    fp = fopen("sample.txt", "r");
    fgets(text, sizeof(text), fp);
    printf("File content: %s\n", text);
    fclose(fp);

    return 0;
}
