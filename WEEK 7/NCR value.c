// Program to find the nCr value using a function
#include <stdio.h>

unsigned long long fact(int num);

int main() {
    int n, r;
    unsigned long long fact_n, fact_r, fact_nr, ncr;

    printf("Enter the values of n and r: ");
    scanf("%d %d", &n, &r);
    
    if (n < r || n < 0 || r < 0) {
        printf("\nnCr is not possible (make sure that n >= r and both are postive)\n");
    } 
    else {
        fact_n = fact(n);
        fact_r = fact(r);
        fact_nr = fact(n - r);

        printf("\nThe factorial of %d, %d, and %d is %llu, %llu, %llu\n", n, r, n - r, fact_n, fact_r, fact_nr);

        ncr = fact_n / (fact_r * fact_nr);
        printf("The nCr value is %llu\n", ncr);
    }

    return 0;
}

// Function definition to calculate factorial
unsigned long long fact(int num) {
    unsigned long long f = 1;
    for (int i = 1; i <= num; i++) {
        f *= i;
    }
    return f;
}
