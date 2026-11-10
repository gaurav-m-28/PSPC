#include<stdio.h>
int main()
{
	int a[100],i,j,c,n,min;
	printf("enter no of array elements : \n");
	scanf("%d",&n);
	printf("enter elements of array : \n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		for(j=i+1;j<n;j++)
		{
			min=i;
			if(a[min]>a[j])
				min=j;
			if(min!=i)
			{
				c=a[i];
				a[i]=a[j];
				a[j]=c;
			}	
		}
	}
	for(i=0;i<n;i++)
		printf("%d ",a[i]);
}