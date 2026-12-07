#include<stdio.h>
#include<string.h>
void mystrcmp(char *p1,char *p2)
{
    int cha=0;
    while(*p1!='\0'&&*p2!='\0')
    {
        if(*p1-*p2!=0)
        {
            cha=*p1=*p2;
            printf("%d\n",cha);
            return;
        }
        p1++;
        p2++;
    }
    printf("0\n");
}
int main()
{
    int N;
    scanf("%d",&N);
    char str1[100],str2[100];
    for(int i=0;i<N;i++)
    {
        scanf("%s %s",str1,str2);
        printf("%d\n",strcmp(str1,str2));
    }
    return 0;
}