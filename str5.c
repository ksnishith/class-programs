#include<stdio.h>
#include<string.h>
void main()
{ char a[40],b[20];
  int len,i,k;
  printf("enter the first string\n");
  scanf("%s",a);
  printf("enter the second string\n");
  scanf("%s",b);
  k=strcmp(a,b);
   if(k==0)
   {
     printf("strings are same\n");
   }
else
   {
     printf("strings are diffrent");
   }}
