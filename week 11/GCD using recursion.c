
#include<stdio.h>

int gcd(int n,int m)
{
    if(m==0)
        return n;
    else
        return gcd(m,n%m);
}

int main()
{
    int n,m,c;

    printf("enter two numbers : ");
    scanf("%d%d",&n,&m);

    c=gcd(n,m);

    printf("GCD is %d",c);

    return 0;
}
