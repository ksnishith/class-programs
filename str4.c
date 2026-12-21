#include<stdio.h>
#include<string.h>
void main()
{ char a[40];
  int len,i;
  printf("enter the string\n");
  scanf("%s",a);
  len=0;
  for(i=0;a[i]!='\0';i++)
      {
          len++;
      }
  printf("sting length:%d",len);
}
