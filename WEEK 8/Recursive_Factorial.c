// Recursive function for factorial of a number
#include <stdio.h>

unsigned long long factorial(int n);

int main() {
    int n;
    unsigned long long result;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial of a negative number is not possible\n");
    } 
    else {
        result = factorial(n);
        printf("The factorial of %d is %llu\n", n, result);
    }

    return 0;
}

unsigned long long factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    } 
    else {
        return n * factorial(n - 1);
    }
}
