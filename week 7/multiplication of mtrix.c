#include<stdio.h>
int main()
{
	int r1,r2,c1,c2,i,j,k;
	int a[100][100],b[100][100],c[100][100];
	printf("enter no of rows and coloumns of first matrix: \n");
	scanf("%d%d",&r1,&c1);
	printf("enter no of rows and coloumns of second matrix : \n");
	scanf("%d%d",&r2,&c2);
	if(c1==r2)
	{
		printf("enter elements of first matrix: \n");
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c1;j++)
				scanf("%d",&a[i][j]);
		}
		printf("enter elements of second matrix  : \n");
		for(i=0;i<r2;i++)
		{
			for(j=0;j<c2;j++)
				scanf("%d",&b[i][j]);
		}
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c2;j++)
			{
				c[i][j]=0;
				for(k=0;k<r2;k++)
					c[i][j]= c[i][j] +a[i][k]*b[k][j];
			}
		}
		printf("multiplication of entered matrices is \n");
		for(i=0;i<r2;i++)
		{
			for(j=0;j<c2;j++)
				printf("%d",c[i][j]);
			printf("\n");
		}
		
		
	}
	else
	{
		printf("matrix multiplication not possible");
	}
}