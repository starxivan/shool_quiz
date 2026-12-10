#include<stdio.h>
#include<string.h>
void main()
{
    char word[101];
    while(scanf("%s",word)!=EOF)
    {
        int judge=1;
        int len=strlen(word);
        for(int i=0;i<=len/2-1;i++)
        {
            if(word[i]!=word[len-i-1])
            {
                judge=0;
                break;
            }
        }
        if(judge==1)
        {
            printf("Yes\n");
        }else
        {
            printf("No\n");
        }
    }
}
