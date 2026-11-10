#include<stdio.h>
void fibanoci(int x);
int main()
{
	int n,x,digit,sum=0;
	printf("enter a number : \n");
	scanf("%d",&n);
	fibanoci(n);
	return 0;
}
void fibanoci(int x)
{
	int p1=0,p2=1,p3,i;
	printf("%d %d ",p1,p2);
	for(i=3;i<=x;i++)
	{
		p3=p1+p2;
		printf("%d ",p3);
		p1=p2;
		p2=p3;
	}
}