//19.Convert total days into years,weeks,days.
#include<stdio.h>
int main()
{
    int y,w,d;
    int n;
    printf("Enter the number of days : ");
    scanf("%d",&n);

    y=n/365;
    n=n%365;
    //printf("%d\n",n);
    w=n/7;
    d=n%7;

    printf("Years :%d\n",y);
    printf("Weeks :%d\n",w);
    printf("Days :%d\n",d);

    return 0;
}