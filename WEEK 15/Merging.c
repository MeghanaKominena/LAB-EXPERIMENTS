//Merging two files into third file
#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc != 4) {
        printf("Usage: %s <file1> <file2> <output_file>\n", argv[0]);
        return 1;
    }

    FILE *f1 = fopen(argv[1], "r");
    FILE *f2 = fopen(argv[2], "r");
    FILE *f3 = fopen(argv[3], "w");
    char ch;

    if (!f1 || !f2 || !f3) {
        printf("Error opening files.\n");
        return 1;
    }

    while ((ch = fgetc(f1)) != EOF) fputc(ch, f3);
    while ((ch = fgetc(f2)) != EOF) fputc(ch, f3);

    printf("Files merged into %s successfully.\n", argv[3]);
    fclose(f1);
    fclose(f2);
    fclose(f3);
    return 0;
}
