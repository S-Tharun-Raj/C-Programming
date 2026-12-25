#include<stdio.h>
int main()
{
    float c,f;
    printf("Enter fahrenheit:");
    scanf("%f",&f);

    c= (f-32)*5/9;
    printf("%.1f fahrenheit is equal to %.1f celsius\n",f,c);
    return 0;
}