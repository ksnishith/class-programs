#include <stdio.h>
int area(int a,int b);

int main()
{
    int x,a,b;
    printf("enter the sides of rectangle \n");
    scanf("%d%d",&a,&b);
    x=area(a,b);
    printf("area of the rectangle %d",x);    
    return 0;
}
int area(int a,int b)
{
    int x;
    x=a*b;
    return x;
}
