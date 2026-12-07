#include<stdio.h>
#include<stdlib.h>
int cmp(const void* p,const void* q);
int main()
{
    char num[100];
    for(int i=0;i<6;i++)
    {
        scanf("%c",&num[i]);
    }
    qsort(num,6,sizeof(char),cmp);
    for(int i=0;i<6;i++)
    {
        printf("%c\n",num[i]);
    }
    return 0;
}
int cmp(const void* p,const void* q)
{
    char* a=(char *)p;
    char *b=(char *)q;
    if(*a<*b)//此时是降序
    {
        return 1;
    }else
    {
        return 0;
    }
}
//qsort和cmp是如何实现升序或降序的
//是不是cmp返回1就将提到的两者交换，返回0不交换
//可以对字符数组排序吗？