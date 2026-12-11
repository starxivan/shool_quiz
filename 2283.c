#include<stdio.h>
#include<stdlib.h>
int cmp(const void* p,const void* q)
{
    int* a=(int *)p;
    int* b=(int *)q;
    return *a-*b;
}
void main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        if(n==0)break;
        int num[100];
        for(int i=0;i<n;i++)
        {
            scanf("%d",&num[i]);
        }
        qsort(num,n,sizeof(int),cmp);
        for(int i=0;i<n;i++)
        {
            printf("%d ",num[i]);
        }
        printf("\n");
    }
}