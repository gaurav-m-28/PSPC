#include <stdio.h>
int main()
{
    float area, b, h;
    printf("Enter sides of triangle \n");
    scanf("%f %f", &b, &h);
    area = 0.5 * b * h;
    printf("area of traingle = %f", area);
    return 0;
}