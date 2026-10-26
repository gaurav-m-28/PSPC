#include <stdio.h>
int main()
{
    float principle, rate, time, simpleintrest;
    printf("Enter Principal amount: ");
    scanf("%f", &principle);
    printf("Enter rate of intrest: ");
    scanf("%f", &rate);
    printf("Enter time (in years): ");
    scanf("%f", &time);
    simpleintrest = (principle * time * rate) / 100.0;
    printf("Simple intrest = %f \n", simpleintrest);
    return 0;
}