#include <stdio.h>
int main()
{
    float basic, hra, da, gross;
    printf("Enter basic salary: ");
    scanf("%f", &basic);
    hra = (basic * 20.0) / 100.0;
    da = (basic * 10.0) / 100.0;
    gross = basic + hra + da;
    printf("Gross salary = %f \n", gross);
    return 0;
}