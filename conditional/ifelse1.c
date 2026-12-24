#include<stdio.h>
void main()
{
    // int a=39,b=23;

    // if(a>b)
    // {
    //     printf("a is greater than b");
    // }
    // else{
    //     printf("b is greater than a");
    // }

    int a = 49,b=53,c=65;

    if(a>b)
    {
        if(a>c)
        {
            printf("a is greater");
        }
        else{
            printf("C is gretter");
        }
    }
    else{
        if(b>c)
        {
            printf("b is greater");
        }
        else{
            printf("c is greater");
        }
    }




    // if(a>b && a>c) // with logical operator
    // {
    //     printf("a is greater than b and c");
    // }
    // else if(b>a && b>c)
    // {
    //     printf("b is greater than a and c");
    // }
    // else{
    //     printf("c is greater than a and b");
    // }


}

// 4 types : if , if else , ladder if else , nested if else