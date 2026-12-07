#include<stdio.h>
#include<stdlib.h>
int cmp1(const void *a,const void *b);//小大 数组
int cmp2(const void *a,const void *b);//大小
int reverse(const int* a,const int* b);//得到操作后的n
int judge(int n,const int* num,int len);//1是有，0是无
int main()
{
    int shuzu[100]={0};
    int n,len=0;//judge判断是否有重复 
    scanf("%d",&n);
    int k;//
    int da[4],xiao[4];
    while(judge(n,shuzu,len)!=1)//判断是否在之前的数组中有相同的数，没有的话加入到数组里面，并输出，然后生成新的数
    {            
        printf("%d->",n);
        shuzu[len]=n;
        len++;             
        for(k=0;k<4;k++)
        {
           da[3-k]=n%10;
           n/=10; 
        }
        for(k=0;k<4;k++)
        {
           xiao[k]=da[k];
        }
        qsort(da,4,sizeof(int),cmp2);
        qsort(xiao,4,sizeof(int),cmp1);
        n=reverse(da,xiao);
        
    }
    printf("%d",n);

}
int  cmp1(const void *a,const void *b)
{
    return *(const int *)a-*(const int *)b;
}
int  cmp2(const void *a,const void *b)
{
    return -(*(const int *)a-*(const int *)b);
}
int reverse(const int* a,const int* b)
{
    int i,num1=0,num2=0;
    for(i=0;i<4;i++)
    {
        num1=num1*10+a[i];
    }
    for(i=0;i<4;i++)
    {
        num2=num2*10+b[i];
    }
    return num1-num2;
}
int judge(int n,const int* num,int len)
{
    int i;
    for(i=0;i<len;i++)
    {
        if(n==num[i])
        {
            return 1;
        }
    }
    return 0;
}