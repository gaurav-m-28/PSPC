#include<stdio.h>
int main()
{
	int a[100],n,i,*p;
	printf("enter size of array : \n");
	scanf("%d",&n);
	p=a;
	printf("enter elemnets of array : \n");
	for(i=0;i<n;i++)
		scanf("%d",(p+i));
	for(i=0;i<n;i++)
		printf("%d ",*(p+i));
}