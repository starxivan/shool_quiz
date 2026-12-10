#include<stdio.h>
void sort(int **p,int n);
#include<stdlib.h>
int cmp(const void* p,const void* q)
{
    int *a=(int *)p;
    int *b=(int *)q;
    return (*a-*b);
}
void main()
{
    int n,num[100];
    int i;
    while(scanf("%d",&n)!=EOF)
    {
    if(n==0)break;
    for(i=0;i<n;i++)
    {
        scanf("%d",&num[i]);
        
    }//此时i指向的就是尾数后一个
    int len=i,tmp;
    for(int i=0;i<len;i++)
    {
        for(int j=0;j+1<len;j++)
        {
            if(num[j]>num[j+1])
            {
                tmp=num[j];
                num[j]=num[j+1];
                num[j+1]=tmp;
            }
        }
    }
    for(int i=0;i<len;i++)
    {
        if(i==0){
        printf("%d",num[i]);
        }else
        {
            printf(" %d",num[i]);
        }
    }
    printf("\n");
    }

}