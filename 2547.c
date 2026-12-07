// #include<stdio.h>
// //两个方法，一个是传统冒泡排序，另一个是cmp函数
// int main()
// {
//     int n,i,j,num[105]={0},cnt=0,tmp;
//     while(scanf("%d",&n)!=EOF)
//     {
//         if(n==0)
//         {
//             break;
//         }else
//         {
//             num[cnt]=n;
//             cnt++;
//         }
//     }
//     //cnt此时的数量就是元素的个数
//     for(i=0;i<cnt;i+=2)
//     {
//         for(j=0;j+2<cnt;j+=2)
//         {
//             if(num[j]>num[j+2])
//             {
//                 tmp=num[j];
//                 num[j]=num[j+2];
//                 num[j+2]=tmp;
//             }
//         }
//     }
//      for(i=1;i<cnt;i+=2)
//     {
//         for(j=1;j+2<cnt;j+=2)
//         {
//             if(num[j]>num[j+2])
//             {
//                 tmp=num[j];
//                 num[j]=num[j+2];
//                 num[j+2]=tmp;
//             }
//         }
//     }
//     for(i=0;i<cnt;i++)
//     {
//         if(i!=cnt-1)
//         {
//             printf("%d ",num[i]);
//         }else
//         {
//             printf("%d",num[i]);
//         }
//     }
//     return 0;
// }


#include<stdio.h>
#include<stdlib.h>
int cmp(const void* a,const void* b)
{
    int p=*(const int *)a;
    int q=*(const int *)b;
    return p-q;
}
int main()
{
    int i,n,cnt=0,num[105]={0},num0[55]={0},num1[55]={0},j=0,k=0;
    while(scanf("%d",&n)!=EOF)
    {
        if(n==0)
        {
            break;
        }else
        {
            num[cnt]=n;
            if(cnt%2==0)
            {
                num0[j]=n;
                j++;
            }else
            {
                num1[k]=n;
                k++;
            }
            cnt++;
        }
    }
    //cnt此时是录入的元素个数
    qsort(num0,j,sizeof(int),cmp);
    qsort(num1,k,sizeof(int),cmp);
    int m=0,l=0;
    for(i=0;i<cnt;i++)
    {
        if(i%2==0)
        {
            num[i]=num0[m];
            m++;
        }else
        {
            num[i]=num1[l];
            l++;
        }
    }
    for(i=0;i<cnt;i++)
    {
        if(i!=cnt-1)
        {
            printf("%d ",num[i]);
        }else
        {
            printf("%d",num[i]);
        }
    }
    return 0;

}
