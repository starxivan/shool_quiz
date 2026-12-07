#include<stdio.h>
int main()
{
    char x[100];
    char y[100];
    int pos;
    scanf("%s%s%d",y,x,&pos);
    int cnt=0,i;
    while(y[cnt]!='\0'){
        cnt++;
    }
    for(i=0;i<cnt;i++){
        x[pos+i+cnt]=x[pos+i];
    }
    for(i=0;i<cnt;i++){
        x[pos+i]=y[i];
    }
    printf("%s\n",x);
    return 0;
}
