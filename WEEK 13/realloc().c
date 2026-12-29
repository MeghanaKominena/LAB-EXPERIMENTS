//Implementing realloc()
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr = (int *)malloc(2 * sizeof(int));
    ptr[0] = 10;
    ptr[1] = 20;

    printf("Initial elements: %d, %d\n", ptr[0], ptr[1]);

    // Resize memory to hold 4 integers
    ptr = (int *)realloc(ptr, 4 * sizeof(int));
    ptr[2] = 30;
    ptr[3] = 40;

    printf("After realloc: %d, %d, %d, %d\n", ptr[0], ptr[1], ptr[2], ptr[3]);
    free(ptr);
    return 0;
}
