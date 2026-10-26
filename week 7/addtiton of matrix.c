#include<stdio.h>
int main()
{
	int r1,r2,c1,c2,i,j;
	int a[100][100];
	int b[100][100];
	int c[100][100];
	printf("enter rows and coloumns of first matrix \n");
	scanf("%d%d",&r1,&c1);
	printf("enter rows and coloumns of second matrix \n");
	scanf("%d%d",&r2,&c2);
	if(r1==r2&&c1==c2)
	{
		printf("enter first matrix elements \n");
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c1;j++)
				scanf("%d",&a[i][j]);
		}
		printf("enter  second matrix elements \n");
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c2;j++)
				scanf("%d",&b[i][j]);
		}
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c1;j++)
				c[i][j]=a[i][j] + b[i][j];
		}
		printf("addition of matrix is \n");
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c1;j++)
				printf("%d ",c[i][j]);
			printf("\n");
			
		}
	}
	else
		printf("addition of matrix is not possible");
}