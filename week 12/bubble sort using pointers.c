#include<stdio.h>
int main()
{
	int a[100],i,j,n,c,*p;
	p=a;
	printf("enter no of elements of array : \n");
	scanf("%d",&n);
	printf("enter elements :\n");
	for(i=0;i<n;i++)
		scanf("%d",p+i);
	for(i=0;i<n;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(*(p+j)>*(p+j+1))
			{
				c=*(p+j);
				*(p+j)=*(p+j+1);
				*(p+j+1)=c;
			}
		}
	}
	for(i=0;i<n;i++)
		printf("%d ",*(p+i));
}