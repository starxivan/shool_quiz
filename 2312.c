#include<stdio.h>
#include<stdlib.h>
int cmp(const void* p,const void* q)
{
    int *a=(int *)p;
    int *b=(int *)q;
    return *b-*a;
}
int main()
{
    int i;
    int num[10]={0};
    for(i=0;i<10;i++)
    {
        scanf("%d",&num[i]);
    }
    qsort(num,10,sizeof(int),cmp);
    for(i=0;i<10;i++)
    {
        printf("%d\n",num[i]);
    }
    return 0;
}