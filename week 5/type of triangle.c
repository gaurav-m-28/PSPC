#include <stdio.h>

int main()
 {
    int a,b,c;
    printf("enter three sides of triangle : \n");
    scanf("%d%d%d",&a,&b,&c);
    
    if(a==b && b==c)
    {
    	printf("it is equilateral triangle ");
	}
	else if(a!=b && b!=c && a!=c)
	{
		printf("it is scalene triangle");
	}
	else
	{
		printf("it is isoceles triangle");
	}
    return 0;
}