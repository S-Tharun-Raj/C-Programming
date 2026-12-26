#include<stdio.h>
int main()
{
    int b,h,a;
    printf("Enter the value of base and height :");
    scanf("%d %d",&b,&h);

    a=0.5*b*h;
    printf("Area of triangle :%d",a);
    return 0;
}