#include<stdio.h>
#include<string.h>
void main()
{
    char a[200],b[2000];
    int i,j,len;
    printf("enter the string\n");
    scanf("%s",a);
    len=strlen(a);
    j=0;
    for(i=len-1;i>=0;i--)
        {
           
                    b[j]=a[i];
            j++;
                
        }
    b[j]='\0';
    printf("%s",b);
}
