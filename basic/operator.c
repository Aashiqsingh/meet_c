// There are three types of operators in C:
// 1. unary operator
//     - it will required only one operand
//     - ++, --, -, !
// 2. binary operator
//     - it will required two operand
//     - +, -, *, /, %, ==, !=, >, <, >=, <=, &&, ||, =, +=, -=, *=, /=, %=
// 3. ternary operator
//     - it will required three operand
//     - ? :

// Binary operator
// 1. airthmatic operator : + , - , * , / , % 
// 2. assignment operator : = , += , -= , *= , /= , %=
// 3. relational operator : == , != , > , < , >= , <=
// 4. logical operator : && , || , !
// 5. bitwise operator : & , | , ^ - XOR (Exclusive OR) ,
// 6 shift operator : << , >>

#include<stdio.h>
void main()
{
    int a = 5;
    //  1. pre increment ++a / post increment a++
    // 2. pre decrement --a / post decrement a--

    printf("%d\n",a++); // 5
}


// logical operator

A | B | &&
0 | 0 | 0
0 | 1 | 0
1 | 0 | 0
1 | 1 | 1

A | B | ||
0 | 0 | 0
0 | 1 | 1
1 | 0 | 1
1 | 1 | 1

A | B | !
0 | 0 | 0
1 | 0 | 1
0 | 1 | 1
1 | 1 | 0


Bitwise operator
A | B   | & | | | ^
0 | 0   | 0 | 0  | 0
0 | 1   | 0 | 1  | 1
1 | 0   | 0 | 1  | 1
1 | 1   | 1 | 1  | 0


