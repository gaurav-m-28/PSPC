#include<stdio.h>
int factorial(int x);
int main()
{
	int n,fact,x,digit,sum=0;
	printf("enter a number : \n");
	scanf("%d",&n);
	x=n;
	while(n>0)
	{
		digit=n%10;
		sum=sum+factorial(digit);
		n=n/10;
	}
	if(x==sum)
		printf("it is strong number");
	else
		printf("it is not a strong number");
	return 0;
}
int factorial(int x)
{
	int i,f=1;
	for(i=1;i<=x;i++)
	{
		f=f*i;
	}
	return f;
}