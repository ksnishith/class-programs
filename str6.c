#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void main()
{ char a[40],b[20];
  int len1,len2,i,k;
  printf("enter the first string\n");
  scanf("%s",a);
  printf("enter the second string\n");
  scanf("%s",b);
  len1=strlen(a);
  len2=strlen(b);
  if(len1!=len2)
  {
    printf("the strings are different");
  }
  else
  {
    for(i=0;a[i]!='\0';i++)
      {
        if(a[i]!=b[i])
        {
          printf("strings are different");
          exit(0);
        }
        
      }
    
    { printf("strings are same");}
    
    
    
  }
}
