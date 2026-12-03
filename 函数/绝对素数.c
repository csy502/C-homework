/*所谓“绝对素数”是指具有如下性质的素数：一个素数，将它的各位上的数逆序排列后形成的整数仍为素数，这样的数称为绝对素数。例如，11,79,389是素数，其各位上的数逆序排列后分别为11,97,983，仍为素数，因此这三个素数均为绝对素数。编写函数int absolute(int x)，判断x是否为绝对素数，如果x是，则返回1，否则返回0。main主函数功能：输入两个整数a和b，调用absolute函数，输出所有a和b之间（包括a和b）的绝对素数。

【输入形式】

两个整数a和b

【输出形式】

按从小到大的顺序依次输出，每行输出一个数值。输出结束有换行。

【样例输入】

80 120

【样例输出】

97

101

107

113

【样例说明】

输入整数a=80，b=120，要求输出所有[80, 120]之间的绝对素数。结果为：97,101,107,113，按升序分行输出。*/
#include<stdio.h>
int isprime(int a)
{
    if (a==1)
        return 0;
    if (a==2)
        return 1;
    if (a%2==0)
        return 0;
    for (int i=2;i<a;i++)
        if (a%i==0)
            return 0;
    return 1;
}
int reverse(int number)
{
    int res=0;
    while(number != 0)
    {
        res = res*10 + number%10;
        number= number/10;
    }
    return res;
}
int absolute(int x)
{
    if (isprime(x)&&isprime(reverse(x)))
        return 1;
    return 0;
}
int main(void)
{
    int a,b,i;
    scanf("%d%d",&a,&b);
    for (i=a;i<=b;i++)
        if(absolute(i))
            printf("%d\n",i);
    return 0;
}
