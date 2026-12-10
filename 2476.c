#include<stdio.h>
#include<string.h>
void search(const char* s1,const char* s2,char *s3)
{
    int* p1=s1;
    int len1=0,len2=0;
    int* start1=s1;
    int* start2=s2;
    int* p2=s2;
    while(p1!='\0')
    {
        len1=0;
        if(*p1==' ')
        {
            p1++;
        }
        if(*p1=='\0')
        {
            break;
        }
        start1=p1;
        while(p1!=' '||p1!='\0')
        {
            len1++;
        }
        start2=s2;
        while()
        
    }
}
void main()
{
    char s1[1000],s2[1000],s3[1000];
    while(fgets(s1,sizeof(s1),stdin)!=NULL&&fgets(s2,sizeof(s2),stdin)!=NULL)
    {
        s1[strcspn(s1,"\r\n")]='\0';
        s2[strcspn(s2,"\r\n")]='\0';
        search(s1,s2,s3);
        if(s3!=NULL)
        {
            printf("%s\n",s3);
        }else
        {
            printf("No common word!\n");
        }
    }

}