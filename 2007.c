#include<stdio.h>
int main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        int q,b,s,g;
        q=(n%10+5)%10;
        g=(n/1000+5)%10;
        b=(n/10%10+5)%10;
        s=(n/100%10+5)%10;
        printf("%d\n",q*1000+b*100+s*10+g);
    }
    return 0;
}