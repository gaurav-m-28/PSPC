#include<stdio.h>
int main()
{
	int n,i,p1,p2,p3;
	printf("enter no of numbers u want in fibanoci series : ");
	scanf("%d",&n);
	p1=0;
	p2=1;
	printf("%d %d ",p1,p2);
	for(i=3;i<=n;i=i+1)
	{
		p3=p1+p2;
		printf("%d ",p3);
		p1=p2;
		p2=p3;
	}
}
