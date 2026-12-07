#include<stdio.h>
int main()
{
    int a[11]={1,4,6,9,13,16,19,28,40,100};
    int n,i,j;
    scanf("%d",&n);
    for(i=0;i<10;i++)
    {
        if(a[i]>n){
            break;
        }
    }
    for(j=10;j>=i+1;j--)
    {
        a[j]=a[j-1];
    }
    a[i]=n;
    for(i=0;i<11;i++)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}
