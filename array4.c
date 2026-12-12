#include <stdio.h>

void main()
{//largest and smallest
    int a[1000],n,i,l,s,li,si;
    printf("enter the number of elements\n");
    scanf("%d",&n);
    printf("printf enter %d elements\n",n);
    for(i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
            
        }
    l=s=a[0];
    li=si=0;
    for(i=0;i<n;i++)
        {
            if(a[i]>l)
            {
                l=a[i];
                li=i;
            }
            if(a[i]<s)
            {
                s=a[i];
                si=i;
            }
        }
    printf("largest element is %d at postion %d\n",l,li);
    printf("smallest element is %d at position %d",s,si);
