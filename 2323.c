#include<stdio.h>
int main()
{
    int q,b,s,g,num;
    int need_zero=0;
    char* digits[]={"零","一","二","三","四","五","六","七","八","九"};
    while(scanf("%d",&num)!=EOF)
    {
        need_zero=0;
        q=num/1000;
        b=num/100%10;
        s=num/10%10;
        g=num%10;
        if(num==0)
        {
            printf("零");
            printf("\n");
            continue;
        }
        if(q>0)
        {
            printf("%s千",digits[q]);
        }//11 10 01 00 2561
        if(b>0)
        {
            printf("%s百",digits[b]);
        }else
        {
            if(q>0)
            need_zero=1;
        }
        if(s>0){
            if(need_zero==1)
            {
            printf("零");
            need_zero=0;
            }
            if(q==0&&b==0&&s==1)
            {
                printf("十");
            }else{
                printf("%s十",digits[s]);
            }
        }else
        {   
            if(b>0)
            need_zero=1;
        }
        if(g>0)
        {
            if(need_zero==1)
            {
                printf("零");
            }
            printf("%s",digits[g]);
        }
        printf("\n");
    }
    return 0;

}