#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main()
{
    char line[100];
    while(fgets(line,sizeof(line),stdin)!=NULL)
    {
        int i=0,space=0;
        while(line[i]!='\0')
        {
            if(tolower(line[i])>='a'&&tolower(line[i])<='z'
            ||tolower(line[i])>='0'&&tolower(line[i])<='9')
            {
                printf("%c",line[i]);
                space=0;
                i++;
            }else
            {
                if(space==0)
                {
                    printf("\n");
                    space=1;
                }
                i++;
            }
        }
    }
    return 0;
}
