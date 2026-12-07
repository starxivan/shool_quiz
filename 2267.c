#include<stdio.h>
int main()
{
    int N;
    while(scanf("%d",&N)!=EOF)
    {
        int cir[50005]={0};
        int count=0;
        int i=0;
        while(count!=N-1)
        {
            for(int j=0;j<3;j++)
            {   
                if(cir[i]==0)
                {
                    if(j==2)
                    break;
                    i=(i+1)%N;
                }else
                {   
                    i=(i+1)%N;
                    j=j-1;
                }
            }
            cir[i]=1;
            count++;
        }
        for(int i=0;i<N;i++)
        {
            if(cir[i]==0)
            {
                printf("%d\n",i+1);
                break;
            }
        }
    }
    return 0;
}
