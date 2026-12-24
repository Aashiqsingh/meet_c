#include<stdio.h>
void main()
{
    int a=45,b=64,c=53;

    // a > b ? printf("A is gretter") : printf("B is gretter");
    // int ans = a > b ? a : b;
    // printf("%d is biggest",ans);

    // int ans = a > b && a > c ? a : b > c && b > a ? b : c;
    // printf("%d is biggest",ans);

    int ans = a > b ? (a > c ? a : c) : (b > c ? b : c);
}