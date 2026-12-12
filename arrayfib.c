#include<stdio.h>
void main()
{
    int i,n,a[100];
    printf("enter number of fibonacci numbers to be printed\n");
    scanf("%d",&n);
    a[0]=0;
    a[1]=1;
    if(n==1)
    {
        printf("fibonacci series:%d",a[0]);
        
    }
    else if(n==2)
    {
          printf("fibonacci series:%d",a[1]);
    }
    else
        for(i=2;i<n;i++)
            {
                a[i]=a[i-1]+a[i-2];
            }
    for(i=0;i<n;i++){
    printf("\t%d",a[i]);}
}
