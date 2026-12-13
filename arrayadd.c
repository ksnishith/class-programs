#include <stdio.h>

void main()
{
    int a[100],b[100],n,i,c[100];
    printf("eneter the number of elements in the array\n");
scanf("%d",&n);
    printf("enter 1st sequence\n");
    for(i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
    
    
      printf("enter 2nd sequence\n");
    for(i=0;i<n;i++)
        {
            scanf("%d",&b[i]);
        }
    for(i=0;i<n;i++)
        {
            c[i]=a[i]+b[i];
        }
      printf("addition\n");
    for(i=0;i<n;i++)
        {
            printf("a[%d]+b[%d}=%d\n",i,i,c[i]);
        }
  
}
