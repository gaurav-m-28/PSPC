#include<stdio.h>
int main()
{
	int i,j,n;
	printf("enter no of rows in pyramid: ");
	scanf("%d",&n);
	
	for(i=0;i<=n;i++)
	{
		for(j=1;j<=i;j++)
			printf("%d",j);
		
		printf("\n");
	}
}