#include<stdio.h>
int main()
{

	
	int i,j,m,n,sum=0;
	int a[100][100];
	printf("enter no of rows and coloumns of matrix \n");
	scanf("%d%d",&m,&n);
	printf("enter elemnts of matrix:\n");
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
			scanf("%d",&a[i][j]);
	}
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
		
			if(i==j)
				sum=sum+a[i][j];
		}
		printf("\n");
	}
	printf("trace of given matrix is %d",sum);
	
}