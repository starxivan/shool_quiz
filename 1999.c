#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    char str[5][100];
    int  i,j;
    int tmp;
    while(gets(str[0])!=NULL)
    {
        int paixu[5]={0,1,2,3,4};
        for(i=1;i<=4;i++)
        {
            gets(str[i]);
        }
        for(i=0;i<5;i++)
        {
            for(j=0;j<5-i-1;j++)
            {
                if(strcmp(str[paixu[j]],str[paixu[j+1]])<0)
                {
                    tmp=paixu[j];
                    paixu[j]=paixu[j+1];
                    paixu[j+1]=tmp;
                }
            }
        }
        tmp=paixu[0];
        paixu[0]=paixu[4];
        paixu[4]=tmp;
        for(i=0;i<=4;i++)
        {
            printf("%s\n",str[paixu[i]]);
        }
    }
    return 0;
}
