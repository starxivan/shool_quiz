#include<stdio.h>
#include<ctype.h>//tolower()
int has_salt(const char str[]);
int main()
{
    char line[100];
    while(fgets(line,sizeof(line),stdin)!=NULL)
    {
        if(has_salt(line))
        {
            printf("%s",line);
        }
    }
    return 0;
}
int has_salt(const char str[])
{
    int i=0;
    while(str[i]!='\0')
    {
        if(tolower(str[i])=='s'
        &&tolower(str[i+1])=='a'
        &&tolower(str[i+2])=='l'
        &&tolower(str[i+3])=='t')
        {
            return 1;
        }
        i++;
    }
    return 0;
}