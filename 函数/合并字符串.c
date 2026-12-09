/*【问题描述】

编写一个函数void str_bin(char str1[ ], char str2[ ])，其中str1、str2是两个有序字符串（字符已按ASCII码值从小到大排序），将str2合并到str1中，要求合并后的字符串仍是有序的，并且允许字符重复。main主函数功能：输入两个有序字符串，调用str_bin子函数完成字符串合并，并输出合并后的结果。

【输入形式】

输入两个有序字符串（不超过100个字符）。

【输出形式】

输出合并后的有序字符串。

【样例输入】

aceg

bdfh

【样例输出】

abcdefgh

【样例说明】

输入两个有序字符串"aceg"和"bdfh"，输出合并后的有序字符串"abcdefgh"。

输出结束不换行。*/
#include<stdio.h>
#include<string.h>
void str_bin(char str1[], char str2[])
{
    int i=0,j=0,k=0,l1=strlen(str1),l2=strlen(str2);
    char t[200];
    while (i<l1&&j<l2)
    {
        if (str1[i]<=str2[j])
        {
            t[k]=str1[i];
            i++;
        }
        else
        {
            t[k]=str2[j];
            j++;
        }
        k++;
    }
    while (i<l1)
    {
        t[k]=str1[i];
        k++;
        i++;
    }
     while (j<l2)
    {
        t[k]=str2[j];
        k++;
        j++;
    }
    t[k]='\0';
    strcpy(str1,t);
}
int main(void)
{
    char str1[200],str2[100];
    gets(str1);
    gets(str2);
    str_bin(str1,str2);
    printf("%s",str1);
    return 0;
}
