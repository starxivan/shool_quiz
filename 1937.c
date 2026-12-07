#include<stdio.h>
int huiwen(int a);
int main()
{
    int n;
    scanf("%d",&n);
    if(n==huiwen(n)&&n*n*n==huiwen(n*n*n))
    {
        printf("%d是三重回文数\n",n);
    }else
    {
        printf("%d不是三重回文数\n",n);
    }
}
int huiwen(int a)
{
    int sum=0;
    while(a!=0){
        sum=sum*10+a%10;
        a/=10;
    }
    return sum;
}