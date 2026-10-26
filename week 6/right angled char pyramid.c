#include<stdio.h>
int main()
{
	int i,j,n,a;
	printf("enter no of rows in pyramid: ");
	scanf("%d",&n);
	
	for(i=0;i<=n;i++)
	{
		a=65;
		for(j=1;j<=i;j++)
		{
		
			printf("%c ",a);
			a++;
		}
		printf("\n");
	}
}