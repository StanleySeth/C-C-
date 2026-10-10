// Boolean expressions in C
#include <stdbool.h>
#include <stdio.h>

int x = 10;
int y = 9;

int main() {
    // Using boolean expressions
    bool result1 = (x > y); // true
    bool result2 = (x < y); // false
    bool result3 = (x == y); // false
    bool result4 = (x != y); // true

    printf("Result1: %d (%s)\n", result1, result1 ? "True" : "False");
    printf("Result2: %d\n", result2, "False");
    printf("Result3: %d\n", result3, "False");
    printf("Result4: %d\n", result4, "True");

    return 0;
}