#include<stdio.h>
int trace(int a[][100],int m,int n);
void transpose(int a[][100],int m,int n);
void sparse(int a[][100],int m,int n);
void identity(int a[][100],int m,int n);
int main()
{
	int i,j,m,n,ch;
	int a[100][100];
	printf("enter no of rows and coloumns of matrix \n");
	scanf("%d%d",&m,&n);
	printf("enter elemnts of matrix:\n");
	for(i=0;i<m;i++)
		{
			for(j=0;j<n;j++)
				scanf("%d",&a[i][j]);
		}
		printf("enter 1 to find trace of array\n ");
	printf("2 to find transpose\n");
	printf("3 to find sparse or not  \n");
	printf("4 to find identity or not \n");
	printf("5 to quit\n");
	printf("enter your choice : \n");
	scanf("%d",&ch);
	while(ch!=5){
		if(ch==1){
		
			printf("trace is %d",trace(a,m,n));
			printf("\n");
		}
		else if(ch==2)
			transpose(a,m,n);
		else if(ch==3)
			sparse(a,m,n);
		else if(ch==4)
			identity(a,m,n);
		else if(ch==5){
			printf("you left...");
			break;
		}
		else
			printf("invalid choice");
		printf("\nenter your choice : ");
		scanf("%d",&ch);
	}
}
int trace(int a[][100],int m,int n)
{
	int i,j,sum=0;
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
			if(i==j)
				sum=sum+a[i][j];
		}
	}
	return sum;
}
void transpose(int a[][100],int m,int n)
{
	int i, j;
    printf("Transpose of given matrix is:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < m; j++)
            printf("%d ", a[j][i]);

        printf("\n");
    }
}
void sparse(int a[][100],int m,int n)
{
	int i,j,c=0,b=0;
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
void identity(int a[][100],int m,int n)
{
	int i,j,c=0,b=0;

	if(m==n)
	{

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