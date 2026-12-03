#include <stdio.h>
#include <math.h>

int main()
{
    float b, p, H;

    printf("Enter b and p: ");
    scanf("%f %f", &b, &p);

    H = sqrt(b * b + p * p);
    printf("H = sqrt(b^2 + p^2) = %.2f\n", H);
    return 0;
}
