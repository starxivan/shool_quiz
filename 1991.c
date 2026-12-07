#include<stdio.h>
#include<string.h>
int main()
{
    int num1[100],num2[100];
    char cnum1[100]={'0'},cnum2[100]={'0'};
    int i,j,k;
    while(scanf("%s %s",cnum1,cnum2)!=EOF)
    {
        int sum[100]={0};
        i=0,j=0,k=0;
        while(cnum1[i]!='\0')
        {
            num1[i]=cnum1[i]-'0';
            i++;
        }
        i--;
        while(cnum2[j]!='\0')
        {
            num2[j]=cnum2[j]-'0';
            j++;
        }
        j--;
        //num1 999 i=2 
        //num2 1   j=0
        //     0001
        //sum  00000 k=0
        while(i>=0||j>=0)
        {
            if(i>=0)
            {
                if(j>=0)
                {
                    if(sum[k]+num1[i]+num2[j]>=10)
                    {
                        sum[k]=sum[k]+num1[i]+num2[j]-10;
                        sum[k+1]+=1;
                        i--;
                        j--;
                        k++;
                    }else
                    {
                        sum[k]+=num1[i]+num2[j];
                        i--;
                        j--;
                        k++;
                    }
                }else
                {
                    if(sum[k]+num1[i]>=10)
                    {
                        sum[k]=sum[k]+num1[i]-10;
                        sum[k+1]+=1;
                        i--;
                        k++;
                    }else
                    {
                        sum[k]=sum[k]+num1[i];
                        i--;
                        k++;
                    }
                }
            }else
            {
                if(j>=0)
                {
                    if(sum[k]+num2[j]>=10)
                    {
                        sum[k]+=num2[j]-10;
                        sum[k+1]+=1;
                        j--;
                        k++;
                    }else
                    {
                        sum[k]+=num2[j];
                        j--;
                        k++;
                    }
                }else
                {
                    break;
                }
            }
        }
        for(i=k;i>=0;i--)
        {
            if(i==k&&sum[i]!=0||i!=k)
            printf("%d",sum[i]);
        }
        printf("\n");
    }
    return 0;
}