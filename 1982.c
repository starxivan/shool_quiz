#include<stdio.h>
#include<stdlib.h>
struct player
{
    int id;
    double score;
};
int cmp(const void* p,const void* q);
int main()
{
    int n,m,i,j;
    double sum=0;
    double low,high,tmp;
    struct player players[20];
    scanf("%d,%d",&n,&m);
    for(i=0;i<n;i++)
    {
        low=11.0;
        high=-1;
        players[i].id=i+1;
        players[i].score=0;
        for(j=0;j<m;j++)
        {
            scanf("%lf",&tmp);
            players[i].score+=tmp;
            if(tmp<low){
                low=tmp;
            }
            if(tmp>high)
            {
                high=tmp;
            }
        }
        players[i].score=(players[i].score-low-high)/(m-2);
    }
    qsort(players,m,sizeof(struct player),cmp);
    for(i=0;i<n;i++)
    {
        printf("第%d名:%d号选手,得分%.2f\n",i+1,players[i].id,players[i].score);
    }
    return 0;
}
int cmp(const void* p,const void* q)
{
    const struct player * pa=(struct player *)p;
    const struct player * pb=(struct player *)q;
    if(pa->score>pb->score){
        return -1;
    }else{
        return 1;
    }
    return 0;
}