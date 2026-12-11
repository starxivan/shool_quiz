#include<stdio.h>
#include<string.h>
void sort(char *p[])
{
    for(int i=0;p[i];i++)
    {
        for(int j=i+1;p[j];j++)
        {
            if(strcmp(p[i],p[j])>0)
            {
                char *tmp;
                tmp=p[i];
                p[i]=p[j];
                p[j]=tmp;
            }
        }
    }
}
void main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {
        if(n==0)break;
        char s[100][100];
        char *p[101];
        for(int i=0;i<n;i++)
        {
            scanf("%s",s[i]);
            p[i]=s[i];
        }
        p[n]=NULL;
        sort(p);
        for(int i=0;i<n;i++)
        {
            printf("%s\n",p[i]);
        }
    }
}