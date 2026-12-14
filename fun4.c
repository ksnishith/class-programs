#include<stdio.h>
void swap(int *a,int *b);

void main()
{
    int x,y;
    printf("enter the numbers\n");
    scanf("%d%d",&x,&y);
    printf("before:%d|%d\n",x,y);
    
    swap(&x,&y);
    printf("after:%d|%d\n",x,y);
}
void swap(int *a,int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
    
}
