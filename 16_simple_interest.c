#include<stdio.h>
int main(){
    int p,t,r,s;
    printf("Enter principle :");
    scanf("%d",&p);
    printf("Enter time :");
    scanf("%d",&t);
    printf("Enter rate :");
    scanf("%d",&r);

    s=(p*t*r)/100;
    printf("Simple interest :%d",s);
    return 0;
}