#include<stdio.h>
int main()
{
	char s[100];
	int i;
	char *p;
	printf("enter string : \n");
	scanf("%s",s);
	p=s;
	for(i=0;*(p+i)!='\0';i++)
		printf("%c ",*(p+i));
}