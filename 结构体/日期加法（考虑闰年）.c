/*日期加法（考虑闰年）：定义结构体 Date 含年/月/日。输入一个日期和整数 n，输出 n (n为正数)天后的日期。

【输入样例】

输入年份、月份、日期（空格分隔）:

2025 12 10

输入天数:

5

【输出样例】

结果:2025年12月15日*/
#include<stdio.h>
struct date{
int year,month,day;
};
int main(void)
{
    struct date d;
    int i,n,m[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    printf("输入年份、月份、日期（空格分隔）:\n");
    scanf("%d%d%d",&d.year,&d.month,&d.day);
    if (d.year%400==0||(d.year%100!=0&&d.year%4==0))
        m[1]=29;
    printf("输入天数:\n");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        d.day++;
        if (d.day>m[d.month-1])
        {
            d.day=1;
            d.month++;
            if (d.month>12)
            {
                d.month=1;
                d.year++;
                if (d.year%400==0||(d.year%100!=0&&d.year%4==0))
                    m[1]=29;
                else
                    m[1]=28;
            }
        }
    }
    printf("结果:%d年%d月%d日",d.year,d.month,d.day);
    return 0;
}
