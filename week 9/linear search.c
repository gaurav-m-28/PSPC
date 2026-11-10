#include<stdio.h>
int main()
{
	int a[100],i,flag=0,c,n,s;
	printf("enter no of array elements : \n");
	scanf("%d",&n);
	printf("enter elements of array : \n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf(" enter element u want to search : \n");
	scanf("%d",&s);
	for(i=0;i<n;i++)
	{
		if(s==a[i])
		{
			flag=1;
			printf("element found at %d position",i+1);
			break;
		}
	}
	if(flag==0)
		printf("element not found ");
}