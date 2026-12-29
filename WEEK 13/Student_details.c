//Student details 
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc < 3) {
        printf("Usage: %s <Student_Name> <Mark1> <Mark2> ...\n", argv[0]);
        return 1;
    }

    int total = 0;
    for (int i = 2; i < argc; i++) {
        total += atoi(argv[i]);
    }

    printf("Student Name: %s\n", argv[1]);
    printf("Total Marks: %d\n", total);
    return 0;
}
