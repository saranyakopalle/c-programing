#include <stdio.h>
#include <math.h>
int main() 
{
    double num, root;
    printf("Enter a number: ");
    scanf("%lf", &num);
    root = sqrt(num);
    printf("The Square Root of %.2lf is %.2lf.\n", num, root);
    return 0;
}

