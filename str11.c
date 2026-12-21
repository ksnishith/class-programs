#include<stdio.h>
#include<string.h>
void main()
{
    char a[200],b[2000];
    int i,j,len;
    printf("enter the string\n");
    scanf("%s",a);
    strrev(a);
    printf("%s",a);
}
