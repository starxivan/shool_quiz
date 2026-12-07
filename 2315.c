#include<stdio.h>
void Multi(int a[][3],int b[][2],int c[][2])
{
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            for(int k=0;k<3;k++)
            {
                c[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
}
/*
1 1 1
2 2 2

1 2
1 2
1 2


*/
int main()
{
    int a[2][3]={0},b[3][2]={0},c[2][2]={0};
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<2;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    Multi(a,b,c);
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            if(j==0)
            printf("%d",c[i][j]);
            if(j==1)
            printf(" %d\n",c[i][j]);
        }
    }
    return 0;
}
