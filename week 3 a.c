#include <stdio.h>
int main()
 {
    int a = 5, b = 2, i = 3, j;
    float c = 3.5;
    double d = 2.0;
    // Expression 1
    float expr1 = a + b * c - b * a / d * 3;
    printf("Result of expression 1: %f\n", expr1);
    // Expression 2
    j = i++ + ++i;
    printf("Result of expression 2: %d\n", j);
    return 0;
}

