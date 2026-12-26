#include<stdio.h>
#include<math.h>
int main(){
    float p,t,r,c;
    printf("Enter principle :");
    scanf("%f",&p);
    printf("Enter time :");
    scanf("%f",&t);
    printf("Enter rate :");
    scanf("%f",&r);

    c=(p*pow(1+(r/100),t))-p;
    printf("Compound interest :%.2f",c);
    return 0;
}