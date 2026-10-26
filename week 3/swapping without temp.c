#include <stdio.h>
int main()
{
    int x, y;
    printf("enter any two values");
    scanf("%d %d", &x, &y);
    x = x + y;
    y = x - y;
    x = x - y;
    printf("after swapping x=%d, y=%d \n", x, y);
    return 0;
}