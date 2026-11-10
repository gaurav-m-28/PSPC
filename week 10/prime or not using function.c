#include<stdio.h>
void prime(int n);
int main()
{
	int n;
	printf("enter a number : \n");
	scanf("%d",&n);
	prime(n);
}
void prime(int n)
{
	int i,c=0;
	for(i=1;i<n;i++)
	{
		if(n%i==0)
			c++;
	}
	if(c>2)
		printf("it is not a prime number ");
	else
		printf("it is a prime number");
}