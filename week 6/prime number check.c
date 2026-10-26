#include <stdio.h>

int main()
{
	int a,i,n;
    printf("enter the number : ");
    scanf("%d",&a);
    n=0;
    if(a==1)
    	printf("it is neither prime nor composite");
    
	else
	{
	
	    for(i=2;i<a;i=i+1)
	    {
	    	if(a%i==0)
	    	{
	    		printf("it is not a prime number");
	    		n=1;
	    		break;
			}
		}
		if(n==0)
			printf("it is a prime number");
	}
    return 0;
}