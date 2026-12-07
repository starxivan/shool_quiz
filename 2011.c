#include<stdio.h>
int main()
{
    char str[100];
    while(scanf("%s",str)!=EOF)
    {
        char tmp[100];
        int i=1,len=1,j,judge,cnt=1;
        tmp[0]=str[0];
        while(str[i]!='\0')
        {
            judge=1;
            for(j=0;j<i;j++)
            {
                if(str[i]==tmp[j])
                {
                    judge=0;
                }
            }
            if(judge==1)
            {
                tmp[i]=str[i];
                cnt++;
            }
            i++;
        }
        for(j=0;j<cnt;j++)
        {
            printf("%c",tmp[j]);
        }
        printf("\n");
    }
    return 0;
}