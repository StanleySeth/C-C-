// Calculate the square of numbers from 1 upto that number


#include <stdio.h>

void square(void) {
    int z;
    printf("Enter a number: ");
    scanf("%d", &z);

    int n_square = 1;
    while (n_square <= z) {
        printf("%d\n", n_square * n_square);
        n_square += 1;
    }
}

int main(void) {
    square();
    return 0;
}