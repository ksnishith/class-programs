#include<stdio.h>
void main()
{
    int a[100],i,n;
    printf("enter the number of elements\n");
    scanf("%d",&n);
    printf("enter elements\n");
    for(i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }

    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    printf("\n......reverse.......\n");
    for(i=n-1;i>=0;i--)
    {
        printf("%d\t",a[i]);
    }
}
