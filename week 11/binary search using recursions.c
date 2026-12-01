
#include<stdio.h>

int binary_search(int a[],int l,int h,int s)
{
    int mid;

    if(l>h)
        return -1;

    mid=(l+h)/2;

    if(s==a[mid])
        return mid;
    else if(s>a[mid])
        return binary_search(a,mid+1,h,s);
    else
        return binary_search(a,l,mid-1,s);
}

int main()
{
    int a[100],i,n,s,c;

    printf("enter size of array : ");
    scanf("%d",&n);

    printf("enter sorted elements : \n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("enter element u want to search : ");
    scanf("%d",&s);

    c=binary_search(a,0,n-1,s);

    if(c==-1)
        printf("element not found");
    else
        printf("element found at %d position",c+1);

    return 0;
}
