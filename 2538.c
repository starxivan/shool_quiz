#include<stdio.h>

int isprime(int a);

int main()
{
    int a, b, tmp;
    while(scanf("%d %d", &a, &b) != EOF)
    {
        // 【之前错误原因】题目数据未保证输入的顺序是 a < b。
        // 如果输入 a > b（例如 86 42），原代码 for 循环条件 i < b 
        // 会直接不成立，导致循环不执行，错误输出 0。
        // 加上以下交换逻辑，确保 a 始终是较小的数，b 是较大的数。
        if(a > b) 
        {
            tmp = a;
            a = b;
            b = tmp;
        }

        int i, sum = 0;
        // 注意：题目要求的是开区间 (a, b) 的素数和，所以是 a+1 到 b-1
        for(i = a + 1; i < b; i++)
        {
            if(isprime(i))
            {
                sum += i;
            }
        }
        printf("%d\n", sum);
    }
    return 0;
}

int isprime(int a)
{
    int i;
    if(a <= 1)
        return 0;
    if(a == 2)
        return 1;
    // 使用 i * i <= a 代替 sqrt(a)，安全高效且避免浮点误差
    for(i = 2; i * i <= a; i++)
    {
        if(a % i == 0)
        {
            return 0;
        }
    }
    return 1;
}