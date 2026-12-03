/*指针遍历数组，计算所有元素的总和：编写函数int array_sum(int *arr, int len)用指针遍历整数数组，计算所有元素的总和并返回，在主函数输入数组个数（不超过10个）和
元素，输出元素和。

【输入样例】

请输入数组个数:

5

请输入数组元素:

1 2 3  4  5

【输出样例】

元素总和:15*/
#include<stdio.h>
#include<stdlib.h>
int array_sum(int *arr, int len)
{
    int i,sum=0;
    for (i=0;i<len;i++)
        sum+=*(arr+i);
    return sum;
}
int main(void)
{
    int n,i;
    int *p=(int *)malloc(n*sizeof(int));
    printf("请输入数组个数:\n");
    scanf("%d",&n);
    printf("请输入数组元素:\n");
    for (i=0;i<n;i++)
        scanf("%d",p+i);
    printf("元素总和:%d",array_sum(p,n));
    free(p);
    return 0;
}
