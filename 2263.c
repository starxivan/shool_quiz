#include<stdio.h>
#include<math.h>
int main()
{
    int R,v1,v2;
    while(scanf("%d %d %d",&R,&v1,&v2)!=EOF)
    {
        double r=R*v1/v2;
        if((R-r)/v1<3.1415926*R/v2)
        {
            printf("Yes\n");
        }else
        {
            printf("No\n");
        }
    }
    return 0;
}
/*
w1=v1/r
w2=v2/R

w1>w2
v1/r>v2/R
r*v2<R*v1
r<R*v1/v2

当r>v1/v2*R的时候
r=v1/r2*R的时候就是最快走的时候
此时
还差 (R-r)/v1
然后此时的追逐者还差
皮pi*R/v2
(R-r)/v1<pi*R/v2
(R)

*/