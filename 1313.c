#include<stdio.h>
#include<string.h>
#define max 10
int main()
{
    int n,k;
    while(scanf("%d %d",&n,&k)!=EOF)
    {
        if(n==0&&k==0)
        break;
        int i,j,tmp1,tmp2,sum=0;
        char str[100];
        int num[max][max];
        for(i=0;i<k;i++)
        {
            scanf("%s %d %d",str,&num[i][0],&num[i][1]);
        }
        for(i=0;i<k;i++)
        {
            for(j=0;j+1<k;j++)
            {
                if(num[j][0]>num[j+1][0])
                {
                    tmp1=num[j][0];
                    num[j][0]=num[j+1][0];
                    num[j+1][0]=tmp1;
                    tmp2=num[j][1];
                    num[j][1]=num[j+1][1];
                    num[j+1][1]=tmp2;
                }
            }
        }
        for(i=0;i<k&&n!=0;i++)
        {
            if(num[i][0]*num[i][1]<=n)
            {
                sum+=num[i][1];
                n-=num[i][0]*num[i][1];
            }else
            {
                sum+=n/num[i][0];
                n=0;
            }
        }
        printf("%d\n",sum);
        
    }
    return 0;
}