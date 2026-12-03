/*指针查找数组中的最大值和最小值：编写函数void find_max_min(int arr, int len, int  *max, int *min)，用指针遍历数组，找出最大值和最小值，通过指针参数返回结果（不使用返回值）；在主函数中输入不超过10个元素的数组并调用该函数输出结果。

【输入样例】

请输入数组个数:

5

请输入数组元素:

3 8 5 9 6

【输出样例】

最大值:9

最小值:3*/
#include<stdio.h>
#include<stdlib.h>
void find_max_min(int *arr,int len,int *max,int *min)
{
    int i;
    *max=*min=*arr;
    for (i=1;i<len;i++)
    {
        if (*(arr+i)>*max)
            *max=*(arr+i);
        if (*(arr+i)<*min)
            *min=*(arr+i);
    }
}
int main(void)
{
    int n,i,*p=NULL,M,m;
    printf("请输入数组个数:\n");
    scanf("%d",&n);
    p=(int *)malloc(n*sizeof(int));
    printf("请输入数组元素:\n");
    for (i=0;i<n;i++)
        scanf("%d",p+i);
    find_max_min(p,n,&M,&m);
    printf("最大值:%d\n最小值:%d",M,m);
    free(p);
    return 0;
}
