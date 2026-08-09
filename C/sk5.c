#include<stdio.h>
int main()
{
    float a,b,c,SI;

    printf("Welcome to simple interest calculator\n");
    printf("Enter the principal amount\n");
    scanf("%f",&a);

    printf("Enter the rate of interest\n");
    scanf("%f",&b);

    printf("Enter the duration\n");
    scanf("%f",&c);

    SI=a*b*c / 100;
    printf("The simple interest is %f\n", SI);
    return 0;
}