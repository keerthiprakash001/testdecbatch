 #include <stdio.h>
#include <limits.h>

void factorial(void) {
    int n = 1;
    unsigned long long factorial = 1;

    // ULLONG_MAX is the maximum value for an unsigned long long int (18,446,744,073,709,551,615)
    // Loop continues as long as multiplying by the next number won't exceed ULLONG_MAX
    while (factorial <= ULLONG_MAX / n) {
        factorial *= n;
        n++;
    }

    // Subtract  from n because the loop incremented it one extra time before failing the condition
    printf("Largest number whose factorial fits in unsigned long long: %d\n", n - 1);
    printf("Factorial value (%d!): %llu\n", n - 1, factorial);

   // return 0;
}

