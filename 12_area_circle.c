#include<stdio.h>
#define pi 3.142
int main()
{
    float a,r;
    printf("Enter the radius :");
    scanf("%f",&r);

    a=pi*r*r;
    printf("Area of circle :%.2f",a);
    return 0;
}