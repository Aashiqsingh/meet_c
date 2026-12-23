#include<stdio.h>
void main()
{
    int a,b,choice;
    int add,sub,mul,div;
    printf("Enter two numbers :");
    scanf("%d%d",&a,&b);

    printf("\n1 - Add");
    printf("\n2 - Sub");
    printf("\n3 - Mul");
    printf("\n4 - Div");
    printf("\nEnter your choice :");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1: add = a + b;
                printf("\nAddition is %d",add);
                break;
        case 2: sub = a - b;
                printf("\nSubtraction is %d",sub);
                break;
        case 3: mul = a * b;
                printf("\nMultiplication is %d",mul);   
                break;
        case 4: div = a / b;
                printf("\nDivision is %d",div);
                break;
        default: printf("\nInvalid choice");
    }
}