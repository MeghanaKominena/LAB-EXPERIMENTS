//Declare a union containing an integer,a character,and a float
#include <stdio.h>

union Data {
    int i;
    char c;
    float f;
};

int main() {
    union Data d;

    d.i = 65;
    printf("Integer: %d\n", d.i);

    d.c = 'A';
    printf("Character: %c\n", d.c);

    d.f = 3.14;
    printf("Float: %.2f\n", d.f);

    printf("Integer after float assignment (corrupted): %d\n", d.i);
    return 0;
}
