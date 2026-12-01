
#include<stdio.h>

int reverse(int n,int rev)
{
    if(n==0)
        return rev;
    else
        return reverse(n/10,rev*10+n%10);
}

int main()
{
    int n,c;

    printf("enter a number : ");
    scanf("%d",&n);

    c=reverse(n,0);

    printf("reverse of number is %d",c);

    return 0;
}
