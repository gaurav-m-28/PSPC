#include<stdio.h>
void swap(int *a,int *b)
{
	int c;
	c=*a;
	*a=*b;
	*b=c;
}
int main()
{
	int x,y;
	printf("enter two numbers : \n");
	scanf("%d%d",&x,&y);
	printf("after swapping the numbers are : \n");
	swap(&x,&y);
	printf("%d %d",x,y);
}
