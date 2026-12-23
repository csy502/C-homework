/*计算平面两点距离：定义结构体 Point 含 double x, y。输入两点，输出距离（保留 2 位小数）。

【输入样例】

输入第一个点的坐标:

1.0 2.0

输入第二个点的坐标:

4.0 6.0

【输出样例】

两点之间的距离:5.00

*/
#include<stdio.h>
#include<math.h>
struct point {
double x,y;
};
int main(void)
{
    struct point a,b;
    printf("输入第一个点的坐标:\n");
    scanf("%lf%lf",&a.x,&a.y);
    printf("输入第二个点的坐标:\n");
    scanf("%lf%lf",&b.x,&b.y);
    printf("两点之间的距离:%.2lf",sqrt((a.x-b.x)*(a.x-b.x)+(a.y-b.y)*(a.y-b.y)));
    return 0;
}
