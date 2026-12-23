/*简单链表（头插法 + 遍历输出）：定义含 int data 和 struct Node *next 的节点，用头插法读入若干正整数（以 0 结束），然后顺序输出链表内容。

【输入样例】

1 2 3 4 5 0

【输出样例】

5 4 3  2 1*/
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node* create (void)
{
    struct node *head,*p;
    int i;
    head=NULL;
    while (scanf("%d",&i)==1 && i!=0)
    {
        p=(struct node*)malloc(sizeof(struct node));
        p->data=i;
        p->next=head;
        head=p;
    }
    return head;
}
int main (void)
{
    struct node *p=create();
    for (p;p!=NULL;p=p->next)
        printf("%d ",p->data);
    return 0;
}
