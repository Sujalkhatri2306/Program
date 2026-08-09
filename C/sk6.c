#include<stdio.h>
int main()
{
    int a,b,c,d,e;
    float sum, average, percentage;
    printf("Welcome to student app\n");
    
    printf("Enter marks of subject 1\n");
    scanf("%d",&a);
     if ( a <= 33)
    {
    printf("In subject 1 student is failed\n");
    }

    printf("Enter marks of subject 2\n");
    scanf("%d",&b);
     if ( b <= 33)
    {
    printf("In subject 2 student is failed\n");
    }

    printf("Enter marks of subject 3\n");
    scanf("%d",&c);
     if ( c <= 33)
    {
    printf("In subject 3 student is failed\n");
    }

    printf("Enter marks of subject 4\n");
    scanf("%d",&d);
     if ( d <= 33)
    {
    printf("In subject 4 student is failed\n");
    }

    printf("Enter marks of subject 5\n");
    scanf("%d",&e);
     if ( e <= 33)
    {
    printf("In subject 5 student is failed\n");
    }

    sum=a+b+c+d+e;
    average=sum / 5;
    percentage=sum*100 / 500;

    printf("The sum of all marks is %f\n", sum);
    printf("The average marks is %f\n", average);
    printf("The percentage student got is %f\n",percentage);
    return 0;
}