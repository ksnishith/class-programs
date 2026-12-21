#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void main()
{char a[50],b[50];
 printf("enter the first string");
 scanf("%s",a);
  printf("enter the second string");
 scanf("%s",b);
 strcat(a,b);
 printf("%s",a);
 
}
