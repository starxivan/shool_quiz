#include<stdio.h>
#include<string.h>
int main()
{   
    char str1[100],str2[100];
    while(scanf("%s %s",str1,str2)!=EOF)
    {
        int i=0,j=0,k=0;
        char fin[200];
        while(k!=strlen(str1)+strlen(str2))
        {
            if(str1[i]<str2[j]&&str1[i]!='\0')
            {
                fin[k]=str1[i];
                i++;
                k++;
            }else if(str1[i]>=str2[j]&&str2[j]!='\0')
            {
                fin[k]=str2[j];
                j++;
                k++;
            }else if(str1[i]=='\0')
            {
                while(str2[j]!='\0')
                {
                    fin[k]=str2[j];
                    k++;
                    j++;
                }
            }else{
                while(str1[i]!='\0')
                {
                    fin[k]=str1[i];
                    k++;
                    i++;
                }
            }
        }
        printf("%s\n",fin);
    }
    return 0;
}
