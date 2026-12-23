/*学生成绩统计：定义结构体 Student：姓名(20字符)、语文、数学、英语成绩(都为整型)。读入 n (不超过20)及 n 个学生数据，输出平均分最高的学生信息（分数保留 1 位小数）。

【输入样例】

请输入学生人数（不超过20）:

2

请输入第1个学生的信息（姓名、语文、数学、英语成绩）:

张三  60 80 90

请输入第2个学生的信息（姓名、语文、数学、英语成绩）:

李四  90 90 90

【输出样例】

平均分最高的学生信息:

姓名:李四

语文:90

数学:90

英语:90

平均分:90.0*/
#include<stdio.h>
struct student {
int name[20],chinese,math,english;
};
int main(void)
{
    int n,i,s,m=0,a;
    struct student students[20];
    printf("请输入学生人数（不超过20）:\n");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        printf("请输入第%d个学生的信息（姓名、语文、数学、英语成绩）:\n",i+1);
        scanf("%s%d%d%d",students[i].name,&students[i].chinese,&students[i].math,&students[i].english);
        s=students[i].chinese+students[i].math+students[i].english;
        if (s>m)
        {
            m=s;
            a=i;
        }
    }
    printf("平均分最高的学生信息:\n姓名:%s\n语文:%d\n数学:%d\n英语:%d\n平均分:%.1f",students[a].name,students[a].chinese,students[a].math,students[a].english,(float)m/3);
    return 0;
}
