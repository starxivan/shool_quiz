#include<stdio.h>
#include<string.h>
int find_dot(const char s[]);//返回小数点的位置，如果是整数则返回的是字符长度
void main()
{
    char A[405],B[405];
    while(scanf("%s %s",A,B)!=EOF)
    {
        int ans[810]={0};
        ans[405]=1000;//此处是dot
        int dot1=find_dot(A);
        int dot2=find_dot(B);
        if(dot1!=strlen(A))
        {
        for(int i=0;i<strlen(A)-dot1-1;i++)
        {
            ans[405-i-1]+=A[dot1-i-1]-'0';
        }
        }else
        {
            for(int i=0;i<strlen(A);i++)
            {
                ans[405-i-1]+=A[strlen(A)-1-i]-'0';
            }
        }
        if(dot2!=strlen(B))
        {
        for(int i=0;i<strlen(B)-dot2-1;i++)
        {
            ans[405-i-1]+=B[dot2-i-1]-'0';
        }
        }else
        {
           for(int i=0;i<strlen(B);i++)
            {
                ans[405-i-1]+=B[strlen(B)-1-i]-'0';
            }
        }
        //整数部分已加入
        if(dot1!=strlen(A))
        {
            for(int i=dot1+1;i<strlen(A);i++)
            {
                ans[406+dot1-1+i]+=A[i]-'0';
            }
        }
        if(dot2!=strlen(B))
        {
            for(int i=dot2+1;i<strlen(B);i++)
            {
                ans[406+dot2-1+i]+=B[i]-'0';
            }
        }
        int right=(strlen(A)-dot1>strlen(B)-dot2)?(strlen(A)-dot1-1):(strlen(B)-dot2-1);
        int left=(dot1>dot2)?dot1:dot2;
        int jw=0;
        int wanqian=0;
        for(int i=405+right;i>=405-left;i--)
        {
            if(i!=405)
            {
                ans[i]+=jw;
                jw=ans[i]/10;
                if(ans[i]>=10)
                {
                    ans[i]=ans[i]%10;
                    if(i==405-left)
                    {
                        wanqian=1;
                    }
                }
            }else
            {
                continue;
            }
        }
        if(wanqian==1)
        {
            ans[405-left-1]=jw;
        }
        char fin[400];
        int j=0;
        int is_0=0;
        int qian=405-left-wanqian;
        for(int i=405+right;i>=qian;i--)
        {
            if(is_0==0&&ans[i]==0)
            {
                continue;
            }else
            {
                is_0=1;
                if(i!=405)
                {
                fin[j]=(char)(ans[i]+48);
                j++;
                }else
                {
                    fin[j]='.';
                    j++;
                }
            }

        }
        for(int i=j-1;i>=0;i--)
        {
            printf("%c",fin[i]);
        }
        printf("\n");

    }

}
int find_dot(const char s[])
{
    int len=strlen(s);
    for(int i=0;i<len;i++)
    {
        if(s[i]=='.')
        {
            return i;
        }
    }
    return len;
}