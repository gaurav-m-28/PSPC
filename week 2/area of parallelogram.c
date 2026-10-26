#include <stdio.h>
int main()
{
    int b, h, area;
    printf("Entere base and height \n");
    scanf("%d %d", &b, &h);
    area = b * h;
    printf("Area of parallelogram is %d", area);
    return 0;
}