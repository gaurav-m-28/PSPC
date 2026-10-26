#include<stdio.h>
int main()
{

	int i,j,m,n,c=0,b=0;
	int a[100][100];
	printf("enter no of rows and coloumns of matrix \n");
	scanf("%d%d",&m,&n);
	printf("enter elemnts of matrix:\n");
	if(m==n)
	{
	
		for(i=0;i<m;i++)
		{
			for(j=0;j<n;j++)
				scanf("%d",&a[i][j]);
		}
		for(i=0;i<m;i++)
		{
			for(j=0;j<n;j++)
			{
				if(i==j&&a[i][j]==1)
					c++;
				if(i!=j&&a[i][j]==0)
					b++;	
			}	
			printf("\n");
		}
		if(c==m&&b==m*n-m)
			printf("it is identity matrix");
		else
    		printf("it is not identity matrix");
	}
	else
		printf("it is not identity matrix");
}