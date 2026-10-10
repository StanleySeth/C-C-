// Function with parameters
#include <stdio.h>

void N(int x, int y) {
    int sum = x + y;
    int difference = x - y;
    int product = x * y;
    double quotient = (double)x / y;

    printf("The sum of the numbers is: %d\n", sum);
    printf("The difference of the numbers is: %d\n", difference);
    printf("The product of the numbers is: %d\n", product);
    printf("The quotient of the numbers is: %f\n", quotient);
}

int main(void) {
    N(100, 4);
    return 0;
}