#include <stdio.h>
int main()
{
    float salary, bonus, total;
    printf("Enter salary: ");
    scanf("%f", &salary);
    bonus = salary * 0.10;
    total = salary + bonus;
    printf("Bonus = %f \n", bonus);
    printf("Total salary = %f \n", total);
    return 0;
}