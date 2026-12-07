#include<stdio.h>
int main()
{
	int ch;
	FILE *p,*q,*r;
	p=fopen("file1.txt","r");
	q=fopen("file2.txt","r");
	r=fopen("merge.txt","w");
	if(p==NULL||q==NULL||r==NULL){
	
		printf("files not found ");
		return 0;
	}
	while((ch=fgetc(p))!=EOF)
		fputc(ch,r);
	while((ch=fgetc(q))!=EOF)
		fputc(ch,r);
	printf("merge done ");
	fclose(p);
	fclose(q);
	fclose(r);
	return 0;
	
}