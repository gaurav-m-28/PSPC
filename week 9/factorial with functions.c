#include<stdio.h>
int factorial(int x);
int main()
{
	int n,fact,x,digit,sum=0;
	printf("enter a number : \n");
	scanf("%d",&n);
	fact=factorial(n);
	printf("factorial of given element is %d",fact);
	return 0;
}
int factorial(int x)
{
	int i,f=1;
	for(i=1
	;i<=x;i++)
	{
		f=f*i;
	}
	return f;
}