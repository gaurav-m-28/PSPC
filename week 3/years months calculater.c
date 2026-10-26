#include <stdio.h>
int main()
{
    int days, years, weeks, remaining;
    printf("Enter no.of days : ");
    scanf("%d", &days);
    years = days / 365;
    remaining = days % 365;
    weeks = remaining / 7;
    remaining = remaining % 7;
    printf("years = %d \n", years);
    printf("weeks = %d\n", weeks);
    printf("remaining days = %d \n", remaining);
    return 0;
}