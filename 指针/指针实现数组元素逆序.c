/*指针实现数组元素逆序（不额外开辟数组）：编写程序用指针操作原数组（长度不超过10），将元素逆序排列，不使用额外数组。

【输入样例】

请输入数组元素个数:

5

请输入数组元素:

1 2 3 4 5

【输出样例】

原数组:

1 2 3 4 5 

逆序数组:

5 4 3 2 1*/
#include<stdio.h>
#include<stdlib.h>
int main(void)
{
    int n,i,t,*p=NULL;
    printf("请输入数组元素个数:\n");
    scanf("%d",&n);
    p=(int *)malloc(n*sizeof(int));
    printf("请输入数组元素:\n");
    for (i=0;i<n;i++)
        scanf("%d",p+i);
    printf("原数组:\n");
    for (i=0;i<n;i++)
        printf("%d ",*(p+i));
    for (i=0;i<n/2;i++)
    {
        t=*(p+i);
        *(p+i)=*(p+n-1-i);
        *(p+n-1-i)=t;
    }
    printf("\n逆序数组:\n");
    for (i=0;i<n;i++)
        printf("%d ",*(p+i));
    free(p);
    return 0;
}
