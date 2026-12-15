#include <stdio.h>

int sum(int a[50][50],int b[50][50],int m,int n);
void main()
{
    int x[50][50],y[50][50],m,n,i,j;
    printf("enter number of rows and columns ");
    scanf("%d%d",&m,&n);

    printf("enter first matrix");
    for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++)
                {
                    scanf("%d",&x[i][j]);
                }
        }


 printf("enter second matrix");
    for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++)
                {
                    scanf("%d",&y[i][j]);
                }
        }
    sum(x,y,m,n);
}   


int sum(int a[50][50],int b[50][50],int m,int n)
{
    int c[100][100],i,j;
      for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++)
                {
                    c[i][j]=a[i][j]+b[i][j];
                    
                }
        }

              for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++)
                {
                    printf("%d\t",c[i][j]);
                }
            printf("\n");
        }
}
