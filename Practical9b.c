#include <stdio.h>

int main()
{
    float u, a, t, s;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    s = u * t + 0.5 * a * t * t;
    printf("S = ut + 1/2at^2 = %.2f\n", s);
    return 0;
}
