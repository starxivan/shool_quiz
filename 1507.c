#include<stdio.h>
#define LEAP_YEAR(y) (y%400==0||y%4==0&&y%100!=0)
void main()
{
    int year;
    scanf("%d",&year);
    if(LEAP_YEAR(year))
    {
        printf("L");
    }else
    {
        printf("N");
    }
}