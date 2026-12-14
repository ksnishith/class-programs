#include<stdio.h>
int sum(int a,int b);
void main()
{
    int a,b,s;
    printf("enter two numbers\n");
    scanf("%d%d",&a,&b);
    s=sum(a,b);
    printf("%d+%d=%d",a,b,s);
}
int sum(int a,int b)
{
    int x;
    x=a+b;
    return x;
}
