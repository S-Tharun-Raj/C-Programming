#include<stdio.h>
int main()
{
    int a,b,r;
    printf("Enter the value of divident :");
    scanf("%d",&a);
    printf("Enter the value of divisor :");
    scanf("%d",&b);
    if(b==0) {
        printf("Error division by zero is not allowed.");
        return 1;
    }else{
        r= a % b;
        printf("Remainder :%d",r);
    }
    return 0;
}