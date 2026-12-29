//Recursive function for sum of series
#include <stdio.h>

int sumOfSeries(int n) {
    if (n == 0)
        return 0;
    return n + sumOfSeries(n - 1);
}

int main() {
    int n;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Sum of series 1 to %d = %d\n", n, sumOfSeries(n));

    return 0;
}
