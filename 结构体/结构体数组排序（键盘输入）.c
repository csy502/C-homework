/*结构体数组排序（键盘输入）：定义含 name[20], score 的结构体，输入 n (不超过20）及 n 条数据，按分数降序输出。

【输入样例】

请输入学生人数（不超过20）:

请输入第1个学生的姓名和分数:

张三 60

请输入第2个学生的姓名和分数:

李四 90

请输入第3个学生的姓名和分数:

王五 80

【输出样例】

按分数降序输出:

李四 90

王五 80

张三 60*/
#include<stdio.h>
struct student{
char name[20];
int score;
};
int main(void)
{
    struct student t,students[20];
    int i,n,p;
    printf("请输入学生人数（不超过20）:\n");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        printf("请输入第%d个学生的姓名和分数:\n",i+1);
        scanf("%s%d",students[i].name,&students[i].score);
    }
    for (i=1;i<n;i++)
    {
        t=students[i];
        p=i-1;
        while (p>=0&&students[p].score<t.score)
        {
            students[p+1]=students[p];
            p--;
        }
        students[p+1]=t;
    }
    printf("按分数降序输出:\n");
    for (i=0;i<n;i++)
        printf("%s %d\n",students[i].name,students[i].score);
    return 0;
}
