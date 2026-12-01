#include<stdio.h>
int factorial(int *n)
{
	int x;
	if(*n==1)
		return 1;
	else
	{
		x=*n - 1;
		return (*n)*factorial(&x);
	}
}
int main()
{
	int n;
	printf("enter a number : \n");
	scanf("%d",&n);
	printf("factorial of %d is :\n",n);
	printf("%d",factorial(&n));

	
}