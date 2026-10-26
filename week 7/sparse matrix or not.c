#include<stdio.h>
int main()
{

	int i,j,m,n,c=0,b=0;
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
				if(a[i][j]==0)
					c++;
				if(a[i][j]!=0)
					b++;	
			}	

		}
		if(c>b)
			printf("it is sparse matrix");
		else
			printf("it is not sparse matrx");
	
	
}