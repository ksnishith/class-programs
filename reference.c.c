// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>
int add(int a,int b);
int main()
{
    int x,y,sum;
    printf("enter two values to be added\n");
    scanf("%d%d",&x,&y);
    sum=add(x,y);
        printf("%d",sum);
    return 0;
}
int add(int a,int b)
{
    int sum;
    sum=a+b;
    return sum;
    
    
}
