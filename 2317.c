#include<stdio.h>
#include<string.h>
int main()
{
    char sen[100],word[20];
    scanf("%s %s",sen,word);
    int senlen=strlen(sen);
    int len=strlen(word);
    int count=0;
    for(int i=0;i+len<=senlen;i++)
    {
        if(sen[i]==word[0])
        {
            int judge=1;
            for(int j=1;j<len;j++)
            {
                if(sen[i+j]!=word[j])
                {
                    judge=0;
                    break;
                }
            }   
            if(judge==1)
            {
                count++;
            }
        }
    }
    printf("%d\n",count);
    return 0;
}

