#include<stdio.h>
void addition(int a[][100],int r1,int c1,int b[][100],int r2,int c2);
void multiplication(int a[][100],int r1,int c1,int b[][100],int r2,int c2);
int main()
{
	int r1,r2,c1,c2,i,j,ch;
	int a[100][100];
	int b[100][100];
	printf("enter rows and coloumns of first matrix \n");
	scanf("%d%d",&r1,&c1);
	printf("enter rows and coloumns of second matrix \n");
	scanf("%d%d",&r2,&c2);
	printf("enter first matrix elements \n");
	for(i=0;i<r1;i++)
	{
		for(j=0;j<c1;j++)
			scanf("%d",&a[i][j]);
	}
	printf("enter  second matrix elements \n");
	for(i=0;i<r2;i++)
	{
		for(j=0;j<c2;j++)
			scanf("%d",&b[i][j]);
	}
	printf("enter 1 for addition 2 for multiplication : \n");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1: printf("addition of two matrices is \n");
				addition(a,r1,c1,b,r2,c2);
				break;
		case 2: multiplication(a,r1,c1,b,r2,c2);
				break;
	}
}
void addition(int a[][100],int r1,int c1,int b[][100],int r2,int c2)
{
	int c[100][100];
	int i,j;
	if(r1==r2&&c1==c2){
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c1;j++)
				c[i][j]=a[i][j] + b[i][j];
		}
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c1;j++)
				printf("%d ",c[i][j]);
			printf("\n");
		}
	}
	else
		printf("addition is not possible");
}
void multiplication(int a[][100],int r1,int c1,int b[][100],int r2,int c2)
{
	int i,j,k;
	int c[100][100];
	if(c1==r2)
	{
		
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
				printf("%d ",c[i][j]);
			printf("\n");
		}
	}
	else
	{
		printf("matrix multiplication not possible");
	}
}