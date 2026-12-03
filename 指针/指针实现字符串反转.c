/*指针实现字符串反转：编写函数void reverse_string(char *str)用指针操作字符串，将其反转（不使用额外字符数组）；在主函数中输入一个字符串调用该函数输出反转后的结果。

【输入样例】

请输入一个字符串:

abc

【输出样例】

原字符串:abc

反转后的字符串:cba*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void reverse_string(char *str)
{
    int i,n=strlen(str);
    char t;
    for (i=0;i<n/2;i++)
    {
        t=*(str+i);
        *(str+i)=*(str+n-1-i);
        *(str+n-1-i)=t;
    }
}
int main(void)
{
    char *str=(char *)malloc(100*sizeof(char));
    printf("请输入一个字符串:\n");
    gets(str);
    printf("原字符串:");
    puts(str);
    reverse_string(str);
    printf("反转后的字符串:");
    puts(str);
    free(str);
    return 0;
}
