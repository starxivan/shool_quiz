#include<stdio.h>
int main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        int m=0;
        int pos=1;
        int mod=n*2+1;
        do
        {
            pos=2*pos%mod;
            m++;
        }while(pos!=1);
        printf("经%d次洗牌回到初始状态\n",m);
    }
    return 0;
}