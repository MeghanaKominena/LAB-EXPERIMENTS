//Students data using calloc() and failed students list
#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int marks;
};

int main() {
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student *s = (struct Student *)calloc(n, sizeof(struct Student));
    for (i = 0; i < n; i++) {
        printf("Enter name and marks of student %d: ", i + 1);
        scanf("%s %d", s[i].name, &s[i].marks);
    }

    printf("\nFailed Students (Marks < 40):\n");
    for (i = 0; i < n; i++) {
        if (s[i].marks < 40) {
            printf("%s - %d\n", s[i].name, s[i].marks);
        }
    }
    free(s);
    return 0;
}
