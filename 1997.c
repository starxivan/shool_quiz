#include<stdio.h>
#include<string.h>
void main()
{
    char str[200];
    fgets(str,200,stdin);
    int m;
    scanf("%d",&m);
    if(m>strlen(str))
    {
        printf("Data error!");
    }else
    {
        for(int i=m-1;i<strlen(str);i++)
        {
            printf("%c",str[i]);
        }
    }
}