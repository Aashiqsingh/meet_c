#include<stdio.h>
void main()
{
    int a,b,c;
    printf("Enter the value of a,b,c\n");
    scanf("%d%d%d",&a,&b,&c);

    int sum=0;
    if(a>35)
    {
        sum += a; //sum=sum+a;
    }
    if(b>35)
    {
        sum += b;
    }
    if(c>35)
    {
        sum += c;
    }

    printf("sum=%d\n",sum);
}