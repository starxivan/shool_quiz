#include<stdio.h>
#include<math.h>
#define MAX 200
int yueshu(int n);
int main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        int i;
        int num[MAX]={0};//按顺序记录数字
        int ys[MAX]={0};//记录约数的数量
        int max=0;//用于比较约束的数量
        int judge=200;//数量相同，数字大小
        for(i=0;i<n;i++)
        {
            scanf("%d",&num[i]);
            ys[i]=yueshu(num[i]);
        }
        for(i=0;i<n;i++)
        {
            if(ys[i]>max)
            {
                if(max==0)
                {
                    judge=i;//给出第一次judge的位置
                }
                max=ys[i];
                judge=i;
            }
            if(ys[i]==max)
            {
                if(num[i]<num[judge])
                {
                    judge=i;
                }
            }
        }
        printf("%d\n",num[judge]);
    }
    return 0;
}
int yueshu(int n)
{
    int i,sum=0;
    for(i=1;i<=sqrt(n);i++)
    {
        if(n%i==0)
        {
            sum+=2;
            if(i==sqrt(n))
            {
                sum-=1;
            }
        }
    }
    return sum;
}