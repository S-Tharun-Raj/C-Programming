#include<stdio.h>
int main()
{
    int b,l,p;
    printf("Enter the value of base and length :");
    scanf("%d %d",&b,&l);

    p=2*(l+b);
    printf("perimeter of rectangle :%d",p);
    return 0;
}