#include<stdio.h>
#define max 64
int main()
{
    int n;
    scanf("%d",&n);
    double a[max];
    int i,j;
    double duijiao[max];
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%lf",&a[i*n+j]);
            if(i==j)
            {
                duijiao[i]=a[i*n+j];
            }
        }

    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            a[i*n+j]/=duijiao[i];
            if(j<n-1){
            printf("%.2f ",a[i*n+j]);
            }else{
                printf("%.2f\n",a[i*n+j]);
            }
        }
    }
    return 0;
}