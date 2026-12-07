#include<stdio.h>
int main()
{
    int x1,y1,x2,y2,a1,b1,a2,b2;
    while(scanf("%d %d %d %d %d %d %d %d",&x1,&y1,&x2,&y2,&a1,&b1,&a2,&b2)!=EOF)
    {
      int ux,uy,vx,vy,kx,ky;
      int judge=0;
      ux=x2-x1;
      uy=y2-y1;
      vx=a2-a1;
      vy=b2-b1;
      kx=x1-a1;
      ky=y1-b1;
      if(ux*vy-vx*uy!=0)
      {
        judge=1;
      }else if(kx*uy-ky*ux==0)
      {
        judge=1;
      }else
      {
        judge=0;
      } 
      if(judge)
      {
        printf("Yes\n");
      }else
      {
        printf("No\n");
      }
    }
    return 0;
}
