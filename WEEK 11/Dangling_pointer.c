//Dangling pointer problem
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr = (int *)malloc(sizeof(int));
    *ptr = 42;
    printf("Value before free: %d\n", *ptr);

    free(ptr); // Memory is deallocated; ptr is now a dangling pointer
    ptr = NULL;
    if (ptr == NULL) {
        printf("Memory freed and pointer safely set to NULL.\n");
    }

    return 0;
}
