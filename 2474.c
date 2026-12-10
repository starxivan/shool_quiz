#include<stdio.h>
#include<string.h>
void reverse(char s[],int len);
void main()
{
    char s1[100],s2[100],s3[200];
    scanf("%s %s",s1,s2);
    reverse(s1,strlen(s1));
    reverse(s2,strlen(s2));
    int i=0;
    while(s1[i]!='\0')
    {
        s3[i]=s1[i];
        i++;
    }
    int j=0;
    while(s2[j]!='\0')
    {
        s3[i]=s2[j];
        i++;
        j++;
    }
    s3[i]='\0';
    printf("%s",s3);
}
void reverse(char s[],int len)
{
    char tmp;
    for(int i=0;i<len/2;i++)
    {
        tmp=s[i];
        s[i]=s[len-i-1];
        s[len-i-1]=tmp;
    }
}