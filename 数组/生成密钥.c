/*有一种生成密钥方法为：先使用一个小写字母串（不含重复字母，字母个数不超过20）作为基础密钥，将其反序，然后将字母表中的其它小写字母以反序追加到后面生成完整密钥。编写好的程序以文件名1-A-2.c保存。

【输入形式】从标准输入中输入基础密钥

【输出形式】输出完整密钥

【样例输入】

wonderful

【样例输出】

lufrednowzyxvtsqpmkjihgcba

【样例说明】首先将给定的基础密钥单词wonderful反序，然后反序追加其它小写字母生成完整密钥lufrednowzyxvtsqpmkjihgcba。*/
#include<stdio.h>
#include<string.h>
int main(void)
{
    int a[26]={0},i,l;
    char s[20];
    gets(s);
    l=strlen(s);
    for (i=0;i<l;i++)
        a[s[i]-'a']++;
    for (i=l-1;i>=0;i--)
        putchar(s[i]);
    for (i=25;i>=0;i--)
        if (a[i]==0)
            putchar('a'+i);
    return 0;
}
