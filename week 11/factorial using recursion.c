
#include<stdio.h>

int factorial(int n)
{
    if(n==0 || n==1)
        return 1;
    else
        return n*factorial(n-1);
}

int main()
{
    int n,c;

    printf("enter a number : ");
    scanf("%d",&n);

    if(n<0)
        printf("factorial is not defined");
    else
    {
        c=factorial(n);
        printf("factorial is %d",c);
    }

    return 0;
}
