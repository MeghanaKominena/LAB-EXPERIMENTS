////Copy one structure variable to another structure 
#include <stdio.h>

struct Point {
    int x;
    int y;
};

int main() {
    struct Point p1 = {10, 20};
    struct Point p2 = p1; // Direct structure copy

    printf("Copied Point p2: x = %d, y = %d\n", p2.x, p2.y);
    return 0;
}
