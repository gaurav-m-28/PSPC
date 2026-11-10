#include<stdio.h>
int sum(int a[],int n);
void avg(int a[],int n);
void position(int a[],int n);
void reverse(int a[],int n);
void min_max(int a[],int n);
int main()
{
	int a[100],n,i,ch;
	printf("enter size of array : ");
	scanf("%d",&n);
	printf("enter elements : \n");
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);
	printf("enter 1 to find sum of array\n ");
	printf("2 to find avg of even and odd postion\n");
	printf("3 to find even and odd postion numbers \n");
	printf("4 to find reverse of array \n");
	printf("5 to find min and maximum of array\n");
	printf("6 to quit\n");
	printf("enter your choice : \n");
	scanf("%d",&ch);
	while(ch!=6){
		if(ch==1){
		
			printf("sum is %d",sum(a,n));
			printf("\n");
		}
		else if(ch==2)
			avg(a,n);
		else if(ch==3)
			position(a,n);
		else if(ch==4)
			reverse(a,n);
		else if(ch==5)
			min_max(a,n);
		else if(ch==6){
		
			printf("you left....");
			break;
		}
		else
			printf("invalid choice");
		printf("\nenter your choice : ");
		scanf("%d",&ch);
	}
}
int sum(int a[],int n)
{
	int  i, sum = 0;
    for(i = 0; i < n; i++) {
        sum = sum + a[i];
    }

   return sum;
}
void avg(int a[],int n)
{
	int i, e_sum = 0, o_sum = 0, e_count = 0, o_count = 0;
    for(i = 0; i < n; i++) {
        if(a[i] % 2 == 0) {
            e_sum = e_sum + a[i];
            e_count++;
        }
        else {
            o_sum = o_sum + a[i];
            o_count = o_count + 1;
        }
    }

    printf("Avg of even numbers = %.2f\n", (float)e_sum / e_count);
    printf("Avg of odd numbers = %.2f\n", (float)o_sum / o_count);
}
void position(int a[],int n)
{
	int i;
    printf("Even position numbers/elements: ");
    for(i = 0; i < n; i++) {
        if(i % 2 == 0) {
            printf("%d ", a[i]);
        }
    }

    printf("\nOdd position elements: ");
    for(i = 0; i < n; i++) {
        if(i % 2 != 0) {
            printf("%d ", a[i]);
        }
    }
}
void reverse(int a[],int n)
{
	int i;
    printf("Reverse order: ");
    for(i = n - 1; i >= 0; i--) {
        printf("%d ", a[i]);
    }
}
void min_max(int a[],int n)
{
	int i, min, max;
    min = max = a[0];
    for(i = 1; i < n; i++) 
    {
        if(a[i] < min) {
            min = a[i];
        }
        if(a[i] > max) {
            max = a[i];
        }
    }
    printf("minimum element = %d\n", min);
    printf("maximum element = %d\n", max);
}