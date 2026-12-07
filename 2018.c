#include<stdio.h>
#define MAX 10
int n;
int count=0;
int path[MAX]={0},used[MAX]={0};//path 记录此时放的是什么信封，used记录此时哪些被用过，哪些没有被用过，为1代表被用过，0没有被用过
void dfs(int step);
int main()
{
    scanf("%d",&n);
    dfs(1);
    if(count%5!=0)
    {
        printf("\n");
    }
    printf("s=%d\n",count);
    return 0;
}
void dfs(int step)
{
    int i;
    if(step>n)
    {
        count++;
        if(count%5!=1)
        printf(" ");
        for(i=1;i<=n;i++)
        {
            printf("%d",path[i]);
        }
        if(count%5==0)
        {
            printf("\n");
        }
        
        return;
    }
     for(i=1;i<=n;i++)
    {
        if(used[i]!=1&&step!=i)
        {
            path[step]=i;//这个信封里放这个信
            used[i]=1;//这个信已经被用过了
            dfs(step+1);
            used[i]=0;
        }
    }

   
}
