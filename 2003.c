#include<stdio.h>
int main()
{
    char tmp[100];
    while(scanf("%s",tmp)!=EOF)
    {
        char final[100];
        int i=0,j=0;
        while(tmp[i]!='\0')
        {
            if(tmp[i]=='i'||tmp[i]=='I')
            {
                if(tmp[i+1]=='s'||tmp[i+1]=='S')
                {
                    i+=2;
                }else{
                    printf("%c",tmp[i]);
                    i++;
               }
            }else
            {
                printf("%c",tmp[i]);
                i++;
            }
            
        }
        printf("\n");
    }
    return 0;
}