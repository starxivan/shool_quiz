#include<stdio.h>
#include<math.h>
int main()
{
    char F,N[100];
    while(scanf(" %c %s",&F,N)!=EOF)
    {
        int num[8]={0};
        int i=0;
        int sum=0;
        if(F=='B')//2转10
        {
            while(N[i]!='\0')
            {
                num[i]=N[i]-'0';
                num[i]=(int)num[i]*pow(2.0,7-i);
                sum+=num[i];
                i++;
            }
            printf("%d\n",sum);
        }else//10转2
        {
            while(N[i]!='\0')
            {
                sum=sum*10+N[i]-'0';
                i++;
            }//sum=13
            i=0;
            while(i!=8)
            {
                if(sum!=0){
                num[7-i]=sum%2;
                sum/=2;
                }else{
                    num[7-i]=0;
                }
                i++;
            }
            for(i=0;i<8;i++)
            {
                printf("%d",num[i]);
            }
            printf("\n");
        }
    }
    return 0;
}
