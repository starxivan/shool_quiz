#include<stdio.h>
#define max 100
int main()
{
    int n;
    int x[max],y[max];
    int convex=1;
    int a,b,c;
    int v1x,v1y,v2x,v2y;
    int chaji;
    while(scanf("%d",&n)!=EOF)
    {
        convex=1;
        if(n==0)
        break;
        int i;
        for(i=0;i<n;i++)
        {
            scanf("%d %d",&x[i],&y[i]);
        }
       for(i=0;i<n;i++)
       {
        a=i%n;
        b=(i+1)%n;
        c=(i+2)%n;
        v1x=x[b]-x[a];
        v1y=y[b]-y[a];
        v2x=x[c]-x[b];
        v2y=y[c]-y[b];
        chaji=v1x*v2y-v1y*v2x;
        if(chaji<0)
        {
            convex=0;
            break;
        }
       } 
        if(convex)
        {
            printf("convex\n");
        }else
        {
            printf("concave\n");
        }
    }
    return 0;
}
