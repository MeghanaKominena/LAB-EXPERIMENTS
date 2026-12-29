//Total,average of n student marks
#include <stdio.h>
struct Student {
    char name[50];
    int marks[5];
    int total;
    float avg;
};

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n];
    for (int i = 0; i < n; i++) {
        s[i].total = 0;
        printf("Enter name of student %d: ", i + 1);
        scanf("%s", s[i].name);
        printf("Enter 5 subject marks: ");
        for (int j = 0; j < 5; j++) {
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].avg = s[i].total / 5.0;
    }

    printf("\n--- Student Results ---\n");
    for (int i = 0; i < n; i++) {
        printf("Name: %s | Total: %d | Average: %.2f\n", s[i].name, s[i].total, s[i].avg);
    }
    return 0;
}
