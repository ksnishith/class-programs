#include <stdio.h>
float area(float r);

int main()
{
    float x,r;
    printf("enter the radius of circle \n");
    scanf("%f",&r);
    x=area(r);
    printf("area of the circle=%f",x);    
    return 0;
}
float area(float r)
{
    float a;
    a=3.14*r*r;
    return a;
}
