#include<stdio.h>
#include<string.h>
int main()
{
    char A1[200],A2[200];
    int add1,add2,jw=0;
    while(scanf("%s %s",A1,A2)!=EOF)
    {
        char s[200];
        int slen=0;
        int lenA1=strlen(A1),lenA2=strlen(A2);
        int len,cha;
        jw=0;
        char tmp[200];
        if(lenA1>lenA2)
        {
            len=lenA1;
            cha=lenA1-lenA2;
        }else{
            len=lenA2;
            strcpy(tmp,A1);
            strcpy(A1,A2);
            strcpy(A2,tmp);
            cha=lenA2-lenA1;
        }
        for(int i=len-1;i>=0;i--)
        {
            if(i<=cha-1)
            {
                add1=A1[i]-'A';
                add2=0;
            }else
            {
                add1=A1[i]-'A';
                add2=A2[i-cha]-'A';
            }
            if(add1+add2+jw>=26)
            {
                s[slen]=(char)(add1+add2+jw-26+'A');
                slen++;
                jw=1;
            }else
            {
                s[slen]=(char)(add1+add2+jw+'A');
                slen++;
                jw=0;
            }
        }
        if(jw==1)
        {
            s[slen]='B';
            slen++;
        }//此时slen是实际结果的下一位
        for(int i=slen-1;i>=0;i--)
        {
            if(s[i]=='A')
            {
                if(i!=0)
                {
                s[i]='\0';
                slen--;
                }else
                {
                    break;
                }
            }else
            {
                break;
            }
        }
        for(int i=slen-1;i>=0;i--)
        {
            printf("%c",s[i]);
        }
        printf("\n");


    }

    return 0;
}
