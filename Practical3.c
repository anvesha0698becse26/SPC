#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))

int main(){
    float radius = 5;
    printf("Value of PI = %.5f\n", PI);
    printf("Value of MAX = %d\n", MAX);
    printf("Square of 7 = %d\n", SQUARE(7));
    printf("Area of circle = %.2f\n", PI * SQUARE(radius));
    return 0;
}
