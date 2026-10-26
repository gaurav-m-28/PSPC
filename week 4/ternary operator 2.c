#include <stdio.h>

int main()
{
    int a, b, c;
    
    printf("Enter three numbers\n");
    scanf("%d %d %d", &a, &b, &c);
    
    (a > b && a > c) ? printf("%d is greater\n", a) : 
    ((b > a && b > c) ? printf("%d is greater\n", b) : 
    printf("%d is greater\n", c));
    
    return 0;
}