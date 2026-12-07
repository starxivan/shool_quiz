#include<stdio.h>
#include<math.h>
int judge(int a);
int main()
{
    int m,n;
    while(scanf("%d %d",&m,&n)!=EOF)
    {
    int i,num1=0;
    for(i=m;i<=n;i++)
    {
        if(judge(i))
        {
            if(num1==0)
            {
                num1=i;
            }else
            {
                if(num1+2==i)
                {
                    printf("%d %d\n",num1,i);
                }
                num1=i;
            }
        }
    }
    }
    return 0;
}
int judge(int a)
{
    if(a<=1)return 0;
    if(a==2)return 1;
    if(a%2==0)return 0;
    int i;
    for(i=3;i<sqrt(a)+1;i++)
    {
        if(a%i==0)
        return 0;
    }
    return 1;
}
