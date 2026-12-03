#include <stdio.h>

int main()
{
    int a = 12, b = 5, c;

    printf("Arithmetic Operators\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);

    printf("\nRelational Operators\n");
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\nLogical Operators\n");
    printf("(a > 5) && (b > 10) : %d\n", (a > 5) && (b > 10));
    printf("(a > 5) || (b > 10) : %d\n", (a > 5) || (b > 10));
    printf("!(a > 5)            : %d\n", !(a > 5));

    printf("\nAssignment Operators\n");
    c = a;
    printf("c = a   : %d\n", c);
    c += b;
    printf("c += b  : %d\n", c);
    c -= b;
    printf("c -= b  : %d\n", c);
    c *= b;
    printf("c *= b  : %d\n", c);
    c /= b;
    printf("c /= b  : %d\n", c);

    printf("\nIncrement and Decrement Operators\n");
    printf("a++ : %d\n", a++);
    printf("++a : %d\n", ++a);
    printf("b-- : %d\n", b--);
    printf("--b : %d\n", --b);

    a = 12;
    b = 5;
    printf("\nBitwise Operators\n");
    printf("a & b  : %d\n", a & b);
    printf("a | b  : %d\n", a | b);
    printf("a ^ b  : %d\n", a ^ b);
    printf("~a     : %d\n", ~a);
    printf("a << 1 : %d\n", a << 1);
    printf("a >> 1 : %d\n", a >> 1);
    return 0;
}
