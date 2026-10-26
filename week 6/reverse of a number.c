#include <stdio.h>

int main()
{
    int n, digit;
    int a=0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n != 0)
    {
        digit = n % 10;
        a = a * 10 + digit;
        n = n / 10;
    }

    printf("Reverse = %d", a);

    return 0;
}