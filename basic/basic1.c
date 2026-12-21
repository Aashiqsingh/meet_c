#include<stdio.h>
void main()
{

    int a = 23;
    printf("value of a = %d",a);
    printf("\nsize of int = %d",sizeof(a));

    float b = 10.5;
    printf("\nvalue of b = %f",b);
    printf("\nvalue of b = %.2f",b);
    printf("\nsize of float = %d",sizeof(b));

    char c = 'A';
    printf("\nvalue of c = %c",c);
    printf("\nsize of char = %d",sizeof(c));

    double d = 10.5;
    printf("\nvalue of d = %lf",d);
    printf("\nsize of double = %d",sizeof(d));

    long int abc = 7627467;
    printf("\nvalue of abc = %ld",abc);
    printf("\nsize of long int = %d",sizeof(abc));



}

// Datatypes:
//                       range                 format specifier          size
// 1. int           -32768 to 32767            %d or %i                4 bytes
// 2. float                                     %f                    4 bytes
// 3. double                                    %lf                   8 bytes
// 4. char          -128 to 127                %c                    1 byte
// 5. long int      -2147483648 to 2147483647   %ld                    8 bytes

// There are two types of languages:
// 1. statically 
//     - when u declare a variable u need to declara datatype
// 2. dynamically
//     - no need to declare datatype