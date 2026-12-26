#include<stdio.h>
int main(){
    int tm,m,h;
    printf("Enter the total minutes :");
    scanf("%d",&tm);

    h=tm/60;
    m=tm%60;
    printf("%d minutes is equal to %d hours and %d minutes",tm,h,m);
    return 0;
}