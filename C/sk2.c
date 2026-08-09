#include<stdio.h>
int main()
{
    float l,b,h;
    float Area,Perimeter;

    printf("Enter length\n");
    scanf("%f",&l);

    printf("Enter bredth\n");
    scanf("%f",&b);

    printf("Enter height\n");
    scanf("%f",&h);

    Area=l*b*h;
    Perimeter= 2*(l+b+h);

    printf("Area is %f\n", Area);
    printf("Perimetre is %f\n",Perimeter);
    return 0;
}