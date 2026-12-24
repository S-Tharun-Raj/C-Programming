#include<stdio.h>
int main()
{
    float a,b,c;
    printf("Enter the vale of a :");
    scanf("%f",&a);
    printf("Enter the vale of b :");
    scanf("%f",&b);
    if(b == 0){
        printf("Error division by zero is not allowed.");
    }else{
        c=a/b;
        printf("Divisoin :%.3f",c);
    }
    return 0;
}