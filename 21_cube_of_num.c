#include<stdio.h>
#include<math.h>
int main(){
    float a,c;
    printf("Enter a number :");
    scanf("%f",&a);

    c=pow(a,3);
    printf("Cube of %f is %.2f",a,c);
    return 0;
}