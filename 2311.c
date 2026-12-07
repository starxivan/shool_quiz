#include<stdio.h>
int input(int s[])
{
    int i=0,count=0;
    while(s[i]!=0)
    {
        count++;
        i++;
    }
    return count;
}
void statistics(int n,int s[],int* max,int* min)//先不用avg
{
    int i;
    double sum=0;
    for(i=0;i<n;i++)
    {
        sum+=s[i];
        if(s[i]>*max)
        {
            max=&s[i];
            //区别于*max=s[i];这个是让max位置的值发生改变
        }
        if(s[i]<*min)
        {
            min=&s[i];
        }
    }
    printf("Num=%d\nMax=%d\nMin=%d\nAvg=%.3f\n",n,*max,*min,sum/n);
    
}
int main()
{
    int n;
    int i=0;
    int num[100]={0};
    while(scanf("%d",&n)!=EOF)
    {
        if(n==0)
        break;

        num[i]=n;
        i++;
    }
    n=input(num);
    int *max=&num[0];
    int *min=&num[0];
    statistics(n,num,max,min);
    return 0;
}
