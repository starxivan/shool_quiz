#include<stdio.h>
#include<stdlib.h>
int cmp(const void* p,const void* q)
{
    double *a=(double*)p;
    double *b=(double*)q;
    return -(*a-*b);
}
void main()
{
    double a,b,c;
    scanf("%lf %lf %lf",&a,&b,&c);
    double num[3]={a,b,c};
    qsort(num,3,sizeof(double),cmp);
    printf("%.3f\n",num[0]);
    printf("%.3f",num[0]);
}