#include<stdio.h>
void main()
{
    char names[20][10];
    int i,n;
    printf("enter the number of names\t");
    scanf("%d",&n);
    printf("enter %d names",n);
    for(i=0;i<n;i++)
        {
            scanf("%s",names[i]);
        }
      for(i=0;i<n;i++)
        {
            printf("%s\n",names[i]);
        }
}
