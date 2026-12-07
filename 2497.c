#include<stdio.h>
int main()
{
    double a,c;
    int b;
    while(scanf("%lf %d %lf",&a,&b,&c)!=EOF)
    {
        double low=0.0,high=1.0,mid;
        double remain=a;   // 这行可删：真正需要的是在每次二分尝试时重置 remain
        int i;

        while(high-low>1e-6)
        {
            mid=(low+high)/2;   // 【之前错误】mid 必须每轮重新计算；
                                // 否则 low/high 变了但 mid 不变，会死循环或结果错误

            remain=a;           // 【之前错误】每次尝试新的 mid 都要从 a 重新模拟；
                                // 否则会沿用上一次循环后的 remain，导致判断错误

            for(i=0;i<b;i++)
            {
                remain=remain*(1+mid)-c;
            }

            if(remain>0)
            {
                high=mid;       // 【之前错误】不是 mid=high；
                                  // remain>0 表示利率偏高，应缩小上界：high=mid
            }
            else
            {
                low=mid;        // 【之前错误】不是 mid=low；
                                  // remain<=0 表示利率偏低，应提高下界：low=mid
            }
        }

        mid=(low+high)/2;
        printf("%.3f%%\n",mid*100.0);  // 输出百分比要乘 100
    }

    return 0;
}