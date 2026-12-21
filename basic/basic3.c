#include<stdio.h>
void main()
{
    // int a = 10,b=20;
    // printf("value of a = %d",a);
    // printf("\naddress of a = %u",&a);
    // printf("\nvalue of b = %d",b);
    // printf("\naddress of b = %u",&b);

    int a,b;
    printf("Enter first value :");
    scanf("%d",&a);
    printf("Enter second value :");
    scanf("%d",&b);

    int add = a + b;
    printf("Addition of %d and %d is %d",a,b,add);

    int sub = a - b;
    printf("\nSubtraction of %d and %d is %d",a,b,sub);

    int mul = a * b;
    printf("\nMultiplication of %d and %d is %d",a,b,mul);

    int div = a / b;
    printf("\nDivision of %d and %d is %d",a,b,div);

    int mod = a % b;
    printf("\nModulus of %d and %d is %d",a,b,mod);
}