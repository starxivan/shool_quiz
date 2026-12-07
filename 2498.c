#include<stdio.h>
int main()
{
	int n;
	while(scanf("%d",&n)!=EOF)
	{
		int judge=1;
		int n2=n*n;
		int nend,n1end;
		while(n!=0)
		{
			nend=n%10;
			n1end=n2%10;
			if(nend!=n1end){judge=0;break;}
			n/=10;
			n2/=10;
		}	
		if(judge)
		{
			printf("是守形数\n");	
		}else
		{
			printf("不是守形数\n");
		 } 
	}	
	return 0;
} 