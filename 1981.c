#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    int i, j;
    int *a = NULL;
    int *rowmax = NULL;
    int *colmin = NULL;
    int posi, posj;
    /* 【修正点 1】：valid 建议初始化为 0（虽然本代码逻辑中用 judge 兜底了，但养成好习惯） */
    int judge = 0, valid = 0, k; 
    
    /* 【修正点 2】：原来写的是 scanf(...) != 0，会导致读取到文件末尾(EOF)时死循环报内存超限(MLE) */
    while(scanf("%d", &n) != EOF) 
    {
        judge = 0;
        valid = 0; // 每次循环开始前重置 valid
        
        a = (int *)malloc((size_t)n * (size_t)n * sizeof(int));
        rowmax = (int *)malloc((size_t)n * sizeof(int));
        colmin = (int *)malloc((size_t)n * sizeof(int));
        
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                scanf("%d", &a[i * n + j]);
            }
        }
        
        for(i = 0; i < n; i++)
        {
            rowmax[i] = a[i * n];
        }
        for(i = 0; i < n; i++)
        {
            colmin[i] = a[i]; // 等同于 a[0*n + i]，取第一行，没问题
        }
        
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(a[i * n + j] > rowmax[i])
                {
                    rowmax[i] = a[i * n + j];
                }
                /* 【修正点 3】：原来判断和赋值用的是 colmin[i]，列下标混淆了。找每列最小必须是 colmin[j] */
                if(a[i * n + j] < colmin[j]) 
                {
                    colmin[j] = a[i * n + j];
                }
            }
        }
        
        for(i = 0; i < n && judge != 1; i++)
        {
            for(j = 0; j < n; j++)
            {
                /* 【修正点 4】：原来只判断了 rowmax[i]==colmin[j]，漏了确认当前元素本身，现在加上 a[i*n+j]==rowmax[i] */
                if(rowmax[i] == colmin[j] && a[i * n + j] == rowmax[i])
                {
                    valid = 1;
                    
                    /* 【修正点 5】：增加同列检查，排除“并列最小”。原来写成了 k!=j，同列比较时行号变化，必须写 k!=i */
                    for(k = 0; k < n; k++)
                    {
                        if(k != i && a[k * n + j] == a[i * n + j])
                        {
                            valid = 0;
                        }
                    }
                    
                    /* 【修正点 6】：增加同行检查，排除“并列最大” */
                    if(valid == 1)
                    {
                        for(k = 0; k < n; k++)
                        {
                            if(k != j && a[i * n + k] == a[i * n + j])
                            {
                                valid = 0;
                            }
                        }
                    }
                    
                    /* 【修正点 7】：确认是真鞍点后，原来忘了设置 judge=1，导致外层循环可能继续，最后输出乱码 */
                    if(valid == 1)
                    {
                        posi = i;
                        posj = j;
                        judge = 1; // 标记已找到，配合外层循环的 && judge!=1 提前结束查找
                        break;
                    }
                }
            }
        }
        
        /* 【修正点 8】：最终判断用 judge（更严谨），且输出无鞍点时题目预期为大写 NO，原来写成了 No */
        if(judge == 1)
        {
            printf("%d %d\n", posi, posj);
        }else
        {
            printf("NO\n"); 
        }
        
        /* 【修正点 9】：原来缺少 free，多组数据时会导致内存泄漏（MLE），现在加上了释放 */
        free(a);
        free(rowmax);
        free(colmin);
    }
    return 0;
}