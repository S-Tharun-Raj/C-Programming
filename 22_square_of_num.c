#include<stdio.h>
#include<math.h>
int main(){
    float a,s;
    printf("Enter a number :");
    scanf("%f",&a);

    s=pow(a,2);
    printf("square of %.2f is %.2f",a,s);
    return 0;
}