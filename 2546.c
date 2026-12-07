#include<stdio.h>
#include<string.h>
int main()
{   
    char name1[100],name2[100];
    while(scanf("%s %s",name1,name2)==2&&strcmp(name1,"0")!=0&&strcmp(name2,"0")!=0)
    {
        int sum=0;
        int num1,num2;
        num1=name1[strlen(name1)-1]-'a';
        num2=name2[strlen(name2)-1]-'a';
        sum+=num1+num2;
        if(sum%2==0)
        {
            printf("Yes\n");
        }else
        {
            printf("No\n");
        }
    }
    return 0;
}