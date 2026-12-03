/*指针查找字符串中指定字符的出现次数：编写函数int count_char(char *str, char target)用指针遍历字符串，统计某个指定字符target的出现次数；在主函数中输入一个字符串和一个字符，调用该函数输出该字符出现的次数。

【输入样例】

请输入一个字符串:

welcome

请输入要查找的字符:

e

【输出样例】

字符e出现了2次*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int count_char(char *str, char target)
{
    int i,n=strlen(str),t=0;
    for (i=0;i<n;i++)
        if (*(str+i)==target)
            t++;
    return t;
}
int main(void)
{
    char c,*str=(char *)malloc(100*sizeof(char));
    printf("请输入一个字符串:\n");
    gets(str);
    printf("请输入要查找的字符:\n");
    c=getchar();
    printf("字符%c出现了%d次",c,count_char(str,c));
    free(str);
    return 0;
}
