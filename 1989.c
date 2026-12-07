#include<stdio.h>
int isprime(int a);
int main()
{
    int n;
    scanf("%d",&n);
    int tmp=n;
    printf("%d=",n);
    int i=2;
    while(tmp!=1&&i<n)
    {
        for(i=2;i<n;i++)
        {
            if(isprime(i)&&tmp%i==0)
            {
                if(tmp/i!=1){
                     printf("%d*",i);
                }else{
                    printf("%d",i);
                }
                tmp/=i;
                break;
            }
        }
    }
    return 0;
}
int isprime(int a)
{
    int i;
    if(a<=1)
    return 0;
    if(a==2||a==3)
    return 1;
    for(i=2;i<a;i++)
    {
        if(a%i==0)
        {
            return 0;
        }
    }
    return 1;
}