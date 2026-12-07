#include<stdio.h>
int reverse(int a)
{
    int sum=0;
    while(a!=0)
    {
        sum=sum*10+a%10;
        a/=10;
    }
    return sum;
}
int judge(int a)
{
    return (a==reverse(a));
}
int main()
{
   int m,n,i,cnt,tmp;
   scanf("%d %d",&m,&n);
   if(m>=n)
   return 0;
   for(i=m;i<=n;i++)
   {
    cnt=0;
    tmp=i;
    while(!judge(tmp)&&cnt<=15)
    {
        tmp=tmp+reverse(tmp);
        cnt++;
    }
    if(cnt<=15)
    {
        printf("%d(%d):%d\n",i,cnt,tmp);
    }else{
        printf("%d(?):\n",i);
    }
   }
    return 0;
}