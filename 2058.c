#include<stdio.h>
int main()
{
    int n,r;
    
    while(scanf("%d %d",&n,&r)!=EOF)
    {   
        int x=1;
        if(n<0)
        {
            x=-1;
            n=-n;
        }
        int sum[10000]={0},i=0,j=0;
        while(n!=0)
        {
           sum[i]=n%r;
           n=n/r;
           i++; 
        }
        if(x==-1)
        {
            printf("-");
        }
        for(j=i-1;j>=0;j--)
        {
            if(sum[j]>=10)
            {
                printf("%c",sum[j]-10+'A');
            }else
            {
                printf("%d",sum[j]);
            }
        }
        printf("\n");
    }
    return 0;
}
