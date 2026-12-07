#include<stdio.h>
#define MAX 1000
int main()
{
    int m,n;
    while(scanf("%d %d",&m,&n)!=EOF)
    {
        int f[MAX]={0},g[MAX]={0};
        int i,max=n,j;
        int num[MAX]={0},sum=0;//num[]中为1代表已经用过了
        for(i=0;i<m;i++)
        {
            scanf("%d",&f[i]);
        }
        for(i=0;i<n;i++)
        {
            scanf("%d",&g[i]);
        }     
        if(m<n)
        {
            for(i=0;i<m;i++)
            {
                for(j=0;j<n;j++)
                {
                    if(g[j]==f[i]&&num[j]!=1)
                    {
                        sum++;
                        num[j]=1;
                        break;
                    }
                }
            }

        }else
        {
            for(i=0;i<n;i++)
            {
                for(j=0;j<m;j++)
                {
                    if(f[j]==g[i]&&num[j]!=1)
                    {
                        sum++;
                        num[j]=1;
                        break;
                    }
                }
            }

        } 
        printf("%d\n",sum);

    }
    return 0;
}