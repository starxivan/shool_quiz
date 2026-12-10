#include<stdio.h>
void main()
{
    int n;
    scanf("%d",&n);
    int num[1005]={1};
    for(int i=0;i<n;i++)
    {
        num[i]=1;
    }
    int count=0;
    int jishu=n-1;
    while(count!=n-1)
    {
        for(int i=0;i<4;i++)
        {   
            jishu=(jishu+1)%n;
            if(num[jishu]==0)
            {
                i--;
            }
            
        }
        num[jishu]=0;
        count++;
    }
    for(int i=0;i<n;i++)
    {
        if(num[i]==1)
        {
            printf("%d",i+1);
            break;
        }
    }
}
/*
0 1 2 3 
*/