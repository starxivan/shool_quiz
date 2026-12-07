#include<stdio.h>
int main()
{
    int n,i;
    while(scanf("%d",&n)!=EOF)
    {
        int x;
        int maxi=0,currenti,maxlen=1,maxnum=0,currentlen=1;//标记等值的位置，长度，以及等值的值是哪个
        for(i=0;i<n;i++)
        {
            scanf("%d",&x);
            if(i==0)
            {
                maxnum=x;
                maxi=0;
            }else
            {
               if(x==maxnum)
               {
                currentlen++;
                if(currentlen>maxlen)
                {
                    maxlen=currentlen;
                    maxi=currenti;   
                }                       
               }else
               {
                currenti=i;
                currentlen=1;
                maxnum=x;
               }
            }
        }
        if(maxlen==1)
        {
            printf("No equal number list.\n");
        }else
        {
            printf("The longest equal number list is from %d to %d.\n",maxi,maxi+maxlen-1);
        }
    }
    return 0;
}