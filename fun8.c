#include<stdio.h>
int fib(int n);
void main()
{
    int n;
    printf("enter the  n of fibancci number\n");
    scanf("%d",&n);
  
    fib(n);
}
int fib(int n)
{
    int a[20],i;
    a[0]=0;
    a[1]=1;
      if(n==0)
    { printf("0\n");}
    else if(n==1)
    {
        printf("1\n");
    }
    else{
  for(i=2;i<n;i++)
      {
          a[i]=a[i-1]+a[i-2];
          
      }
        
}
    for(i=0;i<n;i++)
        {
            printf("%d\n",a[i]);
        }

}




