#include<stdio.h>
int main()
{
    float a,b;
    printf("Enter temperature in celsius:\n");
    scanf("%f",&a);

    b=a*9/5 +32;
    printf("Temperature in Fahreinheit is %f\n",b);
    return 0;
}