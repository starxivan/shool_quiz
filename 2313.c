#include<stdio.h>
void Num(int a[])
{
    int i;
    int count[1000]={0};
    for(i=0;i<10;i++)
    {
        count[a[i]]++;
    }
    int maxnum=0,max=0;
    for(i=0;i<1000;i++)
    {
        if(count[i]>maxnum)
        {
            max=i;
            maxnum=count[i];
        }else if(count[i]==maxnum&&i>max)
        {
            max=i;
            maxnum=count[i];
        }
        
    }
    printf("%d\n%d\n",max,maxnum);
}
int main()
{
    int num[10];
    for(int i=0;i<10;i++)
    {
        scanf("%d",&num[i]);
    }
    Num(num);
    return 0;
}