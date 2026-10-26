#include <stdio.h>

int main()
{
    int a, b;
    
    printf("Enter two numbers\n");
    scanf("%d %d", &a, &b);
    
    a += b;
    printf("After a += b, value of a = %d\n", a);
    
    a -= b;
    printf("After a -= b, value of a = %d\n", a);
    
    a *= b;
    printf("After a *= b, value of a = %d\n", a);
    
    a /= b;
    printf("After a /= b, value of a = %d\n", a);
    
    a %= b;
    printf("After a %%= b, value of a = %d\n", a);
    
    return 0;
}