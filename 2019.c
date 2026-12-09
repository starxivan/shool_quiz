#include<stdio.h>
#include<math.h>
int isprime(int n);//判断是否为素数
int primenum(int n,int m,int num[]);//num中从c到d的所有素数,并返回素数的个数
int main()
{
    int c,d;
    int num[1000];
    int is_p_num[2005]={0};
    scanf("%d,%d",&c,&d);
    int p_num=primenum(c,d,num);
    for(int i=0;i<p_num;i++)
    {
        is_p_num[num[i]]=1;
    }//is_p_num中都是素数，下标就是素数
    int a1,a2,a3,a4,a5,a6,a7,a8,a9,s;
    int count=0;
    for(int i=0;i<p_num;i++)
    {
        a5=num[i];
        s=3*a5;
        for(int j=0;j<p_num;j++)
        {
            if(i==j)
            continue;
            a1=num[j];
            a9=s-a5-a1;
            if(is_p_num[a9]==0)
            continue;
            for(int k=0;k<p_num;k++)
            {
                if(k==i||k==j)
                continue;

                a3=num[k];
                if(a3==a9)
                continue;

                a2=s-a1-a3;
                if(a2<c||a2>d||is_p_num[a2]==0
                ||a2==a5
                ||a2==a1
                ||a2==a9
                ||a2==a3)
                continue;

                a8=s-a2-a5;
                if(a8<c||a8>d||is_p_num[a8]==0
                ||a8==a5
                ||a8==a1
                ||a8==a9
                ||a8==a3
                ||a8==a2)
                continue;

                a7=s-a8-a9;
                if(a7<c||a7>d||is_p_num[a7]==0
                ||a7==a5
                ||a7==a1
                ||a7==a9
                ||a7==a3
                ||a7==a2
                ||a7==a8)
                continue;

                a4=s-a1-a7;
                if(a4<c||a4>d||is_p_num[a4]==0
                ||a4==a5
                ||a4==a1
                ||a4==a9
                ||a4==a3
                ||a4==a2
                ||a4==a5
                ||a4==a8
                ||a4==a7)
                continue;

                a6=s-a3-a9;
                if(a6<c||a6>d||is_p_num[a6]==0
                ||a6==a5 
                ||a6==a1
                ||a6==a9
                ||a6==a3
                ||a6==a2
                ||a6==a5
                ||a6==a8
                ||a6==a7
                ||a6==a4)
                continue;

                count++;
                //素数
            }
        }
    }
    /*
    1 2 3 
    4 5 6
    7 8 9


    */
   printf("共%d个素数幻方\n",count/8);



    return 0;
}
int isprime(int n)
{
    if(n<=1)return 0;
    if(n==2)return 1;
    if(n%2==0)return 0;
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0)
        {
            return 0;
        }
    }
    return 1;
}
int primenum(int n,int m,int num[])
{
    int j=0;
    for(int i=n;i<=m;i++)
    {
        if(isprime(i)==1)
        {
            num[j]=i;
            j++;
        }
    }
    return j;
}

