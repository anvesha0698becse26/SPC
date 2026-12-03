//Write a program to evaluate each of the following equations: (a) V = u + at, (b) S = ut + 1/2at², (c) T = 2*a + √b + 9c, (d) H = √(b² + p²).
#include <stdio.h>

int main()
{
    float u, a, t, v;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    v = u + a * t;
    printf("V = u + at = %.2f\n", v);
    return 0;
}
