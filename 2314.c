#include<stdio.h>
#include<math.h>
int isprime(int n)
{
    if(n<=1)return 0;
    if(n==2)return 1;
    if(n%2==0)return 0;
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0)
        return 0;
    }
    return 1;
}
void Prime(int n,int m,int *num)
{
    for(int i=n;i<=m;i++)
    {
        if(isprime(i))
        {
            printf("%d\n",i);
        }
    }

}
int main()
{
   int n,m,num[100]={0};
   scanf("%d %d",&n,&m);
   Prime(n,m,num);
    return 0;
}