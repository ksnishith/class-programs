#include<stdio.h>

#include<string.h>
void main()
{char a[50],b[50],c[80];
 int i,k,j;
 k=0;
 printf("enter the first string");
 scanf("%s",a);
  printf("enter the second string");
 scanf("%s",b);
 for(i=0;a[i]!=0;i++)
     {
         c[k]=a[i];
         k++;
     }

  for(i=0;b[i]!=0;i++)
     {
         c[k]=b[i];
         k++;
     }
 c[k]='\0';
 printf("%s",c);
 
}
