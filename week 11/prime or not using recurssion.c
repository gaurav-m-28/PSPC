
#include<stdio.h>

int prime(int n,int i)
{
    if(n<=1)
        return 0;
    else if(i>n/i)
        return 1;
    else if(n%i==0)
        return 0;
    else
        return prime(n,i+1);
}

int main()
{
    int n,c;

    printf("enter a number : ");
    scanf("%d",&n);

    c=prime(n,2);

    if(c==1)
        printf("it is a prime number");
    else
        printf("it is not a prime number");

    return 0;
}
