#include<stdio.h>
int main()
{
    float a,b,c;
    printf("Enter the numbers : ");
    scanf("%f %f %f",&a,&b,&c);

    printf("Average of three numbers :%.2f", (a+b+c)/3);
    return 0;
}