#include<stdio.h>
#include<math.h>
#define max 15
double zuheshu(int n,int k);
int main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        int i,x;
        double sum=0.0;
        int num[max]={0};
        for(i=0;i<n+1;i++)
        {
            scanf("%d",&num[i]);
        }
        scanf("%d",&x);
        for(i=0;i<=n;i++)
        {
            if(num[i]==x)
            {
                sum+=zuheshu(n,i);
            }
        }
        printf("%.6f\n",sum);
        
    }
    return 0;
}
double zuheshu(int n,int k)
{
    double sum=1.0;
    int i;
    double n1=1,n_k=1,k_=1;
    for(i=1;i<=n;i++)
    {
        n1=n1*i;
    }
    for(i=1;i<=n-k;i++)
    {
        n_k=n_k*i;
    }
    for(i=1;i<=k;i++)
    {
        k_=k_*i;
    }
    return n1/(n_k*k_)/pow(2.0,n);
}
