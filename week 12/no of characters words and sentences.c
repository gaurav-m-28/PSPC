j#include<stdio.h>
int main()
{
	FILE *p;
	int ch,words=0,sentences=0,characters=0,flag=0;
	p=fopen("file1.txt","r");
	if(p==NULL)
	{
		printf("file not found ");
		return 0;
	}
	while((ch=fgetc(p))!=EOF)
	{
		characters++;
		if(ch=='\n'||ch=='\t'||ch==' ')
			flag=0;
		else if(flag==0)
		{
			words++;
			flag=1;
		}
		if(ch=='\n')
			sentences++;
	}
	printf("charcters = %d\n",characters);
	printf("words = %d\n",words);
	printf("sentences = %d\n",sentences);
	fclose(p);
	return 0;
}