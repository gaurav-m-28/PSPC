#include<stdio.h>
int main()
{
	int n,rev=0,digit,x;
	printf("enter a number: ");
	scanf("%d",&n);
	x=n;
	while(n !=0)
	{
		digit=n%10;
		rev=rev*10 + digit;
		n=n/10;
	}
	if(x==rev)
		printf("it is pallendrome");
	else
		printf("it is not a pallendrome");
	return 0;
	
}
