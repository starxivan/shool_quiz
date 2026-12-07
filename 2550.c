#include<stdio.h>
int zhishu(int n);
int main()
{
    int n=100;
    int i,len=0;
    int num[100]={0};
    for(i=2;i<n;i++)
    {
        if(zhishu(i))
        {
            num[len]=i;
            len++;
        }
    }
    i=0;int p;
    int tmp;int x;
    //len在末尾数字后一位
    while(scanf("%d",&n)!=EOF)
    {
        printf("%d!=",n);
        for(i=0;i<len;i++)
        {
        p=num[i];
        if(p>n)break;
        x=0;
        tmp=p;
        while(tmp<=n)
        {
            x+=n/tmp;
            tmp*=p;
        }
        printf(" %d",x);
    }
    printf("\n");
    }
    return 0;
}
int zhishu(int n)
{
    int i=2;
    if(i<=1)
    return 0;
    if(n==2)return 1;
    for(i=2;i<n;i++)
    {
        if(n%i==0)
        return 0;
    }
    return 1;
}