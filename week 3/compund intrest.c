#include <stdio.h>
#include <math.h>
int main()
{
    float P, r, t, a, ci;
    printf("Enter principal amount: ");
    scanf("%f", &P);
    printf("Enter rate of intrest: ");
    scanf("%f", &r);
    printf("Enter time period (in years): ");
    scanf("%f", &t);
    a = P * pow((1.0 + r / 100.0), t);
    ci = a - P;
    printf("compound intrest = %f", ci);
    return 0;
}