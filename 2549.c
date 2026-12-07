#include<stdio.h>
#include<string.h>
int search(const char zidian[],const char danci[]);//前提:字符数一样
int main()
{
    char line[100];//读入的单个字典中的单词
    char dic[1005][10];//字典
    int num=0;
    while(scanf("%s",line)!=EOF&&strcmp(line,"******")!=0)//将单词录入字典
    {
        int i=0;
        while(line[i]!='\0')
        {
            dic[num][i]=line[i];
            i++;
        }//我前面这里是不没有在末尾加上'\0'或者我这里是不是可以直接用strcpy直接复制进去，这样会自带'\0'吗？
        dic[num][i]='\0';
        num++;
    }
    int i,j;
    char tmp[10];
    for(i=0;i<num;i++)//对字典中的单词做排序
    {
        for(j=0;j<num-i-1;j++)
        {
            if(strcmp(dic[j],dic[j+1])>0)
            {
                strcpy(tmp,dic[j]);
                strcpy(dic[j],dic[j+1]);
                strcpy(dic[j+1],tmp);
            }
        }
    }
    char words[10];
    int first=0;
    while(scanf("%s",words)!=EOF)//
    {
        int judge=0;
        first=0;
        for(i=0;i<num;i++)
        {
            if(search(dic[i],words))
            {
                judge=1;
                if(first==0)
                {
                    first=1;
                    printf("%s",dic[i]);
                }else{
                    printf(" %s",dic[i]);
                }
            }
        }
        if(judge==0)
        {
            printf(":(\n");
            first=0;
        }else
        {
            printf("\n");
        }
    }

    return 0;
}
int search(const char zidian[],const char danci[])
{
    int num[10]={0};//1是已经有了，0是没有
    int count=0,i,j;
    if(strlen(zidian)!=strlen(danci))
    return 0;
    for(i=0;i<strlen(danci);i++)
    {
        for(j=0;j<strlen(danci);j++)
        {
            if(zidian[i]==danci[j]&&num[j]!=1)
            {
                num[j]=1;
                count++;
                break;
            }
        }
    }
    if(count==strlen(danci))
    return 1;
    return 0;

}
/*
1.1输入字典
1.2升序排序
1.3单词排序
2.单词查找（一个单词查找函数，看看是否给出的单词所有的字母都能在里面找到，有的话输出1）
有这个单词那就输出这个单词
全部找了之后没有，那就直接
3.输出
*/