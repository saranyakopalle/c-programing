#include <stdio.h>
#include <math.h>
int main() 
{
    float p, t, r, si, ci;
    printf("Enter principal amount p: ");
    scanf("%f", &p);
    printf("Enter time in years t: ");
    scanf("%f", &t);
    printf("Enter rate in percent r: ");
    scanf("%f", &r);
    si = (p * t * r) / 100.0;
    ci = p * pow(1 + r / 100, t) - p;
    printf("Simple Interest: %.3f\n", si);
    printf("Compound Interest: %.3f\n", ci);
    return 0;
}

