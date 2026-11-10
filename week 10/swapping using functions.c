#include<stdio.h>
void swap(int n,int m);
int main()
{
	int n,m;
	printf("enter 1st number : \n");
	scanf("%d",&n);
	printf("enter 2nd number : \n");
	scanf("%d",&m);
	swap(n,m);
}
void swap(int n,int m)
{
	int c;
	c=m;
	m=n;
	n=c;
	printf("after swpping numbers are %d,%d",n,m);
}