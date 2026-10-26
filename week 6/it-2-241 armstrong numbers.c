#include<stdio.h>
#include<math.h>
int main()
{
	int n,digit,x,y,sum=0,digit2,c=0;
	printf("enter a number: ");
	scanf("%d",&n);
	x=n;
	y=n;
	while(y!=0)
	{
		digit2=y%10;
		c=c+1;
		y=y/10;	
	}
	while(n !=0)
	{
		digit=n%10;
		sum=sum + pow(digit,c1);
		n=n/10;
	}
	if(x==sum)
		printf("it is a armstrong number");
	else
		printf("it is not a armstrong number");
	return 0;
	
}
