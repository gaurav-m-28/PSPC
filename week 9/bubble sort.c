#include<stdio.h>
int main()
{
	int a[100],i,j,c,n;
	printf("enter no of array elements");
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
			if(a[i]>a[j])
			{
				c=a[i];
				a[i]=a[j];
				a[j]=c;
			}
		}
	}
	for(i=0;i<n;i++)
		printf("%d ",a[i]);
	return 0;
}