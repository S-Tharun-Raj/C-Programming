#include<stdio.h>
int main()
{
    int a,b,t;
    printf("Enter the value of a :");
    scanf("%d",&a);
    printf("Enter the value of b :");
    scanf("%d",&b);
    
    printf("Values before swapping\n");
    printf("a=%d\n",a);
    printf("b=%d\n",b);

    printf("Values after swapping\n");
    t=a;
    a=b;
    b=t;
    printf("a=%d\n",a);
    printf("b=%d\n",b);
    return 0;
}