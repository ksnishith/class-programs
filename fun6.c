#include<stdio.h>
int largest(int a[20],int n);
void main()
{
    int a[20],n,i,l;
    printf("enter the number of elements\n");
    scanf("%d",&n);
    printf("enter the elements\n");
    for(i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
            
        }
    l=largest(a,n);
    printf("the largest number is %d",l);
    
}
int largest(int a[20],int n)
{
    int max,i;
    max=a[0];
    for(i=0;i<n;i++)
        {
            if(a[i]>max)
            {
                max=a[i];
            }
        }
    return max;
}



