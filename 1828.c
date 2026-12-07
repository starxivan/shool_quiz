#include<stdio.h>
#define max 20
int main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        int a[max];
        int pos[max],j=0;
        int i;
        int b[max];
        for(i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
            if(a[i]<0)
            {
                pos[j]=i;
                j++;
            }
        }
        if(j!=0)
        {
            for(i=0;i<j;i++)
            {
                b[i]=a[pos[i]];
            }
        }
        for(i=0;i<n;i++)
        {
            if(a[i]>=0)
            {
                b[j]=a[i];
                j++;
            }
        }
        for(i=0;i<n;i++)
        {
            if(i<=n-2)
            {
            printf("%d ",b[i]);
            }else
            {
                printf("%d",b[i]);
            }
        }
        printf("\n");
    }
    return 0;
}