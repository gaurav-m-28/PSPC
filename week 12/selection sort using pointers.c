#include<stdio.h>
int main()
{
	int a[100],i,j,n,c,*p,min;
	p=a;
	printf("enter no of elements of array : \n");
	scanf("%d",&n);
	printf("enter elements :\n");
	for(i=0;i<n;i++)
		scanf("%d",p+i);
	for(i=0;i<n;i++)
	{
		min=i;
		for(j=i;j<n;j++)
		{
			if(*(p+min)>*(p+j))
			{
				min=j;
			}
		}
		if(min!=i)
			{
				c=*(p+min);
				*(p+min)=*(p+i);
				*(p+i)=c;
			}
		
	}
	for(i=0;i<n;i++)
		printf("%d ",*(p+i));
}