#include<stdio.h>
int main()
{
    float c,f;
    printf("Enter Celsius:");
    scanf("%f",&c);

    f= (c*9/5)+32;
    printf("%.1f celsius is equal to %.1f fahrenheit\n",c,f);
    return 0;
}