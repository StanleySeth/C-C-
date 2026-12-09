// Check prime numbers from 1-100
// Write a program to check if a number is prime.

#include <stdio.h>


void prime(void) {
    int i, j;
    for (i = 2; i <= 100; i++) {
        int is_prime = 1;              // assume i is prime until proven otherwise

        for (j = 2; j < i; j++) {
            if (i % j == 0) {          // j divides i evenly
                is_prime = 0;          // i is not prime
                break;                 // no need to keep checking
            }
        }

        if (is_prime) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main(void) {
    prime();
    return 0;
}
