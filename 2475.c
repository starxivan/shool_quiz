#include<stdio.h>
#include<string.h>
void sort(char *name[],int n);
void print(char *name[],int n);
void main()
{
    int n;
    while(scanf("%d",&n)!=EOF)
    {

        if(n==0)break;
        getchar();
        char dic[100][100];
        char *p[100];
        for(int i=0;i<n;i++)
        {
            fgets(dic[i],100,stdin);
            dic[i][strcspn(dic[i],"\r\n")]='\0';
            p[i]=dic[i];
        }
       //p[n]=NULL;
        sort(p,n);
        print(p,n);
    }
}
void sort(char *name[],int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(strcmp(name[i],name[j])>0)
            {
                char *tmp;
                tmp=name[i];
                name[i]=name[j];
                name[j]=tmp;
            }
        }
    }   
}
void print(char *name[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%s\n",name[i]);
    }
}